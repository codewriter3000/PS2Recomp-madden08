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

// Function: sub_003A2FF8
// Address: 0x3a2ff8 - 0x3a3e88
void sub_003A2FF8_0x3a2ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A2FF8_0x3a2ff8");
#endif

    switch (ctx->pc) {
        case 0x3a2ff8u: goto label_3a2ff8;
        case 0x3a2ffcu: goto label_3a2ffc;
        case 0x3a3000u: goto label_3a3000;
        case 0x3a3004u: goto label_3a3004;
        case 0x3a3008u: goto label_3a3008;
        case 0x3a300cu: goto label_3a300c;
        case 0x3a3010u: goto label_3a3010;
        case 0x3a3014u: goto label_3a3014;
        case 0x3a3018u: goto label_3a3018;
        case 0x3a301cu: goto label_3a301c;
        case 0x3a3020u: goto label_3a3020;
        case 0x3a3024u: goto label_3a3024;
        case 0x3a3028u: goto label_3a3028;
        case 0x3a302cu: goto label_3a302c;
        case 0x3a3030u: goto label_3a3030;
        case 0x3a3034u: goto label_3a3034;
        case 0x3a3038u: goto label_3a3038;
        case 0x3a303cu: goto label_3a303c;
        case 0x3a3040u: goto label_3a3040;
        case 0x3a3044u: goto label_3a3044;
        case 0x3a3048u: goto label_3a3048;
        case 0x3a304cu: goto label_3a304c;
        case 0x3a3050u: goto label_3a3050;
        case 0x3a3054u: goto label_3a3054;
        case 0x3a3058u: goto label_3a3058;
        case 0x3a305cu: goto label_3a305c;
        case 0x3a3060u: goto label_3a3060;
        case 0x3a3064u: goto label_3a3064;
        case 0x3a3068u: goto label_3a3068;
        case 0x3a306cu: goto label_3a306c;
        case 0x3a3070u: goto label_3a3070;
        case 0x3a3074u: goto label_3a3074;
        case 0x3a3078u: goto label_3a3078;
        case 0x3a307cu: goto label_3a307c;
        case 0x3a3080u: goto label_3a3080;
        case 0x3a3084u: goto label_3a3084;
        case 0x3a3088u: goto label_3a3088;
        case 0x3a308cu: goto label_3a308c;
        case 0x3a3090u: goto label_3a3090;
        case 0x3a3094u: goto label_3a3094;
        case 0x3a3098u: goto label_3a3098;
        case 0x3a309cu: goto label_3a309c;
        case 0x3a30a0u: goto label_3a30a0;
        case 0x3a30a4u: goto label_3a30a4;
        case 0x3a30a8u: goto label_3a30a8;
        case 0x3a30acu: goto label_3a30ac;
        case 0x3a30b0u: goto label_3a30b0;
        case 0x3a30b4u: goto label_3a30b4;
        case 0x3a30b8u: goto label_3a30b8;
        case 0x3a30bcu: goto label_3a30bc;
        case 0x3a30c0u: goto label_3a30c0;
        case 0x3a30c4u: goto label_3a30c4;
        case 0x3a30c8u: goto label_3a30c8;
        case 0x3a30ccu: goto label_3a30cc;
        case 0x3a30d0u: goto label_3a30d0;
        case 0x3a30d4u: goto label_3a30d4;
        case 0x3a30d8u: goto label_3a30d8;
        case 0x3a30dcu: goto label_3a30dc;
        case 0x3a30e0u: goto label_3a30e0;
        case 0x3a30e4u: goto label_3a30e4;
        case 0x3a30e8u: goto label_3a30e8;
        case 0x3a30ecu: goto label_3a30ec;
        case 0x3a30f0u: goto label_3a30f0;
        case 0x3a30f4u: goto label_3a30f4;
        case 0x3a30f8u: goto label_3a30f8;
        case 0x3a30fcu: goto label_3a30fc;
        case 0x3a3100u: goto label_3a3100;
        case 0x3a3104u: goto label_3a3104;
        case 0x3a3108u: goto label_3a3108;
        case 0x3a310cu: goto label_3a310c;
        case 0x3a3110u: goto label_3a3110;
        case 0x3a3114u: goto label_3a3114;
        case 0x3a3118u: goto label_3a3118;
        case 0x3a311cu: goto label_3a311c;
        case 0x3a3120u: goto label_3a3120;
        case 0x3a3124u: goto label_3a3124;
        case 0x3a3128u: goto label_3a3128;
        case 0x3a312cu: goto label_3a312c;
        case 0x3a3130u: goto label_3a3130;
        case 0x3a3134u: goto label_3a3134;
        case 0x3a3138u: goto label_3a3138;
        case 0x3a313cu: goto label_3a313c;
        case 0x3a3140u: goto label_3a3140;
        case 0x3a3144u: goto label_3a3144;
        case 0x3a3148u: goto label_3a3148;
        case 0x3a314cu: goto label_3a314c;
        case 0x3a3150u: goto label_3a3150;
        case 0x3a3154u: goto label_3a3154;
        case 0x3a3158u: goto label_3a3158;
        case 0x3a315cu: goto label_3a315c;
        case 0x3a3160u: goto label_3a3160;
        case 0x3a3164u: goto label_3a3164;
        case 0x3a3168u: goto label_3a3168;
        case 0x3a316cu: goto label_3a316c;
        case 0x3a3170u: goto label_3a3170;
        case 0x3a3174u: goto label_3a3174;
        case 0x3a3178u: goto label_3a3178;
        case 0x3a317cu: goto label_3a317c;
        case 0x3a3180u: goto label_3a3180;
        case 0x3a3184u: goto label_3a3184;
        case 0x3a3188u: goto label_3a3188;
        case 0x3a318cu: goto label_3a318c;
        case 0x3a3190u: goto label_3a3190;
        case 0x3a3194u: goto label_3a3194;
        case 0x3a3198u: goto label_3a3198;
        case 0x3a319cu: goto label_3a319c;
        case 0x3a31a0u: goto label_3a31a0;
        case 0x3a31a4u: goto label_3a31a4;
        case 0x3a31a8u: goto label_3a31a8;
        case 0x3a31acu: goto label_3a31ac;
        case 0x3a31b0u: goto label_3a31b0;
        case 0x3a31b4u: goto label_3a31b4;
        case 0x3a31b8u: goto label_3a31b8;
        case 0x3a31bcu: goto label_3a31bc;
        case 0x3a31c0u: goto label_3a31c0;
        case 0x3a31c4u: goto label_3a31c4;
        case 0x3a31c8u: goto label_3a31c8;
        case 0x3a31ccu: goto label_3a31cc;
        case 0x3a31d0u: goto label_3a31d0;
        case 0x3a31d4u: goto label_3a31d4;
        case 0x3a31d8u: goto label_3a31d8;
        case 0x3a31dcu: goto label_3a31dc;
        case 0x3a31e0u: goto label_3a31e0;
        case 0x3a31e4u: goto label_3a31e4;
        case 0x3a31e8u: goto label_3a31e8;
        case 0x3a31ecu: goto label_3a31ec;
        case 0x3a31f0u: goto label_3a31f0;
        case 0x3a31f4u: goto label_3a31f4;
        case 0x3a31f8u: goto label_3a31f8;
        case 0x3a31fcu: goto label_3a31fc;
        case 0x3a3200u: goto label_3a3200;
        case 0x3a3204u: goto label_3a3204;
        case 0x3a3208u: goto label_3a3208;
        case 0x3a320cu: goto label_3a320c;
        case 0x3a3210u: goto label_3a3210;
        case 0x3a3214u: goto label_3a3214;
        case 0x3a3218u: goto label_3a3218;
        case 0x3a321cu: goto label_3a321c;
        case 0x3a3220u: goto label_3a3220;
        case 0x3a3224u: goto label_3a3224;
        case 0x3a3228u: goto label_3a3228;
        case 0x3a322cu: goto label_3a322c;
        case 0x3a3230u: goto label_3a3230;
        case 0x3a3234u: goto label_3a3234;
        case 0x3a3238u: goto label_3a3238;
        case 0x3a323cu: goto label_3a323c;
        case 0x3a3240u: goto label_3a3240;
        case 0x3a3244u: goto label_3a3244;
        case 0x3a3248u: goto label_3a3248;
        case 0x3a324cu: goto label_3a324c;
        case 0x3a3250u: goto label_3a3250;
        case 0x3a3254u: goto label_3a3254;
        case 0x3a3258u: goto label_3a3258;
        case 0x3a325cu: goto label_3a325c;
        case 0x3a3260u: goto label_3a3260;
        case 0x3a3264u: goto label_3a3264;
        case 0x3a3268u: goto label_3a3268;
        case 0x3a326cu: goto label_3a326c;
        case 0x3a3270u: goto label_3a3270;
        case 0x3a3274u: goto label_3a3274;
        case 0x3a3278u: goto label_3a3278;
        case 0x3a327cu: goto label_3a327c;
        case 0x3a3280u: goto label_3a3280;
        case 0x3a3284u: goto label_3a3284;
        case 0x3a3288u: goto label_3a3288;
        case 0x3a328cu: goto label_3a328c;
        case 0x3a3290u: goto label_3a3290;
        case 0x3a3294u: goto label_3a3294;
        case 0x3a3298u: goto label_3a3298;
        case 0x3a329cu: goto label_3a329c;
        case 0x3a32a0u: goto label_3a32a0;
        case 0x3a32a4u: goto label_3a32a4;
        case 0x3a32a8u: goto label_3a32a8;
        case 0x3a32acu: goto label_3a32ac;
        case 0x3a32b0u: goto label_3a32b0;
        case 0x3a32b4u: goto label_3a32b4;
        case 0x3a32b8u: goto label_3a32b8;
        case 0x3a32bcu: goto label_3a32bc;
        case 0x3a32c0u: goto label_3a32c0;
        case 0x3a32c4u: goto label_3a32c4;
        case 0x3a32c8u: goto label_3a32c8;
        case 0x3a32ccu: goto label_3a32cc;
        case 0x3a32d0u: goto label_3a32d0;
        case 0x3a32d4u: goto label_3a32d4;
        case 0x3a32d8u: goto label_3a32d8;
        case 0x3a32dcu: goto label_3a32dc;
        case 0x3a32e0u: goto label_3a32e0;
        case 0x3a32e4u: goto label_3a32e4;
        case 0x3a32e8u: goto label_3a32e8;
        case 0x3a32ecu: goto label_3a32ec;
        case 0x3a32f0u: goto label_3a32f0;
        case 0x3a32f4u: goto label_3a32f4;
        case 0x3a32f8u: goto label_3a32f8;
        case 0x3a32fcu: goto label_3a32fc;
        case 0x3a3300u: goto label_3a3300;
        case 0x3a3304u: goto label_3a3304;
        case 0x3a3308u: goto label_3a3308;
        case 0x3a330cu: goto label_3a330c;
        case 0x3a3310u: goto label_3a3310;
        case 0x3a3314u: goto label_3a3314;
        case 0x3a3318u: goto label_3a3318;
        case 0x3a331cu: goto label_3a331c;
        case 0x3a3320u: goto label_3a3320;
        case 0x3a3324u: goto label_3a3324;
        case 0x3a3328u: goto label_3a3328;
        case 0x3a332cu: goto label_3a332c;
        case 0x3a3330u: goto label_3a3330;
        case 0x3a3334u: goto label_3a3334;
        case 0x3a3338u: goto label_3a3338;
        case 0x3a333cu: goto label_3a333c;
        case 0x3a3340u: goto label_3a3340;
        case 0x3a3344u: goto label_3a3344;
        case 0x3a3348u: goto label_3a3348;
        case 0x3a334cu: goto label_3a334c;
        case 0x3a3350u: goto label_3a3350;
        case 0x3a3354u: goto label_3a3354;
        case 0x3a3358u: goto label_3a3358;
        case 0x3a335cu: goto label_3a335c;
        case 0x3a3360u: goto label_3a3360;
        case 0x3a3364u: goto label_3a3364;
        case 0x3a3368u: goto label_3a3368;
        case 0x3a336cu: goto label_3a336c;
        case 0x3a3370u: goto label_3a3370;
        case 0x3a3374u: goto label_3a3374;
        case 0x3a3378u: goto label_3a3378;
        case 0x3a337cu: goto label_3a337c;
        case 0x3a3380u: goto label_3a3380;
        case 0x3a3384u: goto label_3a3384;
        case 0x3a3388u: goto label_3a3388;
        case 0x3a338cu: goto label_3a338c;
        case 0x3a3390u: goto label_3a3390;
        case 0x3a3394u: goto label_3a3394;
        case 0x3a3398u: goto label_3a3398;
        case 0x3a339cu: goto label_3a339c;
        case 0x3a33a0u: goto label_3a33a0;
        case 0x3a33a4u: goto label_3a33a4;
        case 0x3a33a8u: goto label_3a33a8;
        case 0x3a33acu: goto label_3a33ac;
        case 0x3a33b0u: goto label_3a33b0;
        case 0x3a33b4u: goto label_3a33b4;
        case 0x3a33b8u: goto label_3a33b8;
        case 0x3a33bcu: goto label_3a33bc;
        case 0x3a33c0u: goto label_3a33c0;
        case 0x3a33c4u: goto label_3a33c4;
        case 0x3a33c8u: goto label_3a33c8;
        case 0x3a33ccu: goto label_3a33cc;
        case 0x3a33d0u: goto label_3a33d0;
        case 0x3a33d4u: goto label_3a33d4;
        case 0x3a33d8u: goto label_3a33d8;
        case 0x3a33dcu: goto label_3a33dc;
        case 0x3a33e0u: goto label_3a33e0;
        case 0x3a33e4u: goto label_3a33e4;
        case 0x3a33e8u: goto label_3a33e8;
        case 0x3a33ecu: goto label_3a33ec;
        case 0x3a33f0u: goto label_3a33f0;
        case 0x3a33f4u: goto label_3a33f4;
        case 0x3a33f8u: goto label_3a33f8;
        case 0x3a33fcu: goto label_3a33fc;
        case 0x3a3400u: goto label_3a3400;
        case 0x3a3404u: goto label_3a3404;
        case 0x3a3408u: goto label_3a3408;
        case 0x3a340cu: goto label_3a340c;
        case 0x3a3410u: goto label_3a3410;
        case 0x3a3414u: goto label_3a3414;
        case 0x3a3418u: goto label_3a3418;
        case 0x3a341cu: goto label_3a341c;
        case 0x3a3420u: goto label_3a3420;
        case 0x3a3424u: goto label_3a3424;
        case 0x3a3428u: goto label_3a3428;
        case 0x3a342cu: goto label_3a342c;
        case 0x3a3430u: goto label_3a3430;
        case 0x3a3434u: goto label_3a3434;
        case 0x3a3438u: goto label_3a3438;
        case 0x3a343cu: goto label_3a343c;
        case 0x3a3440u: goto label_3a3440;
        case 0x3a3444u: goto label_3a3444;
        case 0x3a3448u: goto label_3a3448;
        case 0x3a344cu: goto label_3a344c;
        case 0x3a3450u: goto label_3a3450;
        case 0x3a3454u: goto label_3a3454;
        case 0x3a3458u: goto label_3a3458;
        case 0x3a345cu: goto label_3a345c;
        case 0x3a3460u: goto label_3a3460;
        case 0x3a3464u: goto label_3a3464;
        case 0x3a3468u: goto label_3a3468;
        case 0x3a346cu: goto label_3a346c;
        case 0x3a3470u: goto label_3a3470;
        case 0x3a3474u: goto label_3a3474;
        case 0x3a3478u: goto label_3a3478;
        case 0x3a347cu: goto label_3a347c;
        case 0x3a3480u: goto label_3a3480;
        case 0x3a3484u: goto label_3a3484;
        case 0x3a3488u: goto label_3a3488;
        case 0x3a348cu: goto label_3a348c;
        case 0x3a3490u: goto label_3a3490;
        case 0x3a3494u: goto label_3a3494;
        case 0x3a3498u: goto label_3a3498;
        case 0x3a349cu: goto label_3a349c;
        case 0x3a34a0u: goto label_3a34a0;
        case 0x3a34a4u: goto label_3a34a4;
        case 0x3a34a8u: goto label_3a34a8;
        case 0x3a34acu: goto label_3a34ac;
        case 0x3a34b0u: goto label_3a34b0;
        case 0x3a34b4u: goto label_3a34b4;
        case 0x3a34b8u: goto label_3a34b8;
        case 0x3a34bcu: goto label_3a34bc;
        case 0x3a34c0u: goto label_3a34c0;
        case 0x3a34c4u: goto label_3a34c4;
        case 0x3a34c8u: goto label_3a34c8;
        case 0x3a34ccu: goto label_3a34cc;
        case 0x3a34d0u: goto label_3a34d0;
        case 0x3a34d4u: goto label_3a34d4;
        case 0x3a34d8u: goto label_3a34d8;
        case 0x3a34dcu: goto label_3a34dc;
        case 0x3a34e0u: goto label_3a34e0;
        case 0x3a34e4u: goto label_3a34e4;
        case 0x3a34e8u: goto label_3a34e8;
        case 0x3a34ecu: goto label_3a34ec;
        case 0x3a34f0u: goto label_3a34f0;
        case 0x3a34f4u: goto label_3a34f4;
        case 0x3a34f8u: goto label_3a34f8;
        case 0x3a34fcu: goto label_3a34fc;
        case 0x3a3500u: goto label_3a3500;
        case 0x3a3504u: goto label_3a3504;
        case 0x3a3508u: goto label_3a3508;
        case 0x3a350cu: goto label_3a350c;
        case 0x3a3510u: goto label_3a3510;
        case 0x3a3514u: goto label_3a3514;
        case 0x3a3518u: goto label_3a3518;
        case 0x3a351cu: goto label_3a351c;
        case 0x3a3520u: goto label_3a3520;
        case 0x3a3524u: goto label_3a3524;
        case 0x3a3528u: goto label_3a3528;
        case 0x3a352cu: goto label_3a352c;
        case 0x3a3530u: goto label_3a3530;
        case 0x3a3534u: goto label_3a3534;
        case 0x3a3538u: goto label_3a3538;
        case 0x3a353cu: goto label_3a353c;
        case 0x3a3540u: goto label_3a3540;
        case 0x3a3544u: goto label_3a3544;
        case 0x3a3548u: goto label_3a3548;
        case 0x3a354cu: goto label_3a354c;
        case 0x3a3550u: goto label_3a3550;
        case 0x3a3554u: goto label_3a3554;
        case 0x3a3558u: goto label_3a3558;
        case 0x3a355cu: goto label_3a355c;
        case 0x3a3560u: goto label_3a3560;
        case 0x3a3564u: goto label_3a3564;
        case 0x3a3568u: goto label_3a3568;
        case 0x3a356cu: goto label_3a356c;
        case 0x3a3570u: goto label_3a3570;
        case 0x3a3574u: goto label_3a3574;
        case 0x3a3578u: goto label_3a3578;
        case 0x3a357cu: goto label_3a357c;
        case 0x3a3580u: goto label_3a3580;
        case 0x3a3584u: goto label_3a3584;
        case 0x3a3588u: goto label_3a3588;
        case 0x3a358cu: goto label_3a358c;
        case 0x3a3590u: goto label_3a3590;
        case 0x3a3594u: goto label_3a3594;
        case 0x3a3598u: goto label_3a3598;
        case 0x3a359cu: goto label_3a359c;
        case 0x3a35a0u: goto label_3a35a0;
        case 0x3a35a4u: goto label_3a35a4;
        case 0x3a35a8u: goto label_3a35a8;
        case 0x3a35acu: goto label_3a35ac;
        case 0x3a35b0u: goto label_3a35b0;
        case 0x3a35b4u: goto label_3a35b4;
        case 0x3a35b8u: goto label_3a35b8;
        case 0x3a35bcu: goto label_3a35bc;
        case 0x3a35c0u: goto label_3a35c0;
        case 0x3a35c4u: goto label_3a35c4;
        case 0x3a35c8u: goto label_3a35c8;
        case 0x3a35ccu: goto label_3a35cc;
        case 0x3a35d0u: goto label_3a35d0;
        case 0x3a35d4u: goto label_3a35d4;
        case 0x3a35d8u: goto label_3a35d8;
        case 0x3a35dcu: goto label_3a35dc;
        case 0x3a35e0u: goto label_3a35e0;
        case 0x3a35e4u: goto label_3a35e4;
        case 0x3a35e8u: goto label_3a35e8;
        case 0x3a35ecu: goto label_3a35ec;
        case 0x3a35f0u: goto label_3a35f0;
        case 0x3a35f4u: goto label_3a35f4;
        case 0x3a35f8u: goto label_3a35f8;
        case 0x3a35fcu: goto label_3a35fc;
        case 0x3a3600u: goto label_3a3600;
        case 0x3a3604u: goto label_3a3604;
        case 0x3a3608u: goto label_3a3608;
        case 0x3a360cu: goto label_3a360c;
        case 0x3a3610u: goto label_3a3610;
        case 0x3a3614u: goto label_3a3614;
        case 0x3a3618u: goto label_3a3618;
        case 0x3a361cu: goto label_3a361c;
        case 0x3a3620u: goto label_3a3620;
        case 0x3a3624u: goto label_3a3624;
        case 0x3a3628u: goto label_3a3628;
        case 0x3a362cu: goto label_3a362c;
        case 0x3a3630u: goto label_3a3630;
        case 0x3a3634u: goto label_3a3634;
        case 0x3a3638u: goto label_3a3638;
        case 0x3a363cu: goto label_3a363c;
        case 0x3a3640u: goto label_3a3640;
        case 0x3a3644u: goto label_3a3644;
        case 0x3a3648u: goto label_3a3648;
        case 0x3a364cu: goto label_3a364c;
        case 0x3a3650u: goto label_3a3650;
        case 0x3a3654u: goto label_3a3654;
        case 0x3a3658u: goto label_3a3658;
        case 0x3a365cu: goto label_3a365c;
        case 0x3a3660u: goto label_3a3660;
        case 0x3a3664u: goto label_3a3664;
        case 0x3a3668u: goto label_3a3668;
        case 0x3a366cu: goto label_3a366c;
        case 0x3a3670u: goto label_3a3670;
        case 0x3a3674u: goto label_3a3674;
        case 0x3a3678u: goto label_3a3678;
        case 0x3a367cu: goto label_3a367c;
        case 0x3a3680u: goto label_3a3680;
        case 0x3a3684u: goto label_3a3684;
        case 0x3a3688u: goto label_3a3688;
        case 0x3a368cu: goto label_3a368c;
        case 0x3a3690u: goto label_3a3690;
        case 0x3a3694u: goto label_3a3694;
        case 0x3a3698u: goto label_3a3698;
        case 0x3a369cu: goto label_3a369c;
        case 0x3a36a0u: goto label_3a36a0;
        case 0x3a36a4u: goto label_3a36a4;
        case 0x3a36a8u: goto label_3a36a8;
        case 0x3a36acu: goto label_3a36ac;
        case 0x3a36b0u: goto label_3a36b0;
        case 0x3a36b4u: goto label_3a36b4;
        case 0x3a36b8u: goto label_3a36b8;
        case 0x3a36bcu: goto label_3a36bc;
        case 0x3a36c0u: goto label_3a36c0;
        case 0x3a36c4u: goto label_3a36c4;
        case 0x3a36c8u: goto label_3a36c8;
        case 0x3a36ccu: goto label_3a36cc;
        case 0x3a36d0u: goto label_3a36d0;
        case 0x3a36d4u: goto label_3a36d4;
        case 0x3a36d8u: goto label_3a36d8;
        case 0x3a36dcu: goto label_3a36dc;
        case 0x3a36e0u: goto label_3a36e0;
        case 0x3a36e4u: goto label_3a36e4;
        case 0x3a36e8u: goto label_3a36e8;
        case 0x3a36ecu: goto label_3a36ec;
        case 0x3a36f0u: goto label_3a36f0;
        case 0x3a36f4u: goto label_3a36f4;
        case 0x3a36f8u: goto label_3a36f8;
        case 0x3a36fcu: goto label_3a36fc;
        case 0x3a3700u: goto label_3a3700;
        case 0x3a3704u: goto label_3a3704;
        case 0x3a3708u: goto label_3a3708;
        case 0x3a370cu: goto label_3a370c;
        case 0x3a3710u: goto label_3a3710;
        case 0x3a3714u: goto label_3a3714;
        case 0x3a3718u: goto label_3a3718;
        case 0x3a371cu: goto label_3a371c;
        case 0x3a3720u: goto label_3a3720;
        case 0x3a3724u: goto label_3a3724;
        case 0x3a3728u: goto label_3a3728;
        case 0x3a372cu: goto label_3a372c;
        case 0x3a3730u: goto label_3a3730;
        case 0x3a3734u: goto label_3a3734;
        case 0x3a3738u: goto label_3a3738;
        case 0x3a373cu: goto label_3a373c;
        case 0x3a3740u: goto label_3a3740;
        case 0x3a3744u: goto label_3a3744;
        case 0x3a3748u: goto label_3a3748;
        case 0x3a374cu: goto label_3a374c;
        case 0x3a3750u: goto label_3a3750;
        case 0x3a3754u: goto label_3a3754;
        case 0x3a3758u: goto label_3a3758;
        case 0x3a375cu: goto label_3a375c;
        case 0x3a3760u: goto label_3a3760;
        case 0x3a3764u: goto label_3a3764;
        case 0x3a3768u: goto label_3a3768;
        case 0x3a376cu: goto label_3a376c;
        case 0x3a3770u: goto label_3a3770;
        case 0x3a3774u: goto label_3a3774;
        case 0x3a3778u: goto label_3a3778;
        case 0x3a377cu: goto label_3a377c;
        case 0x3a3780u: goto label_3a3780;
        case 0x3a3784u: goto label_3a3784;
        case 0x3a3788u: goto label_3a3788;
        case 0x3a378cu: goto label_3a378c;
        case 0x3a3790u: goto label_3a3790;
        case 0x3a3794u: goto label_3a3794;
        case 0x3a3798u: goto label_3a3798;
        case 0x3a379cu: goto label_3a379c;
        case 0x3a37a0u: goto label_3a37a0;
        case 0x3a37a4u: goto label_3a37a4;
        case 0x3a37a8u: goto label_3a37a8;
        case 0x3a37acu: goto label_3a37ac;
        case 0x3a37b0u: goto label_3a37b0;
        case 0x3a37b4u: goto label_3a37b4;
        case 0x3a37b8u: goto label_3a37b8;
        case 0x3a37bcu: goto label_3a37bc;
        case 0x3a37c0u: goto label_3a37c0;
        case 0x3a37c4u: goto label_3a37c4;
        case 0x3a37c8u: goto label_3a37c8;
        case 0x3a37ccu: goto label_3a37cc;
        case 0x3a37d0u: goto label_3a37d0;
        case 0x3a37d4u: goto label_3a37d4;
        case 0x3a37d8u: goto label_3a37d8;
        case 0x3a37dcu: goto label_3a37dc;
        case 0x3a37e0u: goto label_3a37e0;
        case 0x3a37e4u: goto label_3a37e4;
        case 0x3a37e8u: goto label_3a37e8;
        case 0x3a37ecu: goto label_3a37ec;
        case 0x3a37f0u: goto label_3a37f0;
        case 0x3a37f4u: goto label_3a37f4;
        case 0x3a37f8u: goto label_3a37f8;
        case 0x3a37fcu: goto label_3a37fc;
        case 0x3a3800u: goto label_3a3800;
        case 0x3a3804u: goto label_3a3804;
        case 0x3a3808u: goto label_3a3808;
        case 0x3a380cu: goto label_3a380c;
        case 0x3a3810u: goto label_3a3810;
        case 0x3a3814u: goto label_3a3814;
        case 0x3a3818u: goto label_3a3818;
        case 0x3a381cu: goto label_3a381c;
        case 0x3a3820u: goto label_3a3820;
        case 0x3a3824u: goto label_3a3824;
        case 0x3a3828u: goto label_3a3828;
        case 0x3a382cu: goto label_3a382c;
        case 0x3a3830u: goto label_3a3830;
        case 0x3a3834u: goto label_3a3834;
        case 0x3a3838u: goto label_3a3838;
        case 0x3a383cu: goto label_3a383c;
        case 0x3a3840u: goto label_3a3840;
        case 0x3a3844u: goto label_3a3844;
        case 0x3a3848u: goto label_3a3848;
        case 0x3a384cu: goto label_3a384c;
        case 0x3a3850u: goto label_3a3850;
        case 0x3a3854u: goto label_3a3854;
        case 0x3a3858u: goto label_3a3858;
        case 0x3a385cu: goto label_3a385c;
        case 0x3a3860u: goto label_3a3860;
        case 0x3a3864u: goto label_3a3864;
        case 0x3a3868u: goto label_3a3868;
        case 0x3a386cu: goto label_3a386c;
        case 0x3a3870u: goto label_3a3870;
        case 0x3a3874u: goto label_3a3874;
        case 0x3a3878u: goto label_3a3878;
        case 0x3a387cu: goto label_3a387c;
        case 0x3a3880u: goto label_3a3880;
        case 0x3a3884u: goto label_3a3884;
        case 0x3a3888u: goto label_3a3888;
        case 0x3a388cu: goto label_3a388c;
        case 0x3a3890u: goto label_3a3890;
        case 0x3a3894u: goto label_3a3894;
        case 0x3a3898u: goto label_3a3898;
        case 0x3a389cu: goto label_3a389c;
        case 0x3a38a0u: goto label_3a38a0;
        case 0x3a38a4u: goto label_3a38a4;
        case 0x3a38a8u: goto label_3a38a8;
        case 0x3a38acu: goto label_3a38ac;
        case 0x3a38b0u: goto label_3a38b0;
        case 0x3a38b4u: goto label_3a38b4;
        case 0x3a38b8u: goto label_3a38b8;
        case 0x3a38bcu: goto label_3a38bc;
        case 0x3a38c0u: goto label_3a38c0;
        case 0x3a38c4u: goto label_3a38c4;
        case 0x3a38c8u: goto label_3a38c8;
        case 0x3a38ccu: goto label_3a38cc;
        case 0x3a38d0u: goto label_3a38d0;
        case 0x3a38d4u: goto label_3a38d4;
        case 0x3a38d8u: goto label_3a38d8;
        case 0x3a38dcu: goto label_3a38dc;
        case 0x3a38e0u: goto label_3a38e0;
        case 0x3a38e4u: goto label_3a38e4;
        case 0x3a38e8u: goto label_3a38e8;
        case 0x3a38ecu: goto label_3a38ec;
        case 0x3a38f0u: goto label_3a38f0;
        case 0x3a38f4u: goto label_3a38f4;
        case 0x3a38f8u: goto label_3a38f8;
        case 0x3a38fcu: goto label_3a38fc;
        case 0x3a3900u: goto label_3a3900;
        case 0x3a3904u: goto label_3a3904;
        case 0x3a3908u: goto label_3a3908;
        case 0x3a390cu: goto label_3a390c;
        case 0x3a3910u: goto label_3a3910;
        case 0x3a3914u: goto label_3a3914;
        case 0x3a3918u: goto label_3a3918;
        case 0x3a391cu: goto label_3a391c;
        case 0x3a3920u: goto label_3a3920;
        case 0x3a3924u: goto label_3a3924;
        case 0x3a3928u: goto label_3a3928;
        case 0x3a392cu: goto label_3a392c;
        case 0x3a3930u: goto label_3a3930;
        case 0x3a3934u: goto label_3a3934;
        case 0x3a3938u: goto label_3a3938;
        case 0x3a393cu: goto label_3a393c;
        case 0x3a3940u: goto label_3a3940;
        case 0x3a3944u: goto label_3a3944;
        case 0x3a3948u: goto label_3a3948;
        case 0x3a394cu: goto label_3a394c;
        case 0x3a3950u: goto label_3a3950;
        case 0x3a3954u: goto label_3a3954;
        case 0x3a3958u: goto label_3a3958;
        case 0x3a395cu: goto label_3a395c;
        case 0x3a3960u: goto label_3a3960;
        case 0x3a3964u: goto label_3a3964;
        case 0x3a3968u: goto label_3a3968;
        case 0x3a396cu: goto label_3a396c;
        case 0x3a3970u: goto label_3a3970;
        case 0x3a3974u: goto label_3a3974;
        case 0x3a3978u: goto label_3a3978;
        case 0x3a397cu: goto label_3a397c;
        case 0x3a3980u: goto label_3a3980;
        case 0x3a3984u: goto label_3a3984;
        case 0x3a3988u: goto label_3a3988;
        case 0x3a398cu: goto label_3a398c;
        case 0x3a3990u: goto label_3a3990;
        case 0x3a3994u: goto label_3a3994;
        case 0x3a3998u: goto label_3a3998;
        case 0x3a399cu: goto label_3a399c;
        case 0x3a39a0u: goto label_3a39a0;
        case 0x3a39a4u: goto label_3a39a4;
        case 0x3a39a8u: goto label_3a39a8;
        case 0x3a39acu: goto label_3a39ac;
        case 0x3a39b0u: goto label_3a39b0;
        case 0x3a39b4u: goto label_3a39b4;
        case 0x3a39b8u: goto label_3a39b8;
        case 0x3a39bcu: goto label_3a39bc;
        case 0x3a39c0u: goto label_3a39c0;
        case 0x3a39c4u: goto label_3a39c4;
        case 0x3a39c8u: goto label_3a39c8;
        case 0x3a39ccu: goto label_3a39cc;
        case 0x3a39d0u: goto label_3a39d0;
        case 0x3a39d4u: goto label_3a39d4;
        case 0x3a39d8u: goto label_3a39d8;
        case 0x3a39dcu: goto label_3a39dc;
        case 0x3a39e0u: goto label_3a39e0;
        case 0x3a39e4u: goto label_3a39e4;
        case 0x3a39e8u: goto label_3a39e8;
        case 0x3a39ecu: goto label_3a39ec;
        case 0x3a39f0u: goto label_3a39f0;
        case 0x3a39f4u: goto label_3a39f4;
        case 0x3a39f8u: goto label_3a39f8;
        case 0x3a39fcu: goto label_3a39fc;
        case 0x3a3a00u: goto label_3a3a00;
        case 0x3a3a04u: goto label_3a3a04;
        case 0x3a3a08u: goto label_3a3a08;
        case 0x3a3a0cu: goto label_3a3a0c;
        case 0x3a3a10u: goto label_3a3a10;
        case 0x3a3a14u: goto label_3a3a14;
        case 0x3a3a18u: goto label_3a3a18;
        case 0x3a3a1cu: goto label_3a3a1c;
        case 0x3a3a20u: goto label_3a3a20;
        case 0x3a3a24u: goto label_3a3a24;
        case 0x3a3a28u: goto label_3a3a28;
        case 0x3a3a2cu: goto label_3a3a2c;
        case 0x3a3a30u: goto label_3a3a30;
        case 0x3a3a34u: goto label_3a3a34;
        case 0x3a3a38u: goto label_3a3a38;
        case 0x3a3a3cu: goto label_3a3a3c;
        case 0x3a3a40u: goto label_3a3a40;
        case 0x3a3a44u: goto label_3a3a44;
        case 0x3a3a48u: goto label_3a3a48;
        case 0x3a3a4cu: goto label_3a3a4c;
        case 0x3a3a50u: goto label_3a3a50;
        case 0x3a3a54u: goto label_3a3a54;
        case 0x3a3a58u: goto label_3a3a58;
        case 0x3a3a5cu: goto label_3a3a5c;
        case 0x3a3a60u: goto label_3a3a60;
        case 0x3a3a64u: goto label_3a3a64;
        case 0x3a3a68u: goto label_3a3a68;
        case 0x3a3a6cu: goto label_3a3a6c;
        case 0x3a3a70u: goto label_3a3a70;
        case 0x3a3a74u: goto label_3a3a74;
        case 0x3a3a78u: goto label_3a3a78;
        case 0x3a3a7cu: goto label_3a3a7c;
        case 0x3a3a80u: goto label_3a3a80;
        case 0x3a3a84u: goto label_3a3a84;
        case 0x3a3a88u: goto label_3a3a88;
        case 0x3a3a8cu: goto label_3a3a8c;
        case 0x3a3a90u: goto label_3a3a90;
        case 0x3a3a94u: goto label_3a3a94;
        case 0x3a3a98u: goto label_3a3a98;
        case 0x3a3a9cu: goto label_3a3a9c;
        case 0x3a3aa0u: goto label_3a3aa0;
        case 0x3a3aa4u: goto label_3a3aa4;
        case 0x3a3aa8u: goto label_3a3aa8;
        case 0x3a3aacu: goto label_3a3aac;
        case 0x3a3ab0u: goto label_3a3ab0;
        case 0x3a3ab4u: goto label_3a3ab4;
        case 0x3a3ab8u: goto label_3a3ab8;
        case 0x3a3abcu: goto label_3a3abc;
        case 0x3a3ac0u: goto label_3a3ac0;
        case 0x3a3ac4u: goto label_3a3ac4;
        case 0x3a3ac8u: goto label_3a3ac8;
        case 0x3a3accu: goto label_3a3acc;
        case 0x3a3ad0u: goto label_3a3ad0;
        case 0x3a3ad4u: goto label_3a3ad4;
        case 0x3a3ad8u: goto label_3a3ad8;
        case 0x3a3adcu: goto label_3a3adc;
        case 0x3a3ae0u: goto label_3a3ae0;
        case 0x3a3ae4u: goto label_3a3ae4;
        case 0x3a3ae8u: goto label_3a3ae8;
        case 0x3a3aecu: goto label_3a3aec;
        case 0x3a3af0u: goto label_3a3af0;
        case 0x3a3af4u: goto label_3a3af4;
        case 0x3a3af8u: goto label_3a3af8;
        case 0x3a3afcu: goto label_3a3afc;
        case 0x3a3b00u: goto label_3a3b00;
        case 0x3a3b04u: goto label_3a3b04;
        case 0x3a3b08u: goto label_3a3b08;
        case 0x3a3b0cu: goto label_3a3b0c;
        case 0x3a3b10u: goto label_3a3b10;
        case 0x3a3b14u: goto label_3a3b14;
        case 0x3a3b18u: goto label_3a3b18;
        case 0x3a3b1cu: goto label_3a3b1c;
        case 0x3a3b20u: goto label_3a3b20;
        case 0x3a3b24u: goto label_3a3b24;
        case 0x3a3b28u: goto label_3a3b28;
        case 0x3a3b2cu: goto label_3a3b2c;
        case 0x3a3b30u: goto label_3a3b30;
        case 0x3a3b34u: goto label_3a3b34;
        case 0x3a3b38u: goto label_3a3b38;
        case 0x3a3b3cu: goto label_3a3b3c;
        case 0x3a3b40u: goto label_3a3b40;
        case 0x3a3b44u: goto label_3a3b44;
        case 0x3a3b48u: goto label_3a3b48;
        case 0x3a3b4cu: goto label_3a3b4c;
        case 0x3a3b50u: goto label_3a3b50;
        case 0x3a3b54u: goto label_3a3b54;
        case 0x3a3b58u: goto label_3a3b58;
        case 0x3a3b5cu: goto label_3a3b5c;
        case 0x3a3b60u: goto label_3a3b60;
        case 0x3a3b64u: goto label_3a3b64;
        case 0x3a3b68u: goto label_3a3b68;
        case 0x3a3b6cu: goto label_3a3b6c;
        case 0x3a3b70u: goto label_3a3b70;
        case 0x3a3b74u: goto label_3a3b74;
        case 0x3a3b78u: goto label_3a3b78;
        case 0x3a3b7cu: goto label_3a3b7c;
        case 0x3a3b80u: goto label_3a3b80;
        case 0x3a3b84u: goto label_3a3b84;
        case 0x3a3b88u: goto label_3a3b88;
        case 0x3a3b8cu: goto label_3a3b8c;
        case 0x3a3b90u: goto label_3a3b90;
        case 0x3a3b94u: goto label_3a3b94;
        case 0x3a3b98u: goto label_3a3b98;
        case 0x3a3b9cu: goto label_3a3b9c;
        case 0x3a3ba0u: goto label_3a3ba0;
        case 0x3a3ba4u: goto label_3a3ba4;
        case 0x3a3ba8u: goto label_3a3ba8;
        case 0x3a3bacu: goto label_3a3bac;
        case 0x3a3bb0u: goto label_3a3bb0;
        case 0x3a3bb4u: goto label_3a3bb4;
        case 0x3a3bb8u: goto label_3a3bb8;
        case 0x3a3bbcu: goto label_3a3bbc;
        case 0x3a3bc0u: goto label_3a3bc0;
        case 0x3a3bc4u: goto label_3a3bc4;
        case 0x3a3bc8u: goto label_3a3bc8;
        case 0x3a3bccu: goto label_3a3bcc;
        case 0x3a3bd0u: goto label_3a3bd0;
        case 0x3a3bd4u: goto label_3a3bd4;
        case 0x3a3bd8u: goto label_3a3bd8;
        case 0x3a3bdcu: goto label_3a3bdc;
        case 0x3a3be0u: goto label_3a3be0;
        case 0x3a3be4u: goto label_3a3be4;
        case 0x3a3be8u: goto label_3a3be8;
        case 0x3a3becu: goto label_3a3bec;
        case 0x3a3bf0u: goto label_3a3bf0;
        case 0x3a3bf4u: goto label_3a3bf4;
        case 0x3a3bf8u: goto label_3a3bf8;
        case 0x3a3bfcu: goto label_3a3bfc;
        case 0x3a3c00u: goto label_3a3c00;
        case 0x3a3c04u: goto label_3a3c04;
        case 0x3a3c08u: goto label_3a3c08;
        case 0x3a3c0cu: goto label_3a3c0c;
        case 0x3a3c10u: goto label_3a3c10;
        case 0x3a3c14u: goto label_3a3c14;
        case 0x3a3c18u: goto label_3a3c18;
        case 0x3a3c1cu: goto label_3a3c1c;
        case 0x3a3c20u: goto label_3a3c20;
        case 0x3a3c24u: goto label_3a3c24;
        case 0x3a3c28u: goto label_3a3c28;
        case 0x3a3c2cu: goto label_3a3c2c;
        case 0x3a3c30u: goto label_3a3c30;
        case 0x3a3c34u: goto label_3a3c34;
        case 0x3a3c38u: goto label_3a3c38;
        case 0x3a3c3cu: goto label_3a3c3c;
        case 0x3a3c40u: goto label_3a3c40;
        case 0x3a3c44u: goto label_3a3c44;
        case 0x3a3c48u: goto label_3a3c48;
        case 0x3a3c4cu: goto label_3a3c4c;
        case 0x3a3c50u: goto label_3a3c50;
        case 0x3a3c54u: goto label_3a3c54;
        case 0x3a3c58u: goto label_3a3c58;
        case 0x3a3c5cu: goto label_3a3c5c;
        case 0x3a3c60u: goto label_3a3c60;
        case 0x3a3c64u: goto label_3a3c64;
        case 0x3a3c68u: goto label_3a3c68;
        case 0x3a3c6cu: goto label_3a3c6c;
        case 0x3a3c70u: goto label_3a3c70;
        case 0x3a3c74u: goto label_3a3c74;
        case 0x3a3c78u: goto label_3a3c78;
        case 0x3a3c7cu: goto label_3a3c7c;
        case 0x3a3c80u: goto label_3a3c80;
        case 0x3a3c84u: goto label_3a3c84;
        case 0x3a3c88u: goto label_3a3c88;
        case 0x3a3c8cu: goto label_3a3c8c;
        case 0x3a3c90u: goto label_3a3c90;
        case 0x3a3c94u: goto label_3a3c94;
        case 0x3a3c98u: goto label_3a3c98;
        case 0x3a3c9cu: goto label_3a3c9c;
        case 0x3a3ca0u: goto label_3a3ca0;
        case 0x3a3ca4u: goto label_3a3ca4;
        case 0x3a3ca8u: goto label_3a3ca8;
        case 0x3a3cacu: goto label_3a3cac;
        case 0x3a3cb0u: goto label_3a3cb0;
        case 0x3a3cb4u: goto label_3a3cb4;
        case 0x3a3cb8u: goto label_3a3cb8;
        case 0x3a3cbcu: goto label_3a3cbc;
        case 0x3a3cc0u: goto label_3a3cc0;
        case 0x3a3cc4u: goto label_3a3cc4;
        case 0x3a3cc8u: goto label_3a3cc8;
        case 0x3a3cccu: goto label_3a3ccc;
        case 0x3a3cd0u: goto label_3a3cd0;
        case 0x3a3cd4u: goto label_3a3cd4;
        case 0x3a3cd8u: goto label_3a3cd8;
        case 0x3a3cdcu: goto label_3a3cdc;
        case 0x3a3ce0u: goto label_3a3ce0;
        case 0x3a3ce4u: goto label_3a3ce4;
        case 0x3a3ce8u: goto label_3a3ce8;
        case 0x3a3cecu: goto label_3a3cec;
        case 0x3a3cf0u: goto label_3a3cf0;
        case 0x3a3cf4u: goto label_3a3cf4;
        case 0x3a3cf8u: goto label_3a3cf8;
        case 0x3a3cfcu: goto label_3a3cfc;
        case 0x3a3d00u: goto label_3a3d00;
        case 0x3a3d04u: goto label_3a3d04;
        case 0x3a3d08u: goto label_3a3d08;
        case 0x3a3d0cu: goto label_3a3d0c;
        case 0x3a3d10u: goto label_3a3d10;
        case 0x3a3d14u: goto label_3a3d14;
        case 0x3a3d18u: goto label_3a3d18;
        case 0x3a3d1cu: goto label_3a3d1c;
        case 0x3a3d20u: goto label_3a3d20;
        case 0x3a3d24u: goto label_3a3d24;
        case 0x3a3d28u: goto label_3a3d28;
        case 0x3a3d2cu: goto label_3a3d2c;
        case 0x3a3d30u: goto label_3a3d30;
        case 0x3a3d34u: goto label_3a3d34;
        case 0x3a3d38u: goto label_3a3d38;
        case 0x3a3d3cu: goto label_3a3d3c;
        case 0x3a3d40u: goto label_3a3d40;
        case 0x3a3d44u: goto label_3a3d44;
        case 0x3a3d48u: goto label_3a3d48;
        case 0x3a3d4cu: goto label_3a3d4c;
        case 0x3a3d50u: goto label_3a3d50;
        case 0x3a3d54u: goto label_3a3d54;
        case 0x3a3d58u: goto label_3a3d58;
        case 0x3a3d5cu: goto label_3a3d5c;
        case 0x3a3d60u: goto label_3a3d60;
        case 0x3a3d64u: goto label_3a3d64;
        case 0x3a3d68u: goto label_3a3d68;
        case 0x3a3d6cu: goto label_3a3d6c;
        case 0x3a3d70u: goto label_3a3d70;
        case 0x3a3d74u: goto label_3a3d74;
        case 0x3a3d78u: goto label_3a3d78;
        case 0x3a3d7cu: goto label_3a3d7c;
        case 0x3a3d80u: goto label_3a3d80;
        case 0x3a3d84u: goto label_3a3d84;
        case 0x3a3d88u: goto label_3a3d88;
        case 0x3a3d8cu: goto label_3a3d8c;
        case 0x3a3d90u: goto label_3a3d90;
        case 0x3a3d94u: goto label_3a3d94;
        case 0x3a3d98u: goto label_3a3d98;
        case 0x3a3d9cu: goto label_3a3d9c;
        case 0x3a3da0u: goto label_3a3da0;
        case 0x3a3da4u: goto label_3a3da4;
        case 0x3a3da8u: goto label_3a3da8;
        case 0x3a3dacu: goto label_3a3dac;
        case 0x3a3db0u: goto label_3a3db0;
        case 0x3a3db4u: goto label_3a3db4;
        case 0x3a3db8u: goto label_3a3db8;
        case 0x3a3dbcu: goto label_3a3dbc;
        case 0x3a3dc0u: goto label_3a3dc0;
        case 0x3a3dc4u: goto label_3a3dc4;
        case 0x3a3dc8u: goto label_3a3dc8;
        case 0x3a3dccu: goto label_3a3dcc;
        case 0x3a3dd0u: goto label_3a3dd0;
        case 0x3a3dd4u: goto label_3a3dd4;
        case 0x3a3dd8u: goto label_3a3dd8;
        case 0x3a3ddcu: goto label_3a3ddc;
        case 0x3a3de0u: goto label_3a3de0;
        case 0x3a3de4u: goto label_3a3de4;
        case 0x3a3de8u: goto label_3a3de8;
        case 0x3a3decu: goto label_3a3dec;
        case 0x3a3df0u: goto label_3a3df0;
        case 0x3a3df4u: goto label_3a3df4;
        case 0x3a3df8u: goto label_3a3df8;
        case 0x3a3dfcu: goto label_3a3dfc;
        case 0x3a3e00u: goto label_3a3e00;
        case 0x3a3e04u: goto label_3a3e04;
        case 0x3a3e08u: goto label_3a3e08;
        case 0x3a3e0cu: goto label_3a3e0c;
        case 0x3a3e10u: goto label_3a3e10;
        case 0x3a3e14u: goto label_3a3e14;
        case 0x3a3e18u: goto label_3a3e18;
        case 0x3a3e1cu: goto label_3a3e1c;
        case 0x3a3e20u: goto label_3a3e20;
        case 0x3a3e24u: goto label_3a3e24;
        case 0x3a3e28u: goto label_3a3e28;
        case 0x3a3e2cu: goto label_3a3e2c;
        case 0x3a3e30u: goto label_3a3e30;
        case 0x3a3e34u: goto label_3a3e34;
        case 0x3a3e38u: goto label_3a3e38;
        case 0x3a3e3cu: goto label_3a3e3c;
        case 0x3a3e40u: goto label_3a3e40;
        case 0x3a3e44u: goto label_3a3e44;
        case 0x3a3e48u: goto label_3a3e48;
        case 0x3a3e4cu: goto label_3a3e4c;
        case 0x3a3e50u: goto label_3a3e50;
        case 0x3a3e54u: goto label_3a3e54;
        case 0x3a3e58u: goto label_3a3e58;
        case 0x3a3e5cu: goto label_3a3e5c;
        case 0x3a3e60u: goto label_3a3e60;
        case 0x3a3e64u: goto label_3a3e64;
        case 0x3a3e68u: goto label_3a3e68;
        case 0x3a3e6cu: goto label_3a3e6c;
        case 0x3a3e70u: goto label_3a3e70;
        case 0x3a3e74u: goto label_3a3e74;
        case 0x3a3e78u: goto label_3a3e78;
        case 0x3a3e7cu: goto label_3a3e7c;
        case 0x3a3e80u: goto label_3a3e80;
        case 0x3a3e84u: goto label_3a3e84;
        default: break;
    }

    ctx->pc = 0x3a2ff8u;

