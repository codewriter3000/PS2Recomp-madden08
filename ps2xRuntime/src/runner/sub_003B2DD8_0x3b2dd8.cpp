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

// Function: sub_003B2DD8
// Address: 0x3b2dd8 - 0x3b3660
void sub_003B2DD8_0x3b2dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B2DD8_0x3b2dd8");
#endif

    switch (ctx->pc) {
        case 0x3b2dd8u: goto label_3b2dd8;
        case 0x3b2ddcu: goto label_3b2ddc;
        case 0x3b2de0u: goto label_3b2de0;
        case 0x3b2de4u: goto label_3b2de4;
        case 0x3b2de8u: goto label_3b2de8;
        case 0x3b2decu: goto label_3b2dec;
        case 0x3b2df0u: goto label_3b2df0;
        case 0x3b2df4u: goto label_3b2df4;
        case 0x3b2df8u: goto label_3b2df8;
        case 0x3b2dfcu: goto label_3b2dfc;
        case 0x3b2e00u: goto label_3b2e00;
        case 0x3b2e04u: goto label_3b2e04;
        case 0x3b2e08u: goto label_3b2e08;
        case 0x3b2e0cu: goto label_3b2e0c;
        case 0x3b2e10u: goto label_3b2e10;
        case 0x3b2e14u: goto label_3b2e14;
        case 0x3b2e18u: goto label_3b2e18;
        case 0x3b2e1cu: goto label_3b2e1c;
        case 0x3b2e20u: goto label_3b2e20;
        case 0x3b2e24u: goto label_3b2e24;
        case 0x3b2e28u: goto label_3b2e28;
        case 0x3b2e2cu: goto label_3b2e2c;
        case 0x3b2e30u: goto label_3b2e30;
        case 0x3b2e34u: goto label_3b2e34;
        case 0x3b2e38u: goto label_3b2e38;
        case 0x3b2e3cu: goto label_3b2e3c;
        case 0x3b2e40u: goto label_3b2e40;
        case 0x3b2e44u: goto label_3b2e44;
        case 0x3b2e48u: goto label_3b2e48;
        case 0x3b2e4cu: goto label_3b2e4c;
        case 0x3b2e50u: goto label_3b2e50;
        case 0x3b2e54u: goto label_3b2e54;
        case 0x3b2e58u: goto label_3b2e58;
        case 0x3b2e5cu: goto label_3b2e5c;
        case 0x3b2e60u: goto label_3b2e60;
        case 0x3b2e64u: goto label_3b2e64;
        case 0x3b2e68u: goto label_3b2e68;
        case 0x3b2e6cu: goto label_3b2e6c;
        case 0x3b2e70u: goto label_3b2e70;
        case 0x3b2e74u: goto label_3b2e74;
        case 0x3b2e78u: goto label_3b2e78;
        case 0x3b2e7cu: goto label_3b2e7c;
        case 0x3b2e80u: goto label_3b2e80;
        case 0x3b2e84u: goto label_3b2e84;
        case 0x3b2e88u: goto label_3b2e88;
        case 0x3b2e8cu: goto label_3b2e8c;
        case 0x3b2e90u: goto label_3b2e90;
        case 0x3b2e94u: goto label_3b2e94;
        case 0x3b2e98u: goto label_3b2e98;
        case 0x3b2e9cu: goto label_3b2e9c;
        case 0x3b2ea0u: goto label_3b2ea0;
        case 0x3b2ea4u: goto label_3b2ea4;
        case 0x3b2ea8u: goto label_3b2ea8;
        case 0x3b2eacu: goto label_3b2eac;
        case 0x3b2eb0u: goto label_3b2eb0;
        case 0x3b2eb4u: goto label_3b2eb4;
        case 0x3b2eb8u: goto label_3b2eb8;
        case 0x3b2ebcu: goto label_3b2ebc;
        case 0x3b2ec0u: goto label_3b2ec0;
        case 0x3b2ec4u: goto label_3b2ec4;
        case 0x3b2ec8u: goto label_3b2ec8;
        case 0x3b2eccu: goto label_3b2ecc;
        case 0x3b2ed0u: goto label_3b2ed0;
        case 0x3b2ed4u: goto label_3b2ed4;
        case 0x3b2ed8u: goto label_3b2ed8;
        case 0x3b2edcu: goto label_3b2edc;
        case 0x3b2ee0u: goto label_3b2ee0;
        case 0x3b2ee4u: goto label_3b2ee4;
        case 0x3b2ee8u: goto label_3b2ee8;
        case 0x3b2eecu: goto label_3b2eec;
        case 0x3b2ef0u: goto label_3b2ef0;
        case 0x3b2ef4u: goto label_3b2ef4;
        case 0x3b2ef8u: goto label_3b2ef8;
        case 0x3b2efcu: goto label_3b2efc;
        case 0x3b2f00u: goto label_3b2f00;
        case 0x3b2f04u: goto label_3b2f04;
        case 0x3b2f08u: goto label_3b2f08;
        case 0x3b2f0cu: goto label_3b2f0c;
        case 0x3b2f10u: goto label_3b2f10;
        case 0x3b2f14u: goto label_3b2f14;
        case 0x3b2f18u: goto label_3b2f18;
        case 0x3b2f1cu: goto label_3b2f1c;
        case 0x3b2f20u: goto label_3b2f20;
        case 0x3b2f24u: goto label_3b2f24;
        case 0x3b2f28u: goto label_3b2f28;
        case 0x3b2f2cu: goto label_3b2f2c;
        case 0x3b2f30u: goto label_3b2f30;
        case 0x3b2f34u: goto label_3b2f34;
        case 0x3b2f38u: goto label_3b2f38;
        case 0x3b2f3cu: goto label_3b2f3c;
        case 0x3b2f40u: goto label_3b2f40;
        case 0x3b2f44u: goto label_3b2f44;
        case 0x3b2f48u: goto label_3b2f48;
        case 0x3b2f4cu: goto label_3b2f4c;
        case 0x3b2f50u: goto label_3b2f50;
        case 0x3b2f54u: goto label_3b2f54;
        case 0x3b2f58u: goto label_3b2f58;
        case 0x3b2f5cu: goto label_3b2f5c;
        case 0x3b2f60u: goto label_3b2f60;
        case 0x3b2f64u: goto label_3b2f64;
        case 0x3b2f68u: goto label_3b2f68;
        case 0x3b2f6cu: goto label_3b2f6c;
        case 0x3b2f70u: goto label_3b2f70;
        case 0x3b2f74u: goto label_3b2f74;
        case 0x3b2f78u: goto label_3b2f78;
        case 0x3b2f7cu: goto label_3b2f7c;
        case 0x3b2f80u: goto label_3b2f80;
        case 0x3b2f84u: goto label_3b2f84;
        case 0x3b2f88u: goto label_3b2f88;
        case 0x3b2f8cu: goto label_3b2f8c;
        case 0x3b2f90u: goto label_3b2f90;
        case 0x3b2f94u: goto label_3b2f94;
        case 0x3b2f98u: goto label_3b2f98;
        case 0x3b2f9cu: goto label_3b2f9c;
        case 0x3b2fa0u: goto label_3b2fa0;
        case 0x3b2fa4u: goto label_3b2fa4;
        case 0x3b2fa8u: goto label_3b2fa8;
        case 0x3b2facu: goto label_3b2fac;
        case 0x3b2fb0u: goto label_3b2fb0;
        case 0x3b2fb4u: goto label_3b2fb4;
        case 0x3b2fb8u: goto label_3b2fb8;
        case 0x3b2fbcu: goto label_3b2fbc;
        case 0x3b2fc0u: goto label_3b2fc0;
        case 0x3b2fc4u: goto label_3b2fc4;
        case 0x3b2fc8u: goto label_3b2fc8;
        case 0x3b2fccu: goto label_3b2fcc;
        case 0x3b2fd0u: goto label_3b2fd0;
        case 0x3b2fd4u: goto label_3b2fd4;
        case 0x3b2fd8u: goto label_3b2fd8;
        case 0x3b2fdcu: goto label_3b2fdc;
        case 0x3b2fe0u: goto label_3b2fe0;
        case 0x3b2fe4u: goto label_3b2fe4;
        case 0x3b2fe8u: goto label_3b2fe8;
        case 0x3b2fecu: goto label_3b2fec;
        case 0x3b2ff0u: goto label_3b2ff0;
        case 0x3b2ff4u: goto label_3b2ff4;
        case 0x3b2ff8u: goto label_3b2ff8;
        case 0x3b2ffcu: goto label_3b2ffc;
        case 0x3b3000u: goto label_3b3000;
        case 0x3b3004u: goto label_3b3004;
        case 0x3b3008u: goto label_3b3008;
        case 0x3b300cu: goto label_3b300c;
        case 0x3b3010u: goto label_3b3010;
        case 0x3b3014u: goto label_3b3014;
        case 0x3b3018u: goto label_3b3018;
        case 0x3b301cu: goto label_3b301c;
        case 0x3b3020u: goto label_3b3020;
        case 0x3b3024u: goto label_3b3024;
        case 0x3b3028u: goto label_3b3028;
        case 0x3b302cu: goto label_3b302c;
        case 0x3b3030u: goto label_3b3030;
        case 0x3b3034u: goto label_3b3034;
        case 0x3b3038u: goto label_3b3038;
        case 0x3b303cu: goto label_3b303c;
        case 0x3b3040u: goto label_3b3040;
        case 0x3b3044u: goto label_3b3044;
        case 0x3b3048u: goto label_3b3048;
        case 0x3b304cu: goto label_3b304c;
        case 0x3b3050u: goto label_3b3050;
        case 0x3b3054u: goto label_3b3054;
        case 0x3b3058u: goto label_3b3058;
        case 0x3b305cu: goto label_3b305c;
        case 0x3b3060u: goto label_3b3060;
        case 0x3b3064u: goto label_3b3064;
        case 0x3b3068u: goto label_3b3068;
        case 0x3b306cu: goto label_3b306c;
        case 0x3b3070u: goto label_3b3070;
        case 0x3b3074u: goto label_3b3074;
        case 0x3b3078u: goto label_3b3078;
        case 0x3b307cu: goto label_3b307c;
        case 0x3b3080u: goto label_3b3080;
        case 0x3b3084u: goto label_3b3084;
        case 0x3b3088u: goto label_3b3088;
        case 0x3b308cu: goto label_3b308c;
        case 0x3b3090u: goto label_3b3090;
        case 0x3b3094u: goto label_3b3094;
        case 0x3b3098u: goto label_3b3098;
        case 0x3b309cu: goto label_3b309c;
        case 0x3b30a0u: goto label_3b30a0;
        case 0x3b30a4u: goto label_3b30a4;
        case 0x3b30a8u: goto label_3b30a8;
        case 0x3b30acu: goto label_3b30ac;
        case 0x3b30b0u: goto label_3b30b0;
        case 0x3b30b4u: goto label_3b30b4;
        case 0x3b30b8u: goto label_3b30b8;
        case 0x3b30bcu: goto label_3b30bc;
        case 0x3b30c0u: goto label_3b30c0;
        case 0x3b30c4u: goto label_3b30c4;
        case 0x3b30c8u: goto label_3b30c8;
        case 0x3b30ccu: goto label_3b30cc;
        case 0x3b30d0u: goto label_3b30d0;
        case 0x3b30d4u: goto label_3b30d4;
        case 0x3b30d8u: goto label_3b30d8;
        case 0x3b30dcu: goto label_3b30dc;
        case 0x3b30e0u: goto label_3b30e0;
        case 0x3b30e4u: goto label_3b30e4;
        case 0x3b30e8u: goto label_3b30e8;
        case 0x3b30ecu: goto label_3b30ec;
        case 0x3b30f0u: goto label_3b30f0;
        case 0x3b30f4u: goto label_3b30f4;
        case 0x3b30f8u: goto label_3b30f8;
        case 0x3b30fcu: goto label_3b30fc;
        case 0x3b3100u: goto label_3b3100;
        case 0x3b3104u: goto label_3b3104;
        case 0x3b3108u: goto label_3b3108;
        case 0x3b310cu: goto label_3b310c;
        case 0x3b3110u: goto label_3b3110;
        case 0x3b3114u: goto label_3b3114;
        case 0x3b3118u: goto label_3b3118;
        case 0x3b311cu: goto label_3b311c;
        case 0x3b3120u: goto label_3b3120;
        case 0x3b3124u: goto label_3b3124;
        case 0x3b3128u: goto label_3b3128;
        case 0x3b312cu: goto label_3b312c;
        case 0x3b3130u: goto label_3b3130;
        case 0x3b3134u: goto label_3b3134;
        case 0x3b3138u: goto label_3b3138;
        case 0x3b313cu: goto label_3b313c;
        case 0x3b3140u: goto label_3b3140;
        case 0x3b3144u: goto label_3b3144;
        case 0x3b3148u: goto label_3b3148;
        case 0x3b314cu: goto label_3b314c;
        case 0x3b3150u: goto label_3b3150;
        case 0x3b3154u: goto label_3b3154;
        case 0x3b3158u: goto label_3b3158;
        case 0x3b315cu: goto label_3b315c;
        case 0x3b3160u: goto label_3b3160;
        case 0x3b3164u: goto label_3b3164;
        case 0x3b3168u: goto label_3b3168;
        case 0x3b316cu: goto label_3b316c;
        case 0x3b3170u: goto label_3b3170;
        case 0x3b3174u: goto label_3b3174;
        case 0x3b3178u: goto label_3b3178;
        case 0x3b317cu: goto label_3b317c;
        case 0x3b3180u: goto label_3b3180;
        case 0x3b3184u: goto label_3b3184;
        case 0x3b3188u: goto label_3b3188;
        case 0x3b318cu: goto label_3b318c;
        case 0x3b3190u: goto label_3b3190;
        case 0x3b3194u: goto label_3b3194;
        case 0x3b3198u: goto label_3b3198;
        case 0x3b319cu: goto label_3b319c;
        case 0x3b31a0u: goto label_3b31a0;
        case 0x3b31a4u: goto label_3b31a4;
        case 0x3b31a8u: goto label_3b31a8;
        case 0x3b31acu: goto label_3b31ac;
        case 0x3b31b0u: goto label_3b31b0;
        case 0x3b31b4u: goto label_3b31b4;
        case 0x3b31b8u: goto label_3b31b8;
        case 0x3b31bcu: goto label_3b31bc;
        case 0x3b31c0u: goto label_3b31c0;
        case 0x3b31c4u: goto label_3b31c4;
        case 0x3b31c8u: goto label_3b31c8;
        case 0x3b31ccu: goto label_3b31cc;
        case 0x3b31d0u: goto label_3b31d0;
        case 0x3b31d4u: goto label_3b31d4;
        case 0x3b31d8u: goto label_3b31d8;
        case 0x3b31dcu: goto label_3b31dc;
        case 0x3b31e0u: goto label_3b31e0;
        case 0x3b31e4u: goto label_3b31e4;
        case 0x3b31e8u: goto label_3b31e8;
        case 0x3b31ecu: goto label_3b31ec;
        case 0x3b31f0u: goto label_3b31f0;
        case 0x3b31f4u: goto label_3b31f4;
        case 0x3b31f8u: goto label_3b31f8;
        case 0x3b31fcu: goto label_3b31fc;
        case 0x3b3200u: goto label_3b3200;
        case 0x3b3204u: goto label_3b3204;
        case 0x3b3208u: goto label_3b3208;
        case 0x3b320cu: goto label_3b320c;
        case 0x3b3210u: goto label_3b3210;
        case 0x3b3214u: goto label_3b3214;
        case 0x3b3218u: goto label_3b3218;
        case 0x3b321cu: goto label_3b321c;
        case 0x3b3220u: goto label_3b3220;
        case 0x3b3224u: goto label_3b3224;
        case 0x3b3228u: goto label_3b3228;
        case 0x3b322cu: goto label_3b322c;
        case 0x3b3230u: goto label_3b3230;
        case 0x3b3234u: goto label_3b3234;
        case 0x3b3238u: goto label_3b3238;
        case 0x3b323cu: goto label_3b323c;
        case 0x3b3240u: goto label_3b3240;
        case 0x3b3244u: goto label_3b3244;
        case 0x3b3248u: goto label_3b3248;
        case 0x3b324cu: goto label_3b324c;
        case 0x3b3250u: goto label_3b3250;
        case 0x3b3254u: goto label_3b3254;
        case 0x3b3258u: goto label_3b3258;
        case 0x3b325cu: goto label_3b325c;
        case 0x3b3260u: goto label_3b3260;
        case 0x3b3264u: goto label_3b3264;
        case 0x3b3268u: goto label_3b3268;
        case 0x3b326cu: goto label_3b326c;
        case 0x3b3270u: goto label_3b3270;
        case 0x3b3274u: goto label_3b3274;
        case 0x3b3278u: goto label_3b3278;
        case 0x3b327cu: goto label_3b327c;
        case 0x3b3280u: goto label_3b3280;
        case 0x3b3284u: goto label_3b3284;
        case 0x3b3288u: goto label_3b3288;
        case 0x3b328cu: goto label_3b328c;
        case 0x3b3290u: goto label_3b3290;
        case 0x3b3294u: goto label_3b3294;
        case 0x3b3298u: goto label_3b3298;
        case 0x3b329cu: goto label_3b329c;
        case 0x3b32a0u: goto label_3b32a0;
        case 0x3b32a4u: goto label_3b32a4;
        case 0x3b32a8u: goto label_3b32a8;
        case 0x3b32acu: goto label_3b32ac;
        case 0x3b32b0u: goto label_3b32b0;
        case 0x3b32b4u: goto label_3b32b4;
        case 0x3b32b8u: goto label_3b32b8;
        case 0x3b32bcu: goto label_3b32bc;
        case 0x3b32c0u: goto label_3b32c0;
        case 0x3b32c4u: goto label_3b32c4;
        case 0x3b32c8u: goto label_3b32c8;
        case 0x3b32ccu: goto label_3b32cc;
        case 0x3b32d0u: goto label_3b32d0;
        case 0x3b32d4u: goto label_3b32d4;
        case 0x3b32d8u: goto label_3b32d8;
        case 0x3b32dcu: goto label_3b32dc;
        case 0x3b32e0u: goto label_3b32e0;
        case 0x3b32e4u: goto label_3b32e4;
        case 0x3b32e8u: goto label_3b32e8;
        case 0x3b32ecu: goto label_3b32ec;
        case 0x3b32f0u: goto label_3b32f0;
        case 0x3b32f4u: goto label_3b32f4;
        case 0x3b32f8u: goto label_3b32f8;
        case 0x3b32fcu: goto label_3b32fc;
        case 0x3b3300u: goto label_3b3300;
        case 0x3b3304u: goto label_3b3304;
        case 0x3b3308u: goto label_3b3308;
        case 0x3b330cu: goto label_3b330c;
        case 0x3b3310u: goto label_3b3310;
        case 0x3b3314u: goto label_3b3314;
        case 0x3b3318u: goto label_3b3318;
        case 0x3b331cu: goto label_3b331c;
        case 0x3b3320u: goto label_3b3320;
        case 0x3b3324u: goto label_3b3324;
        case 0x3b3328u: goto label_3b3328;
        case 0x3b332cu: goto label_3b332c;
        case 0x3b3330u: goto label_3b3330;
        case 0x3b3334u: goto label_3b3334;
        case 0x3b3338u: goto label_3b3338;
        case 0x3b333cu: goto label_3b333c;
        case 0x3b3340u: goto label_3b3340;
        case 0x3b3344u: goto label_3b3344;
        case 0x3b3348u: goto label_3b3348;
        case 0x3b334cu: goto label_3b334c;
        case 0x3b3350u: goto label_3b3350;
        case 0x3b3354u: goto label_3b3354;
        case 0x3b3358u: goto label_3b3358;
        case 0x3b335cu: goto label_3b335c;
        case 0x3b3360u: goto label_3b3360;
        case 0x3b3364u: goto label_3b3364;
        case 0x3b3368u: goto label_3b3368;
        case 0x3b336cu: goto label_3b336c;
        case 0x3b3370u: goto label_3b3370;
        case 0x3b3374u: goto label_3b3374;
        case 0x3b3378u: goto label_3b3378;
        case 0x3b337cu: goto label_3b337c;
        case 0x3b3380u: goto label_3b3380;
        case 0x3b3384u: goto label_3b3384;
        case 0x3b3388u: goto label_3b3388;
        case 0x3b338cu: goto label_3b338c;
        case 0x3b3390u: goto label_3b3390;
        case 0x3b3394u: goto label_3b3394;
        case 0x3b3398u: goto label_3b3398;
        case 0x3b339cu: goto label_3b339c;
        case 0x3b33a0u: goto label_3b33a0;
        case 0x3b33a4u: goto label_3b33a4;
        case 0x3b33a8u: goto label_3b33a8;
        case 0x3b33acu: goto label_3b33ac;
        case 0x3b33b0u: goto label_3b33b0;
        case 0x3b33b4u: goto label_3b33b4;
        case 0x3b33b8u: goto label_3b33b8;
        case 0x3b33bcu: goto label_3b33bc;
        case 0x3b33c0u: goto label_3b33c0;
        case 0x3b33c4u: goto label_3b33c4;
        case 0x3b33c8u: goto label_3b33c8;
        case 0x3b33ccu: goto label_3b33cc;
        case 0x3b33d0u: goto label_3b33d0;
        case 0x3b33d4u: goto label_3b33d4;
        case 0x3b33d8u: goto label_3b33d8;
        case 0x3b33dcu: goto label_3b33dc;
        case 0x3b33e0u: goto label_3b33e0;
        case 0x3b33e4u: goto label_3b33e4;
        case 0x3b33e8u: goto label_3b33e8;
        case 0x3b33ecu: goto label_3b33ec;
        case 0x3b33f0u: goto label_3b33f0;
        case 0x3b33f4u: goto label_3b33f4;
        case 0x3b33f8u: goto label_3b33f8;
        case 0x3b33fcu: goto label_3b33fc;
        case 0x3b3400u: goto label_3b3400;
        case 0x3b3404u: goto label_3b3404;
        case 0x3b3408u: goto label_3b3408;
        case 0x3b340cu: goto label_3b340c;
        case 0x3b3410u: goto label_3b3410;
        case 0x3b3414u: goto label_3b3414;
        case 0x3b3418u: goto label_3b3418;
        case 0x3b341cu: goto label_3b341c;
        case 0x3b3420u: goto label_3b3420;
        case 0x3b3424u: goto label_3b3424;
        case 0x3b3428u: goto label_3b3428;
        case 0x3b342cu: goto label_3b342c;
        case 0x3b3430u: goto label_3b3430;
        case 0x3b3434u: goto label_3b3434;
        case 0x3b3438u: goto label_3b3438;
        case 0x3b343cu: goto label_3b343c;
        case 0x3b3440u: goto label_3b3440;
        case 0x3b3444u: goto label_3b3444;
        case 0x3b3448u: goto label_3b3448;
        case 0x3b344cu: goto label_3b344c;
        case 0x3b3450u: goto label_3b3450;
        case 0x3b3454u: goto label_3b3454;
        case 0x3b3458u: goto label_3b3458;
        case 0x3b345cu: goto label_3b345c;
        case 0x3b3460u: goto label_3b3460;
        case 0x3b3464u: goto label_3b3464;
        case 0x3b3468u: goto label_3b3468;
        case 0x3b346cu: goto label_3b346c;
        case 0x3b3470u: goto label_3b3470;
        case 0x3b3474u: goto label_3b3474;
        case 0x3b3478u: goto label_3b3478;
        case 0x3b347cu: goto label_3b347c;
        case 0x3b3480u: goto label_3b3480;
        case 0x3b3484u: goto label_3b3484;
        case 0x3b3488u: goto label_3b3488;
        case 0x3b348cu: goto label_3b348c;
        case 0x3b3490u: goto label_3b3490;
        case 0x3b3494u: goto label_3b3494;
        case 0x3b3498u: goto label_3b3498;
        case 0x3b349cu: goto label_3b349c;
        case 0x3b34a0u: goto label_3b34a0;
        case 0x3b34a4u: goto label_3b34a4;
        case 0x3b34a8u: goto label_3b34a8;
        case 0x3b34acu: goto label_3b34ac;
        case 0x3b34b0u: goto label_3b34b0;
        case 0x3b34b4u: goto label_3b34b4;
        case 0x3b34b8u: goto label_3b34b8;
        case 0x3b34bcu: goto label_3b34bc;
        case 0x3b34c0u: goto label_3b34c0;
        case 0x3b34c4u: goto label_3b34c4;
        case 0x3b34c8u: goto label_3b34c8;
        case 0x3b34ccu: goto label_3b34cc;
        case 0x3b34d0u: goto label_3b34d0;
        case 0x3b34d4u: goto label_3b34d4;
        case 0x3b34d8u: goto label_3b34d8;
        case 0x3b34dcu: goto label_3b34dc;
        case 0x3b34e0u: goto label_3b34e0;
        case 0x3b34e4u: goto label_3b34e4;
        case 0x3b34e8u: goto label_3b34e8;
        case 0x3b34ecu: goto label_3b34ec;
        case 0x3b34f0u: goto label_3b34f0;
        case 0x3b34f4u: goto label_3b34f4;
        case 0x3b34f8u: goto label_3b34f8;
        case 0x3b34fcu: goto label_3b34fc;
        case 0x3b3500u: goto label_3b3500;
        case 0x3b3504u: goto label_3b3504;
        case 0x3b3508u: goto label_3b3508;
        case 0x3b350cu: goto label_3b350c;
        case 0x3b3510u: goto label_3b3510;
        case 0x3b3514u: goto label_3b3514;
        case 0x3b3518u: goto label_3b3518;
        case 0x3b351cu: goto label_3b351c;
        case 0x3b3520u: goto label_3b3520;
        case 0x3b3524u: goto label_3b3524;
        case 0x3b3528u: goto label_3b3528;
        case 0x3b352cu: goto label_3b352c;
        case 0x3b3530u: goto label_3b3530;
        case 0x3b3534u: goto label_3b3534;
        case 0x3b3538u: goto label_3b3538;
        case 0x3b353cu: goto label_3b353c;
        case 0x3b3540u: goto label_3b3540;
        case 0x3b3544u: goto label_3b3544;
        case 0x3b3548u: goto label_3b3548;
        case 0x3b354cu: goto label_3b354c;
        case 0x3b3550u: goto label_3b3550;
        case 0x3b3554u: goto label_3b3554;
        case 0x3b3558u: goto label_3b3558;
        case 0x3b355cu: goto label_3b355c;
        case 0x3b3560u: goto label_3b3560;
        case 0x3b3564u: goto label_3b3564;
        case 0x3b3568u: goto label_3b3568;
        case 0x3b356cu: goto label_3b356c;
        case 0x3b3570u: goto label_3b3570;
        case 0x3b3574u: goto label_3b3574;
        case 0x3b3578u: goto label_3b3578;
        case 0x3b357cu: goto label_3b357c;
        case 0x3b3580u: goto label_3b3580;
        case 0x3b3584u: goto label_3b3584;
        case 0x3b3588u: goto label_3b3588;
        case 0x3b358cu: goto label_3b358c;
        case 0x3b3590u: goto label_3b3590;
        case 0x3b3594u: goto label_3b3594;
        case 0x3b3598u: goto label_3b3598;
        case 0x3b359cu: goto label_3b359c;
        case 0x3b35a0u: goto label_3b35a0;
        case 0x3b35a4u: goto label_3b35a4;
        case 0x3b35a8u: goto label_3b35a8;
        case 0x3b35acu: goto label_3b35ac;
        case 0x3b35b0u: goto label_3b35b0;
        case 0x3b35b4u: goto label_3b35b4;
        case 0x3b35b8u: goto label_3b35b8;
        case 0x3b35bcu: goto label_3b35bc;
        case 0x3b35c0u: goto label_3b35c0;
        case 0x3b35c4u: goto label_3b35c4;
        case 0x3b35c8u: goto label_3b35c8;
        case 0x3b35ccu: goto label_3b35cc;
        case 0x3b35d0u: goto label_3b35d0;
        case 0x3b35d4u: goto label_3b35d4;
        case 0x3b35d8u: goto label_3b35d8;
        case 0x3b35dcu: goto label_3b35dc;
        case 0x3b35e0u: goto label_3b35e0;
        case 0x3b35e4u: goto label_3b35e4;
        case 0x3b35e8u: goto label_3b35e8;
        case 0x3b35ecu: goto label_3b35ec;
        case 0x3b35f0u: goto label_3b35f0;
        case 0x3b35f4u: goto label_3b35f4;
        case 0x3b35f8u: goto label_3b35f8;
        case 0x3b35fcu: goto label_3b35fc;
        case 0x3b3600u: goto label_3b3600;
        case 0x3b3604u: goto label_3b3604;
        case 0x3b3608u: goto label_3b3608;
        case 0x3b360cu: goto label_3b360c;
        case 0x3b3610u: goto label_3b3610;
        case 0x3b3614u: goto label_3b3614;
        case 0x3b3618u: goto label_3b3618;
        case 0x3b361cu: goto label_3b361c;
        case 0x3b3620u: goto label_3b3620;
        case 0x3b3624u: goto label_3b3624;
        case 0x3b3628u: goto label_3b3628;
        case 0x3b362cu: goto label_3b362c;
        case 0x3b3630u: goto label_3b3630;
        case 0x3b3634u: goto label_3b3634;
        case 0x3b3638u: goto label_3b3638;
        case 0x3b363cu: goto label_3b363c;
        case 0x3b3640u: goto label_3b3640;
        case 0x3b3644u: goto label_3b3644;
        case 0x3b3648u: goto label_3b3648;
        case 0x3b364cu: goto label_3b364c;
        case 0x3b3650u: goto label_3b3650;
        case 0x3b3654u: goto label_3b3654;
        case 0x3b3658u: goto label_3b3658;
        case 0x3b365cu: goto label_3b365c;
        default: break;
    }

    ctx->pc = 0x3b2dd8u;

