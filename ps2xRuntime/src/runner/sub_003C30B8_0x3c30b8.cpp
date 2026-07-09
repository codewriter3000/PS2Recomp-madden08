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

// Function: sub_003C30B8
// Address: 0x3c30b8 - 0x3c37f8
void sub_003C30B8_0x3c30b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C30B8_0x3c30b8");
#endif

    switch (ctx->pc) {
        case 0x3c30b8u: goto label_3c30b8;
        case 0x3c30bcu: goto label_3c30bc;
        case 0x3c30c0u: goto label_3c30c0;
        case 0x3c30c4u: goto label_3c30c4;
        case 0x3c30c8u: goto label_3c30c8;
        case 0x3c30ccu: goto label_3c30cc;
        case 0x3c30d0u: goto label_3c30d0;
        case 0x3c30d4u: goto label_3c30d4;
        case 0x3c30d8u: goto label_3c30d8;
        case 0x3c30dcu: goto label_3c30dc;
        case 0x3c30e0u: goto label_3c30e0;
        case 0x3c30e4u: goto label_3c30e4;
        case 0x3c30e8u: goto label_3c30e8;
        case 0x3c30ecu: goto label_3c30ec;
        case 0x3c30f0u: goto label_3c30f0;
        case 0x3c30f4u: goto label_3c30f4;
        case 0x3c30f8u: goto label_3c30f8;
        case 0x3c30fcu: goto label_3c30fc;
        case 0x3c3100u: goto label_3c3100;
        case 0x3c3104u: goto label_3c3104;
        case 0x3c3108u: goto label_3c3108;
        case 0x3c310cu: goto label_3c310c;
        case 0x3c3110u: goto label_3c3110;
        case 0x3c3114u: goto label_3c3114;
        case 0x3c3118u: goto label_3c3118;
        case 0x3c311cu: goto label_3c311c;
        case 0x3c3120u: goto label_3c3120;
        case 0x3c3124u: goto label_3c3124;
        case 0x3c3128u: goto label_3c3128;
        case 0x3c312cu: goto label_3c312c;
        case 0x3c3130u: goto label_3c3130;
        case 0x3c3134u: goto label_3c3134;
        case 0x3c3138u: goto label_3c3138;
        case 0x3c313cu: goto label_3c313c;
        case 0x3c3140u: goto label_3c3140;
        case 0x3c3144u: goto label_3c3144;
        case 0x3c3148u: goto label_3c3148;
        case 0x3c314cu: goto label_3c314c;
        case 0x3c3150u: goto label_3c3150;
        case 0x3c3154u: goto label_3c3154;
        case 0x3c3158u: goto label_3c3158;
        case 0x3c315cu: goto label_3c315c;
        case 0x3c3160u: goto label_3c3160;
        case 0x3c3164u: goto label_3c3164;
        case 0x3c3168u: goto label_3c3168;
        case 0x3c316cu: goto label_3c316c;
        case 0x3c3170u: goto label_3c3170;
        case 0x3c3174u: goto label_3c3174;
        case 0x3c3178u: goto label_3c3178;
        case 0x3c317cu: goto label_3c317c;
        case 0x3c3180u: goto label_3c3180;
        case 0x3c3184u: goto label_3c3184;
        case 0x3c3188u: goto label_3c3188;
        case 0x3c318cu: goto label_3c318c;
        case 0x3c3190u: goto label_3c3190;
        case 0x3c3194u: goto label_3c3194;
        case 0x3c3198u: goto label_3c3198;
        case 0x3c319cu: goto label_3c319c;
        case 0x3c31a0u: goto label_3c31a0;
        case 0x3c31a4u: goto label_3c31a4;
        case 0x3c31a8u: goto label_3c31a8;
        case 0x3c31acu: goto label_3c31ac;
        case 0x3c31b0u: goto label_3c31b0;
        case 0x3c31b4u: goto label_3c31b4;
        case 0x3c31b8u: goto label_3c31b8;
        case 0x3c31bcu: goto label_3c31bc;
        case 0x3c31c0u: goto label_3c31c0;
        case 0x3c31c4u: goto label_3c31c4;
        case 0x3c31c8u: goto label_3c31c8;
        case 0x3c31ccu: goto label_3c31cc;
        case 0x3c31d0u: goto label_3c31d0;
        case 0x3c31d4u: goto label_3c31d4;
        case 0x3c31d8u: goto label_3c31d8;
        case 0x3c31dcu: goto label_3c31dc;
        case 0x3c31e0u: goto label_3c31e0;
        case 0x3c31e4u: goto label_3c31e4;
        case 0x3c31e8u: goto label_3c31e8;
        case 0x3c31ecu: goto label_3c31ec;
        case 0x3c31f0u: goto label_3c31f0;
        case 0x3c31f4u: goto label_3c31f4;
        case 0x3c31f8u: goto label_3c31f8;
        case 0x3c31fcu: goto label_3c31fc;
        case 0x3c3200u: goto label_3c3200;
        case 0x3c3204u: goto label_3c3204;
        case 0x3c3208u: goto label_3c3208;
        case 0x3c320cu: goto label_3c320c;
        case 0x3c3210u: goto label_3c3210;
        case 0x3c3214u: goto label_3c3214;
        case 0x3c3218u: goto label_3c3218;
        case 0x3c321cu: goto label_3c321c;
        case 0x3c3220u: goto label_3c3220;
        case 0x3c3224u: goto label_3c3224;
        case 0x3c3228u: goto label_3c3228;
        case 0x3c322cu: goto label_3c322c;
        case 0x3c3230u: goto label_3c3230;
        case 0x3c3234u: goto label_3c3234;
        case 0x3c3238u: goto label_3c3238;
        case 0x3c323cu: goto label_3c323c;
        case 0x3c3240u: goto label_3c3240;
        case 0x3c3244u: goto label_3c3244;
        case 0x3c3248u: goto label_3c3248;
        case 0x3c324cu: goto label_3c324c;
        case 0x3c3250u: goto label_3c3250;
        case 0x3c3254u: goto label_3c3254;
        case 0x3c3258u: goto label_3c3258;
        case 0x3c325cu: goto label_3c325c;
        case 0x3c3260u: goto label_3c3260;
        case 0x3c3264u: goto label_3c3264;
        case 0x3c3268u: goto label_3c3268;
        case 0x3c326cu: goto label_3c326c;
        case 0x3c3270u: goto label_3c3270;
        case 0x3c3274u: goto label_3c3274;
        case 0x3c3278u: goto label_3c3278;
        case 0x3c327cu: goto label_3c327c;
        case 0x3c3280u: goto label_3c3280;
        case 0x3c3284u: goto label_3c3284;
        case 0x3c3288u: goto label_3c3288;
        case 0x3c328cu: goto label_3c328c;
        case 0x3c3290u: goto label_3c3290;
        case 0x3c3294u: goto label_3c3294;
        case 0x3c3298u: goto label_3c3298;
        case 0x3c329cu: goto label_3c329c;
        case 0x3c32a0u: goto label_3c32a0;
        case 0x3c32a4u: goto label_3c32a4;
        case 0x3c32a8u: goto label_3c32a8;
        case 0x3c32acu: goto label_3c32ac;
        case 0x3c32b0u: goto label_3c32b0;
        case 0x3c32b4u: goto label_3c32b4;
        case 0x3c32b8u: goto label_3c32b8;
        case 0x3c32bcu: goto label_3c32bc;
        case 0x3c32c0u: goto label_3c32c0;
        case 0x3c32c4u: goto label_3c32c4;
        case 0x3c32c8u: goto label_3c32c8;
        case 0x3c32ccu: goto label_3c32cc;
        case 0x3c32d0u: goto label_3c32d0;
        case 0x3c32d4u: goto label_3c32d4;
        case 0x3c32d8u: goto label_3c32d8;
        case 0x3c32dcu: goto label_3c32dc;
        case 0x3c32e0u: goto label_3c32e0;
        case 0x3c32e4u: goto label_3c32e4;
        case 0x3c32e8u: goto label_3c32e8;
        case 0x3c32ecu: goto label_3c32ec;
        case 0x3c32f0u: goto label_3c32f0;
        case 0x3c32f4u: goto label_3c32f4;
        case 0x3c32f8u: goto label_3c32f8;
        case 0x3c32fcu: goto label_3c32fc;
        case 0x3c3300u: goto label_3c3300;
        case 0x3c3304u: goto label_3c3304;
        case 0x3c3308u: goto label_3c3308;
        case 0x3c330cu: goto label_3c330c;
        case 0x3c3310u: goto label_3c3310;
        case 0x3c3314u: goto label_3c3314;
        case 0x3c3318u: goto label_3c3318;
        case 0x3c331cu: goto label_3c331c;
        case 0x3c3320u: goto label_3c3320;
        case 0x3c3324u: goto label_3c3324;
        case 0x3c3328u: goto label_3c3328;
        case 0x3c332cu: goto label_3c332c;
        case 0x3c3330u: goto label_3c3330;
        case 0x3c3334u: goto label_3c3334;
        case 0x3c3338u: goto label_3c3338;
        case 0x3c333cu: goto label_3c333c;
        case 0x3c3340u: goto label_3c3340;
        case 0x3c3344u: goto label_3c3344;
        case 0x3c3348u: goto label_3c3348;
        case 0x3c334cu: goto label_3c334c;
        case 0x3c3350u: goto label_3c3350;
        case 0x3c3354u: goto label_3c3354;
        case 0x3c3358u: goto label_3c3358;
        case 0x3c335cu: goto label_3c335c;
        case 0x3c3360u: goto label_3c3360;
        case 0x3c3364u: goto label_3c3364;
        case 0x3c3368u: goto label_3c3368;
        case 0x3c336cu: goto label_3c336c;
        case 0x3c3370u: goto label_3c3370;
        case 0x3c3374u: goto label_3c3374;
        case 0x3c3378u: goto label_3c3378;
        case 0x3c337cu: goto label_3c337c;
        case 0x3c3380u: goto label_3c3380;
        case 0x3c3384u: goto label_3c3384;
        case 0x3c3388u: goto label_3c3388;
        case 0x3c338cu: goto label_3c338c;
        case 0x3c3390u: goto label_3c3390;
        case 0x3c3394u: goto label_3c3394;
        case 0x3c3398u: goto label_3c3398;
        case 0x3c339cu: goto label_3c339c;
        case 0x3c33a0u: goto label_3c33a0;
        case 0x3c33a4u: goto label_3c33a4;
        case 0x3c33a8u: goto label_3c33a8;
        case 0x3c33acu: goto label_3c33ac;
        case 0x3c33b0u: goto label_3c33b0;
        case 0x3c33b4u: goto label_3c33b4;
        case 0x3c33b8u: goto label_3c33b8;
        case 0x3c33bcu: goto label_3c33bc;
        case 0x3c33c0u: goto label_3c33c0;
        case 0x3c33c4u: goto label_3c33c4;
        case 0x3c33c8u: goto label_3c33c8;
        case 0x3c33ccu: goto label_3c33cc;
        case 0x3c33d0u: goto label_3c33d0;
        case 0x3c33d4u: goto label_3c33d4;
        case 0x3c33d8u: goto label_3c33d8;
        case 0x3c33dcu: goto label_3c33dc;
        case 0x3c33e0u: goto label_3c33e0;
        case 0x3c33e4u: goto label_3c33e4;
        case 0x3c33e8u: goto label_3c33e8;
        case 0x3c33ecu: goto label_3c33ec;
        case 0x3c33f0u: goto label_3c33f0;
        case 0x3c33f4u: goto label_3c33f4;
        case 0x3c33f8u: goto label_3c33f8;
        case 0x3c33fcu: goto label_3c33fc;
        case 0x3c3400u: goto label_3c3400;
        case 0x3c3404u: goto label_3c3404;
        case 0x3c3408u: goto label_3c3408;
        case 0x3c340cu: goto label_3c340c;
        case 0x3c3410u: goto label_3c3410;
        case 0x3c3414u: goto label_3c3414;
        case 0x3c3418u: goto label_3c3418;
        case 0x3c341cu: goto label_3c341c;
        case 0x3c3420u: goto label_3c3420;
        case 0x3c3424u: goto label_3c3424;
        case 0x3c3428u: goto label_3c3428;
        case 0x3c342cu: goto label_3c342c;
        case 0x3c3430u: goto label_3c3430;
        case 0x3c3434u: goto label_3c3434;
        case 0x3c3438u: goto label_3c3438;
        case 0x3c343cu: goto label_3c343c;
        case 0x3c3440u: goto label_3c3440;
        case 0x3c3444u: goto label_3c3444;
        case 0x3c3448u: goto label_3c3448;
        case 0x3c344cu: goto label_3c344c;
        case 0x3c3450u: goto label_3c3450;
        case 0x3c3454u: goto label_3c3454;
        case 0x3c3458u: goto label_3c3458;
        case 0x3c345cu: goto label_3c345c;
        case 0x3c3460u: goto label_3c3460;
        case 0x3c3464u: goto label_3c3464;
        case 0x3c3468u: goto label_3c3468;
        case 0x3c346cu: goto label_3c346c;
        case 0x3c3470u: goto label_3c3470;
        case 0x3c3474u: goto label_3c3474;
        case 0x3c3478u: goto label_3c3478;
        case 0x3c347cu: goto label_3c347c;
        case 0x3c3480u: goto label_3c3480;
        case 0x3c3484u: goto label_3c3484;
        case 0x3c3488u: goto label_3c3488;
        case 0x3c348cu: goto label_3c348c;
        case 0x3c3490u: goto label_3c3490;
        case 0x3c3494u: goto label_3c3494;
        case 0x3c3498u: goto label_3c3498;
        case 0x3c349cu: goto label_3c349c;
        case 0x3c34a0u: goto label_3c34a0;
        case 0x3c34a4u: goto label_3c34a4;
        case 0x3c34a8u: goto label_3c34a8;
        case 0x3c34acu: goto label_3c34ac;
        case 0x3c34b0u: goto label_3c34b0;
        case 0x3c34b4u: goto label_3c34b4;
        case 0x3c34b8u: goto label_3c34b8;
        case 0x3c34bcu: goto label_3c34bc;
        case 0x3c34c0u: goto label_3c34c0;
        case 0x3c34c4u: goto label_3c34c4;
        case 0x3c34c8u: goto label_3c34c8;
        case 0x3c34ccu: goto label_3c34cc;
        case 0x3c34d0u: goto label_3c34d0;
        case 0x3c34d4u: goto label_3c34d4;
        case 0x3c34d8u: goto label_3c34d8;
        case 0x3c34dcu: goto label_3c34dc;
        case 0x3c34e0u: goto label_3c34e0;
        case 0x3c34e4u: goto label_3c34e4;
        case 0x3c34e8u: goto label_3c34e8;
        case 0x3c34ecu: goto label_3c34ec;
        case 0x3c34f0u: goto label_3c34f0;
        case 0x3c34f4u: goto label_3c34f4;
        case 0x3c34f8u: goto label_3c34f8;
        case 0x3c34fcu: goto label_3c34fc;
        case 0x3c3500u: goto label_3c3500;
        case 0x3c3504u: goto label_3c3504;
        case 0x3c3508u: goto label_3c3508;
        case 0x3c350cu: goto label_3c350c;
        case 0x3c3510u: goto label_3c3510;
        case 0x3c3514u: goto label_3c3514;
        case 0x3c3518u: goto label_3c3518;
        case 0x3c351cu: goto label_3c351c;
        case 0x3c3520u: goto label_3c3520;
        case 0x3c3524u: goto label_3c3524;
        case 0x3c3528u: goto label_3c3528;
        case 0x3c352cu: goto label_3c352c;
        case 0x3c3530u: goto label_3c3530;
        case 0x3c3534u: goto label_3c3534;
        case 0x3c3538u: goto label_3c3538;
        case 0x3c353cu: goto label_3c353c;
        case 0x3c3540u: goto label_3c3540;
        case 0x3c3544u: goto label_3c3544;
        case 0x3c3548u: goto label_3c3548;
        case 0x3c354cu: goto label_3c354c;
        case 0x3c3550u: goto label_3c3550;
        case 0x3c3554u: goto label_3c3554;
        case 0x3c3558u: goto label_3c3558;
        case 0x3c355cu: goto label_3c355c;
        case 0x3c3560u: goto label_3c3560;
        case 0x3c3564u: goto label_3c3564;
        case 0x3c3568u: goto label_3c3568;
        case 0x3c356cu: goto label_3c356c;
        case 0x3c3570u: goto label_3c3570;
        case 0x3c3574u: goto label_3c3574;
        case 0x3c3578u: goto label_3c3578;
        case 0x3c357cu: goto label_3c357c;
        case 0x3c3580u: goto label_3c3580;
        case 0x3c3584u: goto label_3c3584;
        case 0x3c3588u: goto label_3c3588;
        case 0x3c358cu: goto label_3c358c;
        case 0x3c3590u: goto label_3c3590;
        case 0x3c3594u: goto label_3c3594;
        case 0x3c3598u: goto label_3c3598;
        case 0x3c359cu: goto label_3c359c;
        case 0x3c35a0u: goto label_3c35a0;
        case 0x3c35a4u: goto label_3c35a4;
        case 0x3c35a8u: goto label_3c35a8;
        case 0x3c35acu: goto label_3c35ac;
        case 0x3c35b0u: goto label_3c35b0;
        case 0x3c35b4u: goto label_3c35b4;
        case 0x3c35b8u: goto label_3c35b8;
        case 0x3c35bcu: goto label_3c35bc;
        case 0x3c35c0u: goto label_3c35c0;
        case 0x3c35c4u: goto label_3c35c4;
        case 0x3c35c8u: goto label_3c35c8;
        case 0x3c35ccu: goto label_3c35cc;
        case 0x3c35d0u: goto label_3c35d0;
        case 0x3c35d4u: goto label_3c35d4;
        case 0x3c35d8u: goto label_3c35d8;
        case 0x3c35dcu: goto label_3c35dc;
        case 0x3c35e0u: goto label_3c35e0;
        case 0x3c35e4u: goto label_3c35e4;
        case 0x3c35e8u: goto label_3c35e8;
        case 0x3c35ecu: goto label_3c35ec;
        case 0x3c35f0u: goto label_3c35f0;
        case 0x3c35f4u: goto label_3c35f4;
        case 0x3c35f8u: goto label_3c35f8;
        case 0x3c35fcu: goto label_3c35fc;
        case 0x3c3600u: goto label_3c3600;
        case 0x3c3604u: goto label_3c3604;
        case 0x3c3608u: goto label_3c3608;
        case 0x3c360cu: goto label_3c360c;
        case 0x3c3610u: goto label_3c3610;
        case 0x3c3614u: goto label_3c3614;
        case 0x3c3618u: goto label_3c3618;
        case 0x3c361cu: goto label_3c361c;
        case 0x3c3620u: goto label_3c3620;
        case 0x3c3624u: goto label_3c3624;
        case 0x3c3628u: goto label_3c3628;
        case 0x3c362cu: goto label_3c362c;
        case 0x3c3630u: goto label_3c3630;
        case 0x3c3634u: goto label_3c3634;
        case 0x3c3638u: goto label_3c3638;
        case 0x3c363cu: goto label_3c363c;
        case 0x3c3640u: goto label_3c3640;
        case 0x3c3644u: goto label_3c3644;
        case 0x3c3648u: goto label_3c3648;
        case 0x3c364cu: goto label_3c364c;
        case 0x3c3650u: goto label_3c3650;
        case 0x3c3654u: goto label_3c3654;
        case 0x3c3658u: goto label_3c3658;
        case 0x3c365cu: goto label_3c365c;
        case 0x3c3660u: goto label_3c3660;
        case 0x3c3664u: goto label_3c3664;
        case 0x3c3668u: goto label_3c3668;
        case 0x3c366cu: goto label_3c366c;
        case 0x3c3670u: goto label_3c3670;
        case 0x3c3674u: goto label_3c3674;
        case 0x3c3678u: goto label_3c3678;
        case 0x3c367cu: goto label_3c367c;
        case 0x3c3680u: goto label_3c3680;
        case 0x3c3684u: goto label_3c3684;
        case 0x3c3688u: goto label_3c3688;
        case 0x3c368cu: goto label_3c368c;
        case 0x3c3690u: goto label_3c3690;
        case 0x3c3694u: goto label_3c3694;
        case 0x3c3698u: goto label_3c3698;
        case 0x3c369cu: goto label_3c369c;
        case 0x3c36a0u: goto label_3c36a0;
        case 0x3c36a4u: goto label_3c36a4;
        case 0x3c36a8u: goto label_3c36a8;
        case 0x3c36acu: goto label_3c36ac;
        case 0x3c36b0u: goto label_3c36b0;
        case 0x3c36b4u: goto label_3c36b4;
        case 0x3c36b8u: goto label_3c36b8;
        case 0x3c36bcu: goto label_3c36bc;
        case 0x3c36c0u: goto label_3c36c0;
        case 0x3c36c4u: goto label_3c36c4;
        case 0x3c36c8u: goto label_3c36c8;
        case 0x3c36ccu: goto label_3c36cc;
        case 0x3c36d0u: goto label_3c36d0;
        case 0x3c36d4u: goto label_3c36d4;
        case 0x3c36d8u: goto label_3c36d8;
        case 0x3c36dcu: goto label_3c36dc;
        case 0x3c36e0u: goto label_3c36e0;
        case 0x3c36e4u: goto label_3c36e4;
        case 0x3c36e8u: goto label_3c36e8;
        case 0x3c36ecu: goto label_3c36ec;
        case 0x3c36f0u: goto label_3c36f0;
        case 0x3c36f4u: goto label_3c36f4;
        case 0x3c36f8u: goto label_3c36f8;
        case 0x3c36fcu: goto label_3c36fc;
        case 0x3c3700u: goto label_3c3700;
        case 0x3c3704u: goto label_3c3704;
        case 0x3c3708u: goto label_3c3708;
        case 0x3c370cu: goto label_3c370c;
        case 0x3c3710u: goto label_3c3710;
        case 0x3c3714u: goto label_3c3714;
        case 0x3c3718u: goto label_3c3718;
        case 0x3c371cu: goto label_3c371c;
        case 0x3c3720u: goto label_3c3720;
        case 0x3c3724u: goto label_3c3724;
        case 0x3c3728u: goto label_3c3728;
        case 0x3c372cu: goto label_3c372c;
        case 0x3c3730u: goto label_3c3730;
        case 0x3c3734u: goto label_3c3734;
        case 0x3c3738u: goto label_3c3738;
        case 0x3c373cu: goto label_3c373c;
        case 0x3c3740u: goto label_3c3740;
        case 0x3c3744u: goto label_3c3744;
        case 0x3c3748u: goto label_3c3748;
        case 0x3c374cu: goto label_3c374c;
        case 0x3c3750u: goto label_3c3750;
        case 0x3c3754u: goto label_3c3754;
        case 0x3c3758u: goto label_3c3758;
        case 0x3c375cu: goto label_3c375c;
        case 0x3c3760u: goto label_3c3760;
        case 0x3c3764u: goto label_3c3764;
        case 0x3c3768u: goto label_3c3768;
        case 0x3c376cu: goto label_3c376c;
        case 0x3c3770u: goto label_3c3770;
        case 0x3c3774u: goto label_3c3774;
        case 0x3c3778u: goto label_3c3778;
        case 0x3c377cu: goto label_3c377c;
        case 0x3c3780u: goto label_3c3780;
        case 0x3c3784u: goto label_3c3784;
        case 0x3c3788u: goto label_3c3788;
        case 0x3c378cu: goto label_3c378c;
        case 0x3c3790u: goto label_3c3790;
        case 0x3c3794u: goto label_3c3794;
        case 0x3c3798u: goto label_3c3798;
        case 0x3c379cu: goto label_3c379c;
        case 0x3c37a0u: goto label_3c37a0;
        case 0x3c37a4u: goto label_3c37a4;
        case 0x3c37a8u: goto label_3c37a8;
        case 0x3c37acu: goto label_3c37ac;
        case 0x3c37b0u: goto label_3c37b0;
        case 0x3c37b4u: goto label_3c37b4;
        case 0x3c37b8u: goto label_3c37b8;
        case 0x3c37bcu: goto label_3c37bc;
        case 0x3c37c0u: goto label_3c37c0;
        case 0x3c37c4u: goto label_3c37c4;
        case 0x3c37c8u: goto label_3c37c8;
        case 0x3c37ccu: goto label_3c37cc;
        case 0x3c37d0u: goto label_3c37d0;
        case 0x3c37d4u: goto label_3c37d4;
        case 0x3c37d8u: goto label_3c37d8;
        case 0x3c37dcu: goto label_3c37dc;
        case 0x3c37e0u: goto label_3c37e0;
        case 0x3c37e4u: goto label_3c37e4;
        case 0x3c37e8u: goto label_3c37e8;
        case 0x3c37ecu: goto label_3c37ec;
        case 0x3c37f0u: goto label_3c37f0;
        case 0x3c37f4u: goto label_3c37f4;
        default: break;
    }

    ctx->pc = 0x3c30b8u;