label_3a2ff8:
    // 0x3a2ff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a2ffc:
    // 0x3a2ffc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a3000:
    // 0x3a3000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a3004:
    // 0x3a3004: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a3004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a3008:
    // 0x3a3008: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x3a3008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3a300c:
    // 0x3a300c: 0xc0e3d18  jal         func_38F460
label_3a3010:
    if (ctx->pc == 0x3A3010u) {
        ctx->pc = 0x3A3010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A300Cu;
        // 0x3a3010: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3014u;
        goto label_3a3014;
    }
    ctx->pc = 0x3A300Cu;
    SET_GPR_U32(ctx, 31, 0x3A3014u);
    ctx->pc = 0x3A3010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A300Cu;
    // 0x3a3010: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A300Cu, 0x3A3014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3014u;
label_3a3014:
    // 0x3a3014: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3a3014u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a3018:
    // 0x3a3018: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a301c:
    if (ctx->pc == 0x3A301Cu) {
        ctx->pc = 0x3A301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3018u;
        // 0x3a301c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3020u;
        goto label_3a3020;
    }
    ctx->pc = 0x3A3018u;
    {
        const bool branch_taken_0x3a3018 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3018u;
        // 0x3a301c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3018) {
            ctx->pc = 0x3A3034u;
            goto label_3a3034;
        }
    }
    ctx->pc = 0x3A3020u;