label_3b2dd8:
    // 0x3b2dd8: 0x3e00008  jr          $ra
label_3b2ddc:
    if (ctx->pc == 0x3B2DDCu) {
        ctx->pc = 0x3B2DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2DD8u;
        // 0x3b2ddc: 0x8f824410  lw          $v0, 0x4410($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17424)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2DE0u;
        goto label_3b2de0;
    }
    ctx->pc = 0x3B2DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2DD8u;
        // 0x3b2ddc: 0x8f824410  lw          $v0, 0x4410($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17424)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2DE0u;
label_3b2de0:
    // 0x3b2de0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x3b2de0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_3b2de4:
    // 0x3b2de4: 0x0  nop
    ctx->pc = 0x3b2de4u;
    // NOP
label_3b2de8:
    // 0x3b2de8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3b2de8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3b2dec:
    // 0x3b2dec: 0x0  nop
    ctx->pc = 0x3b2decu;
    // NOP
label_3b2df0:
    // 0x3b2df0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2df4:
    // 0x3b2df4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2df4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b2df8:
    // 0x3b2df8: 0x24421858  addiu       $v0, $v0, 0x1858
    ctx->pc = 0x3b2df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6232));
label_3b2dfc:
    // 0x3b2dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b2e00:
    // 0x3b2e00: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3b2e00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3b2e04:
    // 0x3b2e04: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3b2e08:
    if (ctx->pc == 0x3B2E08u) {
        ctx->pc = 0x3B2E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2E04u;
        // 0x3b2e08: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2E0Cu;
        goto label_3b2e0c;
    }
    ctx->pc = 0x3B2E04u;
    {
        const bool branch_taken_0x3b2e04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2E04u;
        // 0x3b2e08: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2e04) {
            ctx->pc = 0x3B2E14u;
            goto label_3b2e14;
        }
    }
    ctx->pc = 0x3B2E0Cu;