label_3c30b8:
    // 0x3c30b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3c30b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3c30bc:
    // 0x3c30bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c30bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c30c0:
    // 0x3c30c0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3c30c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3c30c4:
    // 0x3c30c4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3c30c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3c30c8:
    // 0x3c30c8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3c30c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3c30cc:
    // 0x3c30cc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3c30ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3c30d0:
    // 0x3c30d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3c30d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c30d4:
    // 0x3c30d4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3c30d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3c30d8:
    // 0x3c30d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3c30d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c30dc:
    // 0x3c30dc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3c30dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3c30e0:
    // 0x3c30e0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3c30e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3c30e4:
    // 0x3c30e4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3c30e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3c30e8:
    // 0x3c30e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c30e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c30ec:
    // 0x3c30ec: 0xae620048  sw          $v0, 0x48($s3)
    ctx->pc = 0x3c30ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 2));
label_3c30f0:
    // 0x3c30f0: 0x8e650088  lw          $a1, 0x88($s3)
    ctx->pc = 0x3c30f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 136)));
label_3c30f4:
    // 0x3c30f4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c30f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c30f8:
    // 0x3c30f8: 0x84440130  lh          $a0, 0x130($v0)
    ctx->pc = 0x3c30f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 304)));
label_3c30fc:
    // 0x3c30fc: 0x8c430134  lw          $v1, 0x134($v0)
    ctx->pc = 0x3c30fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 308)));