label_3a3020:
    // 0x3a3020: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a3020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a3024:
    // 0x3a3024: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a3024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a3028:
    // 0x3a3028: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a3028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a302c:
    // 0x3a302c: 0x60f809  jalr        $v1
label_3a3030:
    if (ctx->pc == 0x3A3030u) {
        ctx->pc = 0x3A3030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A302Cu;
        // 0x3a3030: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3034u;
        goto label_3a3034;
    }
    ctx->pc = 0x3A302Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A3034u);
        ctx->pc = 0x3A3030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A302Cu;
        // 0x3a3030: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A302Cu, 0x3A3034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3034u;
label_3a3034:
    // 0x3a3034: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3a3034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a3038:
    // 0x3a3038: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a303c:
    if (ctx->pc == 0x3A303Cu) {
        ctx->pc = 0x3A303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3038u;
        // 0x3a303c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3040u;
        goto label_3a3040;
    }
    ctx->pc = 0x3A3038u;
    {
        const bool branch_taken_0x3a3038 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3038u;
        // 0x3a303c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3038) {
            ctx->pc = 0x3A3054u;
            goto label_3a3054;
        }
    }
    ctx->pc = 0x3A3040u;
label_3a3040:
    // 0x3a3040: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a3040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a3044:
    // 0x3a3044: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a3044u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a3048:
    // 0x3a3048: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a3048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a304c:
    // 0x3a304c: 0x60f809  jalr        $v1
label_3a3050:
    if (ctx->pc == 0x3A3050u) {
        ctx->pc = 0x3A3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A304Cu;
        // 0x3a3050: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3054u;
        goto label_3a3054;
    }
    ctx->pc = 0x3A304Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A3054u);
        ctx->pc = 0x3A3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A304Cu;
        // 0x3a3050: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A304Cu, 0x3A3054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3054u;
label_3a3054:
    // 0x3a3054: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3a3054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3a3058:
    // 0x3a3058: 0xc0e4da0  jal         func_393680
label_3a305c:
    if (ctx->pc == 0x3A305Cu) {
        ctx->pc = 0x3A305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3058u;
        // 0x3a305c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3060u;
        goto label_3a3060;
    }
    ctx->pc = 0x3A3058u;
    SET_GPR_U32(ctx, 31, 0x3A3060u);
    ctx->pc = 0x3A305Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3058u;
    // 0x3a305c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393680u, 0x3A3058u, 0x3A3060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3060u;
label_3a3060:
    // 0x3a3060: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a3060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3064:
    // 0x3a3064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3068:
    // 0x3a3068: 0x3e00008  jr          $ra
label_3a306c:
    if (ctx->pc == 0x3A306Cu) {
        ctx->pc = 0x3A306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3068u;
        // 0x3a306c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3070u;
        goto label_3a3070;
    }
    ctx->pc = 0x3A3068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3068u;
        // 0x3a306c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3070u;
label_3a3070:
    // 0x3a3070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3074:
    // 0x3a3074: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a3074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a3078:
    // 0x3a3078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a307c:
    // 0x3a307c: 0xc0e9538  jal         func_3A54E0
label_3a3080:
    if (ctx->pc == 0x3A3080u) {
        ctx->pc = 0x3A3080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A307Cu;
        // 0x3a3080: 0x24a56438  addiu       $a1, $a1, 0x6438 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3084u;
        goto label_3a3084;
    }
    ctx->pc = 0x3A307Cu;
    SET_GPR_U32(ctx, 31, 0x3A3084u);
    ctx->pc = 0x3A3080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A307Cu;
    // 0x3a3080: 0x24a56438  addiu       $a1, $a1, 0x6438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A307Cu, 0x3A3084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3084u;
label_3a3084:
    // 0x3a3084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3088:
    // 0x3a3088: 0x3e00008  jr          $ra
label_3a308c:
    if (ctx->pc == 0x3A308Cu) {
        ctx->pc = 0x3A308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3088u;
        // 0x3a308c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3090u;
        goto label_3a3090;
    }
    ctx->pc = 0x3A3088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3088u;
        // 0x3a308c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3090u;
label_3a3090:
    // 0x3a3090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a3090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a3094:
    // 0x3a3094: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3098:
    // 0x3a3098: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a3098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a309c:
    // 0x3a309c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a309cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a30a0:
    // 0x3a30a0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a30a4:
    if (ctx->pc == 0x3A30A4u) {
        ctx->pc = 0x3A30A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30A0u;
        // 0x3a30a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A30A8u;
        goto label_3a30a8;
    }
    ctx->pc = 0x3A30A0u;
    {
        const bool branch_taken_0x3a30a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A30A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30A0u;
        // 0x3a30a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a30a0) {
            ctx->pc = 0x3A30D0u;
            goto label_3a30d0;
        }
    }
    ctx->pc = 0x3A30A8u;
label_3a30a8:
    // 0x3a30a8: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a30a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a30ac:
    // 0x3a30ac: 0xc0e94d2  jal         func_3A5348
label_3a30b0:
    if (ctx->pc == 0x3A30B0u) {
        ctx->pc = 0x3A30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30ACu;
        // 0x3a30b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A30B4u;
        goto label_3a30b4;
    }
    ctx->pc = 0x3A30ACu;
    SET_GPR_U32(ctx, 31, 0x3A30B4u);
    ctx->pc = 0x3A30B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A30ACu;
    // 0x3a30b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A30ACu, 0x3A30B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A30B4u;
label_3a30b4:
    // 0x3a30b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a30b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a30b8:
    // 0x3a30b8: 0xc0e94b8  jal         func_3A52E0
label_3a30bc:
    if (ctx->pc == 0x3A30BCu) {
        ctx->pc = 0x3A30BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30B8u;
        // 0x3a30bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A30C0u;
        goto label_3a30c0;
    }
    ctx->pc = 0x3A30B8u;
    SET_GPR_U32(ctx, 31, 0x3A30C0u);
    ctx->pc = 0x3A30BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A30B8u;
    // 0x3a30bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A30B8u, 0x3A30C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A30C0u;
label_3a30c0:
    // 0x3a30c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a30c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a30c4:
    // 0x3a30c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a30c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a30c8:
    // 0x3a30c8: 0xc0ea9c8  jal         func_3AA720
label_3a30cc:
    if (ctx->pc == 0x3A30CCu) {
        ctx->pc = 0x3A30CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30C8u;
        // 0x3a30cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A30D0u;
        goto label_3a30d0;
    }
    ctx->pc = 0x3A30C8u;
    SET_GPR_U32(ctx, 31, 0x3A30D0u);
    ctx->pc = 0x3A30CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A30C8u;
    // 0x3a30cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA720u, 0x3A30C8u, 0x3A30D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A30D0u;
label_3a30d0:
    // 0x3a30d0: 0xc0e94f0  jal         func_3A53C0
label_3a30d4:
    if (ctx->pc == 0x3A30D4u) {
        ctx->pc = 0x3A30D8u;
        goto label_3a30d8;
    }
    ctx->pc = 0x3A30D0u;
    SET_GPR_U32(ctx, 31, 0x3A30D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A30D0u, 0x3A30D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A30D8u;
label_3a30d8:
    // 0x3a30d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a30d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a30dc:
    // 0x3a30dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a30dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a30e0:
    // 0x3a30e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a30e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a30e4:
    // 0x3a30e4: 0x3e00008  jr          $ra
label_3a30e8:
    if (ctx->pc == 0x3A30E8u) {
        ctx->pc = 0x3A30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30E4u;
        // 0x3a30e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A30ECu;
        goto label_3a30ec;
    }
    ctx->pc = 0x3A30E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30E4u;
        // 0x3a30e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A30E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A30ECu;
label_3a30ec:
    // 0x3a30ec: 0x0  nop
    ctx->pc = 0x3a30ecu;
    // NOP
label_3a30f0:
    // 0x3a30f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a30f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a30f4:
    // 0x3a30f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a30f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a30f8:
    // 0x3a30f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a30fc:
    if (ctx->pc == 0x3A30FCu) {
        ctx->pc = 0x3A30FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30F8u;
        // 0x3a30fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3100u;
        goto label_3a3100;
    }
    ctx->pc = 0x3A30F8u;
    {
        const bool branch_taken_0x3a30f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A30FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30F8u;
        // 0x3a30fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a30f8) {
            ctx->pc = 0x3A3108u;
            goto label_3a3108;
        }
    }
    ctx->pc = 0x3A3100u;
label_3a3100:
    // 0x3a3100: 0xc0e8bfe  jal         func_3A2FF8
label_3a3104:
    if (ctx->pc == 0x3A3104u) {
        ctx->pc = 0x3A3104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3100u;
        // 0x3a3104: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3108u;
        goto label_3a3108;
    }
    ctx->pc = 0x3A3100u;
    SET_GPR_U32(ctx, 31, 0x3A3108u);
    ctx->pc = 0x3A3104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3100u;
    // 0x3a3104: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A2FF8u;
    goto label_3a2ff8;
    ctx->pc = 0x3A3108u;
label_3a3108:
    // 0x3a3108: 0xc0e94f0  jal         func_3A53C0
label_3a310c:
    if (ctx->pc == 0x3A310Cu) {
        ctx->pc = 0x3A3110u;
        goto label_3a3110;
    }
    ctx->pc = 0x3A3108u;
    SET_GPR_U32(ctx, 31, 0x3A3110u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3108u, 0x3A3110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3110u;
label_3a3110:
    // 0x3a3110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3114:
    // 0x3a3114: 0x3e00008  jr          $ra
label_3a3118:
    if (ctx->pc == 0x3A3118u) {
        ctx->pc = 0x3A3118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3114u;
        // 0x3a3118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A311Cu;
        goto label_3a311c;
    }
    ctx->pc = 0x3A3114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3114u;
        // 0x3a3118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A311Cu;
label_3a311c:
    // 0x3a311c: 0x0  nop
    ctx->pc = 0x3a311cu;
    // NOP
label_3a3120:
    // 0x3a3120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3124:
    // 0x3a3124: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3128:
    // 0x3a3128: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3a312c:
    if (ctx->pc == 0x3A312Cu) {
        ctx->pc = 0x3A312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3128u;
        // 0x3a312c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3130u;
        goto label_3a3130;
    }
    ctx->pc = 0x3A3128u;
    {
        const bool branch_taken_0x3a3128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3128u;
        // 0x3a312c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3128) {
            ctx->pc = 0x3A3140u;
            goto label_3a3140;
        }
    }
    ctx->pc = 0x3A3130u;
label_3a3130:
    // 0x3a3130: 0xc0e9506  jal         func_3A5418
label_3a3134:
    if (ctx->pc == 0x3A3134u) {
        ctx->pc = 0x3A3134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3130u;
        // 0x3a3134: 0x8c840024  lw          $a0, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3138u;
        goto label_3a3138;
    }
    ctx->pc = 0x3A3130u;
    SET_GPR_U32(ctx, 31, 0x3A3138u);
    ctx->pc = 0x3A3134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3130u;
    // 0x3a3134: 0x8c840024  lw          $a0, 0x24($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A3130u, 0x3A3138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3138u;
label_3a3138:
    // 0x3a3138: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a313c:
    if (ctx->pc == 0x3A313Cu) {
        ctx->pc = 0x3A313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3138u;
        // 0x3a313c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3140u;
        goto label_3a3140;
    }
    ctx->pc = 0x3A3138u;
    {
        const bool branch_taken_0x3a3138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3138u;
        // 0x3a313c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3138) {
            ctx->pc = 0x3A314Cu;
            goto label_3a314c;
        }
    }
    ctx->pc = 0x3A3140u;
label_3a3140:
    // 0x3a3140: 0xc0e94f0  jal         func_3A53C0
label_3a3144:
    if (ctx->pc == 0x3A3144u) {
        ctx->pc = 0x3A3148u;
        goto label_3a3148;
    }
    ctx->pc = 0x3A3140u;
    SET_GPR_U32(ctx, 31, 0x3A3148u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3140u, 0x3A3148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3148u;
label_3a3148:
    // 0x3a3148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a314c:
    // 0x3a314c: 0x3e00008  jr          $ra
label_3a3150:
    if (ctx->pc == 0x3A3150u) {
        ctx->pc = 0x3A3150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A314Cu;
        // 0x3a3150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3154u;
        goto label_3a3154;
    }
    ctx->pc = 0x3A314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A314Cu;
        // 0x3a3150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A314Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3154u;
label_3a3154:
    // 0x3a3154: 0x0  nop
    ctx->pc = 0x3a3154u;
    // NOP
label_3a3158:
    // 0x3a3158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a3158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a315c:
    // 0x3a315c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a315cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3160:
    // 0x3a3160: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a3160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a3164:
    // 0x3a3164: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a3168:
    if (ctx->pc == 0x3A3168u) {
        ctx->pc = 0x3A3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3164u;
        // 0x3a3168: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A316Cu;
        goto label_3a316c;
    }
    ctx->pc = 0x3A3164u;
    {
        const bool branch_taken_0x3a3164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3164u;
        // 0x3a3168: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3164) {
            ctx->pc = 0x3A317Cu;
            goto label_3a317c;
        }
    }
    ctx->pc = 0x3A316Cu;
label_3a316c:
    // 0x3a316c: 0xc0e94f0  jal         func_3A53C0
label_3a3170:
    if (ctx->pc == 0x3A3170u) {
        ctx->pc = 0x3A3174u;
        goto label_3a3174;
    }
    ctx->pc = 0x3A316Cu;
    SET_GPR_U32(ctx, 31, 0x3A3174u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A316Cu, 0x3A3174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3174u;
label_3a3174:
    // 0x3a3174: 0x10000016  b           . + 4 + (0x16 << 2)
label_3a3178:
    if (ctx->pc == 0x3A3178u) {
        ctx->pc = 0x3A3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3174u;
        // 0x3a3178: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A317Cu;
        goto label_3a317c;
    }
    ctx->pc = 0x3A3174u;
    {
        const bool branch_taken_0x3a3174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3174u;
        // 0x3a3178: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3174) {
            ctx->pc = 0x3A31D0u;
            goto label_3a31d0;
        }
    }
    ctx->pc = 0x3A317Cu;
label_3a317c:
    // 0x3a317c: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a317cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3180:
    // 0x3a3180: 0xc0e94b8  jal         func_3A52E0
label_3a3184:
    if (ctx->pc == 0x3A3184u) {
        ctx->pc = 0x3A3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3180u;
        // 0x3a3184: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3188u;
        goto label_3a3188;
    }
    ctx->pc = 0x3A3180u;
    SET_GPR_U32(ctx, 31, 0x3A3188u);
    ctx->pc = 0x3A3184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3180u;
    // 0x3a3184: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A3180u, 0x3A3188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3188u;
label_3a3188:
    // 0x3a3188: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a3188u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a318c:
    // 0x3a318c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3a318cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3a3190:
    // 0x3a3190: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3a3190u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3a3194:
    // 0x3a3194: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a3198:
    if (ctx->pc == 0x3A3198u) {
        ctx->pc = 0x3A3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3194u;
        // 0x3a3198: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A319Cu;
        goto label_3a319c;
    }
    ctx->pc = 0x3A3194u;
    {
        const bool branch_taken_0x3a3194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3194u;
        // 0x3a3198: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3194) {
            ctx->pc = 0x3A31B4u;
            goto label_3a31b4;
        }
    }
    ctx->pc = 0x3A319Cu;
label_3a319c:
    // 0x3a319c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a319cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a31a0:
    // 0x3a31a0: 0xc0e49bc  jal         func_3926F0
label_3a31a4:
    if (ctx->pc == 0x3A31A4u) {
        ctx->pc = 0x3A31A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A31A0u;
        // 0x3a31a4: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A31A8u;
        goto label_3a31a8;
    }
    ctx->pc = 0x3A31A0u;
    SET_GPR_U32(ctx, 31, 0x3A31A8u);
    ctx->pc = 0x3A31A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A31A0u;
    // 0x3a31a4: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3926F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3926F0u, 0x3A31A0u, 0x3A31A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A31A8u;
label_3a31a8:
    // 0x3a31a8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3a31a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3a31ac:
    // 0x3a31ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a31b0:
    if (ctx->pc == 0x3A31B0u) {
        ctx->pc = 0x3A31B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A31ACu;
        // 0x3a31b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A31B4u;
        goto label_3a31b4;
    }
    ctx->pc = 0x3A31ACu;
    {
        const bool branch_taken_0x3a31ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A31B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A31ACu;
        // 0x3a31b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a31ac) {
            ctx->pc = 0x3A31BCu;
            goto label_3a31bc;
        }
    }
    ctx->pc = 0x3A31B4u;
label_3a31b4:
    // 0x3a31b4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a31b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_3a31b8:
    // 0x3a31b8: 0x24841798  addiu       $a0, $a0, 0x1798
    ctx->pc = 0x3a31b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6040));
label_3a31bc:
    // 0x3a31bc: 0xc0e9520  jal         func_3A5480
label_3a31c0:
    if (ctx->pc == 0x3A31C0u) {
        ctx->pc = 0x3A31C4u;
        goto label_3a31c4;
    }
    ctx->pc = 0x3A31BCu;
    SET_GPR_U32(ctx, 31, 0x3A31C4u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A31BCu, 0x3A31C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A31C4u;
label_3a31c4:
    // 0x3a31c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a31c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a31c8:
    // 0x3a31c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a31c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a31cc:
    // 0x3a31cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a31ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a31d0:
    // 0x3a31d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a31d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a31d4:
    // 0x3a31d4: 0x3e00008  jr          $ra
label_3a31d8:
    if (ctx->pc == 0x3A31D8u) {
        ctx->pc = 0x3A31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A31D4u;
        // 0x3a31d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A31DCu;
        goto label_3a31dc;
    }
    ctx->pc = 0x3A31D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A31D4u;
        // 0x3a31d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A31D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A31DCu;
label_3a31dc:
    // 0x3a31dc: 0x0  nop
    ctx->pc = 0x3a31dcu;
    // NOP
label_3a31e0:
    // 0x3a31e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a31e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a31e4:
    // 0x3a31e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a31e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a31e8:
    // 0x3a31e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a31e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a31ec:
    // 0x3a31ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a31ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a31f0:
    // 0x3a31f0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3a31f4:
    if (ctx->pc == 0x3A31F4u) {
        ctx->pc = 0x3A31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A31F0u;
        // 0x3a31f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A31F8u;
        goto label_3a31f8;
    }
    ctx->pc = 0x3A31F0u;
    {
        const bool branch_taken_0x3a31f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A31F0u;
        // 0x3a31f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a31f0) {
            ctx->pc = 0x3A3234u;
            goto label_3a3234;
        }
    }
    ctx->pc = 0x3A31F8u;
label_3a31f8:
    // 0x3a31f8: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x3a31f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3a31fc:
    // 0x3a31fc: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a31fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3200:
    // 0x3a3200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a3200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a3204:
    // 0x3a3204: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x3a3204u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_3a3208:
    // 0x3a3208: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x3a3208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3a320c:
    // 0x3a320c: 0xc0e94d2  jal         func_3A5348
label_3a3210:
    if (ctx->pc == 0x3A3210u) {
        ctx->pc = 0x3A3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A320Cu;
        // 0x3a3210: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3214u;
        goto label_3a3214;
    }
    ctx->pc = 0x3A320Cu;
    SET_GPR_U32(ctx, 31, 0x3A3214u);
    ctx->pc = 0x3A3210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A320Cu;
    // 0x3a3210: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A320Cu, 0x3A3214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3214u;
label_3a3214:
    // 0x3a3214: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a3214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3218:
    // 0x3a3218: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3a3218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a321c:
    // 0x3a321c: 0x40f809  jalr        $v0
label_3a3220:
    if (ctx->pc == 0x3A3220u) {
        ctx->pc = 0x3A3220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A321Cu;
        // 0x3a3220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3224u;
        goto label_3a3224;
    }
    ctx->pc = 0x3A321Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A3224u);
        ctx->pc = 0x3A3220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A321Cu;
        // 0x3a3220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A321Cu, 0x3A3224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3224u;
label_3a3224:
    // 0x3a3224: 0xc0e950e  jal         func_3A5438
label_3a3228:
    if (ctx->pc == 0x3A3228u) {
        ctx->pc = 0x3A3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3224u;
        // 0x3a3228: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A322Cu;
        goto label_3a322c;
    }
    ctx->pc = 0x3A3224u;
    SET_GPR_U32(ctx, 31, 0x3A322Cu);
    ctx->pc = 0x3A3228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3224u;
    // 0x3a3228: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A3224u, 0x3A322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A322Cu;
label_3a322c:
    // 0x3a322c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a3230:
    if (ctx->pc == 0x3A3230u) {
        ctx->pc = 0x3A3230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A322Cu;
        // 0x3a3230: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3234u;
        goto label_3a3234;
    }
    ctx->pc = 0x3A322Cu;
    {
        const bool branch_taken_0x3a322c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A322Cu;
        // 0x3a3230: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a322c) {
            ctx->pc = 0x3A3240u;
            goto label_3a3240;
        }
    }
    ctx->pc = 0x3A3234u;
label_3a3234:
    // 0x3a3234: 0xc0e94f0  jal         func_3A53C0
label_3a3238:
    if (ctx->pc == 0x3A3238u) {
        ctx->pc = 0x3A323Cu;
        goto label_3a323c;
    }
    ctx->pc = 0x3A3234u;
    SET_GPR_U32(ctx, 31, 0x3A323Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3234u, 0x3A323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A323Cu;
label_3a323c:
    // 0x3a323c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a323cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a3240:
    // 0x3a3240: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a3240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3244:
    // 0x3a3244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3248:
    // 0x3a3248: 0x3e00008  jr          $ra
label_3a324c:
    if (ctx->pc == 0x3A324Cu) {
        ctx->pc = 0x3A324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3248u;
        // 0x3a324c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3250u;
        goto label_3a3250;
    }
    ctx->pc = 0x3A3248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3248u;
        // 0x3a324c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3250u;
label_3a3250:
    // 0x3a3250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a3250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3a3254:
    // 0x3a3254: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3258:
    // 0x3a3258: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3a3258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3a325c:
    // 0x3a325c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3a325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3a3260:
    // 0x3a3260: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3a3260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3a3264:
    // 0x3a3264: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3a3268:
    if (ctx->pc == 0x3A3268u) {
        ctx->pc = 0x3A3268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3264u;
        // 0x3a3268: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A326Cu;
        goto label_3a326c;
    }
    ctx->pc = 0x3A3264u;
    {
        const bool branch_taken_0x3a3264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3264u;
        // 0x3a3268: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3264) {
            ctx->pc = 0x3A32B4u;
            goto label_3a32b4;
        }
    }
    ctx->pc = 0x3A326Cu;
label_3a326c:
    // 0x3a326c: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x3a326cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3a3270:
    // 0x3a3270: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a3270u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3274:
    // 0x3a3274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a3274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a3278:
    // 0x3a3278: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x3a3278u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_3a327c:
    // 0x3a327c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3a327cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3a3280:
    // 0x3a3280: 0xc0e94d2  jal         func_3A5348
label_3a3284:
    if (ctx->pc == 0x3A3284u) {
        ctx->pc = 0x3A3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3280u;
        // 0x3a3284: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3288u;
        goto label_3a3288;
    }
    ctx->pc = 0x3A3280u;
    SET_GPR_U32(ctx, 31, 0x3A3288u);
    ctx->pc = 0x3A3284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3280u;
    // 0x3a3284: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3280u, 0x3A3288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3288u;
label_3a3288:
    // 0x3a3288: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a3288u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a328c:
    // 0x3a328c: 0xc0e94b8  jal         func_3A52E0
label_3a3290:
    if (ctx->pc == 0x3A3290u) {
        ctx->pc = 0x3A3290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A328Cu;
        // 0x3a3290: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3294u;
        goto label_3a3294;
    }
    ctx->pc = 0x3A328Cu;
    SET_GPR_U32(ctx, 31, 0x3A3294u);
    ctx->pc = 0x3A3290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A328Cu;
    // 0x3a3290: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A328Cu, 0x3A3294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3294u;
label_3a3294:
    // 0x3a3294: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a3294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a3298:
    // 0x3a3298: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a3298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a329c:
    // 0x3a329c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a329cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a32a0:
    // 0x3a32a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3a32a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a32a4:
    // 0x3a32a4: 0x60f809  jalr        $v1
label_3a32a8:
    if (ctx->pc == 0x3A32A8u) {
        ctx->pc = 0x3A32A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32A4u;
        // 0x3a32a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A32ACu;
        goto label_3a32ac;
    }
    ctx->pc = 0x3A32A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A32ACu);
        ctx->pc = 0x3A32A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32A4u;
        // 0x3a32a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A32A4u, 0x3A32ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A32ACu;
label_3a32ac:
    // 0x3a32ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a32b0:
    if (ctx->pc == 0x3A32B0u) {
        ctx->pc = 0x3A32B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32ACu;
        // 0x3a32b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A32B4u;
        goto label_3a32b4;
    }
    ctx->pc = 0x3A32ACu;
    {
        const bool branch_taken_0x3a32ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A32B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32ACu;
        // 0x3a32b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a32ac) {
            ctx->pc = 0x3A32BCu;
            goto label_3a32bc;
        }
    }
    ctx->pc = 0x3A32B4u;