label_3b2e0c:
    // 0x3b2e0c: 0xc1f203e  jal         func_7C80F8
label_3b2e10:
    if (ctx->pc == 0x3B2E10u) {
        ctx->pc = 0x3B2E14u;
        goto label_3b2e14;
    }
    ctx->pc = 0x3B2E0Cu;
    SET_GPR_U32(ctx, 31, 0x3B2E14u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B2E0Cu, 0x3B2E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2E14u;
label_3b2e14:
    // 0x3b2e14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2e18:
    // 0x3b2e18: 0x3e00008  jr          $ra
label_3b2e1c:
    if (ctx->pc == 0x3B2E1Cu) {
        ctx->pc = 0x3B2E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2E18u;
        // 0x3b2e1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2E20u;
        goto label_3b2e20;
    }
    ctx->pc = 0x3B2E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2E18u;
        // 0x3b2e1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2E20u;
label_3b2e20:
    // 0x3b2e20: 0xac82005c  sw          $v0, 0x5C($a0)
    ctx->pc = 0x3b2e20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 2));
label_3b2e24:
    // 0x3b2e24: 0x0  nop
    ctx->pc = 0x3b2e24u;
    // NOP
label_3b2e28:
    // 0x3b2e28: 0x3e00008  jr          $ra
label_3b2e2c:
    if (ctx->pc == 0x3B2E2Cu) {
        ctx->pc = 0x3B2E30u;
        goto label_3b2e30;
    }
    ctx->pc = 0x3B2E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2E30u;
label_3b2e30:
    // 0x3b2e30: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2e34:
    // 0x3b2e34: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2e34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b2e38:
    // 0x3b2e38: 0x24421780  addiu       $v0, $v0, 0x1780
    ctx->pc = 0x3b2e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6016));
label_3b2e3c:
    // 0x3b2e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b2e40:
    // 0x3b2e40: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3b2e40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3b2e44:
    // 0x3b2e44: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3b2e48:
    if (ctx->pc == 0x3B2E48u) {
        ctx->pc = 0x3B2E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2E44u;
        // 0x3b2e48: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2E4Cu;
        goto label_3b2e4c;
    }
    ctx->pc = 0x3B2E44u;
    {
        const bool branch_taken_0x3b2e44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2E44u;
        // 0x3b2e48: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2e44) {
            ctx->pc = 0x3B2E54u;
            goto label_3b2e54;
        }
    }
    ctx->pc = 0x3B2E4Cu;
label_3b2e4c:
    // 0x3b2e4c: 0xc1f203e  jal         func_7C80F8
label_3b2e50:
    if (ctx->pc == 0x3B2E50u) {
        ctx->pc = 0x3B2E54u;
        goto label_3b2e54;
    }
    ctx->pc = 0x3B2E4Cu;
    SET_GPR_U32(ctx, 31, 0x3B2E54u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B2E4Cu, 0x3B2E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2E54u;
label_3b2e54:
    // 0x3b2e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2e58:
    // 0x3b2e58: 0x3e00008  jr          $ra
label_3b2e5c:
    if (ctx->pc == 0x3B2E5Cu) {
        ctx->pc = 0x3B2E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2E58u;
        // 0x3b2e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2E60u;
        goto label_3b2e60;
    }
    ctx->pc = 0x3B2E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2E58u;
        // 0x3b2e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2E60u;
label_3b2e60:
    // 0x3b2e60: 0x3e00008  jr          $ra
label_3b2e64:
    if (ctx->pc == 0x3B2E64u) {
        ctx->pc = 0x3B2E68u;
        goto label_3b2e68;
    }
    ctx->pc = 0x3B2E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2E68u;
label_3b2e68:
    // 0x3b2e68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b2e6c:
    // 0x3b2e6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2e70:
    // 0x3b2e70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b2e74:
    // 0x3b2e74: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b2e78:
    // 0x3b2e78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b2e7c:
    // 0x3b2e7c: 0x244216c8  addiu       $v0, $v0, 0x16C8
    ctx->pc = 0x3b2e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5832));
label_3b2e80:
    // 0x3b2e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b2e84:
    // 0x3b2e84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b2e88:
    // 0x3b2e88: 0x246316f8  addiu       $v1, $v1, 0x16F8
    ctx->pc = 0x3b2e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5880));
label_3b2e8c:
    // 0x3b2e8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b2e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b2e90:
    // 0x3b2e90: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3b2e90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3b2e94:
    // 0x3b2e94: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3b2e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3b2e98:
    // 0x3b2e98: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3b2e98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3b2e9c:
    // 0x3b2e9c: 0xc1197b6  jal         func_465ED8
label_3b2ea0:
    if (ctx->pc == 0x3B2EA0u) {
        ctx->pc = 0x3B2EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2E9Cu;
        // 0x3b2ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2EA4u;
        goto label_3b2ea4;
    }
    ctx->pc = 0x3B2E9Cu;
    SET_GPR_U32(ctx, 31, 0x3B2EA4u);
    ctx->pc = 0x3B2EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2E9Cu;
    // 0x3b2ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3B2E9Cu, 0x3B2EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2EA4u;
label_3b2ea4:
    // 0x3b2ea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b2ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b2ea8:
    // 0x3b2ea8: 0xc115cda  jal         func_457368
label_3b2eac:
    if (ctx->pc == 0x3B2EACu) {
        ctx->pc = 0x3B2EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2EA8u;
        // 0x3b2eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2EB0u;
        goto label_3b2eb0;
    }
    ctx->pc = 0x3B2EA8u;
    SET_GPR_U32(ctx, 31, 0x3B2EB0u);
    ctx->pc = 0x3B2EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2EA8u;
    // 0x3b2eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B2EA8u, 0x3B2EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2EB0u;
label_3b2eb0:
    // 0x3b2eb0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b2eb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3b2eb4:
    // 0x3b2eb4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3b2eb8:
    if (ctx->pc == 0x3B2EB8u) {
        ctx->pc = 0x3B2EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2EB4u;
        // 0x3b2eb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2EBCu;
        goto label_3b2ebc;
    }
    ctx->pc = 0x3B2EB4u;
    {
        const bool branch_taken_0x3b2eb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2EB4u;
        // 0x3b2eb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2eb4) {
            ctx->pc = 0x3B2EC8u;
            goto label_3b2ec8;
        }
    }
    ctx->pc = 0x3B2EBCu;
label_3b2ebc:
    // 0x3b2ebc: 0xc115cfa  jal         func_4573E8
label_3b2ec0:
    if (ctx->pc == 0x3B2EC0u) {
        ctx->pc = 0x3B2EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2EBCu;
        // 0x3b2ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2EC4u;
        goto label_3b2ec4;
    }
    ctx->pc = 0x3B2EBCu;
    SET_GPR_U32(ctx, 31, 0x3B2EC4u);
    ctx->pc = 0x3B2EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2EBCu;
    // 0x3b2ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B2EBCu, 0x3B2EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2EC4u;
label_3b2ec4:
    // 0x3b2ec4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b2ec8:
    // 0x3b2ec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b2ecc:
    // 0x3b2ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2ed0:
    // 0x3b2ed0: 0x3e00008  jr          $ra
label_3b2ed4:
    if (ctx->pc == 0x3B2ED4u) {
        ctx->pc = 0x3B2ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2ED0u;
        // 0x3b2ed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2ED8u;
        goto label_3b2ed8;
    }
    ctx->pc = 0x3B2ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2ED0u;
        // 0x3b2ed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2ED8u;
label_3b2ed8:
    // 0x3b2ed8: 0x3e00008  jr          $ra
label_3b2edc:
    if (ctx->pc == 0x3B2EDCu) {
        ctx->pc = 0x3B2EE0u;
        goto label_3b2ee0;
    }
    ctx->pc = 0x3B2ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2EE0u;
label_3b2ee0:
    // 0x3b2ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b2ee4:
    // 0x3b2ee4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2ee8:
    // 0x3b2ee8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b2eec:
    // 0x3b2eec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b2ef0:
    // 0x3b2ef0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b2ef4:
    // 0x3b2ef4: 0x24421680  addiu       $v0, $v0, 0x1680
    ctx->pc = 0x3b2ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5760));