label_3c3100:
    // 0x3c3100: 0x60f809  jalr        $v1
label_3c3104:
    if (ctx->pc == 0x3C3104u) {
        ctx->pc = 0x3C3104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3100u;
        // 0x3c3104: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3108u;
        goto label_3c3108;
    }
    ctx->pc = 0x3C3100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C3108u);
        ctx->pc = 0x3C3104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3100u;
        // 0x3c3104: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3100u, 0x3C3108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3108u;
label_3c3108:
    // 0x3c3108: 0x8e640044  lw          $a0, 0x44($s3)
    ctx->pc = 0x3c3108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_3c310c:
    // 0x3c310c: 0xc115d5a  jal         func_457568
label_3c3110:
    if (ctx->pc == 0x3C3110u) {
        ctx->pc = 0x3C3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C310Cu;
        // 0x3c3110: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3114u;
        goto label_3c3114;
    }
    ctx->pc = 0x3C310Cu;
    SET_GPR_U32(ctx, 31, 0x3C3114u);
    ctx->pc = 0x3C3110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C310Cu;
    // 0x3c3110: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C310Cu, 0x3C3114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3114u;
label_3c3114:
    // 0x3c3114: 0xae720044  sw          $s2, 0x44($s3)
    ctx->pc = 0x3c3114u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 18));
label_3c3118:
    // 0x3c3118: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c3118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c311c:
    // 0x3c311c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c311cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c3120:
    // 0x3c3120: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c3120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c3124:
    // 0x3c3124: 0x40f809  jalr        $v0
label_3c3128:
    if (ctx->pc == 0x3C3128u) {
        ctx->pc = 0x3C3128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3124u;
        // 0x3c3128: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C312Cu;
        goto label_3c312c;
    }
    ctx->pc = 0x3C3124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C312Cu);
        ctx->pc = 0x3C3128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3124u;
        // 0x3c3128: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3124u, 0x3C312Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C312Cu;
label_3c312c:
    // 0x3c312c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c312cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c3130:
    // 0x3c3130: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3c3130u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3134:
    // 0x3c3134: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c3134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c3138:
    // 0x3c3138: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c3138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c313c:
    // 0x3c313c: 0x40f809  jalr        $v0
label_3c3140:
    if (ctx->pc == 0x3C3140u) {
        ctx->pc = 0x3C3140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C313Cu;
        // 0x3c3140: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3144u;
        goto label_3c3144;
    }
    ctx->pc = 0x3C313Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3144u);
        ctx->pc = 0x3C3140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C313Cu;
        // 0x3c3140: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C313Cu, 0x3C3144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3144u;
label_3c3144:
    // 0x3c3144: 0x8e71008c  lw          $s1, 0x8C($s3)
    ctx->pc = 0x3c3144u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 140)));
label_3c3148:
    // 0x3c3148: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3c3148u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c314c:
    // 0x3c314c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c314cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c3150:
    // 0x3c3150: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3c3150u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3c3154:
    // 0x3c3154: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c3154u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c3158:
    // 0x3c3158: 0x86050030  lh          $a1, 0x30($s0)
    ctx->pc = 0x3c3158u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_3c315c:
    // 0x3c315c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c315cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c3160:
    // 0x3c3160: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x3c3160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_3c3164:
    // 0x3c3164: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3c3164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3c3168:
    // 0x3c3168: 0x40f809  jalr        $v0
label_3c316c:
    if (ctx->pc == 0x3C316Cu) {
        ctx->pc = 0x3C316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3168u;
        // 0x3c316c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3170u;
        goto label_3c3170;
    }
    ctx->pc = 0x3C3168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3170u);
        ctx->pc = 0x3C316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3168u;
        // 0x3c316c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3168u, 0x3C3170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3170u;
label_3c3170:
    // 0x3c3170: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c3170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c3174:
    // 0x3c3174: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c3174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3178:
    // 0x3c3178: 0x60f809  jalr        $v1
label_3c317c:
    if (ctx->pc == 0x3C317Cu) {
        ctx->pc = 0x3C317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3178u;
        // 0x3c317c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3180u;
        goto label_3c3180;
    }
    ctx->pc = 0x3C3178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C3180u);
        ctx->pc = 0x3C317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3178u;
        // 0x3c317c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3178u, 0x3C3180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3180u;
label_3c3180:
    // 0x3c3180: 0xae74003c  sw          $s4, 0x3C($s3)
    ctx->pc = 0x3c3180u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 20));
label_3c3184:
    // 0x3c3184: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c3184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3188:
    // 0x3c3188: 0x8e65008c  lw          $a1, 0x8C($s3)
    ctx->pc = 0x3c3188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 140)));
label_3c318c:
    // 0x3c318c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c318cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3190:
    // 0x3c3190: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c3190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c3194:
    // 0x3c3194: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c3194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c3198:
    // 0x3c3198: 0x40f809  jalr        $v0
label_3c319c:
    if (ctx->pc == 0x3C319Cu) {
        ctx->pc = 0x3C319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3198u;
        // 0x3c319c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C31A0u;
        goto label_3c31a0;
    }
    ctx->pc = 0x3C3198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C31A0u);
        ctx->pc = 0x3C319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3198u;
        // 0x3c319c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3198u, 0x3C31A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C31A0u;