label_3a32b4:
    // 0x3a32b4: 0xc0e94f0  jal         func_3A53C0
label_3a32b8:
    if (ctx->pc == 0x3A32B8u) {
        ctx->pc = 0x3A32BCu;
        goto label_3a32bc;
    }
    ctx->pc = 0x3A32B4u;
    SET_GPR_U32(ctx, 31, 0x3A32BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A32B4u, 0x3A32BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A32BCu;
label_3a32bc:
    // 0x3a32bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3a32bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a32c0:
    // 0x3a32c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3a32c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a32c4:
    // 0x3a32c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3a32c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a32c8:
    // 0x3a32c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a32c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a32cc:
    // 0x3a32cc: 0x3e00008  jr          $ra
label_3a32d0:
    if (ctx->pc == 0x3A32D0u) {
        ctx->pc = 0x3A32D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32CCu;
        // 0x3a32d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A32D4u;
        goto label_3a32d4;
    }
    ctx->pc = 0x3A32CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A32D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32CCu;
        // 0x3a32d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A32CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A32D4u;
label_3a32d4:
    // 0x3a32d4: 0x0  nop
    ctx->pc = 0x3a32d4u;
    // NOP
label_3a32d8:
    // 0x3a32d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a32d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3a32dc:
    // 0x3a32dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a32dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a32e0:
    // 0x3a32e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3a32e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3a32e4:
    // 0x3a32e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3a32e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3a32e8:
    // 0x3a32e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3a32e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3a32ec:
    // 0x3a32ec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3a32f0:
    if (ctx->pc == 0x3A32F0u) {
        ctx->pc = 0x3A32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32ECu;
        // 0x3a32f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A32F4u;
        goto label_3a32f4;
    }
    ctx->pc = 0x3A32ECu;
    {
        const bool branch_taken_0x3a32ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32ECu;
        // 0x3a32f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a32ec) {
            ctx->pc = 0x3A333Cu;
            goto label_3a333c;
        }
    }
    ctx->pc = 0x3A32F4u;
label_3a32f4:
    // 0x3a32f4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x3a32f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3a32f8:
    // 0x3a32f8: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a32f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a32fc:
    // 0x3a32fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a32fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a3300:
    // 0x3a3300: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x3a3300u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_3a3304:
    // 0x3a3304: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x3a3304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3a3308:
    // 0x3a3308: 0xc0e94d2  jal         func_3A5348
label_3a330c:
    if (ctx->pc == 0x3A330Cu) {
        ctx->pc = 0x3A330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3308u;
        // 0x3a330c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3310u;
        goto label_3a3310;
    }
    ctx->pc = 0x3A3308u;
    SET_GPR_U32(ctx, 31, 0x3A3310u);
    ctx->pc = 0x3A330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3308u;
    // 0x3a330c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3308u, 0x3A3310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3310u;
label_3a3310:
    // 0x3a3310: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a3310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3314:
    // 0x3a3314: 0xc0e94b8  jal         func_3A52E0
label_3a3318:
    if (ctx->pc == 0x3A3318u) {
        ctx->pc = 0x3A3318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3314u;
        // 0x3a3318: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A331Cu;
        goto label_3a331c;
    }
    ctx->pc = 0x3A3314u;
    SET_GPR_U32(ctx, 31, 0x3A331Cu);
    ctx->pc = 0x3A3318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3314u;
    // 0x3a3318: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A3314u, 0x3A331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A331Cu;
label_3a331c:
    // 0x3a331c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a331cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a3320:
    // 0x3a3320: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a3320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3324:
    // 0x3a3324: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a3324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a3328:
    // 0x3a3328: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3a3328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a332c:
    // 0x3a332c: 0x60f809  jalr        $v1
label_3a3330:
    if (ctx->pc == 0x3A3330u) {
        ctx->pc = 0x3A3330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A332Cu;
        // 0x3a3330: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3334u;
        goto label_3a3334;
    }
    ctx->pc = 0x3A332Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A3334u);
        ctx->pc = 0x3A3330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A332Cu;
        // 0x3a3330: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A332Cu, 0x3A3334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3334u;
label_3a3334:
    // 0x3a3334: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a3338:
    if (ctx->pc == 0x3A3338u) {
        ctx->pc = 0x3A3338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3334u;
        // 0x3a3338: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A333Cu;
        goto label_3a333c;
    }
    ctx->pc = 0x3A3334u;
    {
        const bool branch_taken_0x3a3334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3334u;
        // 0x3a3338: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3334) {
            ctx->pc = 0x3A3344u;
            goto label_3a3344;
        }
    }
    ctx->pc = 0x3A333Cu;
label_3a333c:
    // 0x3a333c: 0xc0e94f0  jal         func_3A53C0
label_3a3340:
    if (ctx->pc == 0x3A3340u) {
        ctx->pc = 0x3A3344u;
        goto label_3a3344;
    }
    ctx->pc = 0x3A333Cu;
    SET_GPR_U32(ctx, 31, 0x3A3344u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A333Cu, 0x3A3344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3344u;
label_3a3344:
    // 0x3a3344: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3a3344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a3348:
    // 0x3a3348: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3a3348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a334c:
    // 0x3a334c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3a334cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a3350:
    // 0x3a3350: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a3350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3354:
    // 0x3a3354: 0x3e00008  jr          $ra
label_3a3358:
    if (ctx->pc == 0x3A3358u) {
        ctx->pc = 0x3A3358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3354u;
        // 0x3a3358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A335Cu;
        goto label_3a335c;
    }
    ctx->pc = 0x3A3354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3354u;
        // 0x3a3358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A335Cu;
label_3a335c:
    // 0x3a335c: 0x0  nop
    ctx->pc = 0x3a335cu;
    // NOP
label_3a3360:
    // 0x3a3360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a3360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a3364:
    // 0x3a3364: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3368:
    // 0x3a3368: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a3368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a336c:
    // 0x3a336c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a336cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a3370:
    // 0x3a3370: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3a3374:
    if (ctx->pc == 0x3A3374u) {
        ctx->pc = 0x3A3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3370u;
        // 0x3a3374: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3378u;
        goto label_3a3378;
    }
    ctx->pc = 0x3A3370u;
    {
        const bool branch_taken_0x3a3370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3370u;
        // 0x3a3374: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3370) {
            ctx->pc = 0x3A33B0u;
            goto label_3a33b0;
        }
    }
    ctx->pc = 0x3A3378u;
label_3a3378:
    // 0x3a3378: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a3378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a337c:
    // 0x3a337c: 0xc0e94d2  jal         func_3A5348
label_3a3380:
    if (ctx->pc == 0x3A3380u) {
        ctx->pc = 0x3A3380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A337Cu;
        // 0x3a3380: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3384u;
        goto label_3a3384;
    }
    ctx->pc = 0x3A337Cu;
    SET_GPR_U32(ctx, 31, 0x3A3384u);
    ctx->pc = 0x3A3380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A337Cu;
    // 0x3a3380: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A337Cu, 0x3A3384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3384u;
label_3a3384:
    // 0x3a3384: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a3384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3388:
    // 0x3a3388: 0xc0e94b8  jal         func_3A52E0
label_3a338c:
    if (ctx->pc == 0x3A338Cu) {
        ctx->pc = 0x3A338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3388u;
        // 0x3a338c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3390u;
        goto label_3a3390;
    }
    ctx->pc = 0x3A3388u;
    SET_GPR_U32(ctx, 31, 0x3A3390u);
    ctx->pc = 0x3A338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3388u;
    // 0x3a338c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A3388u, 0x3A3390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3390u;
label_3a3390:
    // 0x3a3390: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3a3390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3a3394:
    // 0x3a3394: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a3394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a3398:
    // 0x3a3398: 0xc0e4976  jal         func_3925D8
label_3a339c:
    if (ctx->pc == 0x3A339Cu) {
        ctx->pc = 0x3A339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3398u;
        // 0x3a339c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A33A0u;
        goto label_3a33a0;
    }
    ctx->pc = 0x3A3398u;
    SET_GPR_U32(ctx, 31, 0x3A33A0u);
    ctx->pc = 0x3A339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3398u;
    // 0x3a339c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3925D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3925D8u, 0x3A3398u, 0x3A33A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A33A0u;
label_3a33a0:
    // 0x3a33a0: 0xc0e9506  jal         func_3A5418
label_3a33a4:
    if (ctx->pc == 0x3A33A4u) {
        ctx->pc = 0x3A33A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33A0u;
        // 0x3a33a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A33A8u;
        goto label_3a33a8;
    }
    ctx->pc = 0x3A33A0u;
    SET_GPR_U32(ctx, 31, 0x3A33A8u);
    ctx->pc = 0x3A33A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A33A0u;
    // 0x3a33a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A33A0u, 0x3A33A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A33A8u;
label_3a33a8:
    // 0x3a33a8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a33ac:
    if (ctx->pc == 0x3A33ACu) {
        ctx->pc = 0x3A33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33A8u;
        // 0x3a33ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A33B0u;
        goto label_3a33b0;
    }
    ctx->pc = 0x3A33A8u;
    {
        const bool branch_taken_0x3a33a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33A8u;
        // 0x3a33ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a33a8) {
            ctx->pc = 0x3A33BCu;
            goto label_3a33bc;
        }
    }
    ctx->pc = 0x3A33B0u;
label_3a33b0:
    // 0x3a33b0: 0xc0e94f0  jal         func_3A53C0
label_3a33b4:
    if (ctx->pc == 0x3A33B4u) {
        ctx->pc = 0x3A33B8u;
        goto label_3a33b8;
    }
    ctx->pc = 0x3A33B0u;
    SET_GPR_U32(ctx, 31, 0x3A33B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A33B0u, 0x3A33B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A33B8u;
label_3a33b8:
    // 0x3a33b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a33b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a33bc:
    // 0x3a33bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a33bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a33c0:
    // 0x3a33c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a33c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a33c4:
    // 0x3a33c4: 0x3e00008  jr          $ra
label_3a33c8:
    if (ctx->pc == 0x3A33C8u) {
        ctx->pc = 0x3A33C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33C4u;
        // 0x3a33c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A33CCu;
        goto label_3a33cc;
    }
    ctx->pc = 0x3A33C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A33C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33C4u;
        // 0x3a33c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A33C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A33CCu;
label_3a33cc:
    // 0x3a33cc: 0x0  nop
    ctx->pc = 0x3a33ccu;
    // NOP
label_3a33d0:
    // 0x3a33d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a33d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a33d4:
    // 0x3a33d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a33d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a33d8:
    // 0x3a33d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a33d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a33dc:
    // 0x3a33dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a33dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a33e0:
    // 0x3a33e0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3a33e4:
    if (ctx->pc == 0x3A33E4u) {
        ctx->pc = 0x3A33E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33E0u;
        // 0x3a33e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A33E8u;
        goto label_3a33e8;
    }
    ctx->pc = 0x3A33E0u;
    {
        const bool branch_taken_0x3a33e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A33E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33E0u;
        // 0x3a33e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a33e0) {
            ctx->pc = 0x3A3420u;
            goto label_3a3420;
        }
    }
    ctx->pc = 0x3A33E8u;
label_3a33e8:
    // 0x3a33e8: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a33e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a33ec:
    // 0x3a33ec: 0xc0e94d2  jal         func_3A5348
label_3a33f0:
    if (ctx->pc == 0x3A33F0u) {
        ctx->pc = 0x3A33F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33ECu;
        // 0x3a33f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A33F4u;
        goto label_3a33f4;
    }
    ctx->pc = 0x3A33ECu;
    SET_GPR_U32(ctx, 31, 0x3A33F4u);
    ctx->pc = 0x3A33F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A33ECu;
    // 0x3a33f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A33ECu, 0x3A33F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A33F4u;
label_3a33f4:
    // 0x3a33f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a33f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a33f8:
    // 0x3a33f8: 0xc0e94b8  jal         func_3A52E0
label_3a33fc:
    if (ctx->pc == 0x3A33FCu) {
        ctx->pc = 0x3A33FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33F8u;
        // 0x3a33fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3400u;
        goto label_3a3400;
    }
    ctx->pc = 0x3A33F8u;
    SET_GPR_U32(ctx, 31, 0x3A3400u);
    ctx->pc = 0x3A33FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A33F8u;
    // 0x3a33fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A33F8u, 0x3A3400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3400u;
label_3a3400:
    // 0x3a3400: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3a3400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3a3404:
    // 0x3a3404: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a3404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a3408:
    // 0x3a3408: 0xc0e4982  jal         func_392608
label_3a340c:
    if (ctx->pc == 0x3A340Cu) {
        ctx->pc = 0x3A340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3408u;
        // 0x3a340c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3410u;
        goto label_3a3410;
    }
    ctx->pc = 0x3A3408u;
    SET_GPR_U32(ctx, 31, 0x3A3410u);
    ctx->pc = 0x3A340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3408u;
    // 0x3a340c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392608u, 0x3A3408u, 0x3A3410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3410u;
label_3a3410:
    // 0x3a3410: 0xc0e9506  jal         func_3A5418
label_3a3414:
    if (ctx->pc == 0x3A3414u) {
        ctx->pc = 0x3A3414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3410u;
        // 0x3a3414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3418u;
        goto label_3a3418;
    }
    ctx->pc = 0x3A3410u;
    SET_GPR_U32(ctx, 31, 0x3A3418u);
    ctx->pc = 0x3A3414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3410u;
    // 0x3a3414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A3410u, 0x3A3418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3418u;
label_3a3418:
    // 0x3a3418: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a341c:
    if (ctx->pc == 0x3A341Cu) {
        ctx->pc = 0x3A341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3418u;
        // 0x3a341c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3420u;
        goto label_3a3420;
    }
    ctx->pc = 0x3A3418u;
    {
        const bool branch_taken_0x3a3418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3418u;
        // 0x3a341c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3418) {
            ctx->pc = 0x3A342Cu;
            goto label_3a342c;
        }
    }
    ctx->pc = 0x3A3420u;
label_3a3420:
    // 0x3a3420: 0xc0e94f0  jal         func_3A53C0
label_3a3424:
    if (ctx->pc == 0x3A3424u) {
        ctx->pc = 0x3A3428u;
        goto label_3a3428;
    }
    ctx->pc = 0x3A3420u;
    SET_GPR_U32(ctx, 31, 0x3A3428u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3420u, 0x3A3428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3428u;
label_3a3428:
    // 0x3a3428: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a3428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a342c:
    // 0x3a342c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a342cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3430:
    // 0x3a3430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3434:
    // 0x3a3434: 0x3e00008  jr          $ra
label_3a3438:
    if (ctx->pc == 0x3A3438u) {
        ctx->pc = 0x3A3438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3434u;
        // 0x3a3438: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A343Cu;
        goto label_3a343c;
    }
    ctx->pc = 0x3A3434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3434u;
        // 0x3a3438: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A343Cu;
label_3a343c:
    // 0x3a343c: 0x0  nop
    ctx->pc = 0x3a343cu;
    // NOP
label_3a3440:
    // 0x3a3440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3444:
    // 0x3a3444: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3448:
    // 0x3a3448: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a344c:
    if (ctx->pc == 0x3A344Cu) {
        ctx->pc = 0x3A344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3448u;
        // 0x3a344c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3450u;
        goto label_3a3450;
    }
    ctx->pc = 0x3A3448u;
    {
        const bool branch_taken_0x3a3448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3448u;
        // 0x3a344c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3448) {
            ctx->pc = 0x3A3470u;
            goto label_3a3470;
        }
    }
    ctx->pc = 0x3A3450u;
label_3a3450:
    // 0x3a3450: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a3450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3454:
    // 0x3a3454: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3a3454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a3458:
    // 0x3a3458: 0xc0e498e  jal         func_392638
label_3a345c:
    if (ctx->pc == 0x3A345Cu) {
        ctx->pc = 0x3A345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3458u;
        // 0x3a345c: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3460u;
        goto label_3a3460;
    }
    ctx->pc = 0x3A3458u;
    SET_GPR_U32(ctx, 31, 0x3A3460u);
    ctx->pc = 0x3A345Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3458u;
    // 0x3a345c: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392638u, 0x3A3458u, 0x3A3460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3460u;
label_3a3460:
    // 0x3a3460: 0xc0e9506  jal         func_3A5418
label_3a3464:
    if (ctx->pc == 0x3A3464u) {
        ctx->pc = 0x3A3464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3460u;
        // 0x3a3464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3468u;
        goto label_3a3468;
    }
    ctx->pc = 0x3A3460u;
    SET_GPR_U32(ctx, 31, 0x3A3468u);
    ctx->pc = 0x3A3464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3460u;
    // 0x3a3464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A3460u, 0x3A3468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3468u;
label_3a3468:
    // 0x3a3468: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a346c:
    if (ctx->pc == 0x3A346Cu) {
        ctx->pc = 0x3A346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3468u;
        // 0x3a346c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3470u;
        goto label_3a3470;
    }
    ctx->pc = 0x3A3468u;
    {
        const bool branch_taken_0x3a3468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3468u;
        // 0x3a346c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3468) {
            ctx->pc = 0x3A347Cu;
            goto label_3a347c;
        }
    }
    ctx->pc = 0x3A3470u;
label_3a3470:
    // 0x3a3470: 0xc0e94f0  jal         func_3A53C0
label_3a3474:
    if (ctx->pc == 0x3A3474u) {
        ctx->pc = 0x3A3478u;
        goto label_3a3478;
    }
    ctx->pc = 0x3A3470u;
    SET_GPR_U32(ctx, 31, 0x3A3478u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3470u, 0x3A3478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3478u;
label_3a3478:
    // 0x3a3478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a347c:
    // 0x3a347c: 0x3e00008  jr          $ra
label_3a3480:
    if (ctx->pc == 0x3A3480u) {
        ctx->pc = 0x3A3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A347Cu;
        // 0x3a3480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3484u;
        goto label_3a3484;
    }
    ctx->pc = 0x3A347Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A347Cu;
        // 0x3a3480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A347Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3484u;
label_3a3484:
    // 0x3a3484: 0x0  nop
    ctx->pc = 0x3a3484u;
    // NOP
label_3a3488:
    // 0x3a3488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a348c:
    // 0x3a348c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a348cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3490:
    // 0x3a3490: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a3494:
    if (ctx->pc == 0x3A3494u) {
        ctx->pc = 0x3A3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3490u;
        // 0x3a3494: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3498u;
        goto label_3a3498;
    }
    ctx->pc = 0x3A3490u;
    {
        const bool branch_taken_0x3a3490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3490u;
        // 0x3a3494: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3490) {
            ctx->pc = 0x3A34B8u;
            goto label_3a34b8;
        }
    }
    ctx->pc = 0x3A3498u;
label_3a3498:
    // 0x3a3498: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a3498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a349c:
    // 0x3a349c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3a349cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a34a0:
    // 0x3a34a0: 0xc0e499a  jal         func_392668
label_3a34a4:
    if (ctx->pc == 0x3A34A4u) {
        ctx->pc = 0x3A34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34A0u;
        // 0x3a34a4: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A34A8u;
        goto label_3a34a8;
    }
    ctx->pc = 0x3A34A0u;
    SET_GPR_U32(ctx, 31, 0x3A34A8u);
    ctx->pc = 0x3A34A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A34A0u;
    // 0x3a34a4: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392668u, 0x3A34A0u, 0x3A34A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A34A8u;
label_3a34a8:
    // 0x3a34a8: 0xc0e9506  jal         func_3A5418
label_3a34ac:
    if (ctx->pc == 0x3A34ACu) {
        ctx->pc = 0x3A34ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34A8u;
        // 0x3a34ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A34B0u;
        goto label_3a34b0;
    }
    ctx->pc = 0x3A34A8u;
    SET_GPR_U32(ctx, 31, 0x3A34B0u);
    ctx->pc = 0x3A34ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A34A8u;
    // 0x3a34ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A34A8u, 0x3A34B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A34B0u;
label_3a34b0:
    // 0x3a34b0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a34b4:
    if (ctx->pc == 0x3A34B4u) {
        ctx->pc = 0x3A34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34B0u;
        // 0x3a34b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A34B8u;
        goto label_3a34b8;
    }
    ctx->pc = 0x3A34B0u;
    {
        const bool branch_taken_0x3a34b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34B0u;
        // 0x3a34b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a34b0) {
            ctx->pc = 0x3A34C4u;
            goto label_3a34c4;
        }
    }
    ctx->pc = 0x3A34B8u;
label_3a34b8:
    // 0x3a34b8: 0xc0e94f0  jal         func_3A53C0
label_3a34bc:
    if (ctx->pc == 0x3A34BCu) {
        ctx->pc = 0x3A34C0u;
        goto label_3a34c0;
    }
    ctx->pc = 0x3A34B8u;
    SET_GPR_U32(ctx, 31, 0x3A34C0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A34B8u, 0x3A34C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A34C0u;
label_3a34c0:
    // 0x3a34c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a34c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a34c4:
    // 0x3a34c4: 0x3e00008  jr          $ra
label_3a34c8:
    if (ctx->pc == 0x3A34C8u) {
        ctx->pc = 0x3A34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34C4u;
        // 0x3a34c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A34CCu;
        goto label_3a34cc;
    }
    ctx->pc = 0x3A34C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34C4u;
        // 0x3a34c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A34C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A34CCu;
label_3a34cc:
    // 0x3a34cc: 0x0  nop
    ctx->pc = 0x3a34ccu;
    // NOP
label_3a34d0:
    // 0x3a34d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a34d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a34d4:
    // 0x3a34d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a34d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a34d8:
    // 0x3a34d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a34dc:
    if (ctx->pc == 0x3A34DCu) {
        ctx->pc = 0x3A34DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34D8u;
        // 0x3a34dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A34E0u;
        goto label_3a34e0;
    }
    ctx->pc = 0x3A34D8u;
    {
        const bool branch_taken_0x3a34d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A34DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34D8u;
        // 0x3a34dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a34d8) {
            ctx->pc = 0x3A3500u;
            goto label_3a3500;
        }
    }
    ctx->pc = 0x3A34E0u;
label_3a34e0:
    // 0x3a34e0: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a34e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a34e4:
    // 0x3a34e4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3a34e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a34e8:
    // 0x3a34e8: 0xc0e4a0e  jal         func_392838
label_3a34ec:
    if (ctx->pc == 0x3A34ECu) {
        ctx->pc = 0x3A34ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34E8u;
        // 0x3a34ec: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A34F0u;
        goto label_3a34f0;
    }
    ctx->pc = 0x3A34E8u;
    SET_GPR_U32(ctx, 31, 0x3A34F0u);
    ctx->pc = 0x3A34ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A34E8u;
    // 0x3a34ec: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392838u, 0x3A34E8u, 0x3A34F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A34F0u;
label_3a34f0:
    // 0x3a34f0: 0xc0e9516  jal         func_3A5458
label_3a34f4:
    if (ctx->pc == 0x3A34F4u) {
        ctx->pc = 0x3A34F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34F0u;
        // 0x3a34f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A34F8u;
        goto label_3a34f8;
    }
    ctx->pc = 0x3A34F0u;
    SET_GPR_U32(ctx, 31, 0x3A34F8u);
    ctx->pc = 0x3A34F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A34F0u;
    // 0x3a34f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A34F0u, 0x3A34F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A34F8u;
label_3a34f8:
    // 0x3a34f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a34fc:
    if (ctx->pc == 0x3A34FCu) {
        ctx->pc = 0x3A34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34F8u;
        // 0x3a34fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3500u;
        goto label_3a3500;
    }
    ctx->pc = 0x3A34F8u;
    {
        const bool branch_taken_0x3a34f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34F8u;
        // 0x3a34fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a34f8) {
            ctx->pc = 0x3A350Cu;
            goto label_3a350c;
        }
    }
    ctx->pc = 0x3A3500u;
label_3a3500:
    // 0x3a3500: 0xc0e94f0  jal         func_3A53C0
label_3a3504:
    if (ctx->pc == 0x3A3504u) {
        ctx->pc = 0x3A3508u;
        goto label_3a3508;
    }
    ctx->pc = 0x3A3500u;
    SET_GPR_U32(ctx, 31, 0x3A3508u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3500u, 0x3A3508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3508u;
label_3a3508:
    // 0x3a3508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a350c:
    // 0x3a350c: 0x3e00008  jr          $ra
label_3a3510:
    if (ctx->pc == 0x3A3510u) {
        ctx->pc = 0x3A3510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A350Cu;
        // 0x3a3510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3514u;
        goto label_3a3514;
    }
    ctx->pc = 0x3A350Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A350Cu;
        // 0x3a3510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A350Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3514u;
label_3a3514:
    // 0x3a3514: 0x0  nop
    ctx->pc = 0x3a3514u;
    // NOP
label_3a3518:
    // 0x3a3518: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x3a3518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_3a351c:
    // 0x3a351c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a351cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3520:
    // 0x3a3520: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x3a3520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_3a3524:
    // 0x3a3524: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a3528:
    if (ctx->pc == 0x3A3528u) {
        ctx->pc = 0x3A3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3524u;
        // 0x3a3528: 0xffbf0110  sd          $ra, 0x110($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A352Cu;
        goto label_3a352c;
    }
    ctx->pc = 0x3A3524u;
    {
        const bool branch_taken_0x3a3524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3524u;
        // 0x3a3528: 0xffbf0110  sd          $ra, 0x110($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3524) {
            ctx->pc = 0x3A353Cu;
            goto label_3a353c;
        }
    }
    ctx->pc = 0x3A352Cu;
label_3a352c:
    // 0x3a352c: 0xc0e94f0  jal         func_3A53C0