label_3b2ef8:
    // 0x3b2ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b2efc:
    // 0x3b2efc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2efcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b2f00:
    // 0x3b2f00: 0x246316b0  addiu       $v1, $v1, 0x16B0
    ctx->pc = 0x3b2f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5808));
label_3b2f04:
    // 0x3b2f04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b2f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b2f08:
    // 0x3b2f08: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3b2f08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3b2f0c:
    // 0x3b2f0c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3b2f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3b2f10:
    // 0x3b2f10: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3b2f10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3b2f14:
    // 0x3b2f14: 0xc1197b6  jal         func_465ED8
label_3b2f18:
    if (ctx->pc == 0x3B2F18u) {
        ctx->pc = 0x3B2F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2F14u;
        // 0x3b2f18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2F1Cu;
        goto label_3b2f1c;
    }
    ctx->pc = 0x3B2F14u;
    SET_GPR_U32(ctx, 31, 0x3B2F1Cu);
    ctx->pc = 0x3B2F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2F14u;
    // 0x3b2f18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3B2F14u, 0x3B2F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2F1Cu;
label_3b2f1c:
    // 0x3b2f1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b2f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b2f20:
    // 0x3b2f20: 0xc115cda  jal         func_457368
label_3b2f24:
    if (ctx->pc == 0x3B2F24u) {
        ctx->pc = 0x3B2F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2F20u;
        // 0x3b2f24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2F28u;
        goto label_3b2f28;
    }
    ctx->pc = 0x3B2F20u;
    SET_GPR_U32(ctx, 31, 0x3B2F28u);
    ctx->pc = 0x3B2F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2F20u;
    // 0x3b2f24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B2F20u, 0x3B2F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2F28u;
label_3b2f28:
    // 0x3b2f28: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b2f28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3b2f2c:
    // 0x3b2f2c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3b2f30:
    if (ctx->pc == 0x3B2F30u) {
        ctx->pc = 0x3B2F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2F2Cu;
        // 0x3b2f30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2F34u;
        goto label_3b2f34;
    }
    ctx->pc = 0x3B2F2Cu;
    {
        const bool branch_taken_0x3b2f2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2F2Cu;
        // 0x3b2f30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2f2c) {
            ctx->pc = 0x3B2F40u;
            goto label_3b2f40;
        }
    }
    ctx->pc = 0x3B2F34u;
label_3b2f34:
    // 0x3b2f34: 0xc115cfa  jal         func_4573E8
label_3b2f38:
    if (ctx->pc == 0x3B2F38u) {
        ctx->pc = 0x3B2F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2F34u;
        // 0x3b2f38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2F3Cu;
        goto label_3b2f3c;
    }
    ctx->pc = 0x3B2F34u;
    SET_GPR_U32(ctx, 31, 0x3B2F3Cu);
    ctx->pc = 0x3B2F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2F34u;
    // 0x3b2f38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B2F34u, 0x3B2F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2F3Cu;
label_3b2f3c:
    // 0x3b2f3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b2f40:
    // 0x3b2f40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b2f44:
    // 0x3b2f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2f48:
    // 0x3b2f48: 0x3e00008  jr          $ra
label_3b2f4c:
    if (ctx->pc == 0x3B2F4Cu) {
        ctx->pc = 0x3B2F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2F48u;
        // 0x3b2f4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2F50u;
        goto label_3b2f50;
    }
    ctx->pc = 0x3B2F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2F48u;
        // 0x3b2f4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2F50u;
label_3b2f50:
    // 0x3b2f50: 0x3e00008  jr          $ra
label_3b2f54:
    if (ctx->pc == 0x3B2F54u) {
        ctx->pc = 0x3B2F58u;
        goto label_3b2f58;
    }
    ctx->pc = 0x3B2F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2F58u;
label_3b2f58:
    // 0x3b2f58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b2f5c:
    // 0x3b2f5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2f60:
    // 0x3b2f60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b2f64:
    // 0x3b2f64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b2f68:
    // 0x3b2f68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b2f6c:
    // 0x3b2f6c: 0x24421638  addiu       $v0, $v0, 0x1638
    ctx->pc = 0x3b2f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5688));
label_3b2f70:
    // 0x3b2f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b2f74:
    // 0x3b2f74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b2f78:
    // 0x3b2f78: 0x24631668  addiu       $v1, $v1, 0x1668
    ctx->pc = 0x3b2f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5736));
label_3b2f7c:
    // 0x3b2f7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b2f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b2f80:
    // 0x3b2f80: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3b2f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3b2f84:
    // 0x3b2f84: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3b2f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3b2f88:
    // 0x3b2f88: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3b2f88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3b2f8c:
    // 0x3b2f8c: 0xc1197b6  jal         func_465ED8
label_3b2f90:
    if (ctx->pc == 0x3B2F90u) {
        ctx->pc = 0x3B2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2F8Cu;
        // 0x3b2f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2F94u;
        goto label_3b2f94;
    }
    ctx->pc = 0x3B2F8Cu;
    SET_GPR_U32(ctx, 31, 0x3B2F94u);
    ctx->pc = 0x3B2F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2F8Cu;
    // 0x3b2f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3B2F8Cu, 0x3B2F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2F94u;
label_3b2f94:
    // 0x3b2f94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b2f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b2f98:
    // 0x3b2f98: 0xc115cda  jal         func_457368
label_3b2f9c:
    if (ctx->pc == 0x3B2F9Cu) {
        ctx->pc = 0x3B2F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2F98u;
        // 0x3b2f9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2FA0u;
        goto label_3b2fa0;
    }
    ctx->pc = 0x3B2F98u;
    SET_GPR_U32(ctx, 31, 0x3B2FA0u);
    ctx->pc = 0x3B2F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2F98u;
    // 0x3b2f9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B2F98u, 0x3B2FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2FA0u;
label_3b2fa0:
    // 0x3b2fa0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b2fa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3b2fa4:
    // 0x3b2fa4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3b2fa8:
    if (ctx->pc == 0x3B2FA8u) {
        ctx->pc = 0x3B2FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2FA4u;
        // 0x3b2fa8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2FACu;
        goto label_3b2fac;
    }
    ctx->pc = 0x3B2FA4u;
    {
        const bool branch_taken_0x3b2fa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2FA4u;
        // 0x3b2fa8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2fa4) {
            ctx->pc = 0x3B2FB8u;
            goto label_3b2fb8;
        }
    }
    ctx->pc = 0x3B2FACu;
label_3b2fac:
    // 0x3b2fac: 0xc115cfa  jal         func_4573E8
label_3b2fb0:
    if (ctx->pc == 0x3B2FB0u) {
        ctx->pc = 0x3B2FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2FACu;
        // 0x3b2fb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2FB4u;
        goto label_3b2fb4;
    }
    ctx->pc = 0x3B2FACu;
    SET_GPR_U32(ctx, 31, 0x3B2FB4u);
    ctx->pc = 0x3B2FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2FACu;
    // 0x3b2fb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B2FACu, 0x3B2FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2FB4u;
label_3b2fb4:
    // 0x3b2fb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b2fb8:
    // 0x3b2fb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b2fbc:
    // 0x3b2fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2fc0:
    // 0x3b2fc0: 0x3e00008  jr          $ra
label_3b2fc4:
    if (ctx->pc == 0x3B2FC4u) {
        ctx->pc = 0x3B2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2FC0u;
        // 0x3b2fc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2FC8u;
        goto label_3b2fc8;
    }
    ctx->pc = 0x3B2FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2FC0u;
        // 0x3b2fc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2FC8u;
label_3b2fc8:
    // 0x3b2fc8: 0x3e00008  jr          $ra
label_3b2fcc:
    if (ctx->pc == 0x3B2FCCu) {
        ctx->pc = 0x3B2FD0u;
        goto label_3b2fd0;
    }
    ctx->pc = 0x3B2FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2FD0u;
label_3b2fd0:
    // 0x3b2fd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b2fd4:
    // 0x3b2fd4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2fd8:
    // 0x3b2fd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b2fdc:
    // 0x3b2fdc: 0x244215f8  addiu       $v0, $v0, 0x15F8
    ctx->pc = 0x3b2fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5624));
label_3b2fe0:
    // 0x3b2fe0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b2fe4:
    // 0x3b2fe4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b2fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b2fe8:
    // 0x3b2fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b2fec:
    // 0x3b2fec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b2ff0:
    // 0x3b2ff0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3b2ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3b2ff4:
    // 0x3b2ff4: 0xc0db22c  jal         func_36C8B0
label_3b2ff8:
    if (ctx->pc == 0x3B2FF8u) {
        ctx->pc = 0x3B2FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2FF4u;
        // 0x3b2ff8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2FFCu;
        goto label_3b2ffc;
    }
    ctx->pc = 0x3B2FF4u;
    SET_GPR_U32(ctx, 31, 0x3B2FFCu);
    ctx->pc = 0x3B2FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2FF4u;
    // 0x3b2ff8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C8B0u, 0x3B2FF4u, 0x3B2FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2FFCu;
label_3b2ffc:
    // 0x3b2ffc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b2ffcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3b3000:
    // 0x3b3000: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3b3004:
    if (ctx->pc == 0x3B3004u) {
        ctx->pc = 0x3B3004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3000u;
        // 0x3b3004: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3008u;
        goto label_3b3008;
    }
    ctx->pc = 0x3B3000u;
    {
        const bool branch_taken_0x3b3000 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3000u;
        // 0x3b3004: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3000) {
            ctx->pc = 0x3B3014u;
            goto label_3b3014;
        }
    }
    ctx->pc = 0x3B3008u;
label_3b3008:
    // 0x3b3008: 0xc115cfa  jal         func_4573E8
label_3b300c:
    if (ctx->pc == 0x3B300Cu) {
        ctx->pc = 0x3B300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3008u;
        // 0x3b300c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3010u;
        goto label_3b3010;
    }
    ctx->pc = 0x3B3008u;
    SET_GPR_U32(ctx, 31, 0x3B3010u);
    ctx->pc = 0x3B300Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3008u;
    // 0x3b300c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B3008u, 0x3B3010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3010u;
label_3b3010:
    // 0x3b3010: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3014:
    // 0x3b3014: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b3014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3018:
    // 0x3b3018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b301c:
    // 0x3b301c: 0x3e00008  jr          $ra
label_3b3020:
    if (ctx->pc == 0x3B3020u) {
        ctx->pc = 0x3B3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B301Cu;
        // 0x3b3020: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3024u;
        goto label_3b3024;
    }
    ctx->pc = 0x3B301Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B301Cu;
        // 0x3b3020: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B301Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3024u;
label_3b3024:
    // 0x3b3024: 0x0  nop
    ctx->pc = 0x3b3024u;
    // NOP
label_3b3028:
    // 0x3b3028: 0x3e00008  jr          $ra
label_3b302c:
    if (ctx->pc == 0x3B302Cu) {
        ctx->pc = 0x3B302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3028u;
        // 0x3b302c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3030u;
        goto label_3b3030;
    }
    ctx->pc = 0x3B3028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3028u;
        // 0x3b302c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3030u;
label_3b3030:
    // 0x3b3030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b3030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b3034:
    // 0x3b3034: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b3034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b3038:
    // 0x3b3038: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b3038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b303c:
    // 0x3b303c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b303cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b3040:
    // 0x3b3040: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3b3040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b3044:
    // 0x3b3044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3048:
    // 0x3b3048: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b3048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b304c:
    // 0x3b304c: 0xc0ec162  jal         func_3B0588
label_3b3050:
    if (ctx->pc == 0x3B3050u) {
        ctx->pc = 0x3B3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B304Cu;
        // 0x3b3050: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3054u;
        goto label_3b3054;
    }
    ctx->pc = 0x3B304Cu;
    SET_GPR_U32(ctx, 31, 0x3B3054u);
    ctx->pc = 0x3B3050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B304Cu;
    // 0x3b3050: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B304Cu, 0x3B3054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3054u;
label_3b3054:
    // 0x3b3054: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b3054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b3058:
    // 0x3b3058: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_3b305c:
    if (ctx->pc == 0x3B305Cu) {
        ctx->pc = 0x3B305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3058u;
        // 0x3b305c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3060u;
        goto label_3b3060;
    }
    ctx->pc = 0x3B3058u;
    {
        const bool branch_taken_0x3b3058 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3058u;
        // 0x3b305c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3058) {
            ctx->pc = 0x3B30A8u;
            goto label_3b30a8;
        }
    }
    ctx->pc = 0x3B3060u;
label_3b3060:
    // 0x3b3060: 0x8ca2025c  lw          $v0, 0x25C($a1)
    ctx->pc = 0x3b3060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 604)));
label_3b3064:
    // 0x3b3064: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3b3064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3b3068:
    // 0x3b3068: 0x1450000f  bne         $v0, $s0, . + 4 + (0xF << 2)
label_3b306c:
    if (ctx->pc == 0x3B306Cu) {
        ctx->pc = 0x3B306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3068u;
        // 0x3b306c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3070u;
        goto label_3b3070;
    }
    ctx->pc = 0x3B3068u;
    {
        const bool branch_taken_0x3b3068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x3B306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3068u;
        // 0x3b306c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3068) {
            ctx->pc = 0x3B30A8u;
            goto label_3b30a8;
        }
    }
    ctx->pc = 0x3B3070u;