label_3c31a0:
    // 0x3c31a0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c31a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c31a4:
    // 0x3c31a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c31a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c31a8:
    // 0x3c31a8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c31a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c31ac:
    // 0x3c31ac: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c31acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c31b0:
    // 0x3c31b0: 0x40f809  jalr        $v0
label_3c31b4:
    if (ctx->pc == 0x3C31B4u) {
        ctx->pc = 0x3C31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C31B0u;
        // 0x3c31b4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C31B8u;
        goto label_3c31b8;
    }
    ctx->pc = 0x3C31B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C31B8u);
        ctx->pc = 0x3C31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C31B0u;
        // 0x3c31b4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C31B0u, 0x3C31B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C31B8u;
label_3c31b8:
    // 0x3c31b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c31b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c31bc:
    // 0x3c31bc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c31bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c31c0:
    // 0x3c31c0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3c31c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c31c4:
    // 0x3c31c4: 0xa0f809  jalr        $a1
label_3c31c8:
    if (ctx->pc == 0x3C31C8u) {
        ctx->pc = 0x3C31C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C31C4u;
        // 0x3c31c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C31CCu;
        goto label_3c31cc;
    }
    ctx->pc = 0x3C31C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C31CCu);
        ctx->pc = 0x3C31C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C31C4u;
        // 0x3c31c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C31C4u, 0x3C31CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C31CCu;
label_3c31cc:
    // 0x3c31cc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3c31ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c31d0:
    // 0x3c31d0: 0x26690068  addiu       $t1, $s3, 0x68
    ctx->pc = 0x3c31d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 104));
label_3c31d4:
    // 0x3c31d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c31d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c31d8:
    // 0x3c31d8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3c31d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3c31dc:
    // 0x3c31dc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3c31dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3c31e0:
    // 0x3c31e0: 0xc0ccd50  jal         func_333540
label_3c31e4:
    if (ctx->pc == 0x3C31E4u) {
        ctx->pc = 0x3C31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C31E0u;
        // 0x3c31e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C31E8u;
        goto label_3c31e8;
    }
    ctx->pc = 0x3C31E0u;
    SET_GPR_U32(ctx, 31, 0x3C31E8u);
    ctx->pc = 0x3C31E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C31E0u;
    // 0x3c31e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333540u, 0x3C31E0u, 0x3C31E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C31E8u;
label_3c31e8:
    // 0x3c31e8: 0xc117a02  jal         func_45E808
label_3c31ec:
    if (ctx->pc == 0x3C31ECu) {
        ctx->pc = 0x3C31F0u;
        goto label_3c31f0;
    }
    ctx->pc = 0x3C31E8u;
    SET_GPR_U32(ctx, 31, 0x3C31F0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C31E8u, 0x3C31F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C31F0u;
label_3c31f0:
    // 0x3c31f0: 0xc117170  jal         func_45C5C0
label_3c31f4:
    if (ctx->pc == 0x3C31F4u) {
        ctx->pc = 0x3C31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C31F0u;
        // 0x3c31f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C31F8u;
        goto label_3c31f8;
    }
    ctx->pc = 0x3C31F0u;
    SET_GPR_U32(ctx, 31, 0x3C31F8u);
    ctx->pc = 0x3C31F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C31F0u;
    // 0x3c31f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C31F0u, 0x3C31F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C31F8u;
label_3c31f8:
    // 0x3c31f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c31f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c31fc:
    // 0x3c31fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c31fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3200:
    // 0x3c3200: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c3200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3204:
    // 0x3c3204: 0xc115ce6  jal         func_457398
label_3c3208:
    if (ctx->pc == 0x3C3208u) {
        ctx->pc = 0x3C3208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3204u;
        // 0x3c3208: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C320Cu;
        goto label_3c320c;
    }
    ctx->pc = 0x3C3204u;
    SET_GPR_U32(ctx, 31, 0x3C320Cu);
    ctx->pc = 0x3C3208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3204u;
    // 0x3c3208: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C3204u, 0x3C320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C320Cu;
label_3c320c:
    // 0x3c320c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c320cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3210:
    // 0x3c3210: 0xc115cd0  jal         func_457340
label_3c3214:
    if (ctx->pc == 0x3C3214u) {
        ctx->pc = 0x3C3214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3210u;
        // 0x3c3214: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3218u;
        goto label_3c3218;
    }
    ctx->pc = 0x3C3210u;
    SET_GPR_U32(ctx, 31, 0x3C3218u);
    ctx->pc = 0x3C3214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3210u;
    // 0x3c3214: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C3210u, 0x3C3218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3218u;
label_3c3218:
    // 0x3c3218: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c3218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c321c:
    // 0x3c321c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c321cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c3220:
    // 0x3c3220: 0x24632f68  addiu       $v1, $v1, 0x2F68
    ctx->pc = 0x3c3220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12136));
label_3c3224:
    // 0x3c3224: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c3224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3228:
    // 0x3c3228: 0xc117a4c  jal         func_45E930
label_3c322c:
    if (ctx->pc == 0x3C322Cu) {
        ctx->pc = 0x3C322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3228u;
        // 0x3c322c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3230u;
        goto label_3c3230;
    }
    ctx->pc = 0x3C3228u;
    SET_GPR_U32(ctx, 31, 0x3C3230u);
    ctx->pc = 0x3C322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3228u;
    // 0x3c322c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C3228u, 0x3C3230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3230u;
label_3c3230:
    // 0x3c3230: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3c3230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3c3234:
    // 0x3c3234: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3c3234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3c3238:
    // 0x3c3238: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3c3238u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c323c:
    // 0x3c323c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3c323cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c3240:
    // 0x3c3240: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3c3240u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c3244:
    // 0x3c3244: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3c3244u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c3248:
    // 0x3c3248: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3c3248u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c324c:
    // 0x3c324c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c324cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3250:
    // 0x3c3250: 0x3e00008  jr          $ra
label_3c3254:
    if (ctx->pc == 0x3C3254u) {
        ctx->pc = 0x3C3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3250u;
        // 0x3c3254: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3258u;
        goto label_3c3258;
    }
    ctx->pc = 0x3C3250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3250u;
        // 0x3c3254: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C3258u;
label_3c3258:
    // 0x3c3258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c3258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c325c:
    // 0x3c325c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c3260:
    // 0x3c3260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3264:
    // 0x3c3264: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c3264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3268:
    // 0x3c3268: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x3c3268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3c326c:
    // 0x3c326c: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_3c3270:
    if (ctx->pc == 0x3C3270u) {
        ctx->pc = 0x3C3270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C326Cu;
        // 0x3c3270: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3274u;
        goto label_3c3274;
    }
    ctx->pc = 0x3C326Cu;
    {
        const bool branch_taken_0x3c326c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c326c) {
            ctx->pc = 0x3C3270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C326Cu;
            // 0x3c3270: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C32CCu;
            goto label_3c32cc;
        }
    }
    ctx->pc = 0x3C3274u;
label_3c3274:
    // 0x3c3274: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3c3278:
    if (ctx->pc == 0x3C3278u) {
        ctx->pc = 0x3C3278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3274u;
        // 0x3c3278: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C327Cu;
        goto label_3c327c;
    }
    ctx->pc = 0x3C3274u;
    {
        const bool branch_taken_0x3c3274 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3274u;
        // 0x3c3278: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3274) {
            ctx->pc = 0x3C3284u;
            goto label_3c3284;
        }
    }
    ctx->pc = 0x3C327Cu;
label_3c327c:
    // 0x3c327c: 0x38a20009  xori        $v0, $a1, 0x9
    ctx->pc = 0x3c327cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)9);
label_3c3280:
    // 0x3c3280: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x3c3280u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_3c3284:
    // 0x3c3284: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x3c3284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c3288:
    // 0x3c3288: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_3c328c:
    if (ctx->pc == 0x3C328Cu) {
        ctx->pc = 0x3C328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3288u;
        // 0x3c328c: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3290u;
        goto label_3c3290;
    }
    ctx->pc = 0x3C3288u;
    {
        const bool branch_taken_0x3c3288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3288u;
        // 0x3c328c: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3288) {
            ctx->pc = 0x3C32B0u;
            goto label_3c32b0;
        }
    }
    ctx->pc = 0x3C3290u;
label_3c3290:
    // 0x3c3290: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c3290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c3294:
    // 0x3c3294: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3c3294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c3298:
    // 0x3c3298: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c3298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c329c:
    // 0x3c329c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c329cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c32a0:
    // 0x3c32a0: 0x60f809  jalr        $v1
label_3c32a4:
    if (ctx->pc == 0x3C32A4u) {
        ctx->pc = 0x3C32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32A0u;
        // 0x3c32a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C32A8u;
        goto label_3c32a8;
    }
    ctx->pc = 0x3C32A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C32A8u);
        ctx->pc = 0x3C32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32A0u;
        // 0x3c32a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C32A0u, 0x3C32A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C32A8u;
label_3c32a8:
    // 0x3c32a8: 0x10000008  b           . + 4 + (0x8 << 2)
label_3c32ac:
    if (ctx->pc == 0x3C32ACu) {
        ctx->pc = 0x3C32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32A8u;
        // 0x3c32ac: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C32B0u;
        goto label_3c32b0;
    }
    ctx->pc = 0x3C32A8u;
    {
        const bool branch_taken_0x3c32a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32A8u;
        // 0x3c32ac: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c32a8) {
            ctx->pc = 0x3C32CCu;
            goto label_3c32cc;
        }
    }
    ctx->pc = 0x3C32B0u;
label_3c32b0:
    // 0x3c32b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c32b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c32b4:
    // 0x3c32b4: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3c32b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c32b8:
    // 0x3c32b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c32b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c32bc:
    // 0x3c32bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c32bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c32c0:
    // 0x3c32c0: 0x60f809  jalr        $v1
label_3c32c4:
    if (ctx->pc == 0x3C32C4u) {
        ctx->pc = 0x3C32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32C0u;
        // 0x3c32c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C32C8u;
        goto label_3c32c8;
    }
    ctx->pc = 0x3C32C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C32C8u);
        ctx->pc = 0x3C32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32C0u;
        // 0x3c32c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C32C0u, 0x3C32C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C32C8u;
label_3c32c8:
    // 0x3c32c8: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x3c32c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_3c32cc:
    // 0x3c32cc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c32ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c32d0:
    // 0x3c32d0: 0x84440138  lh          $a0, 0x138($v0)
    ctx->pc = 0x3c32d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 312)));
label_3c32d4:
    // 0x3c32d4: 0x8c43013c  lw          $v1, 0x13C($v0)
    ctx->pc = 0x3c32d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
label_3c32d8:
    // 0x3c32d8: 0x60f809  jalr        $v1