label_3a3530:
    if (ctx->pc == 0x3A3530u) {
        ctx->pc = 0x3A3534u;
        goto label_3a3534;
    }
    ctx->pc = 0x3A352Cu;
    SET_GPR_U32(ctx, 31, 0x3A3534u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A352Cu, 0x3A3534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3534u;
label_3a3534:
    // 0x3a3534: 0x10000016  b           . + 4 + (0x16 << 2)
label_3a3538:
    if (ctx->pc == 0x3A3538u) {
        ctx->pc = 0x3A3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3534u;
        // 0x3a3538: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A353Cu;
        goto label_3a353c;
    }
    ctx->pc = 0x3A3534u;
    {
        const bool branch_taken_0x3a3534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3534u;
        // 0x3a3538: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3534) {
            ctx->pc = 0x3A3590u;
            goto label_3a3590;
        }
    }
    ctx->pc = 0x3A353Cu;
label_3a353c:
    // 0x3a353c: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a353cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3540:
    // 0x3a3540: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a3540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a3544:
    // 0x3a3544: 0xc0e498e  jal         func_392638
label_3a3548:
    if (ctx->pc == 0x3A3548u) {
        ctx->pc = 0x3A3548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3544u;
        // 0x3a3548: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A354Cu;
        goto label_3a354c;
    }
    ctx->pc = 0x3A3544u;
    SET_GPR_U32(ctx, 31, 0x3A354Cu);
    ctx->pc = 0x3A3548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3544u;
    // 0x3a3548: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392638u, 0x3A3544u, 0x3A354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A354Cu;
label_3a354c:
    // 0x3a354c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3a354cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3a3550:
    // 0x3a3550: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
label_3a3554:
    if (ctx->pc == 0x3A3554u) {
        ctx->pc = 0x3A3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3550u;
        // 0x3a3554: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3558u;
        goto label_3a3558;
    }
    ctx->pc = 0x3A3550u;
    {
        const bool branch_taken_0x3a3550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3A3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3550u;
        // 0x3a3554: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3550) {
            ctx->pc = 0x3A3570u;
            goto label_3a3570;
        }
    }
    ctx->pc = 0x3A3558u;
label_3a3558:
    // 0x3a3558: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x3a3558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a355c:
    // 0x3a355c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a355cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a3560:
    // 0x3a3560: 0xc0e49e4  jal         func_392790
label_3a3564:
    if (ctx->pc == 0x3A3564u) {
        ctx->pc = 0x3A3564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3560u;
        // 0x3a3564: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3568u;
        goto label_3a3568;
    }
    ctx->pc = 0x3A3560u;
    SET_GPR_U32(ctx, 31, 0x3A3568u);
    ctx->pc = 0x3A3564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3560u;
    // 0x3a3564: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392790u, 0x3A3560u, 0x3A3568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3568u;
label_3a3568:
    // 0x3a3568: 0x10000005  b           . + 4 + (0x5 << 2)
label_3a356c:
    if (ctx->pc == 0x3A356Cu) {
        ctx->pc = 0x3A3570u;
        goto label_3a3570;
    }
    ctx->pc = 0x3A3568u;
    {
        const bool branch_taken_0x3a3568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a3568) {
            ctx->pc = 0x3A3580u;
            goto label_3a3580;
        }
    }
    ctx->pc = 0x3A3570u;
label_3a3570:
    // 0x3a3570: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x3a3570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a3574:
    // 0x3a3574: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a3574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a3578:
    // 0x3a3578: 0xc0e4a30  jal         func_3928C0
label_3a357c:
    if (ctx->pc == 0x3A357Cu) {
        ctx->pc = 0x3A357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3578u;
        // 0x3a357c: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3580u;
        goto label_3a3580;
    }
    ctx->pc = 0x3A3578u;
    SET_GPR_U32(ctx, 31, 0x3A3580u);
    ctx->pc = 0x3A357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3578u;
    // 0x3a357c: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3928C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3928C0u, 0x3A3578u, 0x3A3580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3580u;
label_3a3580:
    // 0x3a3580: 0xc0e9520  jal         func_3A5480
label_3a3584:
    if (ctx->pc == 0x3A3584u) {
        ctx->pc = 0x3A3584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3580u;
        // 0x3a3584: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3588u;
        goto label_3a3588;
    }
    ctx->pc = 0x3A3580u;
    SET_GPR_U32(ctx, 31, 0x3A3588u);
    ctx->pc = 0x3A3584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3580u;
    // 0x3a3584: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3580u, 0x3A3588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3588u;
label_3a3588:
    // 0x3a3588: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a3588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a358c:
    // 0x3a358c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x3a358cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3a3590:
    // 0x3a3590: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x3a3590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_3a3594:
    // 0x3a3594: 0x3e00008  jr          $ra
label_3a3598:
    if (ctx->pc == 0x3A3598u) {
        ctx->pc = 0x3A3598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3594u;
        // 0x3a3598: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A359Cu;
        goto label_3a359c;
    }
    ctx->pc = 0x3A3594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3594u;
        // 0x3a3598: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A359Cu;
label_3a359c:
    // 0x3a359c: 0x0  nop
    ctx->pc = 0x3a359cu;
    // NOP
label_3a35a0:
    // 0x3a35a0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x3a35a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_3a35a4:
    // 0x3a35a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a35a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a35a8:
    // 0x3a35a8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x3a35a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_3a35ac:
    // 0x3a35ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a35b0:
    if (ctx->pc == 0x3A35B0u) {
        ctx->pc = 0x3A35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35ACu;
        // 0x3a35b0: 0xffbf0110  sd          $ra, 0x110($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A35B4u;
        goto label_3a35b4;
    }
    ctx->pc = 0x3A35ACu;
    {
        const bool branch_taken_0x3a35ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35ACu;
        // 0x3a35b0: 0xffbf0110  sd          $ra, 0x110($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a35ac) {
            ctx->pc = 0x3A35C4u;
            goto label_3a35c4;
        }
    }
    ctx->pc = 0x3A35B4u;
label_3a35b4:
    // 0x3a35b4: 0xc0e94f0  jal         func_3A53C0
label_3a35b8:
    if (ctx->pc == 0x3A35B8u) {
        ctx->pc = 0x3A35BCu;
        goto label_3a35bc;
    }
    ctx->pc = 0x3A35B4u;
    SET_GPR_U32(ctx, 31, 0x3A35BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A35B4u, 0x3A35BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A35BCu;
label_3a35bc:
    // 0x3a35bc: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3a35c0:
    if (ctx->pc == 0x3A35C0u) {
        ctx->pc = 0x3A35C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35BCu;
        // 0x3a35c0: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A35C4u;
        goto label_3a35c4;
    }
    ctx->pc = 0x3A35BCu;
    {
        const bool branch_taken_0x3a35bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A35C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35BCu;
        // 0x3a35c0: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a35bc) {
            ctx->pc = 0x3A3628u;
            goto label_3a3628;
        }
    }
    ctx->pc = 0x3A35C4u;
label_3a35c4:
    // 0x3a35c4: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a35c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a35c8:
    // 0x3a35c8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a35c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a35cc:
    // 0x3a35cc: 0xc0e498e  jal         func_392638
label_3a35d0:
    if (ctx->pc == 0x3A35D0u) {
        ctx->pc = 0x3A35D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35CCu;
        // 0x3a35d0: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A35D4u;
        goto label_3a35d4;
    }
    ctx->pc = 0x3A35CCu;
    SET_GPR_U32(ctx, 31, 0x3A35D4u);
    ctx->pc = 0x3A35D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A35CCu;
    // 0x3a35d0: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392638u, 0x3A35CCu, 0x3A35D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A35D4u;
label_3a35d4:
    // 0x3a35d4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3a35d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3a35d8:
    // 0x3a35d8: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
label_3a35dc:
    if (ctx->pc == 0x3A35DCu) {
        ctx->pc = 0x3A35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35D8u;
        // 0x3a35dc: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A35E0u;
        goto label_3a35e0;
    }
    ctx->pc = 0x3A35D8u;
    {
        const bool branch_taken_0x3a35d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3A35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35D8u;
        // 0x3a35dc: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a35d8) {
            ctx->pc = 0x3A3608u;
            goto label_3a3608;
        }
    }
    ctx->pc = 0x3A35E0u;
label_3a35e0:
    // 0x3a35e0: 0xc0e4b4e  jal         func_392D38
label_3a35e4:
    if (ctx->pc == 0x3A35E4u) {
        ctx->pc = 0x3A35E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35E0u;
        // 0x3a35e4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A35E8u;
        goto label_3a35e8;
    }
    ctx->pc = 0x3A35E0u;
    SET_GPR_U32(ctx, 31, 0x3A35E8u);
    ctx->pc = 0x3A35E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A35E0u;
    // 0x3a35e4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392D38u, 0x3A35E0u, 0x3A35E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A35E8u;
label_3a35e8:
    // 0x3a35e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a35e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3a35ec:
    // 0x3a35ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a35ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a35f0:
    // 0x3a35f0: 0x24c617a8  addiu       $a2, $a2, 0x17A8
    ctx->pc = 0x3a35f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6056));
label_3a35f4:
    // 0x3a35f4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a35f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a35f8:
    // 0x3a35f8: 0xc1170f4  jal         func_45C3D0
label_3a35fc:
    if (ctx->pc == 0x3A35FCu) {
        ctx->pc = 0x3A35FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35F8u;
        // 0x3a35fc: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3600u;
        goto label_3a3600;
    }
    ctx->pc = 0x3A35F8u;
    SET_GPR_U32(ctx, 31, 0x3A3600u);
    ctx->pc = 0x3A35FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A35F8u;
    // 0x3a35fc: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A35F8u, 0x3A3600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3600u;
label_3a3600:
    // 0x3a3600: 0x10000005  b           . + 4 + (0x5 << 2)
label_3a3604:
    if (ctx->pc == 0x3A3604u) {
        ctx->pc = 0x3A3608u;
        goto label_3a3608;
    }
    ctx->pc = 0x3A3600u;
    {
        const bool branch_taken_0x3a3600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a3600) {
            ctx->pc = 0x3A3618u;
            goto label_3a3618;
        }
    }
    ctx->pc = 0x3A3608u;
label_3a3608:
    // 0x3a3608: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x3a3608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a360c:
    // 0x3a360c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a360cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a3610:
    // 0x3a3610: 0xc0e4a84  jal         func_392A10
label_3a3614:
    if (ctx->pc == 0x3A3614u) {
        ctx->pc = 0x3A3614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3610u;
        // 0x3a3614: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3618u;
        goto label_3a3618;
    }
    ctx->pc = 0x3A3610u;
    SET_GPR_U32(ctx, 31, 0x3A3618u);
    ctx->pc = 0x3A3614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3610u;
    // 0x3a3614: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392A10u, 0x3A3610u, 0x3A3618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3618u;
label_3a3618:
    // 0x3a3618: 0xc0e9520  jal         func_3A5480
label_3a361c:
    if (ctx->pc == 0x3A361Cu) {
        ctx->pc = 0x3A361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3618u;
        // 0x3a361c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3620u;
        goto label_3a3620;
    }
    ctx->pc = 0x3A3618u;
    SET_GPR_U32(ctx, 31, 0x3A3620u);
    ctx->pc = 0x3A361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3618u;
    // 0x3a361c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3618u, 0x3A3620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3620u;
label_3a3620:
    // 0x3a3620: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a3620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a3624:
    // 0x3a3624: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x3a3624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3a3628:
    // 0x3a3628: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x3a3628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_3a362c:
    // 0x3a362c: 0x3e00008  jr          $ra
label_3a3630:
    if (ctx->pc == 0x3A3630u) {
        ctx->pc = 0x3A3630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A362Cu;
        // 0x3a3630: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3634u;
        goto label_3a3634;
    }
    ctx->pc = 0x3A362Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A362Cu;
        // 0x3a3630: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A362Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3634u;
label_3a3634:
    // 0x3a3634: 0x0  nop
    ctx->pc = 0x3a3634u;
    // NOP
label_3a3638:
    // 0x3a3638: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3a3638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_3a363c:
    // 0x3a363c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a363cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3640:
    // 0x3a3640: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3a3644:
    if (ctx->pc == 0x3A3644u) {
        ctx->pc = 0x3A3644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3640u;
        // 0x3a3644: 0xffbf0110  sd          $ra, 0x110($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3648u;
        goto label_3a3648;
    }
    ctx->pc = 0x3A3640u;
    {
        const bool branch_taken_0x3a3640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3640u;
        // 0x3a3644: 0xffbf0110  sd          $ra, 0x110($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3640) {
            ctx->pc = 0x3A3674u;
            goto label_3a3674;
        }
    }
    ctx->pc = 0x3A3648u;
label_3a3648:
    // 0x3a3648: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a3648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a364c:
    // 0x3a364c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x3a364cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a3650:
    // 0x3a3650: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3a3650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a3654:
    // 0x3a3654: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x3a3654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3a3658:
    // 0x3a3658: 0xc0e4a5a  jal         func_392968
label_3a365c:
    if (ctx->pc == 0x3A365Cu) {
        ctx->pc = 0x3A365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3658u;
        // 0x3a365c: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3660u;
        goto label_3a3660;
    }
    ctx->pc = 0x3A3658u;
    SET_GPR_U32(ctx, 31, 0x3A3660u);
    ctx->pc = 0x3A365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3658u;
    // 0x3a365c: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392968u, 0x3A3658u, 0x3A3660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3660u;
label_3a3660:
    // 0x3a3660: 0xc0e9520  jal         func_3A5480
label_3a3664:
    if (ctx->pc == 0x3A3664u) {
        ctx->pc = 0x3A3664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3660u;
        // 0x3a3664: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3668u;
        goto label_3a3668;
    }
    ctx->pc = 0x3A3660u;
    SET_GPR_U32(ctx, 31, 0x3A3668u);
    ctx->pc = 0x3A3664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3660u;
    // 0x3a3664: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3660u, 0x3A3668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3668u;
label_3a3668:
    // 0x3a3668: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a3668u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a366c:
    // 0x3a366c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a3670:
    if (ctx->pc == 0x3A3670u) {
        ctx->pc = 0x3A3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A366Cu;
        // 0x3a3670: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3674u;
        goto label_3a3674;
    }
    ctx->pc = 0x3A366Cu;
    {
        const bool branch_taken_0x3a366c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A366Cu;
        // 0x3a3670: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a366c) {
            ctx->pc = 0x3A367Cu;
            goto label_3a367c;
        }
    }
    ctx->pc = 0x3A3674u;
label_3a3674:
    // 0x3a3674: 0xc0e94f0  jal         func_3A53C0
label_3a3678:
    if (ctx->pc == 0x3A3678u) {
        ctx->pc = 0x3A367Cu;
        goto label_3a367c;
    }
    ctx->pc = 0x3A3674u;
    SET_GPR_U32(ctx, 31, 0x3A367Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3674u, 0x3A367Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A367Cu;
label_3a367c:
    // 0x3a367c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x3a367cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_3a3680:
    // 0x3a3680: 0x3e00008  jr          $ra
label_3a3684:
    if (ctx->pc == 0x3A3684u) {
        ctx->pc = 0x3A3684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3680u;
        // 0x3a3684: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3688u;
        goto label_3a3688;
    }
    ctx->pc = 0x3A3680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3680u;
        // 0x3a3684: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3688u;
label_3a3688:
    // 0x3a3688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a368c:
    // 0x3a368c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a368cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3690:
    // 0x3a3690: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a3694:
    if (ctx->pc == 0x3A3694u) {
        ctx->pc = 0x3A3694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3690u;
        // 0x3a3694: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3698u;
        goto label_3a3698;
    }
    ctx->pc = 0x3A3690u;
    {
        const bool branch_taken_0x3a3690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3690u;
        // 0x3a3694: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3690) {
            ctx->pc = 0x3A36B8u;
            goto label_3a36b8;
        }
    }
    ctx->pc = 0x3A3698u;
label_3a3698:
    // 0x3a3698: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a3698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a369c:
    // 0x3a369c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3a369cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a36a0:
    // 0x3a36a0: 0xc0e4ace  jal         func_392B38
label_3a36a4:
    if (ctx->pc == 0x3A36A4u) {
        ctx->pc = 0x3A36A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36A0u;
        // 0x3a36a4: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A36A8u;
        goto label_3a36a8;
    }
    ctx->pc = 0x3A36A0u;
    SET_GPR_U32(ctx, 31, 0x3A36A8u);
    ctx->pc = 0x3A36A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A36A0u;
    // 0x3a36a4: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392B38u, 0x3A36A0u, 0x3A36A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A36A8u;
label_3a36a8:
    // 0x3a36a8: 0xc0e9506  jal         func_3A5418
label_3a36ac:
    if (ctx->pc == 0x3A36ACu) {
        ctx->pc = 0x3A36ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36A8u;
        // 0x3a36ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A36B0u;
        goto label_3a36b0;
    }
    ctx->pc = 0x3A36A8u;
    SET_GPR_U32(ctx, 31, 0x3A36B0u);
    ctx->pc = 0x3A36ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A36A8u;
    // 0x3a36ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A36A8u, 0x3A36B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A36B0u;
label_3a36b0:
    // 0x3a36b0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a36b4:
    if (ctx->pc == 0x3A36B4u) {
        ctx->pc = 0x3A36B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36B0u;
        // 0x3a36b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A36B8u;
        goto label_3a36b8;
    }
    ctx->pc = 0x3A36B0u;
    {
        const bool branch_taken_0x3a36b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A36B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36B0u;
        // 0x3a36b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a36b0) {
            ctx->pc = 0x3A36C4u;
            goto label_3a36c4;
        }
    }
    ctx->pc = 0x3A36B8u;
label_3a36b8:
    // 0x3a36b8: 0xc0e94f0  jal         func_3A53C0
label_3a36bc:
    if (ctx->pc == 0x3A36BCu) {
        ctx->pc = 0x3A36C0u;
        goto label_3a36c0;
    }
    ctx->pc = 0x3A36B8u;
    SET_GPR_U32(ctx, 31, 0x3A36C0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A36B8u, 0x3A36C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A36C0u;
label_3a36c0:
    // 0x3a36c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a36c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a36c4:
    // 0x3a36c4: 0x3e00008  jr          $ra
label_3a36c8:
    if (ctx->pc == 0x3A36C8u) {
        ctx->pc = 0x3A36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36C4u;
        // 0x3a36c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A36CCu;
        goto label_3a36cc;
    }
    ctx->pc = 0x3A36C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36C4u;
        // 0x3a36c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A36C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A36CCu;
label_3a36cc:
    // 0x3a36cc: 0x0  nop
    ctx->pc = 0x3a36ccu;
    // NOP
label_3a36d0:
    // 0x3a36d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a36d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a36d4:
    // 0x3a36d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a36d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a36d8:
    // 0x3a36d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a36dc:
    if (ctx->pc == 0x3A36DCu) {
        ctx->pc = 0x3A36DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36D8u;
        // 0x3a36dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A36E0u;
        goto label_3a36e0;
    }
    ctx->pc = 0x3A36D8u;
    {
        const bool branch_taken_0x3a36d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A36DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36D8u;
        // 0x3a36dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a36d8) {
            ctx->pc = 0x3A3700u;
            goto label_3a3700;
        }
    }
    ctx->pc = 0x3A36E0u;
label_3a36e0:
    // 0x3a36e0: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a36e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a36e4:
    // 0x3a36e4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3a36e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a36e8:
    // 0x3a36e8: 0xc0e4aec  jal         func_392BB0
label_3a36ec:
    if (ctx->pc == 0x3A36ECu) {
        ctx->pc = 0x3A36ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36E8u;
        // 0x3a36ec: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A36F0u;
        goto label_3a36f0;
    }
    ctx->pc = 0x3A36E8u;
    SET_GPR_U32(ctx, 31, 0x3A36F0u);
    ctx->pc = 0x3A36ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A36E8u;
    // 0x3a36ec: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392BB0u, 0x3A36E8u, 0x3A36F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A36F0u;
label_3a36f0:
    // 0x3a36f0: 0xc0e9506  jal         func_3A5418
label_3a36f4:
    if (ctx->pc == 0x3A36F4u) {
        ctx->pc = 0x3A36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36F0u;
        // 0x3a36f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A36F8u;
        goto label_3a36f8;
    }
    ctx->pc = 0x3A36F0u;
    SET_GPR_U32(ctx, 31, 0x3A36F8u);
    ctx->pc = 0x3A36F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A36F0u;
    // 0x3a36f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A36F0u, 0x3A36F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A36F8u;
label_3a36f8:
    // 0x3a36f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a36fc:
    if (ctx->pc == 0x3A36FCu) {
        ctx->pc = 0x3A36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36F8u;
        // 0x3a36fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3700u;
        goto label_3a3700;
    }
    ctx->pc = 0x3A36F8u;
    {
        const bool branch_taken_0x3a36f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36F8u;
        // 0x3a36fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a36f8) {
            ctx->pc = 0x3A370Cu;
            goto label_3a370c;
        }
    }
    ctx->pc = 0x3A3700u;
label_3a3700:
    // 0x3a3700: 0xc0e94f0  jal         func_3A53C0
label_3a3704:
    if (ctx->pc == 0x3A3704u) {
        ctx->pc = 0x3A3708u;
        goto label_3a3708;
    }
    ctx->pc = 0x3A3700u;
    SET_GPR_U32(ctx, 31, 0x3A3708u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3700u, 0x3A3708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3708u;
label_3a3708:
    // 0x3a3708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a370c:
    // 0x3a370c: 0x3e00008  jr          $ra
label_3a3710:
    if (ctx->pc == 0x3A3710u) {
        ctx->pc = 0x3A3710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A370Cu;
        // 0x3a3710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3714u;
        goto label_3a3714;
    }
    ctx->pc = 0x3A370Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A370Cu;
        // 0x3a3710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A370Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3714u;
label_3a3714:
    // 0x3a3714: 0x0  nop
    ctx->pc = 0x3a3714u;
    // NOP
label_3a3718:
    // 0x3a3718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a371c:
    // 0x3a371c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a371cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3720:
    // 0x3a3720: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3a3724:
    if (ctx->pc == 0x3A3724u) {
        ctx->pc = 0x3A3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3720u;
        // 0x3a3724: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3728u;
        goto label_3a3728;
    }
    ctx->pc = 0x3A3720u;
    {
        const bool branch_taken_0x3a3720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3720u;
        // 0x3a3724: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3720) {
            ctx->pc = 0x3A374Cu;
            goto label_3a374c;
        }
    }
    ctx->pc = 0x3A3728u;
label_3a3728:
    // 0x3a3728: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a3728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a372c:
    // 0x3a372c: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x3a372cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3a3730:
    // 0x3a3730: 0xc0e4b0a  jal         func_392C28
label_3a3734:
    if (ctx->pc == 0x3A3734u) {
        ctx->pc = 0x3A3734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3730u;
        // 0x3a3734: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3738u;
        goto label_3a3738;
    }
    ctx->pc = 0x3A3730u;
    SET_GPR_U32(ctx, 31, 0x3A3738u);
    ctx->pc = 0x3A3734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3730u;
    // 0x3a3734: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392C28u, 0x3A3730u, 0x3A3738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3738u;
label_3a3738:
    // 0x3a3738: 0xc0e9520  jal         func_3A5480
label_3a373c:
    if (ctx->pc == 0x3A373Cu) {
        ctx->pc = 0x3A373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3738u;
        // 0x3a373c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3740u;
        goto label_3a3740;
    }
    ctx->pc = 0x3A3738u;
    SET_GPR_U32(ctx, 31, 0x3A3740u);
    ctx->pc = 0x3A373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3738u;
    // 0x3a373c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3738u, 0x3A3740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3740u;
label_3a3740:
    // 0x3a3740: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a3740u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3744:
    // 0x3a3744: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a3748:
    if (ctx->pc == 0x3A3748u) {
        ctx->pc = 0x3A3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3744u;
        // 0x3a3748: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A374Cu;
        goto label_3a374c;
    }
    ctx->pc = 0x3A3744u;
    {
        const bool branch_taken_0x3a3744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3744u;
        // 0x3a3748: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3744) {
            ctx->pc = 0x3A3754u;
            goto label_3a3754;
        }
    }
    ctx->pc = 0x3A374Cu;
label_3a374c:
    // 0x3a374c: 0xc0e94f0  jal         func_3A53C0
label_3a3750:
    if (ctx->pc == 0x3A3750u) {
        ctx->pc = 0x3A3754u;
        goto label_3a3754;
    }
    ctx->pc = 0x3A374Cu;
    SET_GPR_U32(ctx, 31, 0x3A3754u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A374Cu, 0x3A3754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3754u;
label_3a3754:
    // 0x3a3754: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a3754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3758:
    // 0x3a3758: 0x3e00008  jr          $ra
label_3a375c:
    if (ctx->pc == 0x3A375Cu) {
        ctx->pc = 0x3A375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3758u;
        // 0x3a375c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3760u;
        goto label_3a3760;
    }
    ctx->pc = 0x3A3758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3758u;
        // 0x3a375c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3760u;
label_3a3760:
    // 0x3a3760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a3760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a3764:
    // 0x3a3764: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3768:
    // 0x3a3768: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a3768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a376c:
    // 0x3a376c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a3770:
    if (ctx->pc == 0x3A3770u) {
        ctx->pc = 0x3A3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A376Cu;
        // 0x3a3770: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3774u;
        goto label_3a3774;
    }
    ctx->pc = 0x3A376Cu;
    {
        const bool branch_taken_0x3a376c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A376Cu;
        // 0x3a3770: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a376c) {
            ctx->pc = 0x3A3784u;
            goto label_3a3784;
        }
    }
    ctx->pc = 0x3A3774u;
label_3a3774:
    // 0x3a3774: 0xc0e94f0  jal         func_3A53C0