label_3b3070:
    // 0x3b3070: 0x8ca20260  lw          $v0, 0x260($a1)
    ctx->pc = 0x3b3070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 608)));
label_3b3074:
    // 0x3b3074: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_3b3078:
    if (ctx->pc == 0x3B3078u) {
        ctx->pc = 0x3B3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3074u;
        // 0x3b3078: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B307Cu;
        goto label_3b307c;
    }
    ctx->pc = 0x3B3074u;
    {
        const bool branch_taken_0x3b3074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3074u;
        // 0x3b3078: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3074) {
            ctx->pc = 0x3B30A8u;
            goto label_3b30a8;
        }
    }
    ctx->pc = 0x3B307Cu;
label_3b307c:
    // 0x3b307c: 0x8ca20258  lw          $v0, 0x258($a1)
    ctx->pc = 0x3b307cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 600)));
label_3b3080:
    // 0x3b3080: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3b3080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_3b3084:
    // 0x3b3084: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3b3088:
    if (ctx->pc == 0x3B3088u) {
        ctx->pc = 0x3B3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3084u;
        // 0x3b3088: 0x24a50110  addiu       $a1, $a1, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B308Cu;
        goto label_3b308c;
    }
    ctx->pc = 0x3B3084u;
    {
        const bool branch_taken_0x3b3084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3084u;
        // 0x3b3088: 0x24a50110  addiu       $a1, $a1, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3084) {
            ctx->pc = 0x3B30A4u;
            goto label_3b30a4;
        }
    }
    ctx->pc = 0x3B308Cu;
label_3b308c:
    // 0x3b308c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b308cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b3090:
    // 0x3b3090: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3b3090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3b3094:
    // 0x3b3094: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3b3094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3b3098:
    // 0x3b3098: 0x40f809  jalr        $v0
label_3b309c:
    if (ctx->pc == 0x3B309Cu) {
        ctx->pc = 0x3B309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3098u;
        // 0x3b309c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B30A0u;
        goto label_3b30a0;
    }
    ctx->pc = 0x3B3098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B30A0u);
        ctx->pc = 0x3B309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3098u;
        // 0x3b309c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3098u, 0x3B30A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B30A0u;
label_3b30a0:
    // 0x3b30a0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x3b30a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_3b30a4:
    // 0x3b30a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3b30a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b30a8:
    // 0x3b30a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b30a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b30ac:
    // 0x3b30ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b30acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b30b0:
    // 0x3b30b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b30b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b30b4:
    // 0x3b30b4: 0x3e00008  jr          $ra
label_3b30b8:
    if (ctx->pc == 0x3B30B8u) {
        ctx->pc = 0x3B30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B30B4u;
        // 0x3b30b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B30BCu;
        goto label_3b30bc;
    }
    ctx->pc = 0x3B30B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B30B4u;
        // 0x3b30b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B30B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B30BCu;
label_3b30bc:
    // 0x3b30bc: 0x0  nop
    ctx->pc = 0x3b30bcu;
    // NOP
label_3b30c0:
    // 0x3b30c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b30c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b30c4:
    // 0x3b30c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b30c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b30c8:
    // 0x3b30c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b30c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b30cc:
    // 0x3b30cc: 0x244215d0  addiu       $v0, $v0, 0x15D0
    ctx->pc = 0x3b30ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5584));
label_3b30d0:
    // 0x3b30d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b30d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b30d4:
    // 0x3b30d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b30d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b30d8:
    // 0x3b30d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b30d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b30dc:
    // 0x3b30dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b30dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b30e0:
    // 0x3b30e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3b30e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3b30e4:
    // 0x3b30e4: 0xc0ddc34  jal         func_3770D0
label_3b30e8:
    if (ctx->pc == 0x3B30E8u) {
        ctx->pc = 0x3B30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B30E4u;
        // 0x3b30e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B30ECu;
        goto label_3b30ec;
    }
    ctx->pc = 0x3B30E4u;
    SET_GPR_U32(ctx, 31, 0x3B30ECu);
    ctx->pc = 0x3B30E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B30E4u;
    // 0x3b30e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3770D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3770D0u, 0x3B30E4u, 0x3B30ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B30ECu;
label_3b30ec:
    // 0x3b30ec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b30ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3b30f0:
    // 0x3b30f0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3b30f4:
    if (ctx->pc == 0x3B30F4u) {
        ctx->pc = 0x3B30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B30F0u;
        // 0x3b30f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B30F8u;
        goto label_3b30f8;
    }
    ctx->pc = 0x3B30F0u;
    {
        const bool branch_taken_0x3b30f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B30F0u;
        // 0x3b30f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b30f0) {
            ctx->pc = 0x3B3104u;
            goto label_3b3104;
        }
    }
    ctx->pc = 0x3B30F8u;
label_3b30f8:
    // 0x3b30f8: 0xc115cfa  jal         func_4573E8
label_3b30fc:
    if (ctx->pc == 0x3B30FCu) {
        ctx->pc = 0x3B30FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B30F8u;
        // 0x3b30fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3100u;
        goto label_3b3100;
    }
    ctx->pc = 0x3B30F8u;
    SET_GPR_U32(ctx, 31, 0x3B3100u);
    ctx->pc = 0x3B30FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B30F8u;
    // 0x3b30fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B30F8u, 0x3B3100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3100u;
label_3b3100:
    // 0x3b3100: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3104:
    // 0x3b3104: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b3104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3108:
    // 0x3b3108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b310c:
    // 0x3b310c: 0x3e00008  jr          $ra
label_3b3110:
    if (ctx->pc == 0x3B3110u) {
        ctx->pc = 0x3B3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B310Cu;
        // 0x3b3110: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3114u;
        goto label_3b3114;
    }
    ctx->pc = 0x3B310Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B310Cu;
        // 0x3b3110: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B310Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3114u;
label_3b3114:
    // 0x3b3114: 0x0  nop
    ctx->pc = 0x3b3114u;
    // NOP
label_3b3118:
    // 0x3b3118: 0x3c026761  lui         $v0, 0x6761
    ctx->pc = 0x3b3118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26465 << 16));
label_3b311c:
    // 0x3b311c: 0x3e00008  jr          $ra
label_3b3120:
    if (ctx->pc == 0x3B3120u) {
        ctx->pc = 0x3B3120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B311Cu;
        // 0x3b3120: 0x34426d65  ori         $v0, $v0, 0x6D65 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3124u;
        goto label_3b3124;
    }
    ctx->pc = 0x3B311Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B311Cu;
        // 0x3b3120: 0x34426d65  ori         $v0, $v0, 0x6D65 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B311Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3124u;
label_3b3124:
    // 0x3b3124: 0x0  nop
    ctx->pc = 0x3b3124u;
    // NOP
label_3b3128:
    // 0x3b3128: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3b3128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3b312c:
    // 0x3b312c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b312cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b3130:
    // 0x3b3130: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3b3130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3b3134:
    // 0x3b3134: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3b3134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3b3138:
    // 0x3b3138: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3b3138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3b313c:
    // 0x3b313c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3b313cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b3140:
    // 0x3b3140: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3b3140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3b3144:
    // 0x3b3144: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x3b3144u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b3148:
    // 0x3b3148: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3b3148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3b314c:
    // 0x3b314c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b314cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3150:
    // 0x3b3150: 0xc0ec162  jal         func_3B0588
label_3b3154:
    if (ctx->pc == 0x3B3154u) {
        ctx->pc = 0x3B3154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3150u;
        // 0x3b3154: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3158u;
        goto label_3b3158;
    }
    ctx->pc = 0x3B3150u;
    SET_GPR_U32(ctx, 31, 0x3B3158u);
    ctx->pc = 0x3B3154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3150u;
    // 0x3b3154: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B3150u, 0x3B3158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3158u;
label_3b3158:
    // 0x3b3158: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b3158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b315c:
    // 0x3b315c: 0x12200047  beqz        $s1, . + 4 + (0x47 << 2)
label_3b3160:
    if (ctx->pc == 0x3B3160u) {
        ctx->pc = 0x3B3160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B315Cu;
        // 0x3b3160: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3164u;
        goto label_3b3164;
    }
    ctx->pc = 0x3B315Cu;
    {
        const bool branch_taken_0x3b315c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B315Cu;
        // 0x3b3160: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b315c) {
            ctx->pc = 0x3B327Cu;
            goto label_3b327c;
        }
    }
    ctx->pc = 0x3B3164u;
label_3b3164:
    // 0x3b3164: 0x8e22025c  lw          $v0, 0x25C($s1)
    ctx->pc = 0x3b3164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 604)));
label_3b3168:
    // 0x3b3168: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3b3168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3b316c:
    // 0x3b316c: 0x14540043  bne         $v0, $s4, . + 4 + (0x43 << 2)
label_3b3170:
    if (ctx->pc == 0x3B3170u) {
        ctx->pc = 0x3B3170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B316Cu;
        // 0x3b3170: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3174u;
        goto label_3b3174;
    }
    ctx->pc = 0x3B316Cu;
    {
        const bool branch_taken_0x3b316c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x3B3170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B316Cu;
        // 0x3b3170: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b316c) {
            ctx->pc = 0x3B327Cu;
            goto label_3b327c;
        }
    }
    ctx->pc = 0x3B3174u;
label_3b3174:
    // 0x3b3174: 0x8e220260  lw          $v0, 0x260($s1)
    ctx->pc = 0x3b3174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 608)));
label_3b3178:
    // 0x3b3178: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
label_3b317c:
    if (ctx->pc == 0x3B317Cu) {
        ctx->pc = 0x3B317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3178u;
        // 0x3b317c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3180u;
        goto label_3b3180;
    }
    ctx->pc = 0x3B3178u;
    {
        const bool branch_taken_0x3b3178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3178u;
        // 0x3b317c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3178) {
            ctx->pc = 0x3B327Cu;
            goto label_3b327c;
        }
    }
    ctx->pc = 0x3B3180u;
label_3b3180:
    // 0x3b3180: 0x8e220258  lw          $v0, 0x258($s1)
    ctx->pc = 0x3b3180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 600)));
label_3b3184:
    // 0x3b3184: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3b3184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_3b3188:
    // 0x3b3188: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_3b318c:
    if (ctx->pc == 0x3B318Cu) {
        ctx->pc = 0x3B318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3188u;
        // 0x3b318c: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3190u;
        goto label_3b3190;
    }
    ctx->pc = 0x3B3188u;
    {
        const bool branch_taken_0x3b3188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3188u;
        // 0x3b318c: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3188) {
            ctx->pc = 0x3B3278u;
            goto label_3b3278;
        }
    }
    ctx->pc = 0x3B3190u;
label_3b3190:
    // 0x3b3190: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x3b3190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_3b3194:
    // 0x3b3194: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3b3194u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_3b3198:
    // 0x3b3198: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3b3198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b319c:
    // 0x3b319c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b319cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b31a0:
    // 0x3b31a0: 0x8c70002c  lw          $s0, 0x2C($v1)
    ctx->pc = 0x3b31a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b31a4:
    // 0x3b31a4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3b31a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b31a8:
    // 0x3b31a8: 0x84c40020  lh          $a0, 0x20($a2)
    ctx->pc = 0x3b31a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32)));
label_3b31ac:
    // 0x3b31ac: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x3b31acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_3b31b0:
    // 0x3b31b0: 0x40f809  jalr        $v0
label_3b31b4:
    if (ctx->pc == 0x3B31B4u) {
        ctx->pc = 0x3B31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31B0u;
        // 0x3b31b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B31B8u;
        goto label_3b31b8;
    }
    ctx->pc = 0x3B31B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B31B8u);
        ctx->pc = 0x3B31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31B0u;
        // 0x3b31b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B31B0u, 0x3B31B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B31B8u;
label_3b31b8:
    // 0x3b31b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3b31bc:
    if (ctx->pc == 0x3B31BCu) {
        ctx->pc = 0x3B31BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31B8u;
        // 0x3b31bc: 0x26470008  addiu       $a3, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B31C0u;
        goto label_3b31c0;
    }
    ctx->pc = 0x3B31B8u;
    {
        const bool branch_taken_0x3b31b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B31BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31B8u;
        // 0x3b31bc: 0x26470008  addiu       $a3, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b31b8) {
            ctx->pc = 0x3B31E8u;
            goto label_3b31e8;
        }
    }
    ctx->pc = 0x3B31C0u;
label_3b31c0:
    // 0x3b31c0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3b31c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3b31c4:
    // 0x3b31c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3b31c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b31c8:
    // 0x3b31c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b31c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b31cc:
    // 0x3b31cc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b31ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b31d0:
    // 0x3b31d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3b31d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b31d4:
    // 0x3b31d4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3b31d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b31d8:
    // 0x3b31d8: 0x40f809  jalr        $v0
label_3b31dc:
    if (ctx->pc == 0x3B31DCu) {
        ctx->pc = 0x3B31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31D8u;
        // 0x3b31dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B31E0u;
        goto label_3b31e0;
    }
    ctx->pc = 0x3B31D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B31E0u);
        ctx->pc = 0x3B31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31D8u;
        // 0x3b31dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B31D8u, 0x3B31E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B31E0u;
label_3b31e0:
    // 0x3b31e0: 0x10000026  b           . + 4 + (0x26 << 2)