label_3c32dc:
    if (ctx->pc == 0x3C32DCu) {
        ctx->pc = 0x3C32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32D8u;
        // 0x3c32dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C32E0u;
        goto label_3c32e0;
    }
    ctx->pc = 0x3C32D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C32E0u);
        ctx->pc = 0x3C32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32D8u;
        // 0x3c32dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C32D8u, 0x3C32E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C32E0u;
label_3c32e0:
    // 0x3c32e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c32e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c32e4:
    // 0x3c32e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c32e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c32e8:
    // 0x3c32e8: 0x3e00008  jr          $ra
label_3c32ec:
    if (ctx->pc == 0x3C32ECu) {
        ctx->pc = 0x3C32ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32E8u;
        // 0x3c32ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C32F0u;
        goto label_3c32f0;
    }
    ctx->pc = 0x3C32E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C32ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32E8u;
        // 0x3c32ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C32E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C32F0u;
label_3c32f0:
    // 0x3c32f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3c32f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3c32f4:
    // 0x3c32f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3c32f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_3c32f8:
    // 0x3c32f8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3c32f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_3c32fc:
    // 0x3c32fc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x3c32fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c3300:
    // 0x3c3300: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3c3300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3c3304:
    // 0x3c3304: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3c3304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3c3308:
    // 0x3c3308: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3c3308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3c330c:
    // 0x3c330c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3c330cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_3c3310:
    // 0x3c3310: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3c3310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_3c3314:
    // 0x3c3314: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x3c3314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
label_3c3318:
    // 0x3c3318: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3c3318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3c331c:
    // 0x3c331c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3c331cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_3c3320:
    // 0x3c3320: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3c3320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_3c3324:
    // 0x3c3324: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c3324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3c3328:
    // 0x3c3328: 0xc117a02  jal         func_45E808
label_3c332c:
    if (ctx->pc == 0x3C332Cu) {
        ctx->pc = 0x3C332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3328u;
        // 0x3c332c: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3330u;
        goto label_3c3330;
    }
    ctx->pc = 0x3C3328u;
    SET_GPR_U32(ctx, 31, 0x3C3330u);
    ctx->pc = 0x3C332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3328u;
    // 0x3c332c: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C3328u, 0x3C3330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3330u;
label_3c3330:
    // 0x3c3330: 0xc117170  jal         func_45C5C0
label_3c3334:
    if (ctx->pc == 0x3C3334u) {
        ctx->pc = 0x3C3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3330u;
        // 0x3c3334: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3338u;
        goto label_3c3338;
    }
    ctx->pc = 0x3C3330u;
    SET_GPR_U32(ctx, 31, 0x3C3338u);
    ctx->pc = 0x3C3334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3330u;
    // 0x3c3334: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3330u, 0x3C3338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3338u;
label_3c3338:
    // 0x3c3338: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c3338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c333c:
    // 0x3c333c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c333cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3340:
    // 0x3c3340: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c3340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3344:
    // 0x3c3344: 0xc115ce6  jal         func_457398
label_3c3348:
    if (ctx->pc == 0x3C3348u) {
        ctx->pc = 0x3C3348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3344u;
        // 0x3c3348: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C334Cu;
        goto label_3c334c;
    }
    ctx->pc = 0x3C3344u;
    SET_GPR_U32(ctx, 31, 0x3C334Cu);
    ctx->pc = 0x3C3348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3344u;
    // 0x3c3348: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C3344u, 0x3C334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C334Cu;
label_3c334c:
    // 0x3c334c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c334cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3350:
    // 0x3c3350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3354:
    // 0x3c3354: 0xc115cd0  jal         func_457340
label_3c3358:
    if (ctx->pc == 0x3C3358u) {
        ctx->pc = 0x3C3358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3354u;
        // 0x3c3358: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C335Cu;
        goto label_3c335c;
    }
    ctx->pc = 0x3C3354u;
    SET_GPR_U32(ctx, 31, 0x3C335Cu);
    ctx->pc = 0x3C3358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3354u;
    // 0x3c3358: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C3354u, 0x3C335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C335Cu;
label_3c335c:
    // 0x3c335c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3c335cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3c3360:
    // 0x3c3360: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x3c3360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_3c3364:
    // 0x3c3364: 0xc117170  jal         func_45C5C0
label_3c3368:
    if (ctx->pc == 0x3C3368u) {
        ctx->pc = 0x3C3368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3364u;
        // 0x3c3368: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C336Cu;
        goto label_3c336c;
    }
    ctx->pc = 0x3C3364u;
    SET_GPR_U32(ctx, 31, 0x3C336Cu);
    ctx->pc = 0x3C3368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3364u;
    // 0x3c3368: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3364u, 0x3C336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C336Cu;
label_3c336c:
    // 0x3c336c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c336cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c3370:
    // 0x3c3370: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c3370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3374:
    // 0x3c3374: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3c3374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3c3378:
    // 0x3c3378: 0xc116ece  jal         func_45BB38
label_3c337c:
    if (ctx->pc == 0x3C337Cu) {
        ctx->pc = 0x3C337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3378u;
        // 0x3c337c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3380u;
        goto label_3c3380;
    }
    ctx->pc = 0x3C3378u;
    SET_GPR_U32(ctx, 31, 0x3C3380u);
    ctx->pc = 0x3C337Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3378u;
    // 0x3c337c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3C3378u, 0x3C3380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3380u;
label_3c3380:
    // 0x3c3380: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c3380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c3384:
    // 0x3c3384: 0xc117a4c  jal         func_45E930
label_3c3388:
    if (ctx->pc == 0x3C3388u) {
        ctx->pc = 0x3C3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3384u;
        // 0x3c3388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C338Cu;
        goto label_3c338c;
    }
    ctx->pc = 0x3C3384u;
    SET_GPR_U32(ctx, 31, 0x3C338Cu);
    ctx->pc = 0x3C3388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3384u;
    // 0x3c3388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C3384u, 0x3C338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C338Cu;
label_3c338c:
    // 0x3c338c: 0x12a00022  beqz        $s5, . + 4 + (0x22 << 2)
label_3c3390:
    if (ctx->pc == 0x3C3390u) {
        ctx->pc = 0x3C3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C338Cu;
        // 0x3c3390: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3394u;
        goto label_3c3394;
    }
    ctx->pc = 0x3C338Cu;
    {
        const bool branch_taken_0x3c338c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C338Cu;
        // 0x3c3390: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c338c) {
            ctx->pc = 0x3C3418u;
            goto label_3c3418;
        }
    }
    ctx->pc = 0x3C3394u;
label_3c3394:
    // 0x3c3394: 0x12a00020  beqz        $s5, . + 4 + (0x20 << 2)
label_3c3398:
    if (ctx->pc == 0x3C3398u) {
        ctx->pc = 0x3C3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3394u;
        // 0x3c3398: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C339Cu;
        goto label_3c339c;
    }
    ctx->pc = 0x3C3394u;
    {
        const bool branch_taken_0x3c3394 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3394u;
        // 0x3c3398: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3394) {
            ctx->pc = 0x3C3418u;
            goto label_3c3418;
        }
    }
    ctx->pc = 0x3C339Cu;
label_3c339c:
    // 0x3c339c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c339cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c33a0:
    // 0x3c33a0: 0x245e2f88  addiu       $fp, $v0, 0x2F88
    ctx->pc = 0x3c33a0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 12168));
label_3c33a4:
    // 0x3c33a4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3c33a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3c33a8:
    // 0x3c33a8: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x3c33a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_3c33ac:
    // 0x3c33ac: 0x26920001  addiu       $s2, $s4, 0x1
    ctx->pc = 0x3c33acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_3c33b0:
    // 0x3c33b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3c33b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3c33b4:
    // 0x3c33b4: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x3c33b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c33b8:
    // 0x3c33b8: 0xc117a02  jal         func_45E808
label_3c33bc:
    if (ctx->pc == 0x3C33BCu) {
        ctx->pc = 0x3C33BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C33B8u;
        // 0x3c33bc: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C33C0u;
        goto label_3c33c0;
    }
    ctx->pc = 0x3C33B8u;
    SET_GPR_U32(ctx, 31, 0x3C33C0u);
    ctx->pc = 0x3C33BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C33B8u;
    // 0x3c33bc: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C33B8u, 0x3C33C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C33C0u;
label_3c33c0:
    // 0x3c33c0: 0xc117170  jal         func_45C5C0
label_3c33c4:
    if (ctx->pc == 0x3C33C4u) {
        ctx->pc = 0x3C33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C33C0u;
        // 0x3c33c4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C33C8u;
        goto label_3c33c8;
    }
    ctx->pc = 0x3C33C0u;
    SET_GPR_U32(ctx, 31, 0x3C33C8u);
    ctx->pc = 0x3C33C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C33C0u;
    // 0x3c33c4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C33C0u, 0x3C33C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C33C8u;
label_3c33c8:
    // 0x3c33c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c33c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c33cc:
    // 0x3c33cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c33ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c33d0:
    // 0x3c33d0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x3c33d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3c33d4:
    // 0x3c33d4: 0xc115ce6  jal         func_457398
label_3c33d8:
    if (ctx->pc == 0x3C33D8u) {
        ctx->pc = 0x3C33D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C33D4u;
        // 0x3c33d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C33DCu;
        goto label_3c33dc;
    }
    ctx->pc = 0x3C33D4u;
    SET_GPR_U32(ctx, 31, 0x3C33DCu);
    ctx->pc = 0x3C33D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C33D4u;
    // 0x3c33d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C33D4u, 0x3C33DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C33DCu;
label_3c33dc:
    // 0x3c33dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c33dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c33e0:
    // 0x3c33e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c33e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c33e4:
    // 0x3c33e4: 0xc0d24e2  jal         func_349388
label_3c33e8:
    if (ctx->pc == 0x3C33E8u) {
        ctx->pc = 0x3C33E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C33E4u;
        // 0x3c33e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C33ECu;
        goto label_3c33ec;
    }
    ctx->pc = 0x3C33E4u;
    SET_GPR_U32(ctx, 31, 0x3C33ECu);
    ctx->pc = 0x3C33E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C33E4u;
    // 0x3c33e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x3C33E4u, 0x3C33ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C33ECu;
label_3c33ec:
    // 0x3c33ec: 0xae1e0004  sw          $fp, 0x4($s0)
    ctx->pc = 0x3c33ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 30));
label_3c33f0:
    // 0x3c33f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3c33f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c33f4:
    // 0x3c33f4: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x3c33f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
label_3c33f8:
    // 0x3c33f8: 0xc117a4c  jal         func_45E930
label_3c33fc:
    if (ctx->pc == 0x3C33FCu) {
        ctx->pc = 0x3C33FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C33F8u;
        // 0x3c33fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3400u;
        goto label_3c3400;
    }
    ctx->pc = 0x3C33F8u;
    SET_GPR_U32(ctx, 31, 0x3C3400u);
    ctx->pc = 0x3C33FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C33F8u;
    // 0x3c33fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C33F8u, 0x3C3400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3400u;