label_3a3778:
    if (ctx->pc == 0x3A3778u) {
        ctx->pc = 0x3A377Cu;
        goto label_3a377c;
    }
    ctx->pc = 0x3A3774u;
    SET_GPR_U32(ctx, 31, 0x3A377Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3774u, 0x3A377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A377Cu;
label_3a377c:
    // 0x3a377c: 0x10000012  b           . + 4 + (0x12 << 2)
label_3a3780:
    if (ctx->pc == 0x3A3780u) {
        ctx->pc = 0x3A3780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A377Cu;
        // 0x3a3780: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3784u;
        goto label_3a3784;
    }
    ctx->pc = 0x3A377Cu;
    {
        const bool branch_taken_0x3a377c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A377Cu;
        // 0x3a3780: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a377c) {
            ctx->pc = 0x3A37C8u;
            goto label_3a37c8;
        }
    }
    ctx->pc = 0x3A3784u;
label_3a3784:
    // 0x3a3784: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a3784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3788:
    // 0x3a3788: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a3788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a378c:
    // 0x3a378c: 0xc0e498e  jal         func_392638
label_3a3790:
    if (ctx->pc == 0x3A3790u) {
        ctx->pc = 0x3A3790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A378Cu;
        // 0x3a3790: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3794u;
        goto label_3a3794;
    }
    ctx->pc = 0x3A378Cu;
    SET_GPR_U32(ctx, 31, 0x3A3794u);
    ctx->pc = 0x3A3790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A378Cu;
    // 0x3a3790: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392638u, 0x3A378Cu, 0x3A3794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3794u;
label_3a3794:
    // 0x3a3794: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3a3794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3a3798:
    // 0x3a3798: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
label_3a379c:
    if (ctx->pc == 0x3A379Cu) {
        ctx->pc = 0x3A379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3798u;
        // 0x3a379c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A37A0u;
        goto label_3a37a0;
    }
    ctx->pc = 0x3A3798u;
    {
        const bool branch_taken_0x3a3798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3a3798) {
            ctx->pc = 0x3A379Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A3798u;
            // 0x3a379c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A37BCu;
            goto label_3a37bc;
        }
    }
    ctx->pc = 0x3A37A0u;
label_3a37a0:
    // 0x3a37a0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a37a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a37a4:
    // 0x3a37a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3a37a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a37a8:
    // 0x3a37a8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3a37a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3a37ac:
    // 0x3a37ac: 0xc0e4b2c  jal         func_392CB0
label_3a37b0:
    if (ctx->pc == 0x3A37B0u) {
        ctx->pc = 0x3A37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A37ACu;
        // 0x3a37b0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A37B4u;
        goto label_3a37b4;
    }
    ctx->pc = 0x3A37ACu;
    SET_GPR_U32(ctx, 31, 0x3A37B4u);
    ctx->pc = 0x3A37B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A37ACu;
    // 0x3a37b0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x392CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392CB0u, 0x3A37ACu, 0x3A37B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A37B4u;
label_3a37b4:
    // 0x3a37b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a37b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a37b8:
    // 0x3a37b8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x3a37b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3a37bc:
    // 0x3a37bc: 0xc0e9506  jal         func_3A5418
label_3a37c0:
    if (ctx->pc == 0x3A37C0u) {
        ctx->pc = 0x3A37C4u;
        goto label_3a37c4;
    }
    ctx->pc = 0x3A37BCu;
    SET_GPR_U32(ctx, 31, 0x3A37C4u);
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A37BCu, 0x3A37C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A37C4u;
label_3a37c4:
    // 0x3a37c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a37c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a37c8:
    // 0x3a37c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a37c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a37cc:
    // 0x3a37cc: 0x3e00008  jr          $ra
label_3a37d0:
    if (ctx->pc == 0x3A37D0u) {
        ctx->pc = 0x3A37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A37CCu;
        // 0x3a37d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A37D4u;
        goto label_3a37d4;
    }
    ctx->pc = 0x3A37CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A37CCu;
        // 0x3a37d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A37CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A37D4u;
label_3a37d4:
    // 0x3a37d4: 0x0  nop
    ctx->pc = 0x3a37d4u;
    // NOP
label_3a37d8:
    // 0x3a37d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a37d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a37dc:
    // 0x3a37dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a37dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a37e0:
    // 0x3a37e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a37e4:
    if (ctx->pc == 0x3A37E4u) {
        ctx->pc = 0x3A37E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A37E0u;
        // 0x3a37e4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A37E8u;
        goto label_3a37e8;
    }
    ctx->pc = 0x3A37E0u;
    {
        const bool branch_taken_0x3a37e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A37E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A37E0u;
        // 0x3a37e4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a37e0) {
            ctx->pc = 0x3A3800u;
            goto label_3a3800;
        }
    }
    ctx->pc = 0x3A37E8u;
label_3a37e8:
    // 0x3a37e8: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x3a37e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a37ec:
    // 0x3a37ec: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x3a37ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3a37f0:
    // 0x3a37f0: 0xc0eaa1e  jal         func_3AA878
label_3a37f4:
    if (ctx->pc == 0x3A37F4u) {
        ctx->pc = 0x3A37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A37F0u;
        // 0x3a37f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A37F8u;
        goto label_3a37f8;
    }
    ctx->pc = 0x3A37F0u;
    SET_GPR_U32(ctx, 31, 0x3A37F8u);
    ctx->pc = 0x3A37F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A37F0u;
    // 0x3a37f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA878u, 0x3A37F0u, 0x3A37F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A37F8u;
label_3a37f8:
    // 0x3a37f8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a37fc:
    if (ctx->pc == 0x3A37FCu) {
        ctx->pc = 0x3A37FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A37F8u;
        // 0x3a37fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3800u;
        goto label_3a3800;
    }
    ctx->pc = 0x3A37F8u;
    {
        const bool branch_taken_0x3a37f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A37FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A37F8u;
        // 0x3a37fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a37f8) {
            ctx->pc = 0x3A3808u;
            goto label_3a3808;
        }
    }
    ctx->pc = 0x3A3800u;
label_3a3800:
    // 0x3a3800: 0xc0e94f0  jal         func_3A53C0
label_3a3804:
    if (ctx->pc == 0x3A3804u) {
        ctx->pc = 0x3A3808u;
        goto label_3a3808;
    }
    ctx->pc = 0x3A3800u;
    SET_GPR_U32(ctx, 31, 0x3A3808u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3800u, 0x3A3808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3808u;
label_3a3808:
    // 0x3a3808: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a3808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a380c:
    // 0x3a380c: 0x3e00008  jr          $ra
label_3a3810:
    if (ctx->pc == 0x3A3810u) {
        ctx->pc = 0x3A3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A380Cu;
        // 0x3a3810: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3814u;
        goto label_3a3814;
    }
    ctx->pc = 0x3A380Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A380Cu;
        // 0x3a3810: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A380Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3814u;
label_3a3814:
    // 0x3a3814: 0x0  nop
    ctx->pc = 0x3a3814u;
    // NOP
label_3a3818:
    // 0x3a3818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a381c:
    // 0x3a381c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a381cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3820:
    // 0x3a3820: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a3824:
    if (ctx->pc == 0x3A3824u) {
        ctx->pc = 0x3A3824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3820u;
        // 0x3a3824: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3828u;
        goto label_3a3828;
    }
    ctx->pc = 0x3A3820u;
    {
        const bool branch_taken_0x3a3820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3820u;
        // 0x3a3824: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3820) {
            ctx->pc = 0x3A3840u;
            goto label_3a3840;
        }
    }
    ctx->pc = 0x3A3828u;
label_3a3828:
    // 0x3a3828: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x3a3828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a382c:
    // 0x3a382c: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x3a382cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3a3830:
    // 0x3a3830: 0xc0eaa50  jal         func_3AA940
label_3a3834:
    if (ctx->pc == 0x3A3834u) {
        ctx->pc = 0x3A3834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3830u;
        // 0x3a3834: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3838u;
        goto label_3a3838;
    }
    ctx->pc = 0x3A3830u;
    SET_GPR_U32(ctx, 31, 0x3A3838u);
    ctx->pc = 0x3A3834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3830u;
    // 0x3a3834: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA940u, 0x3A3830u, 0x3A3838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3838u;
label_3a3838:
    // 0x3a3838: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a383c:
    if (ctx->pc == 0x3A383Cu) {
        ctx->pc = 0x3A383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3838u;
        // 0x3a383c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3840u;
        goto label_3a3840;
    }
    ctx->pc = 0x3A3838u;
    {
        const bool branch_taken_0x3a3838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3838u;
        // 0x3a383c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3838) {
            ctx->pc = 0x3A3848u;
            goto label_3a3848;
        }
    }
    ctx->pc = 0x3A3840u;
label_3a3840:
    // 0x3a3840: 0xc0e94f0  jal         func_3A53C0
label_3a3844:
    if (ctx->pc == 0x3A3844u) {
        ctx->pc = 0x3A3848u;
        goto label_3a3848;
    }
    ctx->pc = 0x3A3840u;
    SET_GPR_U32(ctx, 31, 0x3A3848u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3840u, 0x3A3848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3848u;
label_3a3848:
    // 0x3a3848: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a3848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a384c:
    // 0x3a384c: 0x3e00008  jr          $ra
label_3a3850:
    if (ctx->pc == 0x3A3850u) {
        ctx->pc = 0x3A3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A384Cu;
        // 0x3a3850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3854u;
        goto label_3a3854;
    }
    ctx->pc = 0x3A384Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A384Cu;
        // 0x3a3850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A384Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3854u;
label_3a3854:
    // 0x3a3854: 0x0  nop
    ctx->pc = 0x3a3854u;
    // NOP
label_3a3858:
    // 0x3a3858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a3858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a385c:
    // 0x3a385c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a385cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3860:
    // 0x3a3860: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a3860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a3864:
    // 0x3a3864: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a3864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a3868:
    // 0x3a3868: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a386c:
    if (ctx->pc == 0x3A386Cu) {
        ctx->pc = 0x3A386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3868u;
        // 0x3a386c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3870u;
        goto label_3a3870;
    }
    ctx->pc = 0x3A3868u;
    {
        const bool branch_taken_0x3a3868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3868u;
        // 0x3a386c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3868) {
            ctx->pc = 0x3A3898u;
            goto label_3a3898;
        }
    }
    ctx->pc = 0x3A3870u;
label_3a3870:
    // 0x3a3870: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a3870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3874:
    // 0x3a3874: 0xc0e94d2  jal         func_3A5348
label_3a3878:
    if (ctx->pc == 0x3A3878u) {
        ctx->pc = 0x3A3878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3874u;
        // 0x3a3878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A387Cu;
        goto label_3a387c;
    }
    ctx->pc = 0x3A3874u;
    SET_GPR_U32(ctx, 31, 0x3A387Cu);
    ctx->pc = 0x3A3878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3874u;
    // 0x3a3878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3874u, 0x3A387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A387Cu;
label_3a387c:
    // 0x3a387c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a387cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3880:
    // 0x3a3880: 0xc0e94d2  jal         func_3A5348
label_3a3884:
    if (ctx->pc == 0x3A3884u) {
        ctx->pc = 0x3A3884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3880u;
        // 0x3a3884: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3888u;
        goto label_3a3888;
    }
    ctx->pc = 0x3A3880u;
    SET_GPR_U32(ctx, 31, 0x3A3888u);
    ctx->pc = 0x3A3884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3880u;
    // 0x3a3884: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3880u, 0x3A3888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3888u;
label_3a3888:
    // 0x3a3888: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3a3888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3a388c:
    // 0x3a388c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a388cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a3890:
    // 0x3a3890: 0xc0e4b6c  jal         func_392DB0
label_3a3894:
    if (ctx->pc == 0x3A3894u) {
        ctx->pc = 0x3A3894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3890u;
        // 0x3a3894: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3898u;
        goto label_3a3898;
    }
    ctx->pc = 0x3A3890u;
    SET_GPR_U32(ctx, 31, 0x3A3898u);
    ctx->pc = 0x3A3894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3890u;
    // 0x3a3894: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392DB0u, 0x3A3890u, 0x3A3898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3898u;
label_3a3898:
    // 0x3a3898: 0xc0e94f0  jal         func_3A53C0
label_3a389c:
    if (ctx->pc == 0x3A389Cu) {
        ctx->pc = 0x3A38A0u;
        goto label_3a38a0;
    }
    ctx->pc = 0x3A3898u;
    SET_GPR_U32(ctx, 31, 0x3A38A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3898u, 0x3A38A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A38A0u;
label_3a38a0:
    // 0x3a38a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a38a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a38a4:
    // 0x3a38a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a38a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a38a8:
    // 0x3a38a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a38a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a38ac:
    // 0x3a38ac: 0x3e00008  jr          $ra
label_3a38b0:
    if (ctx->pc == 0x3A38B0u) {
        ctx->pc = 0x3A38B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A38ACu;
        // 0x3a38b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A38B4u;
        goto label_3a38b4;
    }
    ctx->pc = 0x3A38ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A38B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A38ACu;
        // 0x3a38b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A38ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A38B4u;
label_3a38b4:
    // 0x3a38b4: 0x0  nop
    ctx->pc = 0x3a38b4u;
    // NOP
label_3a38b8:
    // 0x3a38b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a38b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a38bc:
    // 0x3a38bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a38bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a38c0:
    // 0x3a38c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a38c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a38c4:
    // 0x3a38c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a38c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a38c8:
    // 0x3a38c8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a38cc:
    if (ctx->pc == 0x3A38CCu) {
        ctx->pc = 0x3A38CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A38C8u;
        // 0x3a38cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A38D0u;
        goto label_3a38d0;
    }
    ctx->pc = 0x3A38C8u;
    {
        const bool branch_taken_0x3a38c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A38CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A38C8u;
        // 0x3a38cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a38c8) {
            ctx->pc = 0x3A38F8u;
            goto label_3a38f8;
        }
    }
    ctx->pc = 0x3A38D0u;
label_3a38d0:
    // 0x3a38d0: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a38d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a38d4:
    // 0x3a38d4: 0xc0e94d2  jal         func_3A5348
label_3a38d8:
    if (ctx->pc == 0x3A38D8u) {
        ctx->pc = 0x3A38D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A38D4u;
        // 0x3a38d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A38DCu;
        goto label_3a38dc;
    }
    ctx->pc = 0x3A38D4u;
    SET_GPR_U32(ctx, 31, 0x3A38DCu);
    ctx->pc = 0x3A38D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A38D4u;
    // 0x3a38d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A38D4u, 0x3A38DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A38DCu;
label_3a38dc:
    // 0x3a38dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a38dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a38e0:
    // 0x3a38e0: 0xc0e94b8  jal         func_3A52E0
label_3a38e4:
    if (ctx->pc == 0x3A38E4u) {
        ctx->pc = 0x3A38E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A38E0u;
        // 0x3a38e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A38E8u;
        goto label_3a38e8;
    }
    ctx->pc = 0x3A38E0u;
    SET_GPR_U32(ctx, 31, 0x3A38E8u);
    ctx->pc = 0x3A38E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A38E0u;
    // 0x3a38e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A38E0u, 0x3A38E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A38E8u;
label_3a38e8:
    // 0x3a38e8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3a38e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3a38ec:
    // 0x3a38ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a38ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a38f0:
    // 0x3a38f0: 0xc0e4b8c  jal         func_392E30
label_3a38f4:
    if (ctx->pc == 0x3A38F4u) {
        ctx->pc = 0x3A38F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A38F0u;
        // 0x3a38f4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A38F8u;
        goto label_3a38f8;
    }
    ctx->pc = 0x3A38F0u;
    SET_GPR_U32(ctx, 31, 0x3A38F8u);
    ctx->pc = 0x3A38F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A38F0u;
    // 0x3a38f4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392E30u, 0x3A38F0u, 0x3A38F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A38F8u;
label_3a38f8:
    // 0x3a38f8: 0xc0e94f0  jal         func_3A53C0
label_3a38fc:
    if (ctx->pc == 0x3A38FCu) {
        ctx->pc = 0x3A3900u;
        goto label_3a3900;
    }
    ctx->pc = 0x3A38F8u;
    SET_GPR_U32(ctx, 31, 0x3A3900u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A38F8u, 0x3A3900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3900u;
label_3a3900:
    // 0x3a3900: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a3900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a3904:
    // 0x3a3904: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a3904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3908:
    // 0x3a3908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a390c:
    // 0x3a390c: 0x3e00008  jr          $ra
label_3a3910:
    if (ctx->pc == 0x3A3910u) {
        ctx->pc = 0x3A3910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A390Cu;
        // 0x3a3910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3914u;
        goto label_3a3914;
    }
    ctx->pc = 0x3A390Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A390Cu;
        // 0x3a3910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A390Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3914u;
label_3a3914:
    // 0x3a3914: 0x0  nop
    ctx->pc = 0x3a3914u;
    // NOP
label_3a3918:
    // 0x3a3918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a391c:
    // 0x3a391c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a391cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3920:
    // 0x3a3920: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a3920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a3924:
    // 0x3a3924: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a3928:
    if (ctx->pc == 0x3A3928u) {
        ctx->pc = 0x3A3928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3924u;
        // 0x3a3928: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A392Cu;
        goto label_3a392c;
    }
    ctx->pc = 0x3A3924u;
    {
        const bool branch_taken_0x3a3924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3924u;
        // 0x3a3928: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3924) {
            ctx->pc = 0x3A3944u;
            goto label_3a3944;
        }
    }
    ctx->pc = 0x3A392Cu;
label_3a392c:
    // 0x3a392c: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a392cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3930:
    // 0x3a3930: 0xc0e94d2  jal         func_3A5348
label_3a3934:
    if (ctx->pc == 0x3A3934u) {
        ctx->pc = 0x3A3934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3930u;
        // 0x3a3934: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3938u;
        goto label_3a3938;
    }
    ctx->pc = 0x3A3930u;
    SET_GPR_U32(ctx, 31, 0x3A3938u);
    ctx->pc = 0x3A3934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3930u;
    // 0x3a3934: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3930u, 0x3A3938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3938u;
label_3a3938:
    // 0x3a3938: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a3938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a393c:
    // 0x3a393c: 0xc0e4bac  jal         func_392EB0
label_3a3940:
    if (ctx->pc == 0x3A3940u) {
        ctx->pc = 0x3A3940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A393Cu;
        // 0x3a3940: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3944u;
        goto label_3a3944;
    }
    ctx->pc = 0x3A393Cu;
    SET_GPR_U32(ctx, 31, 0x3A3944u);
    ctx->pc = 0x3A3940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A393Cu;
    // 0x3a3940: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392EB0u, 0x3A393Cu, 0x3A3944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3944u;
label_3a3944:
    // 0x3a3944: 0xc0e94f0  jal         func_3A53C0
label_3a3948:
    if (ctx->pc == 0x3A3948u) {
        ctx->pc = 0x3A394Cu;
        goto label_3a394c;
    }
    ctx->pc = 0x3A3944u;
    SET_GPR_U32(ctx, 31, 0x3A394Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3944u, 0x3A394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A394Cu;
label_3a394c:
    // 0x3a394c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a394cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3950:
    // 0x3a3950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3954:
    // 0x3a3954: 0x3e00008  jr          $ra
label_3a3958:
    if (ctx->pc == 0x3A3958u) {
        ctx->pc = 0x3A3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3954u;
        // 0x3a3958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A395Cu;
        goto label_3a395c;
    }
    ctx->pc = 0x3A3954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3954u;
        // 0x3a3958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A395Cu;
label_3a395c:
    // 0x3a395c: 0x0  nop
    ctx->pc = 0x3a395cu;
    // NOP
label_3a3960:
    // 0x3a3960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a3964:
    // 0x3a3964: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3968:
    // 0x3a3968: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a3968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a396c:
    // 0x3a396c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a3970:
    if (ctx->pc == 0x3A3970u) {
        ctx->pc = 0x3A3970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A396Cu;
        // 0x3a3970: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3974u;
        goto label_3a3974;
    }
    ctx->pc = 0x3A396Cu;
    {
        const bool branch_taken_0x3a396c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A396Cu;
        // 0x3a3970: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a396c) {
            ctx->pc = 0x3A398Cu;
            goto label_3a398c;
        }
    }
    ctx->pc = 0x3A3974u;
label_3a3974:
    // 0x3a3974: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a3974u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3978:
    // 0x3a3978: 0xc0e94d2  jal         func_3A5348
label_3a397c:
    if (ctx->pc == 0x3A397Cu) {
        ctx->pc = 0x3A397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3978u;
        // 0x3a397c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3980u;
        goto label_3a3980;
    }
    ctx->pc = 0x3A3978u;
    SET_GPR_U32(ctx, 31, 0x3A3980u);
    ctx->pc = 0x3A397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3978u;
    // 0x3a397c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3978u, 0x3A3980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3980u;
label_3a3980:
    // 0x3a3980: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a3980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a3984:
    // 0x3a3984: 0xc0e4bc8  jal         func_392F20
label_3a3988:
    if (ctx->pc == 0x3A3988u) {
        ctx->pc = 0x3A3988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3984u;
        // 0x3a3988: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A398Cu;
        goto label_3a398c;
    }
    ctx->pc = 0x3A3984u;
    SET_GPR_U32(ctx, 31, 0x3A398Cu);
    ctx->pc = 0x3A3988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3984u;
    // 0x3a3988: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392F20u, 0x3A3984u, 0x3A398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A398Cu;
label_3a398c:
    // 0x3a398c: 0xc0e94f0  jal         func_3A53C0
label_3a3990:
    if (ctx->pc == 0x3A3990u) {
        ctx->pc = 0x3A3994u;
        goto label_3a3994;
    }
    ctx->pc = 0x3A398Cu;
    SET_GPR_U32(ctx, 31, 0x3A3994u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A398Cu, 0x3A3994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3994u;
label_3a3994:
    // 0x3a3994: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a3994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3998:
    // 0x3a3998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a399c:
    // 0x3a399c: 0x3e00008  jr          $ra
label_3a39a0:
    if (ctx->pc == 0x3A39A0u) {
        ctx->pc = 0x3A39A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A399Cu;
        // 0x3a39a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A39A4u;
        goto label_3a39a4;
    }
    ctx->pc = 0x3A399Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A39A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A399Cu;
        // 0x3a39a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A399Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A39A4u;
label_3a39a4:
    // 0x3a39a4: 0x0  nop
    ctx->pc = 0x3a39a4u;
    // NOP
label_3a39a8:
    // 0x3a39a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a39a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a39ac:
    // 0x3a39ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a39acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a39b0:
    // 0x3a39b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a39b4:
    if (ctx->pc == 0x3A39B4u) {
        ctx->pc = 0x3A39B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A39B0u;
        // 0x3a39b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A39B8u;
        goto label_3a39b8;
    }
    ctx->pc = 0x3A39B0u;
    {
        const bool branch_taken_0x3a39b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A39B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A39B0u;
        // 0x3a39b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a39b0) {
            ctx->pc = 0x3A39C0u;
            goto label_3a39c0;
        }
    }
    ctx->pc = 0x3A39B8u;
label_3a39b8:
    // 0x3a39b8: 0xc0e29f6  jal         func_38A7D8
label_3a39bc:
    if (ctx->pc == 0x3A39BCu) {
        ctx->pc = 0x3A39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A39B8u;
        // 0x3a39bc: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A39C0u;
        goto label_3a39c0;
    }
    ctx->pc = 0x3A39B8u;
    SET_GPR_U32(ctx, 31, 0x3A39C0u);
    ctx->pc = 0x3A39BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A39B8u;
    // 0x3a39bc: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A7D8u, 0x3A39B8u, 0x3A39C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A39C0u;
label_3a39c0:
    // 0x3a39c0: 0xc0e94f0  jal         func_3A53C0
label_3a39c4:
    if (ctx->pc == 0x3A39C4u) {
        ctx->pc = 0x3A39C8u;
        goto label_3a39c8;
    }
    ctx->pc = 0x3A39C0u;
    SET_GPR_U32(ctx, 31, 0x3A39C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A39C0u, 0x3A39C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A39C8u;
label_3a39c8:
    // 0x3a39c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a39c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a39cc:
    // 0x3a39cc: 0x3e00008  jr          $ra
label_3a39d0:
    if (ctx->pc == 0x3A39D0u) {
        ctx->pc = 0x3A39D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A39CCu;
        // 0x3a39d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A39D4u;
        goto label_3a39d4;
    }
    ctx->pc = 0x3A39CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A39D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A39CCu;
        // 0x3a39d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A39CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A39D4u;
label_3a39d4:
    // 0x3a39d4: 0x0  nop
    ctx->pc = 0x3a39d4u;
    // NOP
label_3a39d8:
    // 0x3a39d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a39d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a39dc:
    // 0x3a39dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a39dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a39e0:
    // 0x3a39e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a39e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a39e4:
    // 0x3a39e4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a39e8:
    if (ctx->pc == 0x3A39E8u) {
        ctx->pc = 0x3A39E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A39E4u;
        // 0x3a39e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A39ECu;
        goto label_3a39ec;
    }
    ctx->pc = 0x3A39E4u;
    {
        const bool branch_taken_0x3a39e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A39E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A39E4u;
        // 0x3a39e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a39e4) {
            ctx->pc = 0x3A3A14u;
            goto label_3a3a14;
        }
    }
    ctx->pc = 0x3A39ECu;
label_3a39ec:
    // 0x3a39ec: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a39ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a39f0:
    // 0x3a39f0: 0xc0e94d2  jal         func_3A5348
label_3a39f4:
    if (ctx->pc == 0x3A39F4u) {
        ctx->pc = 0x3A39F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A39F0u;
        // 0x3a39f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A39F8u;
        goto label_3a39f8;
    }
    ctx->pc = 0x3A39F0u;
    SET_GPR_U32(ctx, 31, 0x3A39F8u);
    ctx->pc = 0x3A39F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A39F0u;
    // 0x3a39f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A39F0u, 0x3A39F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A39F8u;
label_3a39f8:
    // 0x3a39f8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a39f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a39fc:
    // 0x3a39fc: 0xc0e49a6  jal         func_392698