label_3b31e4:
    if (ctx->pc == 0x3B31E4u) {
        ctx->pc = 0x3B31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31E0u;
        // 0x3b31e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B31E8u;
        goto label_3b31e8;
    }
    ctx->pc = 0x3B31E0u;
    {
        const bool branch_taken_0x3b31e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31E0u;
        // 0x3b31e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b31e0) {
            ctx->pc = 0x3B327Cu;
            goto label_3b327c;
        }
    }
    ctx->pc = 0x3B31E8u;
label_3b31e8:
    // 0x3b31e8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3b31e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3b31ec:
    // 0x3b31ec: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x3b31ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3b31f0:
    // 0x3b31f0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3b31f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3b31f4:
    // 0x3b31f4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3b31f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b31f8:
    // 0x3b31f8: 0x40f809  jalr        $v0
label_3b31fc:
    if (ctx->pc == 0x3B31FCu) {
        ctx->pc = 0x3B31FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31F8u;
        // 0x3b31fc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3200u;
        goto label_3b3200;
    }
    ctx->pc = 0x3B31F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B3200u);
        ctx->pc = 0x3B31FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31F8u;
        // 0x3b31fc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B31F8u, 0x3B3200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3200u;
label_3b3200:
    // 0x3b3200: 0x8e460010  lw          $a2, 0x10($s2)
    ctx->pc = 0x3b3200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3b3204:
    // 0x3b3204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b3204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b3208:
    // 0x3b3208: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b3208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b320c:
    // 0x3b320c: 0x63282  srl         $a2, $a2, 10
    ctx->pc = 0x3b320cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 10));
label_3b3210:
    // 0x3b3210: 0xc0d492e  jal         func_3524B8
label_3b3214:
    if (ctx->pc == 0x3B3214u) {
        ctx->pc = 0x3B3214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3210u;
        // 0x3b3214: 0x30c6000f  andi        $a2, $a2, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3218u;
        goto label_3b3218;
    }
    ctx->pc = 0x3B3210u;
    SET_GPR_U32(ctx, 31, 0x3B3218u);
    ctx->pc = 0x3B3214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3210u;
    // 0x3b3214: 0x30c6000f  andi        $a2, $a2, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3524B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3524B8u, 0x3B3210u, 0x3B3218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3218u;
label_3b3218:
    // 0x3b3218: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3b321c:
    if (ctx->pc == 0x3B321Cu) {
        ctx->pc = 0x3B321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3218u;
        // 0x3b321c: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3220u;
        goto label_3b3220;
    }
    ctx->pc = 0x3B3218u;
    {
        const bool branch_taken_0x3b3218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3218u;
        // 0x3b321c: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3218) {
            ctx->pc = 0x3B3254u;
            goto label_3b3254;
        }
    }
    ctx->pc = 0x3B3220u;
label_3b3220:
    // 0x3b3220: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b3220u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b3224:
    // 0x3b3224: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b3224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b3228:
    // 0x3b3228: 0x40f809  jalr        $v0
label_3b322c:
    if (ctx->pc == 0x3B322Cu) {
        ctx->pc = 0x3B322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3228u;
        // 0x3b322c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3230u;
        goto label_3b3230;
    }
    ctx->pc = 0x3B3228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B3230u);
        ctx->pc = 0x3B322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3228u;
        // 0x3b322c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3228u, 0x3B3230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3230u;
label_3b3230:
    // 0x3b3230: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b3230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b3234:
    // 0x3b3234: 0x26250110  addiu       $a1, $s1, 0x110
    ctx->pc = 0x3b3234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
label_3b3238:
    // 0x3b3238: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3b3238u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3b323c:
    // 0x3b323c: 0x8c66003c  lw          $a2, 0x3C($v1)
    ctx->pc = 0x3b323cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3b3240:
    // 0x3b3240: 0xc0f809  jalr        $a2
label_3b3244:
    if (ctx->pc == 0x3B3244u) {
        ctx->pc = 0x3B3244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3240u;
        // 0x3b3244: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3248u;
        goto label_3b3248;
    }
    ctx->pc = 0x3B3240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B3248u);
        ctx->pc = 0x3B3244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3240u;
        // 0x3b3244: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3240u, 0x3B3248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3248u;
label_3b3248:
    // 0x3b3248: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3b324c:
    if (ctx->pc == 0x3B324Cu) {
        ctx->pc = 0x3B324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3248u;
        // 0x3b324c: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3250u;
        goto label_3b3250;
    }
    ctx->pc = 0x3B3248u;
    {
        const bool branch_taken_0x3b3248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3248u;
        // 0x3b324c: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3248) {
            ctx->pc = 0x3B3278u;
            goto label_3b3278;
        }
    }
    ctx->pc = 0x3B3250u;
label_3b3250:
    // 0x3b3250: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3b3250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3b3254:
    // 0x3b3254: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3b3254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b3258:
    // 0x3b3258: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b3258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b325c:
    // 0x3b325c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3b325cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3260:
    // 0x3b3260: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b3260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b3264:
    // 0x3b3264: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3b3264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b3268:
    // 0x3b3268: 0x40f809  jalr        $v0
label_3b326c:
    if (ctx->pc == 0x3B326Cu) {
        ctx->pc = 0x3B326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3268u;
        // 0x3b326c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3270u;
        goto label_3b3270;
    }
    ctx->pc = 0x3B3268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B3270u);
        ctx->pc = 0x3B326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3268u;
        // 0x3b326c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3268u, 0x3B3270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3270u;
label_3b3270:
    // 0x3b3270: 0x10000002  b           . + 4 + (0x2 << 2)
label_3b3274:
    if (ctx->pc == 0x3B3274u) {
        ctx->pc = 0x3B3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3270u;
        // 0x3b3274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3278u;
        goto label_3b3278;
    }
    ctx->pc = 0x3B3270u;
    {
        const bool branch_taken_0x3b3270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3270u;
        // 0x3b3274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3270) {
            ctx->pc = 0x3B327Cu;
            goto label_3b327c;
        }
    }
    ctx->pc = 0x3B3278u;
label_3b3278:
    // 0x3b3278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3b3278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b327c:
    // 0x3b327c: 0x16820032  bne         $s4, $v0, . + 4 + (0x32 << 2)
label_3b3280:
    if (ctx->pc == 0x3B3280u) {
        ctx->pc = 0x3B3280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B327Cu;
        // 0x3b3280: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3284u;
        goto label_3b3284;
    }
    ctx->pc = 0x3B327Cu;
    {
        const bool branch_taken_0x3b327c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B3280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B327Cu;
        // 0x3b3280: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b327c) {
            ctx->pc = 0x3B3348u;
            goto label_3b3348;
        }
    }
    ctx->pc = 0x3B3284u;
label_3b3284:
    // 0x3b3284: 0x52200009  beql        $s1, $zero, . + 4 + (0x9 << 2)
label_3b3288:
    if (ctx->pc == 0x3B3288u) {
        ctx->pc = 0x3B3288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3284u;
        // 0x3b3288: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B328Cu;
        goto label_3b328c;
    }
    ctx->pc = 0x3B3284u;
    {
        const bool branch_taken_0x3b3284 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3284) {
            ctx->pc = 0x3B3288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3284u;
            // 0x3b3288: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B32ACu;
            goto label_3b32ac;
        }
    }
    ctx->pc = 0x3B328Cu;
label_3b328c:
    // 0x3b328c: 0x8e220260  lw          $v0, 0x260($s1)
    ctx->pc = 0x3b328cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 608)));
label_3b3290:
    // 0x3b3290: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3b3294:
    if (ctx->pc == 0x3B3294u) {
        ctx->pc = 0x3B3294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3290u;
        // 0x3b3294: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3298u;
        goto label_3b3298;
    }
    ctx->pc = 0x3B3290u;
    {
        const bool branch_taken_0x3b3290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b3290) {
            ctx->pc = 0x3B3294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3290u;
            // 0x3b3294: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B32ACu;
            goto label_3b32ac;
        }
    }
    ctx->pc = 0x3B3298u;
label_3b3298:
    // 0x3b3298: 0x8e220258  lw          $v0, 0x258($s1)
    ctx->pc = 0x3b3298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 600)));
label_3b329c:
    // 0x3b329c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3b329cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_3b32a0:
    // 0x3b32a0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_3b32a4:
    if (ctx->pc == 0x3B32A4u) {
        ctx->pc = 0x3B32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32A0u;
        // 0x3b32a4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B32A8u;
        goto label_3b32a8;
    }
    ctx->pc = 0x3B32A0u;
    {
        const bool branch_taken_0x3b32a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32A0u;
        // 0x3b32a4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b32a0) {
            ctx->pc = 0x3B3348u;
            goto label_3b3348;
        }
    }
    ctx->pc = 0x3B32A8u;
label_3b32a8:
    // 0x3b32a8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3b32a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3b32ac:
    // 0x3b32ac: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x3b32acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3b32b0:
    // 0x3b32b0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3b32b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3b32b4:
    // 0x3b32b4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3b32b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3b32b8:
    // 0x3b32b8: 0x40f809  jalr        $v0
label_3b32bc:
    if (ctx->pc == 0x3B32BCu) {
        ctx->pc = 0x3B32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32B8u;
        // 0x3b32bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B32C0u;
        goto label_3b32c0;
    }
    ctx->pc = 0x3B32B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B32C0u);
        ctx->pc = 0x3B32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32B8u;
        // 0x3b32bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B32B8u, 0x3B32C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B32C0u;
label_3b32c0:
    // 0x3b32c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b32c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b32c4:
    // 0x3b32c4: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
label_3b32c8:
    if (ctx->pc == 0x3B32C8u) {
        ctx->pc = 0x3B32C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32C4u;
        // 0x3b32c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B32CCu;
        goto label_3b32cc;
    }
    ctx->pc = 0x3B32C4u;
    {
        const bool branch_taken_0x3b32c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B32C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32C4u;
        // 0x3b32c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b32c4) {
            ctx->pc = 0x3B3344u;
            goto label_3b3344;
        }
    }
    ctx->pc = 0x3B32CCu;
label_3b32cc:
    // 0x3b32cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b32ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b32d0:
    // 0x3b32d0: 0x24a51b98  addiu       $a1, $a1, 0x1B98
    ctx->pc = 0x3b32d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7064));
label_3b32d4:
    // 0x3b32d4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3b32d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b32d8:
    // 0x3b32d8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b32d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b32dc:
    // 0x3b32dc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b32dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b32e0:
    // 0x3b32e0: 0x40f809  jalr        $v0
label_3b32e4:
    if (ctx->pc == 0x3B32E4u) {
        ctx->pc = 0x3B32E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32E0u;
        // 0x3b32e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B32E8u;
        goto label_3b32e8;
    }
    ctx->pc = 0x3B32E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B32E8u);
        ctx->pc = 0x3B32E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32E0u;
        // 0x3b32e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B32E0u, 0x3B32E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B32E8u;
label_3b32e8:
    // 0x3b32e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b32e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b32ec:
    // 0x3b32ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b32ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b32f0:
    // 0x3b32f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3b32f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3b32f4:
    // 0x3b32f4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3b32f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b32f8:
    // 0x3b32f8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b32f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b32fc:
    // 0x3b32fc: 0x24a51ba0  addiu       $a1, $a1, 0x1BA0
    ctx->pc = 0x3b32fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7072));
label_3b3300:
    // 0x3b3300: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b3300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b3304:
    // 0x3b3304: 0x40f809  jalr        $v0
label_3b3308:
    if (ctx->pc == 0x3B3308u) {
        ctx->pc = 0x3B3308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3304u;
        // 0x3b3308: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B330Cu;
        goto label_3b330c;
    }
    ctx->pc = 0x3B3304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B330Cu);
        ctx->pc = 0x3B3308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3304u;
        // 0x3b3308: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3304u, 0x3B330Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B330Cu;
label_3b330c:
    // 0x3b330c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3b330cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b3310:
    // 0x3b3310: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3b3310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b3314:
    // 0x3b3314: 0x56220004  bnel        $s1, $v0, . + 4 + (0x4 << 2)
label_3b3318:
    if (ctx->pc == 0x3B3318u) {
        ctx->pc = 0x3B3318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3314u;
        // 0x3b3318: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B331Cu;
        goto label_3b331c;
    }
    ctx->pc = 0x3B3314u;
    {
        const bool branch_taken_0x3b3314 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3b3314) {
            ctx->pc = 0x3B3318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3314u;
            // 0x3b3318: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B3328u;
            goto label_3b3328;
        }
    }
    ctx->pc = 0x3B331Cu;
label_3b331c:
    // 0x3b331c: 0x1071000a  beq         $v1, $s1, . + 4 + (0xA << 2)
label_3b3320:
    if (ctx->pc == 0x3B3320u) {
        ctx->pc = 0x3B3320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B331Cu;
        // 0x3b3320: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3324u;
        goto label_3b3324;
    }
    ctx->pc = 0x3B331Cu;
    {
        const bool branch_taken_0x3b331c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x3B3320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B331Cu;
        // 0x3b3320: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b331c) {
            ctx->pc = 0x3B3348u;
            goto label_3b3348;
        }
    }
    ctx->pc = 0x3B3324u;
label_3b3324:
    // 0x3b3324: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3b3324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3b3328:
    // 0x3b3328: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b3328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b332c:
    // 0x3b332c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b332cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3330:
    // 0x3b3330: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3b3330u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3334:
    // 0x3b3334: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b3334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b3338:
    // 0x3b3338: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3b3338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b333c:
    // 0x3b333c: 0x40f809  jalr        $v0