label_3c3400:
    // 0x3c3400: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c3400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3404:
    // 0x3c3404: 0xc116f22  jal         func_45BC88
label_3c3408:
    if (ctx->pc == 0x3C3408u) {
        ctx->pc = 0x3C3408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3404u;
        // 0x3c3408: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C340Cu;
        goto label_3c340c;
    }
    ctx->pc = 0x3C3404u;
    SET_GPR_U32(ctx, 31, 0x3C340Cu);
    ctx->pc = 0x3C3408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3404u;
    // 0x3c3408: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3C3404u, 0x3C340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C340Cu;
label_3c340c:
    // 0x3c340c: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x3c340cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3c3410:
    // 0x3c3410: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
label_3c3414:
    if (ctx->pc == 0x3C3414u) {
        ctx->pc = 0x3C3414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3410u;
        // 0x3c3414: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3418u;
        goto label_3c3418;
    }
    ctx->pc = 0x3C3410u;
    {
        const bool branch_taken_0x3c3410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C3414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3410u;
        // 0x3c3414: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3410) {
            ctx->pc = 0x3C33A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c33a8;
        }
    }
    ctx->pc = 0x3C3418u;
label_3c3418:
    // 0x3c3418: 0xc117a02  jal         func_45E808
label_3c341c:
    if (ctx->pc == 0x3C341Cu) {
        ctx->pc = 0x3C341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3418u;
        // 0x3c341c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3420u;
        goto label_3c3420;
    }
    ctx->pc = 0x3C3418u;
    SET_GPR_U32(ctx, 31, 0x3C3420u);
    ctx->pc = 0x3C341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3418u;
    // 0x3c341c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C3418u, 0x3C3420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3420u;
label_3c3420:
    // 0x3c3420: 0xc117170  jal         func_45C5C0
label_3c3424:
    if (ctx->pc == 0x3C3424u) {
        ctx->pc = 0x3C3424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3420u;
        // 0x3c3424: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3428u;
        goto label_3c3428;
    }
    ctx->pc = 0x3C3420u;
    SET_GPR_U32(ctx, 31, 0x3C3428u);
    ctx->pc = 0x3C3424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3420u;
    // 0x3c3424: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3420u, 0x3C3428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3428u;
label_3c3428:
    // 0x3c3428: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c3428u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c342c:
    // 0x3c342c: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x3c342cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_3c3430:
    // 0x3c3430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c3430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3434:
    // 0x3c3434: 0xc115ce6  jal         func_457398
label_3c3438:
    if (ctx->pc == 0x3C3438u) {
        ctx->pc = 0x3C3438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3434u;
        // 0x3c3438: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C343Cu;
        goto label_3c343c;
    }
    ctx->pc = 0x3C3434u;
    SET_GPR_U32(ctx, 31, 0x3C343Cu);
    ctx->pc = 0x3C3438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3434u;
    // 0x3c3438: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C3434u, 0x3C343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C343Cu;
label_3c343c:
    // 0x3c343c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3c343cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3c3440:
    // 0x3c3440: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x3c3440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3444:
    // 0x3c3444: 0x246521f8  addiu       $a1, $v1, 0x21F8
    ctx->pc = 0x3c3444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8696));
label_3c3448:
    // 0x3c3448: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3c3448u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3c344c:
    // 0x3c344c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3c344cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c3450:
    // 0x3c3450: 0xc0d250c  jal         func_349430
label_3c3454:
    if (ctx->pc == 0x3C3454u) {
        ctx->pc = 0x3C3454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3450u;
        // 0x3c3454: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3458u;
        goto label_3c3458;
    }
    ctx->pc = 0x3C3450u;
    SET_GPR_U32(ctx, 31, 0x3C3458u);
    ctx->pc = 0x3C3454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3450u;
    // 0x3c3454: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349430u, 0x3C3450u, 0x3C3458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3458u;
label_3c3458:
    // 0x3c3458: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c3458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c345c:
    // 0x3c345c: 0xc117a4c  jal         func_45E930
label_3c3460:
    if (ctx->pc == 0x3C3460u) {
        ctx->pc = 0x3C3460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C345Cu;
        // 0x3c3460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3464u;
        goto label_3c3464;
    }
    ctx->pc = 0x3C345Cu;
    SET_GPR_U32(ctx, 31, 0x3C3464u);
    ctx->pc = 0x3C3460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C345Cu;
    // 0x3c3460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C345Cu, 0x3C3464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3464u;
label_3c3464:
    // 0x3c3464: 0x8ee50044  lw          $a1, 0x44($s7)
    ctx->pc = 0x3c3464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 68)));
label_3c3468:
    // 0x3c3468: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_3c346c:
    if (ctx->pc == 0x3C346Cu) {
        ctx->pc = 0x3C346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3468u;
        // 0x3c346c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3470u;
        goto label_3c3470;
    }
    ctx->pc = 0x3C3468u;
    {
        const bool branch_taken_0x3c3468 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3468u;
        // 0x3c346c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3468) {
            ctx->pc = 0x3C3488u;
            goto label_3c3488;
        }
    }
    ctx->pc = 0x3C3470u;
label_3c3470:
    // 0x3c3470: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c3470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c3474:
    // 0x3c3474: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c3474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c3478:
    // 0x3c3478: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c3478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c347c:
    // 0x3c347c: 0x40f809  jalr        $v0
label_3c3480:
    if (ctx->pc == 0x3C3480u) {
        ctx->pc = 0x3C3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C347Cu;
        // 0x3c3480: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3484u;
        goto label_3c3484;
    }
    ctx->pc = 0x3C347Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3484u);
        ctx->pc = 0x3C3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C347Cu;
        // 0x3c3480: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C347Cu, 0x3C3484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3484u;
label_3c3484:
    // 0x3c3484: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3c3484u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3488:
    // 0x3c3488: 0x26f20008  addiu       $s2, $s7, 0x8
    ctx->pc = 0x3c3488u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
label_3c348c:
    // 0x3c348c: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x3c348cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3c3490:
    // 0x3c3490: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
label_3c3494:
    if (ctx->pc == 0x3C3494u) {
        ctx->pc = 0x3C3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3490u;
        // 0x3c3494: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3498u;
        goto label_3c3498;
    }
    ctx->pc = 0x3C3490u;
    {
        const bool branch_taken_0x3c3490 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3490u;
        // 0x3c3494: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3490) {
            ctx->pc = 0x3C34DCu;
            goto label_3c34dc;
        }
    }
    ctx->pc = 0x3C3498u;
label_3c3498:
    // 0x3c3498: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c3498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c349c:
    // 0x3c349c: 0x0  nop
    ctx->pc = 0x3c349cu;
    // NOP
label_3c34a0:
    // 0x3c34a0: 0xc117016  jal         func_45C058
label_3c34a4:
    if (ctx->pc == 0x3C34A4u) {
        ctx->pc = 0x3C34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C34A0u;
        // 0x3c34a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C34A8u;
        goto label_3c34a8;
    }
    ctx->pc = 0x3C34A0u;
    SET_GPR_U32(ctx, 31, 0x3C34A8u);
    ctx->pc = 0x3C34A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C34A0u;
    // 0x3c34a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3C34A0u, 0x3C34A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C34A8u;
label_3c34a8:
    // 0x3c34a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3c34a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3c34ac:
    // 0x3c34ac: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x3c34acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c34b0:
    // 0x3c34b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3c34b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c34b4:
    // 0x3c34b4: 0x8ee50040  lw          $a1, 0x40($s7)
    ctx->pc = 0x3c34b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 64)));
label_3c34b8:
    // 0x3c34b8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3c34b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3c34bc:
    // 0x3c34bc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3c34bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3c34c0:
    // 0x3c34c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c34c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c34c4:
    // 0x3c34c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c34c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c34c8:
    // 0x3c34c8: 0x60f809  jalr        $v1
label_3c34cc:
    if (ctx->pc == 0x3C34CCu) {
        ctx->pc = 0x3C34CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C34C8u;
        // 0x3c34cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C34D0u;
        goto label_3c34d0;
    }
    ctx->pc = 0x3C34C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C34D0u);
        ctx->pc = 0x3C34CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C34C8u;
        // 0x3c34cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C34C8u, 0x3C34D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C34D0u;
label_3c34d0:
    // 0x3c34d0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3c34d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3c34d4:
    // 0x3c34d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_3c34d8:
    if (ctx->pc == 0x3C34D8u) {
        ctx->pc = 0x3C34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C34D4u;
        // 0x3c34d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C34DCu;
        goto label_3c34dc;
    }
    ctx->pc = 0x3C34D4u;
    {
        const bool branch_taken_0x3c34d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C34D4u;
        // 0x3c34d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c34d4) {
            ctx->pc = 0x3C34A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c34a0;
        }
    }
    ctx->pc = 0x3C34DCu;
label_3c34dc:
    // 0x3c34dc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3c34dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3c34e0:
    // 0x3c34e0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3c34e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3c34e4:
    // 0x3c34e4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3c34e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3c34e8:
    // 0x3c34e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3c34e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3c34ec:
    // 0x3c34ec: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3c34ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3c34f0:
    // 0x3c34f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3c34f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c34f4:
    // 0x3c34f4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3c34f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c34f8:
    // 0x3c34f8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3c34f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c34fc:
    // 0x3c34fc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3c34fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c3500:
    // 0x3c3500: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c3500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3504:
    // 0x3c3504: 0x3e00008  jr          $ra
label_3c3508:
    if (ctx->pc == 0x3C3508u) {
        ctx->pc = 0x3C3508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3504u;
        // 0x3c3508: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C350Cu;
        goto label_3c350c;
    }
    ctx->pc = 0x3C3504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3504u;
        // 0x3c3508: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C350Cu;
label_3c350c:
    // 0x3c350c: 0x0  nop
    ctx->pc = 0x3c350cu;
    // NOP
label_3c3510:
    // 0x3c3510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c3510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3c3514:
    // 0x3c3514: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3c3514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3c3518:
    // 0x3c3518: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c3518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3c351c:
    // 0x3c351c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3c351cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3520:
    // 0x3c3520: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3c3520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3c3524:
    // 0x3c3524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3528:
    // 0x3c3528: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x3c3528u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3c352c:
    // 0x3c352c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3c352cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3c3530:
    // 0x3c3530: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x3c3530u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3c3534:
    // 0x3c3534: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_3c3538:
    if (ctx->pc == 0x3C3538u) {
        ctx->pc = 0x3C3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3534u;
        // 0x3c3538: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C353Cu;
        goto label_3c353c;
    }
    ctx->pc = 0x3C3534u;
    {
        const bool branch_taken_0x3c3534 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3534u;
        // 0x3c3538: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3534) {
            ctx->pc = 0x3C3574u;
            goto label_3c3574;
        }
    }
    ctx->pc = 0x3C353Cu;