label_3a3a00:
    if (ctx->pc == 0x3A3A00u) {
        ctx->pc = 0x3A3A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A39FCu;
        // 0x3a3a00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3A04u;
        goto label_3a3a04;
    }
    ctx->pc = 0x3A39FCu;
    SET_GPR_U32(ctx, 31, 0x3A3A04u);
    ctx->pc = 0x3A3A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A39FCu;
    // 0x3a3a00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392698u, 0x3A39FCu, 0x3A3A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A04u;
label_3a3a04:
    // 0x3a3a04: 0xc0e9506  jal         func_3A5418
label_3a3a08:
    if (ctx->pc == 0x3A3A08u) {
        ctx->pc = 0x3A3A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A04u;
        // 0x3a3a08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3A0Cu;
        goto label_3a3a0c;
    }
    ctx->pc = 0x3A3A04u;
    SET_GPR_U32(ctx, 31, 0x3A3A0Cu);
    ctx->pc = 0x3A3A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3A04u;
    // 0x3a3a08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A3A04u, 0x3A3A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A0Cu;
label_3a3a0c:
    // 0x3a3a0c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a3a10:
    if (ctx->pc == 0x3A3A10u) {
        ctx->pc = 0x3A3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A0Cu;
        // 0x3a3a10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3A14u;
        goto label_3a3a14;
    }
    ctx->pc = 0x3A3A0Cu;
    {
        const bool branch_taken_0x3a3a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A0Cu;
        // 0x3a3a10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3a0c) {
            ctx->pc = 0x3A3A20u;
            goto label_3a3a20;
        }
    }
    ctx->pc = 0x3A3A14u;
label_3a3a14:
    // 0x3a3a14: 0xc0e94f0  jal         func_3A53C0
label_3a3a18:
    if (ctx->pc == 0x3A3A18u) {
        ctx->pc = 0x3A3A1Cu;
        goto label_3a3a1c;
    }
    ctx->pc = 0x3A3A14u;
    SET_GPR_U32(ctx, 31, 0x3A3A1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3A14u, 0x3A3A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A1Cu;
label_3a3a1c:
    // 0x3a3a1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a3a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3a20:
    // 0x3a3a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3a24:
    // 0x3a3a24: 0x3e00008  jr          $ra
label_3a3a28:
    if (ctx->pc == 0x3A3A28u) {
        ctx->pc = 0x3A3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A24u;
        // 0x3a3a28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3A2Cu;
        goto label_3a3a2c;
    }
    ctx->pc = 0x3A3A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A24u;
        // 0x3a3a28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3A2Cu;
label_3a3a2c:
    // 0x3a3a2c: 0x0  nop
    ctx->pc = 0x3a3a2cu;
    // NOP
label_3a3a30:
    // 0x3a3a30: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x3a3a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
label_3a3a34:
    // 0x3a3a34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3a38:
    // 0x3a3a38: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x3a3a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
label_3a3a3c:
    // 0x3a3a3c: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x3a3a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
label_3a3a40:
    // 0x3a3a40: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x3a3a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
label_3a3a44:
    // 0x3a3a44: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x3a3a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
label_3a3a48:
    // 0x3a3a48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a3a4c:
    if (ctx->pc == 0x3A3A4Cu) {
        ctx->pc = 0x3A3A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A48u;
        // 0x3a3a4c: 0xffbf0130  sd          $ra, 0x130($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3A50u;
        goto label_3a3a50;
    }
    ctx->pc = 0x3A3A48u;
    {
        const bool branch_taken_0x3a3a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A48u;
        // 0x3a3a4c: 0xffbf0130  sd          $ra, 0x130($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3a48) {
            ctx->pc = 0x3A3A60u;
            goto label_3a3a60;
        }
    }
    ctx->pc = 0x3A3A50u;
label_3a3a50:
    // 0x3a3a50: 0xc0e94f0  jal         func_3A53C0
label_3a3a54:
    if (ctx->pc == 0x3A3A54u) {
        ctx->pc = 0x3A3A58u;
        goto label_3a3a58;
    }
    ctx->pc = 0x3A3A50u;
    SET_GPR_U32(ctx, 31, 0x3A3A58u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3A50u, 0x3A3A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A58u;
label_3a3a58:
    // 0x3a3a58: 0x10000025  b           . + 4 + (0x25 << 2)
label_3a3a5c:
    if (ctx->pc == 0x3A3A5Cu) {
        ctx->pc = 0x3A3A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A58u;
        // 0x3a3a5c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3A60u;
        goto label_3a3a60;
    }
    ctx->pc = 0x3A3A58u;
    {
        const bool branch_taken_0x3a3a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A58u;
        // 0x3a3a5c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3a58) {
            ctx->pc = 0x3A3AF0u;
            goto label_3a3af0;
        }
    }
    ctx->pc = 0x3A3A60u;
label_3a3a60:
    // 0x3a3a60: 0x24920010  addiu       $s2, $a0, 0x10
    ctx->pc = 0x3a3a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3a64:
    // 0x3a3a64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3a3a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a3a68:
    // 0x3a3a68: 0xc0e94d2  jal         func_3A5348
label_3a3a6c:
    if (ctx->pc == 0x3A3A6Cu) {
        ctx->pc = 0x3A3A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A68u;
        // 0x3a3a6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3A70u;
        goto label_3a3a70;
    }
    ctx->pc = 0x3A3A68u;
    SET_GPR_U32(ctx, 31, 0x3A3A70u);
    ctx->pc = 0x3A3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3A68u;
    // 0x3a3a6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3A68u, 0x3A3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A70u;
label_3a3a70:
    // 0x3a3a70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a3a70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3a74:
    // 0x3a3a74: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3a3a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3a3a78:
    // 0x3a3a78: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x3a3a78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a3a7c:
    // 0x3a3a7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a3a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a3a80:
    // 0x3a3a80: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x3a3a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_3a3a84:
    // 0x3a3a84: 0xc0e4b2c  jal         func_392CB0
label_3a3a88:
    if (ctx->pc == 0x3A3A88u) {
        ctx->pc = 0x3A3A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A84u;
        // 0x3a3a88: 0x27a70124  addiu       $a3, $sp, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3A8Cu;
        goto label_3a3a8c;
    }
    ctx->pc = 0x3A3A84u;
    SET_GPR_U32(ctx, 31, 0x3A3A8Cu);
    ctx->pc = 0x3A3A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3A84u;
    // 0x3a3a88: 0x27a70124  addiu       $a3, $sp, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392CB0u, 0x3A3A84u, 0x3A3A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A8Cu;
label_3a3a8c:
    // 0x3a3a8c: 0x8fa50120  lw          $a1, 0x120($sp)
    ctx->pc = 0x3a3a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_3a3a90:
    // 0x3a3a90: 0xc0eafda  jal         func_3ABF68
label_3a3a94:
    if (ctx->pc == 0x3A3A94u) {
        ctx->pc = 0x3A3A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A90u;
        // 0x3a3a94: 0x27a40110  addiu       $a0, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3A98u;
        goto label_3a3a98;
    }
    ctx->pc = 0x3A3A90u;
    SET_GPR_U32(ctx, 31, 0x3A3A98u);
    ctx->pc = 0x3A3A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3A90u;
    // 0x3a3a94: 0x27a40110  addiu       $a0, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A3A90u, 0x3A3A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A98u;
label_3a3a98:
    // 0x3a3a98: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x3a3a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_3a3a9c:
    // 0x3a3a9c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_3a3aa0:
    if (ctx->pc == 0x3A3AA0u) {
        ctx->pc = 0x3A3AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A9Cu;
        // 0x3a3aa0: 0x8fa20110  lw          $v0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3AA4u;
        goto label_3a3aa4;
    }
    ctx->pc = 0x3A3A9Cu;
    {
        const bool branch_taken_0x3a3a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A9Cu;
        // 0x3a3aa0: 0x8fa20110  lw          $v0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3a9c) {
            ctx->pc = 0x3A3AE8u;
            goto label_3a3ae8;
        }
    }
    ctx->pc = 0x3A3AA4u;
label_3a3aa4:
    // 0x3a3aa4: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3a3aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3a3aa8:
    // 0x3a3aa8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a3aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a3aac:
    // 0x3a3aac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a3aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a3ab0:
    // 0x3a3ab0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x3a3ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a3ab4:
    // 0x3a3ab4: 0xc0e4c06  jal         func_393018
label_3a3ab8:
    if (ctx->pc == 0x3A3AB8u) {
        ctx->pc = 0x3A3AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3AB4u;
        // 0x3a3ab8: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3ABCu;
        goto label_3a3abc;
    }
    ctx->pc = 0x3A3AB4u;
    SET_GPR_U32(ctx, 31, 0x3A3ABCu);
    ctx->pc = 0x3A3AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3AB4u;
    // 0x3a3ab8: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393018u, 0x3A3AB4u, 0x3A3ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3ABCu;
label_3a3abc:
    // 0x3a3abc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a3abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a3ac0:
    // 0x3a3ac0: 0xafb30128  sw          $s3, 0x128($sp)
    ctx->pc = 0x3a3ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 19));
label_3a3ac4:
    // 0x3a3ac4: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x3a3ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_3a3ac8:
    // 0x3a3ac8: 0xc0eafe8  jal         func_3ABFA0
label_3a3acc:
    if (ctx->pc == 0x3A3ACCu) {
        ctx->pc = 0x3A3ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3AC8u;
        // 0x3a3acc: 0x27a60128  addiu       $a2, $sp, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3AD0u;
        goto label_3a3ad0;
    }
    ctx->pc = 0x3A3AC8u;
    SET_GPR_U32(ctx, 31, 0x3A3AD0u);
    ctx->pc = 0x3A3ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3AC8u;
    // 0x3a3acc: 0x27a60128  addiu       $a2, $sp, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A3AC8u, 0x3A3AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3AD0u;
label_3a3ad0:
    // 0x3a3ad0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3a3ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3a3ad4:
    // 0x3a3ad4: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x3a3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_3a3ad8:
    // 0x3a3ad8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3a3ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3a3adc:
    // 0x3a3adc: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
label_3a3ae0:
    if (ctx->pc == 0x3A3AE0u) {
        ctx->pc = 0x3A3AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3ADCu;
        // 0x3a3ae0: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3AE4u;
        goto label_3a3ae4;
    }
    ctx->pc = 0x3A3ADCu;
    {
        const bool branch_taken_0x3a3adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a3adc) {
            ctx->pc = 0x3A3AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A3ADCu;
            // 0x3a3ae0: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A3AA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a3aa8;
        }
    }
    ctx->pc = 0x3A3AE4u;
label_3a3ae4:
    // 0x3a3ae4: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x3a3ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_3a3ae8:
    // 0x3a3ae8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a3ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a3aec:
    // 0x3a3aec: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x3a3aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3a3af0:
    // 0x3a3af0: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x3a3af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3a3af4:
    // 0x3a3af4: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x3a3af4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_3a3af8:
    // 0x3a3af8: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x3a3af8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_3a3afc:
    // 0x3a3afc: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x3a3afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_3a3b00:
    // 0x3a3b00: 0x3e00008  jr          $ra
label_3a3b04:
    if (ctx->pc == 0x3A3B04u) {
        ctx->pc = 0x3A3B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B00u;
        // 0x3a3b04: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3B08u;
        goto label_3a3b08;
    }
    ctx->pc = 0x3A3B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B00u;
        // 0x3a3b04: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3B08u;
label_3a3b08:
    // 0x3a3b08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3a3b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3a3b0c:
    // 0x3a3b0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3b10:
    // 0x3a3b10: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3a3b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3a3b14:
    // 0x3a3b14: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3a3b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3a3b18:
    // 0x3a3b18: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3a3b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3a3b1c:
    // 0x3a3b1c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a3b20:
    if (ctx->pc == 0x3A3B20u) {
        ctx->pc = 0x3A3B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B1Cu;
        // 0x3a3b20: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3B24u;
        goto label_3a3b24;
    }
    ctx->pc = 0x3A3B1Cu;
    {
        const bool branch_taken_0x3a3b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B1Cu;
        // 0x3a3b20: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3b1c) {
            ctx->pc = 0x3A3B34u;
            goto label_3a3b34;
        }
    }
    ctx->pc = 0x3A3B24u;
label_3a3b24:
    // 0x3a3b24: 0xc0e94f0  jal         func_3A53C0
label_3a3b28:
    if (ctx->pc == 0x3A3B28u) {
        ctx->pc = 0x3A3B2Cu;
        goto label_3a3b2c;
    }
    ctx->pc = 0x3A3B24u;
    SET_GPR_U32(ctx, 31, 0x3A3B2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3B24u, 0x3A3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B2Cu;
label_3a3b2c:
    // 0x3a3b2c: 0x10000022  b           . + 4 + (0x22 << 2)
label_3a3b30:
    if (ctx->pc == 0x3A3B30u) {
        ctx->pc = 0x3A3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B2Cu;
        // 0x3a3b30: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3B34u;
        goto label_3a3b34;
    }
    ctx->pc = 0x3A3B2Cu;
    {
        const bool branch_taken_0x3a3b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B2Cu;
        // 0x3a3b30: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3b2c) {
            ctx->pc = 0x3A3BB8u;
            goto label_3a3bb8;
        }
    }
    ctx->pc = 0x3A3B34u;
label_3a3b34:
    // 0x3a3b34: 0x24920010  addiu       $s2, $a0, 0x10
    ctx->pc = 0x3a3b34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3b38:
    // 0x3a3b38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3a3b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a3b3c:
    // 0x3a3b3c: 0xc0e94d2  jal         func_3A5348
label_3a3b40:
    if (ctx->pc == 0x3A3B40u) {
        ctx->pc = 0x3A3B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B3Cu;
        // 0x3a3b40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3B44u;
        goto label_3a3b44;
    }
    ctx->pc = 0x3A3B3Cu;
    SET_GPR_U32(ctx, 31, 0x3A3B44u);
    ctx->pc = 0x3A3B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3B3Cu;
    // 0x3a3b40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3B3Cu, 0x3A3B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B44u;
label_3a3b44:
    // 0x3a3b44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a3b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3b48:
    // 0x3a3b48: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3a3b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3a3b4c:
    // 0x3a3b4c: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x3a3b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_3a3b50:
    // 0x3a3b50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a3b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a3b54:
    // 0x3a3b54: 0xc0e4b2c  jal         func_392CB0
label_3a3b58:
    if (ctx->pc == 0x3A3B58u) {
        ctx->pc = 0x3A3B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B54u;
        // 0x3a3b58: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3B5Cu;
        goto label_3a3b5c;
    }
    ctx->pc = 0x3A3B54u;
    SET_GPR_U32(ctx, 31, 0x3A3B5Cu);
    ctx->pc = 0x3A3B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3B54u;
    // 0x3a3b58: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392CB0u, 0x3A3B54u, 0x3A3B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B5Cu;
label_3a3b5c:
    // 0x3a3b5c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x3a3b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3a3b60:
    // 0x3a3b60: 0xc0eafba  jal         func_3ABEE8
label_3a3b64:
    if (ctx->pc == 0x3A3B64u) {
        ctx->pc = 0x3A3B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B60u;
        // 0x3a3b64: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3B68u;
        goto label_3a3b68;
    }
    ctx->pc = 0x3A3B60u;
    SET_GPR_U32(ctx, 31, 0x3A3B68u);
    ctx->pc = 0x3A3B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3B60u;
    // 0x3a3b64: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABEE8u, 0x3A3B60u, 0x3A3B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B68u;
label_3a3b68:
    // 0x3a3b68: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x3a3b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3a3b6c:
    // 0x3a3b6c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_3a3b70:
    if (ctx->pc == 0x3A3B70u) {
        ctx->pc = 0x3A3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B6Cu;
        // 0x3a3b70: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3B74u;
        goto label_3a3b74;
    }
    ctx->pc = 0x3A3B6Cu;
    {
        const bool branch_taken_0x3a3b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B6Cu;
        // 0x3a3b70: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3b6c) {
            ctx->pc = 0x3A3BB0u;
            goto label_3a3bb0;
        }
    }
    ctx->pc = 0x3A3B74u;
label_3a3b74:
    // 0x3a3b74: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3a3b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3a3b78:
    // 0x3a3b78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a3b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a3b7c:
    // 0x3a3b7c: 0xc0e4be4  jal         func_392F90
label_3a3b80:
    if (ctx->pc == 0x3A3B80u) {
        ctx->pc = 0x3A3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B7Cu;
        // 0x3a3b80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3B84u;
        goto label_3a3b84;
    }
    ctx->pc = 0x3A3B7Cu;
    SET_GPR_U32(ctx, 31, 0x3A3B84u);
    ctx->pc = 0x3A3B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3B7Cu;
    // 0x3a3b80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392F90u, 0x3A3B7Cu, 0x3A3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B84u;
label_3a3b84:
    // 0x3a3b84: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x3a3b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_3a3b88:
    // 0x3a3b88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a3b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a3b8c:
    // 0x3a3b8c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a3b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a3b90:
    // 0x3a3b90: 0xc0eafc8  jal         func_3ABF20
label_3a3b94:
    if (ctx->pc == 0x3A3B94u) {
        ctx->pc = 0x3A3B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B90u;
        // 0x3a3b94: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3B98u;
        goto label_3a3b98;
    }
    ctx->pc = 0x3A3B90u;
    SET_GPR_U32(ctx, 31, 0x3A3B98u);
    ctx->pc = 0x3A3B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3B90u;
    // 0x3a3b94: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x3A3B90u, 0x3A3B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3B98u;
label_3a3b98:
    // 0x3a3b98: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3a3b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3a3b9c:
    // 0x3a3b9c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3a3b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3a3ba0:
    // 0x3a3ba0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3a3ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3a3ba4:
    // 0x3a3ba4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_3a3ba8:
    if (ctx->pc == 0x3A3BA8u) {
        ctx->pc = 0x3A3BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BA4u;
        // 0x3a3ba8: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3BACu;
        goto label_3a3bac;
    }
    ctx->pc = 0x3A3BA4u;
    {
        const bool branch_taken_0x3a3ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a3ba4) {
            ctx->pc = 0x3A3BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A3BA4u;
            // 0x3a3ba8: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A3B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a3b78;
        }
    }
    ctx->pc = 0x3A3BACu;
label_3a3bac:
    // 0x3a3bac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3a3bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3bb0:
    // 0x3a3bb0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a3bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a3bb4:
    // 0x3a3bb4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3a3bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3a3bb8:
    // 0x3a3bb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3a3bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a3bbc:
    // 0x3a3bbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3a3bbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a3bc0:
    // 0x3a3bc0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3a3bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3a3bc4:
    // 0x3a3bc4: 0x3e00008  jr          $ra
label_3a3bc8:
    if (ctx->pc == 0x3A3BC8u) {
        ctx->pc = 0x3A3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BC4u;
        // 0x3a3bc8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3BCCu;
        goto label_3a3bcc;
    }
    ctx->pc = 0x3A3BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BC4u;
        // 0x3a3bc8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3BCCu;
label_3a3bcc:
    // 0x3a3bcc: 0x0  nop
    ctx->pc = 0x3a3bccu;
    // NOP
label_3a3bd0:
    // 0x3a3bd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a3bd4:
    // 0x3a3bd4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3bd8:
    // 0x3a3bd8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a3bdc:
    if (ctx->pc == 0x3A3BDCu) {
        ctx->pc = 0x3A3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BD8u;
        // 0x3a3bdc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3BE0u;
        goto label_3a3be0;
    }
    ctx->pc = 0x3A3BD8u;
    {
        const bool branch_taken_0x3a3bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BD8u;
        // 0x3a3bdc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3bd8) {
            ctx->pc = 0x3A3BF0u;
            goto label_3a3bf0;
        }
    }
    ctx->pc = 0x3A3BE0u;
label_3a3be0:
    // 0x3a3be0: 0xc0e94f0  jal         func_3A53C0
label_3a3be4:
    if (ctx->pc == 0x3A3BE4u) {
        ctx->pc = 0x3A3BE8u;
        goto label_3a3be8;
    }
    ctx->pc = 0x3A3BE0u;
    SET_GPR_U32(ctx, 31, 0x3A3BE8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3BE0u, 0x3A3BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3BE8u;
label_3a3be8:
    // 0x3a3be8: 0x10000012  b           . + 4 + (0x12 << 2)
label_3a3bec:
    if (ctx->pc == 0x3A3BECu) {
        ctx->pc = 0x3A3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BE8u;
        // 0x3a3bec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3BF0u;
        goto label_3a3bf0;
    }
    ctx->pc = 0x3A3BE8u;
    {
        const bool branch_taken_0x3a3be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BE8u;
        // 0x3a3bec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3be8) {
            ctx->pc = 0x3A3C34u;
            goto label_3a3c34;
        }
    }
    ctx->pc = 0x3A3BF0u;
label_3a3bf0:
    // 0x3a3bf0: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x3a3bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3a3bf4:
    // 0x3a3bf4: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x3a3bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_3a3bf8:
    // 0x3a3bf8: 0x54a00004  bnel        $a1, $zero, . + 4 + (0x4 << 2)
label_3a3bfc:
    if (ctx->pc == 0x3A3BFCu) {
        ctx->pc = 0x3A3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BF8u;
        // 0x3a3bfc: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C00u;
        goto label_3a3c00;
    }
    ctx->pc = 0x3A3BF8u;
    {
        const bool branch_taken_0x3a3bf8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a3bf8) {
            ctx->pc = 0x3A3BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A3BF8u;
            // 0x3a3bfc: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A3C0Cu;
            goto label_3a3c0c;
        }
    }
    ctx->pc = 0x3A3C00u;
label_3a3c00:
    // 0x3a3c00: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a3c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_3a3c04:
    // 0x3a3c04: 0x10000006  b           . + 4 + (0x6 << 2)
label_3a3c08:
    if (ctx->pc == 0x3A3C08u) {
        ctx->pc = 0x3A3C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C04u;
        // 0x3a3c08: 0x24841798  addiu       $a0, $a0, 0x1798 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C0Cu;
        goto label_3a3c0c;
    }
    ctx->pc = 0x3A3C04u;
    {
        const bool branch_taken_0x3a3c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C04u;
        // 0x3a3c08: 0x24841798  addiu       $a0, $a0, 0x1798 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3c04) {
            ctx->pc = 0x3A3C20u;
            goto label_3a3c20;
        }
    }
    ctx->pc = 0x3A3C0Cu;
label_3a3c0c:
    // 0x3a3c0c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a3c0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a3c10:
    // 0x3a3c10: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3a3c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a3c14:
    // 0x3a3c14: 0x40f809  jalr        $v0
label_3a3c18:
    if (ctx->pc == 0x3A3C18u) {
        ctx->pc = 0x3A3C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C14u;
        // 0x3a3c18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C1Cu;
        goto label_3a3c1c;
    }
    ctx->pc = 0x3A3C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A3C1Cu);
        ctx->pc = 0x3A3C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C14u;
        // 0x3a3c18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3C14u, 0x3A3C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3C1Cu;
label_3a3c1c:
    // 0x3a3c1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a3c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3c20:
    // 0x3a3c20: 0xc0e9520  jal         func_3A5480
label_3a3c24:
    if (ctx->pc == 0x3A3C24u) {
        ctx->pc = 0x3A3C28u;
        goto label_3a3c28;
    }
    ctx->pc = 0x3A3C20u;
    SET_GPR_U32(ctx, 31, 0x3A3C28u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3C20u, 0x3A3C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3C28u;
label_3a3c28:
    // 0x3a3c28: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a3c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a3c2c:
    // 0x3a3c2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a3c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3c30:
    // 0x3a3c30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a3c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3c34:
    // 0x3a3c34: 0x3e00008  jr          $ra
label_3a3c38:
    if (ctx->pc == 0x3A3C38u) {
        ctx->pc = 0x3A3C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C34u;
        // 0x3a3c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C3Cu;
        goto label_3a3c3c;
    }
    ctx->pc = 0x3A3C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C34u;
        // 0x3a3c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3C3Cu;
label_3a3c3c:
    // 0x3a3c3c: 0x0  nop
    ctx->pc = 0x3a3c3cu;
    // NOP
label_3a3c40:
    // 0x3a3c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a3c44:
    // 0x3a3c44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3c48:
    // 0x3a3c48: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3a3c4c:
    if (ctx->pc == 0x3A3C4Cu) {
        ctx->pc = 0x3A3C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C48u;
        // 0x3a3c4c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C50u;
        goto label_3a3c50;
    }
    ctx->pc = 0x3A3C48u;
    {
        const bool branch_taken_0x3a3c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C48u;
        // 0x3a3c4c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3c48) {
            ctx->pc = 0x3A3C64u;
            goto label_3a3c64;
        }
    }
    ctx->pc = 0x3A3C50u;
label_3a3c50:
    // 0x3a3c50: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x3a3c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3c54:
    // 0x3a3c54: 0xc0eaa7e  jal         func_3AA9F8
label_3a3c58:
    if (ctx->pc == 0x3A3C58u) {
        ctx->pc = 0x3A3C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C54u;
        // 0x3a3c58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C5Cu;
        goto label_3a3c5c;
    }
    ctx->pc = 0x3A3C54u;
    SET_GPR_U32(ctx, 31, 0x3A3C5Cu);
    ctx->pc = 0x3A3C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3C54u;
    // 0x3a3c58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA9F8u, 0x3A3C54u, 0x3A3C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3C5Cu;
label_3a3c5c:
    // 0x3a3c5c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a3c60:
    if (ctx->pc == 0x3A3C60u) {
        ctx->pc = 0x3A3C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C5Cu;
        // 0x3a3c60: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C64u;
        goto label_3a3c64;
    }
    ctx->pc = 0x3A3C5Cu;
    {
        const bool branch_taken_0x3a3c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C5Cu;
        // 0x3a3c60: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3c5c) {
            ctx->pc = 0x3A3C6Cu;
            goto label_3a3c6c;
        }
    }
    ctx->pc = 0x3A3C64u;