label_3b3340:
    if (ctx->pc == 0x3B3340u) {
        ctx->pc = 0x3B3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B333Cu;
        // 0x3b3340: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3344u;
        goto label_3b3344;
    }
    ctx->pc = 0x3B333Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B3344u);
        ctx->pc = 0x3B3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B333Cu;
        // 0x3b3340: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B333Cu, 0x3B3344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3344u;
label_3b3344:
    // 0x3b3344: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3b3344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b3348:
    // 0x3b3348: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3b3348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b334c:
    // 0x3b334c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3b334cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b3350:
    // 0x3b3350: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3b3350u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b3354:
    // 0x3b3354: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3b3354u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3358:
    // 0x3b3358: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3b3358u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b335c:
    // 0x3b335c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b335cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3360:
    // 0x3b3360: 0x3e00008  jr          $ra
label_3b3364:
    if (ctx->pc == 0x3B3364u) {
        ctx->pc = 0x3B3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3360u;
        // 0x3b3364: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3368u;
        goto label_3b3368;
    }
    ctx->pc = 0x3B3360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3360u;
        // 0x3b3364: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3368u;
label_3b3368:
    // 0x3b3368: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b3368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b336c:
    // 0x3b336c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b336cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b3370:
    // 0x3b3370: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b3370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b3374:
    // 0x3b3374: 0x24421898  addiu       $v0, $v0, 0x1898
    ctx->pc = 0x3b3374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6296));
label_3b3378:
    // 0x3b3378: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b3378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b337c:
    // 0x3b337c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b337cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b3380:
    // 0x3b3380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3384:
    // 0x3b3384: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b3384u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3388:
    // 0x3b3388: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3b3388u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3b338c:
    // 0x3b338c: 0xc115cda  jal         func_457368
label_3b3390:
    if (ctx->pc == 0x3B3390u) {
        ctx->pc = 0x3B3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B338Cu;
        // 0x3b3390: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3394u;
        goto label_3b3394;
    }
    ctx->pc = 0x3B338Cu;
    SET_GPR_U32(ctx, 31, 0x3B3394u);
    ctx->pc = 0x3B3390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B338Cu;
    // 0x3b3390: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B338Cu, 0x3B3394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3394u;
label_3b3394:
    // 0x3b3394: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b3394u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3b3398:
    // 0x3b3398: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3b339c:
    if (ctx->pc == 0x3B339Cu) {
        ctx->pc = 0x3B339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3398u;
        // 0x3b339c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B33A0u;
        goto label_3b33a0;
    }
    ctx->pc = 0x3B3398u;
    {
        const bool branch_taken_0x3b3398 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3398u;
        // 0x3b339c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3398) {
            ctx->pc = 0x3B33ACu;
            goto label_3b33ac;
        }
    }
    ctx->pc = 0x3B33A0u;
label_3b33a0:
    // 0x3b33a0: 0xc115cfa  jal         func_4573E8
label_3b33a4:
    if (ctx->pc == 0x3B33A4u) {
        ctx->pc = 0x3B33A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B33A0u;
        // 0x3b33a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B33A8u;
        goto label_3b33a8;
    }
    ctx->pc = 0x3B33A0u;
    SET_GPR_U32(ctx, 31, 0x3B33A8u);
    ctx->pc = 0x3B33A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B33A0u;
    // 0x3b33a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B33A0u, 0x3B33A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B33A8u;
label_3b33a8:
    // 0x3b33a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b33a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b33ac:
    // 0x3b33ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b33acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b33b0:
    // 0x3b33b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b33b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b33b4:
    // 0x3b33b4: 0x3e00008  jr          $ra
label_3b33b8:
    if (ctx->pc == 0x3B33B8u) {
        ctx->pc = 0x3B33B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B33B4u;
        // 0x3b33b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B33BCu;
        goto label_3b33bc;
    }
    ctx->pc = 0x3B33B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B33B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B33B4u;
        // 0x3b33b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B33B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B33BCu;
label_3b33bc:
    // 0x3b33bc: 0x0  nop
    ctx->pc = 0x3b33bcu;
    // NOP
label_3b33c0:
    // 0x3b33c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b33c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b33c4:
    // 0x3b33c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b33c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b33c8:
    // 0x3b33c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b33c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b33cc:
    // 0x3b33cc: 0x244218b0  addiu       $v0, $v0, 0x18B0
    ctx->pc = 0x3b33ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6320));
label_3b33d0:
    // 0x3b33d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b33d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b33d4:
    // 0x3b33d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b33d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b33d8:
    // 0x3b33d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b33d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b33dc:
    // 0x3b33dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b33dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b33e0:
    // 0x3b33e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3b33e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3b33e4:
    // 0x3b33e4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3b33e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3b33e8:
    // 0x3b33e8: 0xc0ec38e  jal         func_3B0E38
label_3b33ec:
    if (ctx->pc == 0x3B33ECu) {
        ctx->pc = 0x3B33ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B33E8u;
        // 0x3b33ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B33F0u;
        goto label_3b33f0;
    }
    ctx->pc = 0x3B33E8u;
    SET_GPR_U32(ctx, 31, 0x3B33F0u);
    ctx->pc = 0x3B33ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B33E8u;
    // 0x3b33ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0E38u, 0x3B33E8u, 0x3B33F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B33F0u;
label_3b33f0:
    // 0x3b33f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b33f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b33f4:
    // 0x3b33f4: 0xc0e94a2  jal         func_3A5288
label_3b33f8:
    if (ctx->pc == 0x3B33F8u) {
        ctx->pc = 0x3B33F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B33F4u;
        // 0x3b33f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B33FCu;
        goto label_3b33fc;
    }
    ctx->pc = 0x3B33F4u;
    SET_GPR_U32(ctx, 31, 0x3B33FCu);
    ctx->pc = 0x3B33F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B33F4u;
    // 0x3b33f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3B33F4u, 0x3B33FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B33FCu;
label_3b33fc:
    // 0x3b33fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b33fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3b3400:
    // 0x3b3400: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3b3404:
    if (ctx->pc == 0x3B3404u) {
        ctx->pc = 0x3B3404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3400u;
        // 0x3b3404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3408u;
        goto label_3b3408;
    }
    ctx->pc = 0x3B3400u;
    {
        const bool branch_taken_0x3b3400 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3400u;
        // 0x3b3404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3400) {
            ctx->pc = 0x3B3410u;
            goto label_3b3410;
        }
    }
    ctx->pc = 0x3B3408u;
label_3b3408:
    // 0x3b3408: 0xc0b615a  jal         func_2D8568
label_3b340c:
    if (ctx->pc == 0x3B340Cu) {
        ctx->pc = 0x3B340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3408u;
        // 0x3b340c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3410u;
        goto label_3b3410;
    }
    ctx->pc = 0x3B3408u;
    SET_GPR_U32(ctx, 31, 0x3B3410u);
    ctx->pc = 0x3B340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3408u;
    // 0x3b340c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3B3408u, 0x3B3410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3410u;
label_3b3410:
    // 0x3b3410: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3414:
    // 0x3b3414: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b3414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3418:
    // 0x3b3418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b341c:
    // 0x3b341c: 0x3e00008  jr          $ra
label_3b3420:
    if (ctx->pc == 0x3B3420u) {
        ctx->pc = 0x3B3420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B341Cu;
        // 0x3b3420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3424u;
        goto label_3b3424;
    }
    ctx->pc = 0x3B341Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B341Cu;
        // 0x3b3420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B341Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3424u;
label_3b3424:
    // 0x3b3424: 0x0  nop
    ctx->pc = 0x3b3424u;
    // NOP
label_3b3428:
    // 0x3b3428: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3b3428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3b342c:
    // 0x3b342c: 0x3e00008  jr          $ra
label_3b3430:
    if (ctx->pc == 0x3B3430u) {
        ctx->pc = 0x3B3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B342Cu;
        // 0x3b3430: 0x244277f8  addiu       $v0, $v0, 0x77F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30712));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3434u;
        goto label_3b3434;
    }
    ctx->pc = 0x3B342Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B342Cu;
        // 0x3b3430: 0x244277f8  addiu       $v0, $v0, 0x77F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30712));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B342Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3434u;
label_3b3434:
    // 0x3b3434: 0x0  nop
    ctx->pc = 0x3b3434u;
    // NOP
label_3b3438:
    // 0x3b3438: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3b3438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3b343c:
    // 0x3b343c: 0x0  nop
    ctx->pc = 0x3b343cu;
    // NOP
label_3b3440:
    // 0x3b3440: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3b3440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3b3444:
    // 0x3b3444: 0x0  nop
    ctx->pc = 0x3b3444u;
    // NOP
label_3b3448:
    // 0x3b3448: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3b3448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3b344c:
    // 0x3b344c: 0x0  nop
    ctx->pc = 0x3b344cu;
    // NOP
label_3b3450:
    // 0x3b3450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b3450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b3454:
    // 0x3b3454: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b3454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b3458:
    // 0x3b3458: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b3458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b345c:
    // 0x3b345c: 0x24421968  addiu       $v0, $v0, 0x1968
    ctx->pc = 0x3b345cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6504));
label_3b3460:
    // 0x3b3460: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b3460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b3464:
    // 0x3b3464: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b3464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b3468:
    // 0x3b3468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b346c:
    // 0x3b346c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b346cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3470:
    // 0x3b3470: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3b3470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3b3474:
    // 0x3b3474: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3b3474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3b3478:
    // 0x3b3478: 0xc0ec448  jal         func_3B1120
label_3b347c:
    if (ctx->pc == 0x3B347Cu) {
        ctx->pc = 0x3B347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3478u;
        // 0x3b347c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3480u;
        goto label_3b3480;
    }
    ctx->pc = 0x3B3478u;
    SET_GPR_U32(ctx, 31, 0x3B3480u);
    ctx->pc = 0x3B347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3478u;
    // 0x3b347c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1120u, 0x3B3478u, 0x3B3480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3480u;
label_3b3480:
    // 0x3b3480: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b3480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b3484:
    // 0x3b3484: 0xc0e94a2  jal         func_3A5288
label_3b3488:
    if (ctx->pc == 0x3B3488u) {
        ctx->pc = 0x3B3488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3484u;
        // 0x3b3488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B348Cu;
        goto label_3b348c;
    }
    ctx->pc = 0x3B3484u;
    SET_GPR_U32(ctx, 31, 0x3B348Cu);
    ctx->pc = 0x3B3488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3484u;
    // 0x3b3488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3B3484u, 0x3B348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B348Cu;
label_3b348c:
    // 0x3b348c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b348cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3b3490:
    // 0x3b3490: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3b3494:
    if (ctx->pc == 0x3B3494u) {
        ctx->pc = 0x3B3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3490u;
        // 0x3b3494: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3498u;
        goto label_3b3498;
    }
    ctx->pc = 0x3B3490u;
    {
        const bool branch_taken_0x3b3490 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3490u;
        // 0x3b3494: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3490) {
            ctx->pc = 0x3B34A0u;
            goto label_3b34a0;
        }
    }
    ctx->pc = 0x3B3498u;
label_3b3498:
    // 0x3b3498: 0xc0b615a  jal         func_2D8568
label_3b349c:
    if (ctx->pc == 0x3B349Cu) {
        ctx->pc = 0x3B349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3498u;
        // 0x3b349c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B34A0u;
        goto label_3b34a0;
    }
    ctx->pc = 0x3B3498u;
    SET_GPR_U32(ctx, 31, 0x3B34A0u);
    ctx->pc = 0x3B349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3498u;
    // 0x3b349c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3B3498u, 0x3B34A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B34A0u;
label_3b34a0:
    // 0x3b34a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b34a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b34a4:
    // 0x3b34a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b34a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b34a8:
    // 0x3b34a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b34a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b34ac:
    // 0x3b34ac: 0x3e00008  jr          $ra
label_3b34b0:
    if (ctx->pc == 0x3B34B0u) {
        ctx->pc = 0x3B34B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B34ACu;
        // 0x3b34b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B34B4u;
        goto label_3b34b4;
    }
    ctx->pc = 0x3B34ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B34B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B34ACu;
        // 0x3b34b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B34ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B34B4u;
label_3b34b4:
    // 0x3b34b4: 0x0  nop
    ctx->pc = 0x3b34b4u;
    // NOP
label_3b34b8:
    // 0x3b34b8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3b34b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3b34bc:
    // 0x3b34bc: 0x3e00008  jr          $ra
label_3b34c0:
    if (ctx->pc == 0x3B34C0u) {
        ctx->pc = 0x3B34C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B34BCu;
        // 0x3b34c0: 0x24427930  addiu       $v0, $v0, 0x7930 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B34C4u;
        goto label_3b34c4;
    }
    ctx->pc = 0x3B34BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B34C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B34BCu;
        // 0x3b34c0: 0x24427930  addiu       $v0, $v0, 0x7930 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B34BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B34C4u;
label_3b34c4:
    // 0x3b34c4: 0x0  nop
    ctx->pc = 0x3b34c4u;
    // NOP
label_3b34c8:
    // 0x3b34c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3b34c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3b34cc:
    // 0x3b34cc: 0x0  nop
    ctx->pc = 0x3b34ccu;
    // NOP