label_3c353c:
    // 0x3c353c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c353cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3540:
    // 0x3c3540: 0xc117016  jal         func_45C058
label_3c3544:
    if (ctx->pc == 0x3C3544u) {
        ctx->pc = 0x3C3544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3540u;
        // 0x3c3544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3548u;
        goto label_3c3548;
    }
    ctx->pc = 0x3C3540u;
    SET_GPR_U32(ctx, 31, 0x3C3548u);
    ctx->pc = 0x3C3544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3540u;
    // 0x3c3544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3C3540u, 0x3C3548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3548u;
label_3c3548:
    // 0x3c3548: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3c3548u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3c354c:
    // 0x3c354c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x3c354cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c3550:
    // 0x3c3550: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x3c3550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_3c3554:
    // 0x3c3554: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c3554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c3558:
    // 0x3c3558: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c3558u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c355c:
    // 0x3c355c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c355cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c3560:
    // 0x3c3560: 0x60f809  jalr        $v1
label_3c3564:
    if (ctx->pc == 0x3C3564u) {
        ctx->pc = 0x3C3564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3560u;
        // 0x3c3564: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3568u;
        goto label_3c3568;
    }
    ctx->pc = 0x3C3560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C3568u);
        ctx->pc = 0x3C3564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3560u;
        // 0x3c3564: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3560u, 0x3C3568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3568u;
label_3c3568:
    // 0x3c3568: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3c3568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3c356c:
    // 0x3c356c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_3c3570:
    if (ctx->pc == 0x3C3570u) {
        ctx->pc = 0x3C3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C356Cu;
        // 0x3c3570: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3574u;
        goto label_3c3574;
    }
    ctx->pc = 0x3C356Cu;
    {
        const bool branch_taken_0x3c356c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C356Cu;
        // 0x3c3570: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c356c) {
            ctx->pc = 0x3C3540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c3540;
        }
    }
    ctx->pc = 0x3C3574u;
label_3c3574:
    // 0x3c3574: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c3574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c3578:
    // 0x3c3578: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3c3578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c357c:
    // 0x3c357c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3c357cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c3580:
    // 0x3c3580: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3c3580u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3584:
    // 0x3c3584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3588:
    // 0x3c3588: 0x3e00008  jr          $ra
label_3c358c:
    if (ctx->pc == 0x3C358Cu) {
        ctx->pc = 0x3C358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3588u;
        // 0x3c358c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3590u;
        goto label_3c3590;
    }
    ctx->pc = 0x3C3588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3588u;
        // 0x3c358c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C3590u;
label_3c3590:
    // 0x3c3590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c3590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c3594:
    // 0x3c3594: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c3594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c3598:
    // 0x3c3598: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c359c:
    // 0x3c359c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c359cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c35a0:
    // 0x3c35a0: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x3c35a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3c35a4:
    // 0x3c35a4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_3c35a8:
    if (ctx->pc == 0x3C35A8u) {
        ctx->pc = 0x3C35A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35A4u;
        // 0x3c35a8: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C35ACu;
        goto label_3c35ac;
    }
    ctx->pc = 0x3C35A4u;
    {
        const bool branch_taken_0x3c35a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c35a4) {
            ctx->pc = 0x3C35A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C35A4u;
            // 0x3c35a8: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C35D4u;
            goto label_3c35d4;
        }
    }
    ctx->pc = 0x3C35ACu;
label_3c35ac:
    // 0x3c35ac: 0x8e070038  lw          $a3, 0x38($s0)
    ctx->pc = 0x3c35acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3c35b0:
    // 0x3c35b0: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3c35b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_3c35b4:
    // 0x3c35b4: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3c35b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c35b8:
    // 0x3c35b8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c35b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c35bc:
    // 0x3c35bc: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x3c35bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3c35c0:
    // 0x3c35c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c35c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c35c4:
    // 0x3c35c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c35c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c35c8:
    // 0x3c35c8: 0x60f809  jalr        $v1
label_3c35cc:
    if (ctx->pc == 0x3C35CCu) {
        ctx->pc = 0x3C35CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35C8u;
        // 0x3c35cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C35D0u;
        goto label_3c35d0;
    }
    ctx->pc = 0x3C35C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C35D0u);
        ctx->pc = 0x3C35CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35C8u;
        // 0x3c35cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C35C8u, 0x3C35D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C35D0u;
label_3c35d0:
    // 0x3c35d0: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x3c35d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_3c35d4:
    // 0x3c35d4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c35d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c35d8:
    // 0x3c35d8: 0x84440138  lh          $a0, 0x138($v0)
    ctx->pc = 0x3c35d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 312)));
label_3c35dc:
    // 0x3c35dc: 0x8c43013c  lw          $v1, 0x13C($v0)
    ctx->pc = 0x3c35dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
label_3c35e0:
    // 0x3c35e0: 0x60f809  jalr        $v1
label_3c35e4:
    if (ctx->pc == 0x3C35E4u) {
        ctx->pc = 0x3C35E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35E0u;
        // 0x3c35e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C35E8u;
        goto label_3c35e8;
    }
    ctx->pc = 0x3C35E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C35E8u);
        ctx->pc = 0x3C35E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35E0u;
        // 0x3c35e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C35E0u, 0x3C35E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C35E8u;
label_3c35e8:
    // 0x3c35e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c35e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c35ec:
    // 0x3c35ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c35ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c35f0:
    // 0x3c35f0: 0x3e00008  jr          $ra
label_3c35f4:
    if (ctx->pc == 0x3C35F4u) {
        ctx->pc = 0x3C35F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35F0u;
        // 0x3c35f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C35F8u;
        goto label_3c35f8;
    }
    ctx->pc = 0x3C35F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C35F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35F0u;
        // 0x3c35f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C35F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C35F8u;
label_3c35f8:
    // 0x3c35f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c35f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c35fc:
    // 0x3c35fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c35fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c3600:
    // 0x3c3600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3604:
    // 0x3c3604: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3c3604u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c3608:
    // 0x3c3608: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c3608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c360c:
    // 0x3c360c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c360cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c3610:
    // 0x3c3610: 0x8c91008c  lw          $s1, 0x8C($a0)
    ctx->pc = 0x3c3610u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
label_3c3614:
    // 0x3c3614: 0x8c860044  lw          $a2, 0x44($a0)
    ctx->pc = 0x3c3614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_3c3618:
    // 0x3c3618: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3c3618u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3c361c:
    // 0x3c361c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3c361cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c3620:
    // 0x3c3620: 0x86050040  lh          $a1, 0x40($s0)
    ctx->pc = 0x3c3620u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_3c3624:
    // 0x3c3624: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c3624u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c3628:
    // 0x3c3628: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x3c3628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_3c362c:
    // 0x3c362c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c362cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c3630:
    // 0x3c3630: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3c3630u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3c3634:
    // 0x3c3634: 0x40f809  jalr        $v0
label_3c3638:
    if (ctx->pc == 0x3C3638u) {
        ctx->pc = 0x3C3638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3634u;
        // 0x3c3638: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C363Cu;
        goto label_3c363c;
    }
    ctx->pc = 0x3C3634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C363Cu);
        ctx->pc = 0x3C3638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3634u;
        // 0x3c3638: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3634u, 0x3C363Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C363Cu;
label_3c363c:
    // 0x3c363c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c363cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c3640:
    // 0x3c3640: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c3640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c3644:
    // 0x3c3644: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3c3644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c3648:
    // 0x3c3648: 0x60f809  jalr        $v1
label_3c364c:
    if (ctx->pc == 0x3C364Cu) {
        ctx->pc = 0x3C364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3648u;
        // 0x3c364c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3650u;
        goto label_3c3650;
    }
    ctx->pc = 0x3C3648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C3650u);
        ctx->pc = 0x3C364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3648u;
        // 0x3c364c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3648u, 0x3C3650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3650u;
label_3c3650:
    // 0x3c3650: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c3650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c3654:
    // 0x3c3654: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3c3654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3c3658:
    // 0x3c3658: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c3658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c365c:
    // 0x3c365c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c365cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3660:
    // 0x3c3660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3664:
    // 0x3c3664: 0x3e00008  jr          $ra
label_3c3668:
    if (ctx->pc == 0x3C3668u) {
        ctx->pc = 0x3C3668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3664u;
        // 0x3c3668: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C366Cu;
        goto label_3c366c;
    }
    ctx->pc = 0x3C3664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3664u;
        // 0x3c3668: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C366Cu;
label_3c366c:
    // 0x3c366c: 0x0  nop
    ctx->pc = 0x3c366cu;
    // NOP
label_3c3670:
    // 0x3c3670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c3670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c3674:
    // 0x3c3674: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c3674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c3678:
    // 0x3c3678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c367c:
    // 0x3c367c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c367cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3680:
    // 0x3c3680: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x3c3680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3c3684:
    // 0x3c3684: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_3c3688:
    if (ctx->pc == 0x3C3688u) {
        ctx->pc = 0x3C3688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3684u;
        // 0x3c3688: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C368Cu;
        goto label_3c368c;
    }
    ctx->pc = 0x3C3684u;
    {
        const bool branch_taken_0x3c3684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c3684) {
            ctx->pc = 0x3C3688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C3684u;
            // 0x3c3688: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C36B4u;
            goto label_3c36b4;
        }
    }
    ctx->pc = 0x3C368Cu;
label_3c368c:
    // 0x3c368c: 0x8e07003c  lw          $a3, 0x3C($s0)
    ctx->pc = 0x3c368cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3c3690:
    // 0x3c3690: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3c3690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3c3694:
    // 0x3c3694: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3c3694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c3698:
    // 0x3c3698: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c3698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c369c:
    // 0x3c369c: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x3c369cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3c36a0:
    // 0x3c36a0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c36a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c36a4:
    // 0x3c36a4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c36a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c36a8:
    // 0x3c36a8: 0x60f809  jalr        $v1
label_3c36ac:
    if (ctx->pc == 0x3C36ACu) {
        ctx->pc = 0x3C36ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36A8u;
        // 0x3c36ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C36B0u;
        goto label_3c36b0;
    }
    ctx->pc = 0x3C36A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C36B0u);
        ctx->pc = 0x3C36ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36A8u;
        // 0x3c36ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C36A8u, 0x3C36B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C36B0u;
label_3c36b0:
    // 0x3c36b0: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3c36b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3c36b4:
    // 0x3c36b4: 0xc115d5a  jal         func_457568