label_3a3c64:
    // 0x3a3c64: 0xc0e94f0  jal         func_3A53C0
label_3a3c68:
    if (ctx->pc == 0x3A3C68u) {
        ctx->pc = 0x3A3C6Cu;
        goto label_3a3c6c;
    }
    ctx->pc = 0x3A3C64u;
    SET_GPR_U32(ctx, 31, 0x3A3C6Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3C64u, 0x3A3C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3C6Cu;
label_3a3c6c:
    // 0x3a3c6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a3c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3c70:
    // 0x3a3c70: 0x3e00008  jr          $ra
label_3a3c74:
    if (ctx->pc == 0x3A3C74u) {
        ctx->pc = 0x3A3C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C70u;
        // 0x3a3c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C78u;
        goto label_3a3c78;
    }
    ctx->pc = 0x3A3C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C70u;
        // 0x3a3c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3C78u;
label_3a3c78:
    // 0x3a3c78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3c7c:
    // 0x3a3c7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3c80:
    // 0x3a3c80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3a3c84:
    if (ctx->pc == 0x3A3C84u) {
        ctx->pc = 0x3A3C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C80u;
        // 0x3a3c84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C88u;
        goto label_3a3c88;
    }
    ctx->pc = 0x3A3C80u;
    {
        const bool branch_taken_0x3a3c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C80u;
        // 0x3a3c84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3c80) {
            ctx->pc = 0x3A3C9Cu;
            goto label_3a3c9c;
        }
    }
    ctx->pc = 0x3A3C88u;
label_3a3c88:
    // 0x3a3c88: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x3a3c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3a3c8c:
    // 0x3a3c8c: 0xc0e9506  jal         func_3A5418
label_3a3c90:
    if (ctx->pc == 0x3A3C90u) {
        ctx->pc = 0x3A3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C8Cu;
        // 0x3a3c90: 0x8c440030  lw          $a0, 0x30($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C94u;
        goto label_3a3c94;
    }
    ctx->pc = 0x3A3C8Cu;
    SET_GPR_U32(ctx, 31, 0x3A3C94u);
    ctx->pc = 0x3A3C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3C8Cu;
    // 0x3a3c90: 0x8c440030  lw          $a0, 0x30($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A3C8Cu, 0x3A3C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3C94u;
label_3a3c94:
    // 0x3a3c94: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a3c98:
    if (ctx->pc == 0x3A3C98u) {
        ctx->pc = 0x3A3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C94u;
        // 0x3a3c98: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C9Cu;
        goto label_3a3c9c;
    }
    ctx->pc = 0x3A3C94u;
    {
        const bool branch_taken_0x3a3c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C94u;
        // 0x3a3c98: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3c94) {
            ctx->pc = 0x3A3CA8u;
            goto label_3a3ca8;
        }
    }
    ctx->pc = 0x3A3C9Cu;
label_3a3c9c:
    // 0x3a3c9c: 0xc0e94f0  jal         func_3A53C0
label_3a3ca0:
    if (ctx->pc == 0x3A3CA0u) {
        ctx->pc = 0x3A3CA4u;
        goto label_3a3ca4;
    }
    ctx->pc = 0x3A3C9Cu;
    SET_GPR_U32(ctx, 31, 0x3A3CA4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3C9Cu, 0x3A3CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3CA4u;
label_3a3ca4:
    // 0x3a3ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3ca8:
    // 0x3a3ca8: 0x3e00008  jr          $ra
label_3a3cac:
    if (ctx->pc == 0x3A3CACu) {
        ctx->pc = 0x3A3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CA8u;
        // 0x3a3cac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3CB0u;
        goto label_3a3cb0;
    }
    ctx->pc = 0x3A3CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CA8u;
        // 0x3a3cac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3CB0u;
label_3a3cb0:
    // 0x3a3cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3cb4:
    // 0x3a3cb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3cb8:
    // 0x3a3cb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a3cbc:
    if (ctx->pc == 0x3A3CBCu) {
        ctx->pc = 0x3A3CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CB8u;
        // 0x3a3cbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3CC0u;
        goto label_3a3cc0;
    }
    ctx->pc = 0x3A3CB8u;
    {
        const bool branch_taken_0x3a3cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CB8u;
        // 0x3a3cbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3cb8) {
            ctx->pc = 0x3A3CD8u;
            goto label_3a3cd8;
        }
    }
    ctx->pc = 0x3A3CC0u;
label_3a3cc0:
    // 0x3a3cc0: 0xc0e4cec  jal         func_3933B0
label_3a3cc4:
    if (ctx->pc == 0x3A3CC4u) {
        ctx->pc = 0x3A3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CC0u;
        // 0x3a3cc4: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3CC8u;
        goto label_3a3cc8;
    }
    ctx->pc = 0x3A3CC0u;
    SET_GPR_U32(ctx, 31, 0x3A3CC8u);
    ctx->pc = 0x3A3CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3CC0u;
    // 0x3a3cc4: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3933B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3933B0u, 0x3A3CC0u, 0x3A3CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3CC8u;
label_3a3cc8:
    // 0x3a3cc8: 0xc0e9516  jal         func_3A5458
label_3a3ccc:
    if (ctx->pc == 0x3A3CCCu) {
        ctx->pc = 0x3A3CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CC8u;
        // 0x3a3ccc: 0x38440001  xori        $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3CD0u;
        goto label_3a3cd0;
    }
    ctx->pc = 0x3A3CC8u;
    SET_GPR_U32(ctx, 31, 0x3A3CD0u);
    ctx->pc = 0x3A3CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3CC8u;
    // 0x3a3ccc: 0x38440001  xori        $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A3CC8u, 0x3A3CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3CD0u;
label_3a3cd0:
    // 0x3a3cd0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a3cd4:
    if (ctx->pc == 0x3A3CD4u) {
        ctx->pc = 0x3A3CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CD0u;
        // 0x3a3cd4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3CD8u;
        goto label_3a3cd8;
    }
    ctx->pc = 0x3A3CD0u;
    {
        const bool branch_taken_0x3a3cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CD0u;
        // 0x3a3cd4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3cd0) {
            ctx->pc = 0x3A3CE4u;
            goto label_3a3ce4;
        }
    }
    ctx->pc = 0x3A3CD8u;
label_3a3cd8:
    // 0x3a3cd8: 0xc0e94f0  jal         func_3A53C0
label_3a3cdc:
    if (ctx->pc == 0x3A3CDCu) {
        ctx->pc = 0x3A3CE0u;
        goto label_3a3ce0;
    }
    ctx->pc = 0x3A3CD8u;
    SET_GPR_U32(ctx, 31, 0x3A3CE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3CD8u, 0x3A3CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3CE0u;
label_3a3ce0:
    // 0x3a3ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3ce4:
    // 0x3a3ce4: 0x3e00008  jr          $ra
label_3a3ce8:
    if (ctx->pc == 0x3A3CE8u) {
        ctx->pc = 0x3A3CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CE4u;
        // 0x3a3ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3CECu;
        goto label_3a3cec;
    }
    ctx->pc = 0x3A3CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CE4u;
        // 0x3a3ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3CECu;
label_3a3cec:
    // 0x3a3cec: 0x0  nop
    ctx->pc = 0x3a3cecu;
    // NOP
label_3a3cf0:
    // 0x3a3cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3cf4:
    // 0x3a3cf4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3cf8:
    // 0x3a3cf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a3cfc:
    if (ctx->pc == 0x3A3CFCu) {
        ctx->pc = 0x3A3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CF8u;
        // 0x3a3cfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3D00u;
        goto label_3a3d00;
    }
    ctx->pc = 0x3A3CF8u;
    {
        const bool branch_taken_0x3a3cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CF8u;
        // 0x3a3cfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3cf8) {
            ctx->pc = 0x3A3D08u;
            goto label_3a3d08;
        }
    }
    ctx->pc = 0x3A3D00u;
label_3a3d00:
    // 0x3a3d00: 0xc0e4cd2  jal         func_393348
label_3a3d04:
    if (ctx->pc == 0x3A3D04u) {
        ctx->pc = 0x3A3D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D00u;
        // 0x3a3d04: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3D08u;
        goto label_3a3d08;
    }
    ctx->pc = 0x3A3D00u;
    SET_GPR_U32(ctx, 31, 0x3A3D08u);
    ctx->pc = 0x3A3D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3D00u;
    // 0x3a3d04: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393348u, 0x3A3D00u, 0x3A3D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3D08u;
label_3a3d08:
    // 0x3a3d08: 0xc0e94f0  jal         func_3A53C0
label_3a3d0c:
    if (ctx->pc == 0x3A3D0Cu) {
        ctx->pc = 0x3A3D10u;
        goto label_3a3d10;
    }
    ctx->pc = 0x3A3D08u;
    SET_GPR_U32(ctx, 31, 0x3A3D10u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3D08u, 0x3A3D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3D10u;
label_3a3d10:
    // 0x3a3d10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3d14:
    // 0x3a3d14: 0x3e00008  jr          $ra
label_3a3d18:
    if (ctx->pc == 0x3A3D18u) {
        ctx->pc = 0x3A3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D14u;
        // 0x3a3d18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3D1Cu;
        goto label_3a3d1c;
    }
    ctx->pc = 0x3A3D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D14u;
        // 0x3a3d18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3D1Cu;
label_3a3d1c:
    // 0x3a3d1c: 0x0  nop
    ctx->pc = 0x3a3d1cu;
    // NOP
label_3a3d20:
    // 0x3a3d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3d24:
    // 0x3a3d24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3d28:
    // 0x3a3d28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a3d2c:
    if (ctx->pc == 0x3A3D2Cu) {
        ctx->pc = 0x3A3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D28u;
        // 0x3a3d2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3D30u;
        goto label_3a3d30;
    }
    ctx->pc = 0x3A3D28u;
    {
        const bool branch_taken_0x3a3d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D28u;
        // 0x3a3d2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3d28) {
            ctx->pc = 0x3A3D38u;
            goto label_3a3d38;
        }
    }
    ctx->pc = 0x3A3D30u;
label_3a3d30:
    // 0x3a3d30: 0xc0e4d08  jal         func_393420
label_3a3d34:
    if (ctx->pc == 0x3A3D34u) {
        ctx->pc = 0x3A3D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D30u;
        // 0x3a3d34: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3D38u;
        goto label_3a3d38;
    }
    ctx->pc = 0x3A3D30u;
    SET_GPR_U32(ctx, 31, 0x3A3D38u);
    ctx->pc = 0x3A3D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3D30u;
    // 0x3a3d34: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393420u, 0x3A3D30u, 0x3A3D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3D38u;
label_3a3d38:
    // 0x3a3d38: 0xc0e94f0  jal         func_3A53C0
label_3a3d3c:
    if (ctx->pc == 0x3A3D3Cu) {
        ctx->pc = 0x3A3D40u;
        goto label_3a3d40;
    }
    ctx->pc = 0x3A3D38u;
    SET_GPR_U32(ctx, 31, 0x3A3D40u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3D38u, 0x3A3D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3D40u;
label_3a3d40:
    // 0x3a3d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3d44:
    // 0x3a3d44: 0x3e00008  jr          $ra
label_3a3d48:
    if (ctx->pc == 0x3A3D48u) {
        ctx->pc = 0x3A3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D44u;
        // 0x3a3d48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3D4Cu;
        goto label_3a3d4c;
    }
    ctx->pc = 0x3A3D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D44u;
        // 0x3a3d48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3D4Cu;
label_3a3d4c:
    // 0x3a3d4c: 0x0  nop
    ctx->pc = 0x3a3d4cu;
    // NOP
label_3a3d50:
    // 0x3a3d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3d54:
    // 0x3a3d54: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3d58:
    // 0x3a3d58: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a3d5c:
    if (ctx->pc == 0x3A3D5Cu) {
        ctx->pc = 0x3A3D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D58u;
        // 0x3a3d5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3D60u;
        goto label_3a3d60;
    }
    ctx->pc = 0x3A3D58u;
    {
        const bool branch_taken_0x3a3d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D58u;
        // 0x3a3d5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3d58) {
            ctx->pc = 0x3A3D78u;
            goto label_3a3d78;
        }
    }
    ctx->pc = 0x3A3D60u;
label_3a3d60:
    // 0x3a3d60: 0xc0e4c38  jal         func_3930E0
label_3a3d64:
    if (ctx->pc == 0x3A3D64u) {
        ctx->pc = 0x3A3D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D60u;
        // 0x3a3d64: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3D68u;
        goto label_3a3d68;
    }
    ctx->pc = 0x3A3D60u;
    SET_GPR_U32(ctx, 31, 0x3A3D68u);
    ctx->pc = 0x3A3D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3D60u;
    // 0x3a3d64: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3930E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3930E0u, 0x3A3D60u, 0x3A3D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3D68u;
label_3a3d68:
    // 0x3a3d68: 0xc0e9516  jal         func_3A5458
label_3a3d6c:
    if (ctx->pc == 0x3A3D6Cu) {
        ctx->pc = 0x3A3D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D68u;
        // 0x3a3d6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3D70u;
        goto label_3a3d70;
    }
    ctx->pc = 0x3A3D68u;
    SET_GPR_U32(ctx, 31, 0x3A3D70u);
    ctx->pc = 0x3A3D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3D68u;
    // 0x3a3d6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A3D68u, 0x3A3D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3D70u;
label_3a3d70:
    // 0x3a3d70: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a3d74:
    if (ctx->pc == 0x3A3D74u) {
        ctx->pc = 0x3A3D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D70u;
        // 0x3a3d74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3D78u;
        goto label_3a3d78;
    }
    ctx->pc = 0x3A3D70u;
    {
        const bool branch_taken_0x3a3d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D70u;
        // 0x3a3d74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3d70) {
            ctx->pc = 0x3A3D84u;
            goto label_3a3d84;
        }
    }
    ctx->pc = 0x3A3D78u;
label_3a3d78:
    // 0x3a3d78: 0xc0e94f0  jal         func_3A53C0
label_3a3d7c:
    if (ctx->pc == 0x3A3D7Cu) {
        ctx->pc = 0x3A3D80u;
        goto label_3a3d80;
    }
    ctx->pc = 0x3A3D78u;
    SET_GPR_U32(ctx, 31, 0x3A3D80u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3D78u, 0x3A3D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3D80u;
label_3a3d80:
    // 0x3a3d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3d84:
    // 0x3a3d84: 0x3e00008  jr          $ra
label_3a3d88:
    if (ctx->pc == 0x3A3D88u) {
        ctx->pc = 0x3A3D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D84u;
        // 0x3a3d88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3D8Cu;
        goto label_3a3d8c;
    }
    ctx->pc = 0x3A3D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D84u;
        // 0x3a3d88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3D8Cu;
label_3a3d8c:
    // 0x3a3d8c: 0x0  nop
    ctx->pc = 0x3a3d8cu;
    // NOP
label_3a3d90:
    // 0x3a3d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3d94:
    // 0x3a3d94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3d98:
    // 0x3a3d98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a3d9c:
    if (ctx->pc == 0x3A3D9Cu) {
        ctx->pc = 0x3A3D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D98u;
        // 0x3a3d9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3DA0u;
        goto label_3a3da0;
    }
    ctx->pc = 0x3A3D98u;
    {
        const bool branch_taken_0x3a3d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D98u;
        // 0x3a3d9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3d98) {
            ctx->pc = 0x3A3DA8u;
            goto label_3a3da8;
        }
    }
    ctx->pc = 0x3A3DA0u;
label_3a3da0:
    // 0x3a3da0: 0xc0e4cc4  jal         func_393310
label_3a3da4:
    if (ctx->pc == 0x3A3DA4u) {
        ctx->pc = 0x3A3DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DA0u;
        // 0x3a3da4: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3DA8u;
        goto label_3a3da8;
    }
    ctx->pc = 0x3A3DA0u;
    SET_GPR_U32(ctx, 31, 0x3A3DA8u);
    ctx->pc = 0x3A3DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3DA0u;
    // 0x3a3da4: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393310u, 0x3A3DA0u, 0x3A3DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3DA8u;
label_3a3da8:
    // 0x3a3da8: 0xc0e94f0  jal         func_3A53C0
label_3a3dac:
    if (ctx->pc == 0x3A3DACu) {
        ctx->pc = 0x3A3DB0u;
        goto label_3a3db0;
    }
    ctx->pc = 0x3A3DA8u;
    SET_GPR_U32(ctx, 31, 0x3A3DB0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3DA8u, 0x3A3DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3DB0u;
label_3a3db0:
    // 0x3a3db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3db4:
    // 0x3a3db4: 0x3e00008  jr          $ra
label_3a3db8:
    if (ctx->pc == 0x3A3DB8u) {
        ctx->pc = 0x3A3DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DB4u;
        // 0x3a3db8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3DBCu;
        goto label_3a3dbc;
    }
    ctx->pc = 0x3A3DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DB4u;
        // 0x3a3db8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3DBCu;
label_3a3dbc:
    // 0x3a3dbc: 0x0  nop
    ctx->pc = 0x3a3dbcu;
    // NOP
label_3a3dc0:
    // 0x3a3dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3dc4:
    // 0x3a3dc4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3dc8:
    // 0x3a3dc8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3a3dcc:
    if (ctx->pc == 0x3A3DCCu) {
        ctx->pc = 0x3A3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DC8u;
        // 0x3a3dcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3DD0u;
        goto label_3a3dd0;
    }
    ctx->pc = 0x3A3DC8u;
    {
        const bool branch_taken_0x3a3dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DC8u;
        // 0x3a3dcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3dc8) {
            ctx->pc = 0x3A3E10u;
            goto label_3a3e10;
        }
    }
    ctx->pc = 0x3A3DD0u;
label_3a3dd0:
    // 0x3a3dd0: 0xc0df54c  jal         func_37D530
label_3a3dd4:
    if (ctx->pc == 0x3A3DD4u) {
        ctx->pc = 0x3A3DD8u;
        goto label_3a3dd8;
    }
    ctx->pc = 0x3A3DD0u;
    SET_GPR_U32(ctx, 31, 0x3A3DD8u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3A3DD0u, 0x3A3DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3DD8u;
label_3a3dd8:
    // 0x3a3dd8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a3dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a3ddc:
    // 0x3a3ddc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a3ddcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a3de0:
    // 0x3a3de0: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3a3de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a3de4:
    // 0x3a3de4: 0xa0f809  jalr        $a1
label_3a3de8:
    if (ctx->pc == 0x3A3DE8u) {
        ctx->pc = 0x3A3DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DE4u;
        // 0x3a3de8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3DECu;
        goto label_3a3dec;
    }
    ctx->pc = 0x3A3DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A3DECu);
        ctx->pc = 0x3A3DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DE4u;
        // 0x3a3de8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3DE4u, 0x3A3DECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3DECu;
label_3a3dec:
    // 0x3a3dec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a3decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a3df0:
    // 0x3a3df0: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x3a3df0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_3a3df4:
    // 0x3a3df4: 0x8c650064  lw          $a1, 0x64($v1)
    ctx->pc = 0x3a3df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_3a3df8:
    // 0x3a3df8: 0xa0f809  jalr        $a1
label_3a3dfc:
    if (ctx->pc == 0x3A3DFCu) {
        ctx->pc = 0x3A3DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DF8u;
        // 0x3a3dfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E00u;
        goto label_3a3e00;
    }
    ctx->pc = 0x3A3DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A3E00u);
        ctx->pc = 0x3A3DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DF8u;
        // 0x3a3dfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3DF8u, 0x3A3E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3E00u;
label_3a3e00:
    // 0x3a3e00: 0xc0e950e  jal         func_3A5438
label_3a3e04:
    if (ctx->pc == 0x3A3E04u) {
        ctx->pc = 0x3A3E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E00u;
        // 0x3a3e04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E08u;
        goto label_3a3e08;
    }
    ctx->pc = 0x3A3E00u;
    SET_GPR_U32(ctx, 31, 0x3A3E08u);
    ctx->pc = 0x3A3E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3E00u;
    // 0x3a3e04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A3E00u, 0x3A3E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3E08u;
label_3a3e08:
    // 0x3a3e08: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a3e0c:
    if (ctx->pc == 0x3A3E0Cu) {
        ctx->pc = 0x3A3E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E08u;
        // 0x3a3e0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E10u;
        goto label_3a3e10;
    }
    ctx->pc = 0x3A3E08u;
    {
        const bool branch_taken_0x3a3e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E08u;
        // 0x3a3e0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3e08) {
            ctx->pc = 0x3A3E1Cu;
            goto label_3a3e1c;
        }
    }
    ctx->pc = 0x3A3E10u;
label_3a3e10:
    // 0x3a3e10: 0xc0e94f0  jal         func_3A53C0
label_3a3e14:
    if (ctx->pc == 0x3A3E14u) {
        ctx->pc = 0x3A3E18u;
        goto label_3a3e18;
    }
    ctx->pc = 0x3A3E10u;
    SET_GPR_U32(ctx, 31, 0x3A3E18u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3E10u, 0x3A3E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3E18u;
label_3a3e18:
    // 0x3a3e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3e1c:
    // 0x3a3e1c: 0x3e00008  jr          $ra
label_3a3e20:
    if (ctx->pc == 0x3A3E20u) {
        ctx->pc = 0x3A3E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E1Cu;
        // 0x3a3e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E24u;
        goto label_3a3e24;
    }
    ctx->pc = 0x3A3E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E1Cu;
        // 0x3a3e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3E24u;
label_3a3e24:
    // 0x3a3e24: 0x0  nop
    ctx->pc = 0x3a3e24u;
    // NOP
label_3a3e28:
    // 0x3a3e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3e2c:
    // 0x3a3e2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3e30:
    // 0x3a3e30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a3e34:
    if (ctx->pc == 0x3A3E34u) {
        ctx->pc = 0x3A3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E30u;
        // 0x3a3e34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E38u;
        goto label_3a3e38;
    }
    ctx->pc = 0x3A3E30u;
    {
        const bool branch_taken_0x3a3e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E30u;
        // 0x3a3e34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3e30) {
            ctx->pc = 0x3A3E40u;
            goto label_3a3e40;
        }
    }
    ctx->pc = 0x3A3E38u;
label_3a3e38:
    // 0x3a3e38: 0xc0e4d56  jal         func_393558
label_3a3e3c:
    if (ctx->pc == 0x3A3E3Cu) {
        ctx->pc = 0x3A3E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E38u;
        // 0x3a3e3c: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E40u;
        goto label_3a3e40;
    }
    ctx->pc = 0x3A3E38u;
    SET_GPR_U32(ctx, 31, 0x3A3E40u);
    ctx->pc = 0x3A3E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3E38u;
    // 0x3a3e3c: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393558u, 0x3A3E38u, 0x3A3E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3E40u;
label_3a3e40:
    // 0x3a3e40: 0xc0e94f0  jal         func_3A53C0
label_3a3e44:
    if (ctx->pc == 0x3A3E44u) {
        ctx->pc = 0x3A3E48u;
        goto label_3a3e48;
    }
    ctx->pc = 0x3A3E40u;
    SET_GPR_U32(ctx, 31, 0x3A3E48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3E40u, 0x3A3E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3E48u;
label_3a3e48:
    // 0x3a3e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3e4c:
    // 0x3a3e4c: 0x3e00008  jr          $ra
label_3a3e50:
    if (ctx->pc == 0x3A3E50u) {
        ctx->pc = 0x3A3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E4Cu;
        // 0x3a3e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E54u;
        goto label_3a3e54;
    }
    ctx->pc = 0x3A3E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E4Cu;
        // 0x3a3e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3E54u;
label_3a3e54:
    // 0x3a3e54: 0x0  nop
    ctx->pc = 0x3a3e54u;
    // NOP
label_3a3e58:
    // 0x3a3e58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3e5c:
    // 0x3a3e5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3e60:
    // 0x3a3e60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a3e64:
    if (ctx->pc == 0x3A3E64u) {
        ctx->pc = 0x3A3E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E60u;
        // 0x3a3e64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E68u;
        goto label_3a3e68;
    }
    ctx->pc = 0x3A3E60u;
    {
        const bool branch_taken_0x3a3e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E60u;
        // 0x3a3e64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3e60) {
            ctx->pc = 0x3A3E70u;
            goto label_3a3e70;
        }
    }
    ctx->pc = 0x3A3E68u;
label_3a3e68:
    // 0x3a3e68: 0xc0e4d64  jal         func_393590
label_3a3e6c:
    if (ctx->pc == 0x3A3E6Cu) {
        ctx->pc = 0x3A3E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E68u;
        // 0x3a3e6c: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E70u;
        goto label_3a3e70;
    }
    ctx->pc = 0x3A3E68u;
    SET_GPR_U32(ctx, 31, 0x3A3E70u);
    ctx->pc = 0x3A3E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3E68u;
    // 0x3a3e6c: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393590u, 0x3A3E68u, 0x3A3E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3E70u;
label_3a3e70:
    // 0x3a3e70: 0xc0e94f0  jal         func_3A53C0
label_3a3e74:
    if (ctx->pc == 0x3A3E74u) {
        ctx->pc = 0x3A3E78u;
        goto label_3a3e78;
    }
    ctx->pc = 0x3A3E70u;
    SET_GPR_U32(ctx, 31, 0x3A3E78u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3E70u, 0x3A3E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3E78u;
label_3a3e78:
    // 0x3a3e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3e7c:
    // 0x3a3e7c: 0x3e00008  jr          $ra
label_3a3e80:
    if (ctx->pc == 0x3A3E80u) {
        ctx->pc = 0x3A3E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E7Cu;
        // 0x3a3e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E84u;
        goto label_3a3e84;
    }
    ctx->pc = 0x3A3E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E7Cu;
        // 0x3a3e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3E84u;
label_3a3e84:
    // 0x3a3e84: 0x0  nop
    ctx->pc = 0x3a3e84u;
    // NOP
}