label_3b34d0:
    // 0x3b34d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3b34d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3b34d4:
    // 0x3b34d4: 0x0  nop
    ctx->pc = 0x3b34d4u;
    // NOP
label_3b34d8:
    // 0x3b34d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b34d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b34dc:
    // 0x3b34dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b34dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b34e0:
    // 0x3b34e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b34e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b34e4:
    // 0x3b34e4: 0x24421a20  addiu       $v0, $v0, 0x1A20
    ctx->pc = 0x3b34e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6688));
label_3b34e8:
    // 0x3b34e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b34e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b34ec:
    // 0x3b34ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b34ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b34f0:
    // 0x3b34f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b34f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b34f4:
    // 0x3b34f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b34f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b34f8:
    // 0x3b34f8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3b34f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3b34fc:
    // 0x3b34fc: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3b34fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3b3500:
    // 0x3b3500: 0xc0ec64e  jal         func_3B1938
label_3b3504:
    if (ctx->pc == 0x3B3504u) {
        ctx->pc = 0x3B3504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3500u;
        // 0x3b3504: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3508u;
        goto label_3b3508;
    }
    ctx->pc = 0x3B3500u;
    SET_GPR_U32(ctx, 31, 0x3B3508u);
    ctx->pc = 0x3B3504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3500u;
    // 0x3b3504: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1938u, 0x3B3500u, 0x3B3508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3508u;
label_3b3508:
    // 0x3b3508: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b3508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b350c:
    // 0x3b350c: 0xc0e94a2  jal         func_3A5288
label_3b3510:
    if (ctx->pc == 0x3B3510u) {
        ctx->pc = 0x3B3510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B350Cu;
        // 0x3b3510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3514u;
        goto label_3b3514;
    }
    ctx->pc = 0x3B350Cu;
    SET_GPR_U32(ctx, 31, 0x3B3514u);
    ctx->pc = 0x3B3510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B350Cu;
    // 0x3b3510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3B350Cu, 0x3B3514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3514u;
label_3b3514:
    // 0x3b3514: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b3514u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3b3518:
    // 0x3b3518: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3b351c:
    if (ctx->pc == 0x3B351Cu) {
        ctx->pc = 0x3B351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3518u;
        // 0x3b351c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3520u;
        goto label_3b3520;
    }
    ctx->pc = 0x3B3518u;
    {
        const bool branch_taken_0x3b3518 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3518u;
        // 0x3b351c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3518) {
            ctx->pc = 0x3B3528u;
            goto label_3b3528;
        }
    }
    ctx->pc = 0x3B3520u;
label_3b3520:
    // 0x3b3520: 0xc0b615a  jal         func_2D8568
label_3b3524:
    if (ctx->pc == 0x3B3524u) {
        ctx->pc = 0x3B3524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3520u;
        // 0x3b3524: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3528u;
        goto label_3b3528;
    }
    ctx->pc = 0x3B3520u;
    SET_GPR_U32(ctx, 31, 0x3B3528u);
    ctx->pc = 0x3B3524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3520u;
    // 0x3b3524: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3B3520u, 0x3B3528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3528u;
label_3b3528:
    // 0x3b3528: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b352c:
    // 0x3b352c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b352cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3530:
    // 0x3b3530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3534:
    // 0x3b3534: 0x3e00008  jr          $ra
label_3b3538:
    if (ctx->pc == 0x3B3538u) {
        ctx->pc = 0x3B3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3534u;
        // 0x3b3538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B353Cu;
        goto label_3b353c;
    }
    ctx->pc = 0x3B3534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3534u;
        // 0x3b3538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B353Cu;
label_3b353c:
    // 0x3b353c: 0x0  nop
    ctx->pc = 0x3b353cu;
    // NOP
label_3b3540:
    // 0x3b3540: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3b3540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3b3544:
    // 0x3b3544: 0x3e00008  jr          $ra
label_3b3548:
    if (ctx->pc == 0x3B3548u) {
        ctx->pc = 0x3B3548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3544u;
        // 0x3b3548: 0x24427c00  addiu       $v0, $v0, 0x7C00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B354Cu;
        goto label_3b354c;
    }
    ctx->pc = 0x3B3544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3544u;
        // 0x3b3548: 0x24427c00  addiu       $v0, $v0, 0x7C00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31744));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B354Cu;
label_3b354c:
    // 0x3b354c: 0x0  nop
    ctx->pc = 0x3b354cu;
    // NOP
label_3b3550:
    // 0x3b3550: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b3550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b3554:
    // 0x3b3554: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b3554u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b3558:
    // 0x3b3558: 0x24421b18  addiu       $v0, $v0, 0x1B18
    ctx->pc = 0x3b3558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6936));
label_3b355c:
    // 0x3b355c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b355cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3560:
    // 0x3b3560: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3b3560u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3b3564:
    // 0x3b3564: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3b3568:
    if (ctx->pc == 0x3B3568u) {
        ctx->pc = 0x3B3568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3564u;
        // 0x3b3568: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B356Cu;
        goto label_3b356c;
    }
    ctx->pc = 0x3B3564u;
    {
        const bool branch_taken_0x3b3564 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3564u;
        // 0x3b3568: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3564) {
            ctx->pc = 0x3B3574u;
            goto label_3b3574;
        }
    }
    ctx->pc = 0x3B356Cu;
label_3b356c:
    // 0x3b356c: 0xc1f203e  jal         func_7C80F8
label_3b3570:
    if (ctx->pc == 0x3B3570u) {
        ctx->pc = 0x3B3574u;
        goto label_3b3574;
    }
    ctx->pc = 0x3B356Cu;
    SET_GPR_U32(ctx, 31, 0x3B3574u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B356Cu, 0x3B3574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3574u;
label_3b3574:
    // 0x3b3574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3578:
    // 0x3b3578: 0x3e00008  jr          $ra
label_3b357c:
    if (ctx->pc == 0x3B357Cu) {
        ctx->pc = 0x3B357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3578u;
        // 0x3b357c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3580u;
        goto label_3b3580;
    }
    ctx->pc = 0x3B3578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3578u;
        // 0x3b357c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3580u;
label_3b3580:
    // 0x3b3580: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b3580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b3584:
    // 0x3b3584: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b3584u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b3588:
    // 0x3b3588: 0x24421c10  addiu       $v0, $v0, 0x1C10
    ctx->pc = 0x3b3588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7184));
label_3b358c:
    // 0x3b358c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b358cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3590:
    // 0x3b3590: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3b3590u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3b3594:
    // 0x3b3594: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3b3598:
    if (ctx->pc == 0x3B3598u) {
        ctx->pc = 0x3B3598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3594u;
        // 0x3b3598: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B359Cu;
        goto label_3b359c;
    }
    ctx->pc = 0x3B3594u;
    {
        const bool branch_taken_0x3b3594 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3594u;
        // 0x3b3598: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3594) {
            ctx->pc = 0x3B35A4u;
            goto label_3b35a4;
        }
    }
    ctx->pc = 0x3B359Cu;
label_3b359c:
    // 0x3b359c: 0xc1f203e  jal         func_7C80F8
label_3b35a0:
    if (ctx->pc == 0x3B35A0u) {
        ctx->pc = 0x3B35A4u;
        goto label_3b35a4;
    }
    ctx->pc = 0x3B359Cu;
    SET_GPR_U32(ctx, 31, 0x3B35A4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B359Cu, 0x3B35A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B35A4u;
label_3b35a4:
    // 0x3b35a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b35a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b35a8:
    // 0x3b35a8: 0x3e00008  jr          $ra
label_3b35ac:
    if (ctx->pc == 0x3B35ACu) {
        ctx->pc = 0x3B35ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B35A8u;
        // 0x3b35ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B35B0u;
        goto label_3b35b0;
    }
    ctx->pc = 0x3B35A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B35ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B35A8u;
        // 0x3b35ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B35A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B35B0u;
label_3b35b0:
    // 0x3b35b0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b35b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b35b4:
    // 0x3b35b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b35b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b35b8:
    // 0x3b35b8: 0x24421bf0  addiu       $v0, $v0, 0x1BF0
    ctx->pc = 0x3b35b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7152));
label_3b35bc:
    // 0x3b35bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b35bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b35c0:
    // 0x3b35c0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3b35c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3b35c4:
    // 0x3b35c4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3b35c8:
    if (ctx->pc == 0x3B35C8u) {
        ctx->pc = 0x3B35C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B35C4u;
        // 0x3b35c8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B35CCu;
        goto label_3b35cc;
    }
    ctx->pc = 0x3B35C4u;
    {
        const bool branch_taken_0x3b35c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B35C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B35C4u;
        // 0x3b35c8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b35c4) {
            ctx->pc = 0x3B35D4u;
            goto label_3b35d4;
        }
    }
    ctx->pc = 0x3B35CCu;
label_3b35cc:
    // 0x3b35cc: 0xc1f203e  jal         func_7C80F8
label_3b35d0:
    if (ctx->pc == 0x3B35D0u) {
        ctx->pc = 0x3B35D4u;
        goto label_3b35d4;
    }
    ctx->pc = 0x3B35CCu;
    SET_GPR_U32(ctx, 31, 0x3B35D4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B35CCu, 0x3B35D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B35D4u;
label_3b35d4:
    // 0x3b35d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b35d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b35d8:
    // 0x3b35d8: 0x3e00008  jr          $ra
label_3b35dc:
    if (ctx->pc == 0x3B35DCu) {
        ctx->pc = 0x3B35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B35D8u;
        // 0x3b35dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B35E0u;
        goto label_3b35e0;
    }
    ctx->pc = 0x3B35D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B35D8u;
        // 0x3b35dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B35D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B35E0u;
label_3b35e0:
    // 0x3b35e0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x3b35e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_3b35e4:
    // 0x3b35e4: 0x0  nop
    ctx->pc = 0x3b35e4u;
    // NOP
label_3b35e8:
    // 0x3b35e8: 0x8c620100  lw          $v0, 0x100($v1)
    ctx->pc = 0x3b35e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 256)));
label_3b35ec:
    // 0x3b35ec: 0x0  nop
    ctx->pc = 0x3b35ecu;
    // NOP
label_3b35f0:
    // 0x3b35f0: 0x8c620078  lw          $v0, 0x78($v1)
    ctx->pc = 0x3b35f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
label_3b35f4:
    // 0x3b35f4: 0x0  nop
    ctx->pc = 0x3b35f4u;
    // NOP
label_3b35f8:
    // 0x3b35f8: 0x8c620258  lw          $v0, 0x258($v1)
    ctx->pc = 0x3b35f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 600)));
label_3b35fc:
    // 0x3b35fc: 0x0  nop
    ctx->pc = 0x3b35fcu;
    // NOP
label_3b3600:
    // 0x3b3600: 0x8c620260  lw          $v0, 0x260($v1)
    ctx->pc = 0x3b3600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
label_3b3604:
    // 0x3b3604: 0x0  nop
    ctx->pc = 0x3b3604u;
    // NOP
label_3b3608:
    // 0x3b3608: 0x8c620274  lw          $v0, 0x274($v1)
    ctx->pc = 0x3b3608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 628)));
label_3b360c:
    // 0x3b360c: 0x0  nop
    ctx->pc = 0x3b360cu;
    // NOP
label_3b3610:
    // 0x3b3610: 0x8c620268  lw          $v0, 0x268($v1)
    ctx->pc = 0x3b3610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 616)));
label_3b3614:
    // 0x3b3614: 0x0  nop
    ctx->pc = 0x3b3614u;
    // NOP
label_3b3618:
    // 0x3b3618: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x3b3618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_3b361c:
    // 0x3b361c: 0x0  nop
    ctx->pc = 0x3b361cu;
    // NOP
label_3b3620:
    // 0x3b3620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b3620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b3624:
    // 0x3b3624: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b3624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3628:
    // 0x3b3628: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b3628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b362c:
    // 0x3b362c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b362cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3630:
    // 0x3b3630: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b3630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3634:
    // 0x3b3634: 0xc115d5a  jal         func_457568
label_3b3638:
    if (ctx->pc == 0x3B3638u) {
        ctx->pc = 0x3B3638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3634u;
        // 0x3b3638: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B363Cu;
        goto label_3b363c;
    }
    ctx->pc = 0x3B3634u;
    SET_GPR_U32(ctx, 31, 0x3B363Cu);
    ctx->pc = 0x3B3638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3634u;
    // 0x3b3638: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B3634u, 0x3B363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B363Cu;
label_3b363c:
    // 0x3b363c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3b363cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_3b3640:
    // 0x3b3640: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b3640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3644:
    // 0x3b3644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3648:
    // 0x3b3648: 0x3e00008  jr          $ra
label_3b364c:
    if (ctx->pc == 0x3B364Cu) {
        ctx->pc = 0x3B364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3648u;
        // 0x3b364c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3650u;
        goto label_3b3650;
    }
    ctx->pc = 0x3B3648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3648u;
        // 0x3b364c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3650u;
label_3b3650:
    // 0x3b3650: 0x8c620258  lw          $v0, 0x258($v1)
    ctx->pc = 0x3b3650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 600)));
label_3b3654:
    // 0x3b3654: 0x0  nop
    ctx->pc = 0x3b3654u;
    // NOP
label_3b3658:
    // 0x3b3658: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x3b3658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_3b365c:
    // 0x3b365c: 0x0  nop
    ctx->pc = 0x3b365cu;
    // NOP
}