label_3c36b8:
    if (ctx->pc == 0x3C36B8u) {
        ctx->pc = 0x3C36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36B4u;
        // 0x3c36b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C36BCu;
        goto label_3c36bc;
    }
    ctx->pc = 0x3C36B4u;
    SET_GPR_U32(ctx, 31, 0x3C36BCu);
    ctx->pc = 0x3C36B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C36B4u;
    // 0x3c36b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C36B4u, 0x3C36BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C36BCu;
label_3c36bc:
    // 0x3c36bc: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x3c36bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_3c36c0:
    // 0x3c36c0: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3c36c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3c36c4:
    // 0x3c36c4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c36c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c36c8:
    // 0x3c36c8: 0x84440138  lh          $a0, 0x138($v0)
    ctx->pc = 0x3c36c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 312)));
label_3c36cc:
    // 0x3c36cc: 0x8c43013c  lw          $v1, 0x13C($v0)
    ctx->pc = 0x3c36ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
label_3c36d0:
    // 0x3c36d0: 0x60f809  jalr        $v1
label_3c36d4:
    if (ctx->pc == 0x3C36D4u) {
        ctx->pc = 0x3C36D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36D0u;
        // 0x3c36d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C36D8u;
        goto label_3c36d8;
    }
    ctx->pc = 0x3C36D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C36D8u);
        ctx->pc = 0x3C36D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36D0u;
        // 0x3c36d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C36D0u, 0x3C36D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C36D8u;
label_3c36d8:
    // 0x3c36d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c36d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c36dc:
    // 0x3c36dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c36dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c36e0:
    // 0x3c36e0: 0x3e00008  jr          $ra
label_3c36e4:
    if (ctx->pc == 0x3C36E4u) {
        ctx->pc = 0x3C36E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36E0u;
        // 0x3c36e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C36E8u;
        goto label_3c36e8;
    }
    ctx->pc = 0x3C36E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C36E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36E0u;
        // 0x3c36e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C36E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C36E8u;
label_3c36e8:
    // 0x3c36e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c36e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c36ec:
    // 0x3c36ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c36ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c36f0:
    // 0x3c36f0: 0x8c850040  lw          $a1, 0x40($a0)
    ctx->pc = 0x3c36f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_3c36f4:
    // 0x3c36f4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c36f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c36f8:
    // 0x3c36f8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c36f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c36fc:
    // 0x3c36fc: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3c36fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c3700:
    // 0x3c3700: 0x40f809  jalr        $v0
label_3c3704:
    if (ctx->pc == 0x3C3704u) {
        ctx->pc = 0x3C3704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3700u;
        // 0x3c3704: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3708u;
        goto label_3c3708;
    }
    ctx->pc = 0x3C3700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3708u);
        ctx->pc = 0x3C3704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3700u;
        // 0x3c3704: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3700u, 0x3C3708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3708u;
label_3c3708:
    // 0x3c3708: 0xc116f46  jal         func_45BD18
label_3c370c:
    if (ctx->pc == 0x3C370Cu) {
        ctx->pc = 0x3C370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3708u;
        // 0x3c370c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3710u;
        goto label_3c3710;
    }
    ctx->pc = 0x3C3708u;
    SET_GPR_U32(ctx, 31, 0x3C3710u);
    ctx->pc = 0x3C370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3708u;
    // 0x3c370c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3C3708u, 0x3C3710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3710u;
label_3c3710:
    // 0x3c3710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3714:
    // 0x3c3714: 0x3e00008  jr          $ra
label_3c3718:
    if (ctx->pc == 0x3C3718u) {
        ctx->pc = 0x3C3718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3714u;
        // 0x3c3718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C371Cu;
        goto label_3c371c;
    }
    ctx->pc = 0x3C3714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3714u;
        // 0x3c3718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C371Cu;
label_3c371c:
    // 0x3c371c: 0x0  nop
    ctx->pc = 0x3c371cu;
    // NOP
label_3c3720:
    // 0x3c3720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c3720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c3724:
    // 0x3c3724: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c3724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c3728:
    // 0x3c3728: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c3728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c372c:
    // 0x3c372c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c372cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c3730:
    // 0x3c3730: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3c3730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c3734:
    // 0x3c3734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3738:
    // 0x3c3738: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3c3738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c373c:
    // 0x3c373c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_3c3740:
    if (ctx->pc == 0x3C3740u) {
        ctx->pc = 0x3C3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C373Cu;
        // 0x3c3740: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3744u;
        goto label_3c3744;
    }
    ctx->pc = 0x3C373Cu;
    {
        const bool branch_taken_0x3c373c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C373Cu;
        // 0x3c3740: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c373c) {
            ctx->pc = 0x3C37E0u;
            goto label_3c37e0;
        }
    }
    ctx->pc = 0x3C3744u;
label_3c3744:
    // 0x3c3744: 0x8e300084  lw          $s0, 0x84($s1)
    ctx->pc = 0x3c3744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_3c3748:
    // 0x3c3748: 0x8e25008c  lw          $a1, 0x8C($s1)
    ctx->pc = 0x3c3748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_3c374c:
    // 0x3c374c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3c374cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3c3750:
    // 0x3c3750: 0xae300084  sw          $s0, 0x84($s1)
    ctx->pc = 0x3c3750u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 16));
label_3c3754:
    // 0x3c3754: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c3754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3758:
    // 0x3c3758: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3c3758u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3c375c:
    // 0x3c375c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3c375cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3c3760:
    // 0x3c3760: 0x40f809  jalr        $v0
label_3c3764:
    if (ctx->pc == 0x3C3764u) {
        ctx->pc = 0x3C3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3760u;
        // 0x3c3764: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3768u;
        goto label_3c3768;
    }
    ctx->pc = 0x3C3760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3768u);
        ctx->pc = 0x3C3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3760u;
        // 0x3c3764: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3760u, 0x3C3768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3768u;
label_3c3768:
    // 0x3c3768: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x3c3768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3c376c:
    // 0x3c376c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
label_3c3770:
    if (ctx->pc == 0x3C3770u) {
        ctx->pc = 0x3C3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C376Cu;
        // 0x3c3770: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3774u;
        goto label_3c3774;
    }
    ctx->pc = 0x3C376Cu;
    {
        const bool branch_taken_0x3c376c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C376Cu;
        // 0x3c3770: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c376c) {
            ctx->pc = 0x3C37E4u;
            goto label_3c37e4;
        }
    }
    ctx->pc = 0x3C3774u;
label_3c3774:
    // 0x3c3774: 0x8e27008c  lw          $a3, 0x8C($s1)
    ctx->pc = 0x3c3774u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_3c3778:
    // 0x3c3778: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c3778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c377c:
    // 0x3c377c: 0x8e260058  lw          $a2, 0x58($s1)
    ctx->pc = 0x3c377cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_3c3780:
    // 0x3c3780: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x3c3780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c3784:
    // 0x3c3784: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3c3784u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3c3788:
    // 0x3c3788: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3c3788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3c378c:
    // 0x3c378c: 0x40f809  jalr        $v0
label_3c3790:
    if (ctx->pc == 0x3C3790u) {
        ctx->pc = 0x3C3790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C378Cu;
        // 0x3c3790: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3794u;
        goto label_3c3794;
    }
    ctx->pc = 0x3C378Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3794u);
        ctx->pc = 0x3C3790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C378Cu;
        // 0x3c3790: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C378Cu, 0x3C3794u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3794u;
label_3c3794:
    // 0x3c3794: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3c3798:
    if (ctx->pc == 0x3C3798u) {
        ctx->pc = 0x3C3798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3794u;
        // 0x3c3798: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C379Cu;
        goto label_3c379c;
    }
    ctx->pc = 0x3C3794u;
    {
        const bool branch_taken_0x3c3794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3794u;
        // 0x3c3798: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3794) {
            ctx->pc = 0x3C37E4u;
            goto label_3c37e4;
        }
    }
    ctx->pc = 0x3C379Cu;
label_3c379c:
    // 0x3c379c: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x3c379cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3c37a0:
    // 0x3c37a0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c37a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c37a4:
    // 0x3c37a4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c37a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c37a8:
    // 0x3c37a8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3c37a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c37ac:
    // 0x3c37ac: 0x40f809  jalr        $v0
label_3c37b0:
    if (ctx->pc == 0x3C37B0u) {
        ctx->pc = 0x3C37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37ACu;
        // 0x3c37b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C37B4u;
        goto label_3c37b4;
    }
    ctx->pc = 0x3C37ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C37B4u);
        ctx->pc = 0x3C37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37ACu;
        // 0x3c37b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C37ACu, 0x3C37B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C37B4u;
label_3c37b4:
    // 0x3c37b4: 0x8e26008c  lw          $a2, 0x8C($s1)
    ctx->pc = 0x3c37b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_3c37b8:
    // 0x3c37b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c37b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c37bc:
    // 0x3c37bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c37bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c37c0:
    // 0x3c37c0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3c37c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c37c4:
    // 0x3c37c4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c37c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c37c8:
    // 0x3c37c8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3c37c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c37cc:
    // 0x3c37cc: 0x40f809  jalr        $v0
label_3c37d0:
    if (ctx->pc == 0x3C37D0u) {
        ctx->pc = 0x3C37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37CCu;
        // 0x3c37d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C37D4u;
        goto label_3c37d4;
    }
    ctx->pc = 0x3C37CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C37D4u);
        ctx->pc = 0x3C37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37CCu;
        // 0x3c37d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C37CCu, 0x3C37D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C37D4u;
label_3c37d4:
    // 0x3c37d4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3c37d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3c37d8:
    // 0x3c37d8: 0xc116f22  jal         func_45BC88
label_3c37dc:
    if (ctx->pc == 0x3C37DCu) {
        ctx->pc = 0x3C37DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37D8u;
        // 0x3c37dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C37E0u;
        goto label_3c37e0;
    }
    ctx->pc = 0x3C37D8u;
    SET_GPR_U32(ctx, 31, 0x3C37E0u);
    ctx->pc = 0x3C37DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C37D8u;
    // 0x3c37dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3C37D8u, 0x3C37E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C37E0u;
label_3c37e0:
    // 0x3c37e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c37e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c37e4:
    // 0x3c37e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c37e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c37e8:
    // 0x3c37e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c37e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c37ec:
    // 0x3c37ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c37ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c37f0:
    // 0x3c37f0: 0x3e00008  jr          $ra
label_3c37f4:
    if (ctx->pc == 0x3C37F4u) {
        ctx->pc = 0x3C37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37F0u;
        // 0x3c37f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C37F8u;
        goto label_fallthrough_0x3c37f0;
    }
    ctx->pc = 0x3C37F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37F0u;
        // 0x3c37f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C37F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c37f0:
    ctx->pc = 0x3C37F8u;
}
