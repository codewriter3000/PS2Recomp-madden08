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

// Function: sub_00356C18
// Address: 0x356c18 - 0x3573a0
void sub_00356C18_0x356c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00356C18_0x356c18");
#endif

    switch (ctx->pc) {
        case 0x356c18u: goto label_356c18;
        case 0x356c1cu: goto label_356c1c;
        case 0x356c20u: goto label_356c20;
        case 0x356c24u: goto label_356c24;
        case 0x356c28u: goto label_356c28;
        case 0x356c2cu: goto label_356c2c;
        case 0x356c30u: goto label_356c30;
        case 0x356c34u: goto label_356c34;
        case 0x356c38u: goto label_356c38;
        case 0x356c3cu: goto label_356c3c;
        case 0x356c40u: goto label_356c40;
        case 0x356c44u: goto label_356c44;
        case 0x356c48u: goto label_356c48;
        case 0x356c4cu: goto label_356c4c;
        case 0x356c50u: goto label_356c50;
        case 0x356c54u: goto label_356c54;
        case 0x356c58u: goto label_356c58;
        case 0x356c5cu: goto label_356c5c;
        case 0x356c60u: goto label_356c60;
        case 0x356c64u: goto label_356c64;
        case 0x356c68u: goto label_356c68;
        case 0x356c6cu: goto label_356c6c;
        case 0x356c70u: goto label_356c70;
        case 0x356c74u: goto label_356c74;
        case 0x356c78u: goto label_356c78;
        case 0x356c7cu: goto label_356c7c;
        case 0x356c80u: goto label_356c80;
        case 0x356c84u: goto label_356c84;
        case 0x356c88u: goto label_356c88;
        case 0x356c8cu: goto label_356c8c;
        case 0x356c90u: goto label_356c90;
        case 0x356c94u: goto label_356c94;
        case 0x356c98u: goto label_356c98;
        case 0x356c9cu: goto label_356c9c;
        case 0x356ca0u: goto label_356ca0;
        case 0x356ca4u: goto label_356ca4;
        case 0x356ca8u: goto label_356ca8;
        case 0x356cacu: goto label_356cac;
        case 0x356cb0u: goto label_356cb0;
        case 0x356cb4u: goto label_356cb4;
        case 0x356cb8u: goto label_356cb8;
        case 0x356cbcu: goto label_356cbc;
        case 0x356cc0u: goto label_356cc0;
        case 0x356cc4u: goto label_356cc4;
        case 0x356cc8u: goto label_356cc8;
        case 0x356cccu: goto label_356ccc;
        case 0x356cd0u: goto label_356cd0;
        case 0x356cd4u: goto label_356cd4;
        case 0x356cd8u: goto label_356cd8;
        case 0x356cdcu: goto label_356cdc;
        case 0x356ce0u: goto label_356ce0;
        case 0x356ce4u: goto label_356ce4;
        case 0x356ce8u: goto label_356ce8;
        case 0x356cecu: goto label_356cec;
        case 0x356cf0u: goto label_356cf0;
        case 0x356cf4u: goto label_356cf4;
        case 0x356cf8u: goto label_356cf8;
        case 0x356cfcu: goto label_356cfc;
        case 0x356d00u: goto label_356d00;
        case 0x356d04u: goto label_356d04;
        case 0x356d08u: goto label_356d08;
        case 0x356d0cu: goto label_356d0c;
        case 0x356d10u: goto label_356d10;
        case 0x356d14u: goto label_356d14;
        case 0x356d18u: goto label_356d18;
        case 0x356d1cu: goto label_356d1c;
        case 0x356d20u: goto label_356d20;
        case 0x356d24u: goto label_356d24;
        case 0x356d28u: goto label_356d28;
        case 0x356d2cu: goto label_356d2c;
        case 0x356d30u: goto label_356d30;
        case 0x356d34u: goto label_356d34;
        case 0x356d38u: goto label_356d38;
        case 0x356d3cu: goto label_356d3c;
        case 0x356d40u: goto label_356d40;
        case 0x356d44u: goto label_356d44;
        case 0x356d48u: goto label_356d48;
        case 0x356d4cu: goto label_356d4c;
        case 0x356d50u: goto label_356d50;
        case 0x356d54u: goto label_356d54;
        case 0x356d58u: goto label_356d58;
        case 0x356d5cu: goto label_356d5c;
        case 0x356d60u: goto label_356d60;
        case 0x356d64u: goto label_356d64;
        case 0x356d68u: goto label_356d68;
        case 0x356d6cu: goto label_356d6c;
        case 0x356d70u: goto label_356d70;
        case 0x356d74u: goto label_356d74;
        case 0x356d78u: goto label_356d78;
        case 0x356d7cu: goto label_356d7c;
        case 0x356d80u: goto label_356d80;
        case 0x356d84u: goto label_356d84;
        case 0x356d88u: goto label_356d88;
        case 0x356d8cu: goto label_356d8c;
        case 0x356d90u: goto label_356d90;
        case 0x356d94u: goto label_356d94;
        case 0x356d98u: goto label_356d98;
        case 0x356d9cu: goto label_356d9c;
        case 0x356da0u: goto label_356da0;
        case 0x356da4u: goto label_356da4;
        case 0x356da8u: goto label_356da8;
        case 0x356dacu: goto label_356dac;
        case 0x356db0u: goto label_356db0;
        case 0x356db4u: goto label_356db4;
        case 0x356db8u: goto label_356db8;
        case 0x356dbcu: goto label_356dbc;
        case 0x356dc0u: goto label_356dc0;
        case 0x356dc4u: goto label_356dc4;
        case 0x356dc8u: goto label_356dc8;
        case 0x356dccu: goto label_356dcc;
        case 0x356dd0u: goto label_356dd0;
        case 0x356dd4u: goto label_356dd4;
        case 0x356dd8u: goto label_356dd8;
        case 0x356ddcu: goto label_356ddc;
        case 0x356de0u: goto label_356de0;
        case 0x356de4u: goto label_356de4;
        case 0x356de8u: goto label_356de8;
        case 0x356decu: goto label_356dec;
        case 0x356df0u: goto label_356df0;
        case 0x356df4u: goto label_356df4;
        case 0x356df8u: goto label_356df8;
        case 0x356dfcu: goto label_356dfc;
        case 0x356e00u: goto label_356e00;
        case 0x356e04u: goto label_356e04;
        case 0x356e08u: goto label_356e08;
        case 0x356e0cu: goto label_356e0c;
        case 0x356e10u: goto label_356e10;
        case 0x356e14u: goto label_356e14;
        case 0x356e18u: goto label_356e18;
        case 0x356e1cu: goto label_356e1c;
        case 0x356e20u: goto label_356e20;
        case 0x356e24u: goto label_356e24;
        case 0x356e28u: goto label_356e28;
        case 0x356e2cu: goto label_356e2c;
        case 0x356e30u: goto label_356e30;
        case 0x356e34u: goto label_356e34;
        case 0x356e38u: goto label_356e38;
        case 0x356e3cu: goto label_356e3c;
        case 0x356e40u: goto label_356e40;
        case 0x356e44u: goto label_356e44;
        case 0x356e48u: goto label_356e48;
        case 0x356e4cu: goto label_356e4c;
        case 0x356e50u: goto label_356e50;
        case 0x356e54u: goto label_356e54;
        case 0x356e58u: goto label_356e58;
        case 0x356e5cu: goto label_356e5c;
        case 0x356e60u: goto label_356e60;
        case 0x356e64u: goto label_356e64;
        case 0x356e68u: goto label_356e68;
        case 0x356e6cu: goto label_356e6c;
        case 0x356e70u: goto label_356e70;
        case 0x356e74u: goto label_356e74;
        case 0x356e78u: goto label_356e78;
        case 0x356e7cu: goto label_356e7c;
        case 0x356e80u: goto label_356e80;
        case 0x356e84u: goto label_356e84;
        case 0x356e88u: goto label_356e88;
        case 0x356e8cu: goto label_356e8c;
        case 0x356e90u: goto label_356e90;
        case 0x356e94u: goto label_356e94;
        case 0x356e98u: goto label_356e98;
        case 0x356e9cu: goto label_356e9c;
        case 0x356ea0u: goto label_356ea0;
        case 0x356ea4u: goto label_356ea4;
        case 0x356ea8u: goto label_356ea8;
        case 0x356eacu: goto label_356eac;
        case 0x356eb0u: goto label_356eb0;
        case 0x356eb4u: goto label_356eb4;
        case 0x356eb8u: goto label_356eb8;
        case 0x356ebcu: goto label_356ebc;
        case 0x356ec0u: goto label_356ec0;
        case 0x356ec4u: goto label_356ec4;
        case 0x356ec8u: goto label_356ec8;
        case 0x356eccu: goto label_356ecc;
        case 0x356ed0u: goto label_356ed0;
        case 0x356ed4u: goto label_356ed4;
        case 0x356ed8u: goto label_356ed8;
        case 0x356edcu: goto label_356edc;
        case 0x356ee0u: goto label_356ee0;
        case 0x356ee4u: goto label_356ee4;
        case 0x356ee8u: goto label_356ee8;
        case 0x356eecu: goto label_356eec;
        case 0x356ef0u: goto label_356ef0;
        case 0x356ef4u: goto label_356ef4;
        case 0x356ef8u: goto label_356ef8;
        case 0x356efcu: goto label_356efc;
        case 0x356f00u: goto label_356f00;
        case 0x356f04u: goto label_356f04;
        case 0x356f08u: goto label_356f08;
        case 0x356f0cu: goto label_356f0c;
        case 0x356f10u: goto label_356f10;
        case 0x356f14u: goto label_356f14;
        case 0x356f18u: goto label_356f18;
        case 0x356f1cu: goto label_356f1c;
        case 0x356f20u: goto label_356f20;
        case 0x356f24u: goto label_356f24;
        case 0x356f28u: goto label_356f28;
        case 0x356f2cu: goto label_356f2c;
        case 0x356f30u: goto label_356f30;
        case 0x356f34u: goto label_356f34;
        case 0x356f38u: goto label_356f38;
        case 0x356f3cu: goto label_356f3c;
        case 0x356f40u: goto label_356f40;
        case 0x356f44u: goto label_356f44;
        case 0x356f48u: goto label_356f48;
        case 0x356f4cu: goto label_356f4c;
        case 0x356f50u: goto label_356f50;
        case 0x356f54u: goto label_356f54;
        case 0x356f58u: goto label_356f58;
        case 0x356f5cu: goto label_356f5c;
        case 0x356f60u: goto label_356f60;
        case 0x356f64u: goto label_356f64;
        case 0x356f68u: goto label_356f68;
        case 0x356f6cu: goto label_356f6c;
        case 0x356f70u: goto label_356f70;
        case 0x356f74u: goto label_356f74;
        case 0x356f78u: goto label_356f78;
        case 0x356f7cu: goto label_356f7c;
        case 0x356f80u: goto label_356f80;
        case 0x356f84u: goto label_356f84;
        case 0x356f88u: goto label_356f88;
        case 0x356f8cu: goto label_356f8c;
        case 0x356f90u: goto label_356f90;
        case 0x356f94u: goto label_356f94;
        case 0x356f98u: goto label_356f98;
        case 0x356f9cu: goto label_356f9c;
        case 0x356fa0u: goto label_356fa0;
        case 0x356fa4u: goto label_356fa4;
        case 0x356fa8u: goto label_356fa8;
        case 0x356facu: goto label_356fac;
        case 0x356fb0u: goto label_356fb0;
        case 0x356fb4u: goto label_356fb4;
        case 0x356fb8u: goto label_356fb8;
        case 0x356fbcu: goto label_356fbc;
        case 0x356fc0u: goto label_356fc0;
        case 0x356fc4u: goto label_356fc4;
        case 0x356fc8u: goto label_356fc8;
        case 0x356fccu: goto label_356fcc;
        case 0x356fd0u: goto label_356fd0;
        case 0x356fd4u: goto label_356fd4;
        case 0x356fd8u: goto label_356fd8;
        case 0x356fdcu: goto label_356fdc;
        case 0x356fe0u: goto label_356fe0;
        case 0x356fe4u: goto label_356fe4;
        case 0x356fe8u: goto label_356fe8;
        case 0x356fecu: goto label_356fec;
        case 0x356ff0u: goto label_356ff0;
        case 0x356ff4u: goto label_356ff4;
        case 0x356ff8u: goto label_356ff8;
        case 0x356ffcu: goto label_356ffc;
        case 0x357000u: goto label_357000;
        case 0x357004u: goto label_357004;
        case 0x357008u: goto label_357008;
        case 0x35700cu: goto label_35700c;
        case 0x357010u: goto label_357010;
        case 0x357014u: goto label_357014;
        case 0x357018u: goto label_357018;
        case 0x35701cu: goto label_35701c;
        case 0x357020u: goto label_357020;
        case 0x357024u: goto label_357024;
        case 0x357028u: goto label_357028;
        case 0x35702cu: goto label_35702c;
        case 0x357030u: goto label_357030;
        case 0x357034u: goto label_357034;
        case 0x357038u: goto label_357038;
        case 0x35703cu: goto label_35703c;
        case 0x357040u: goto label_357040;
        case 0x357044u: goto label_357044;
        case 0x357048u: goto label_357048;
        case 0x35704cu: goto label_35704c;
        case 0x357050u: goto label_357050;
        case 0x357054u: goto label_357054;
        case 0x357058u: goto label_357058;
        case 0x35705cu: goto label_35705c;
        case 0x357060u: goto label_357060;
        case 0x357064u: goto label_357064;
        case 0x357068u: goto label_357068;
        case 0x35706cu: goto label_35706c;
        case 0x357070u: goto label_357070;
        case 0x357074u: goto label_357074;
        case 0x357078u: goto label_357078;
        case 0x35707cu: goto label_35707c;
        case 0x357080u: goto label_357080;
        case 0x357084u: goto label_357084;
        case 0x357088u: goto label_357088;
        case 0x35708cu: goto label_35708c;
        case 0x357090u: goto label_357090;
        case 0x357094u: goto label_357094;
        case 0x357098u: goto label_357098;
        case 0x35709cu: goto label_35709c;
        case 0x3570a0u: goto label_3570a0;
        case 0x3570a4u: goto label_3570a4;
        case 0x3570a8u: goto label_3570a8;
        case 0x3570acu: goto label_3570ac;
        case 0x3570b0u: goto label_3570b0;
        case 0x3570b4u: goto label_3570b4;
        case 0x3570b8u: goto label_3570b8;
        case 0x3570bcu: goto label_3570bc;
        case 0x3570c0u: goto label_3570c0;
        case 0x3570c4u: goto label_3570c4;
        case 0x3570c8u: goto label_3570c8;
        case 0x3570ccu: goto label_3570cc;
        case 0x3570d0u: goto label_3570d0;
        case 0x3570d4u: goto label_3570d4;
        case 0x3570d8u: goto label_3570d8;
        case 0x3570dcu: goto label_3570dc;
        case 0x3570e0u: goto label_3570e0;
        case 0x3570e4u: goto label_3570e4;
        case 0x3570e8u: goto label_3570e8;
        case 0x3570ecu: goto label_3570ec;
        case 0x3570f0u: goto label_3570f0;
        case 0x3570f4u: goto label_3570f4;
        case 0x3570f8u: goto label_3570f8;
        case 0x3570fcu: goto label_3570fc;
        case 0x357100u: goto label_357100;
        case 0x357104u: goto label_357104;
        case 0x357108u: goto label_357108;
        case 0x35710cu: goto label_35710c;
        case 0x357110u: goto label_357110;
        case 0x357114u: goto label_357114;
        case 0x357118u: goto label_357118;
        case 0x35711cu: goto label_35711c;
        case 0x357120u: goto label_357120;
        case 0x357124u: goto label_357124;
        case 0x357128u: goto label_357128;
        case 0x35712cu: goto label_35712c;
        case 0x357130u: goto label_357130;
        case 0x357134u: goto label_357134;
        case 0x357138u: goto label_357138;
        case 0x35713cu: goto label_35713c;
        case 0x357140u: goto label_357140;
        case 0x357144u: goto label_357144;
        case 0x357148u: goto label_357148;
        case 0x35714cu: goto label_35714c;
        case 0x357150u: goto label_357150;
        case 0x357154u: goto label_357154;
        case 0x357158u: goto label_357158;
        case 0x35715cu: goto label_35715c;
        case 0x357160u: goto label_357160;
        case 0x357164u: goto label_357164;
        case 0x357168u: goto label_357168;
        case 0x35716cu: goto label_35716c;
        case 0x357170u: goto label_357170;
        case 0x357174u: goto label_357174;
        case 0x357178u: goto label_357178;
        case 0x35717cu: goto label_35717c;
        case 0x357180u: goto label_357180;
        case 0x357184u: goto label_357184;
        case 0x357188u: goto label_357188;
        case 0x35718cu: goto label_35718c;
        case 0x357190u: goto label_357190;
        case 0x357194u: goto label_357194;
        case 0x357198u: goto label_357198;
        case 0x35719cu: goto label_35719c;
        case 0x3571a0u: goto label_3571a0;
        case 0x3571a4u: goto label_3571a4;
        case 0x3571a8u: goto label_3571a8;
        case 0x3571acu: goto label_3571ac;
        case 0x3571b0u: goto label_3571b0;
        case 0x3571b4u: goto label_3571b4;
        case 0x3571b8u: goto label_3571b8;
        case 0x3571bcu: goto label_3571bc;
        case 0x3571c0u: goto label_3571c0;
        case 0x3571c4u: goto label_3571c4;
        case 0x3571c8u: goto label_3571c8;
        case 0x3571ccu: goto label_3571cc;
        case 0x3571d0u: goto label_3571d0;
        case 0x3571d4u: goto label_3571d4;
        case 0x3571d8u: goto label_3571d8;
        case 0x3571dcu: goto label_3571dc;
        case 0x3571e0u: goto label_3571e0;
        case 0x3571e4u: goto label_3571e4;
        case 0x3571e8u: goto label_3571e8;
        case 0x3571ecu: goto label_3571ec;
        case 0x3571f0u: goto label_3571f0;
        case 0x3571f4u: goto label_3571f4;
        case 0x3571f8u: goto label_3571f8;
        case 0x3571fcu: goto label_3571fc;
        case 0x357200u: goto label_357200;
        case 0x357204u: goto label_357204;
        case 0x357208u: goto label_357208;
        case 0x35720cu: goto label_35720c;
        case 0x357210u: goto label_357210;
        case 0x357214u: goto label_357214;
        case 0x357218u: goto label_357218;
        case 0x35721cu: goto label_35721c;
        case 0x357220u: goto label_357220;
        case 0x357224u: goto label_357224;
        case 0x357228u: goto label_357228;
        case 0x35722cu: goto label_35722c;
        case 0x357230u: goto label_357230;
        case 0x357234u: goto label_357234;
        case 0x357238u: goto label_357238;
        case 0x35723cu: goto label_35723c;
        case 0x357240u: goto label_357240;
        case 0x357244u: goto label_357244;
        case 0x357248u: goto label_357248;
        case 0x35724cu: goto label_35724c;
        case 0x357250u: goto label_357250;
        case 0x357254u: goto label_357254;
        case 0x357258u: goto label_357258;
        case 0x35725cu: goto label_35725c;
        case 0x357260u: goto label_357260;
        case 0x357264u: goto label_357264;
        case 0x357268u: goto label_357268;
        case 0x35726cu: goto label_35726c;
        case 0x357270u: goto label_357270;
        case 0x357274u: goto label_357274;
        case 0x357278u: goto label_357278;
        case 0x35727cu: goto label_35727c;
        case 0x357280u: goto label_357280;
        case 0x357284u: goto label_357284;
        case 0x357288u: goto label_357288;
        case 0x35728cu: goto label_35728c;
        case 0x357290u: goto label_357290;
        case 0x357294u: goto label_357294;
        case 0x357298u: goto label_357298;
        case 0x35729cu: goto label_35729c;
        case 0x3572a0u: goto label_3572a0;
        case 0x3572a4u: goto label_3572a4;
        case 0x3572a8u: goto label_3572a8;
        case 0x3572acu: goto label_3572ac;
        case 0x3572b0u: goto label_3572b0;
        case 0x3572b4u: goto label_3572b4;
        case 0x3572b8u: goto label_3572b8;
        case 0x3572bcu: goto label_3572bc;
        case 0x3572c0u: goto label_3572c0;
        case 0x3572c4u: goto label_3572c4;
        case 0x3572c8u: goto label_3572c8;
        case 0x3572ccu: goto label_3572cc;
        case 0x3572d0u: goto label_3572d0;
        case 0x3572d4u: goto label_3572d4;
        case 0x3572d8u: goto label_3572d8;
        case 0x3572dcu: goto label_3572dc;
        case 0x3572e0u: goto label_3572e0;
        case 0x3572e4u: goto label_3572e4;
        case 0x3572e8u: goto label_3572e8;
        case 0x3572ecu: goto label_3572ec;
        case 0x3572f0u: goto label_3572f0;
        case 0x3572f4u: goto label_3572f4;
        case 0x3572f8u: goto label_3572f8;
        case 0x3572fcu: goto label_3572fc;
        case 0x357300u: goto label_357300;
        case 0x357304u: goto label_357304;
        case 0x357308u: goto label_357308;
        case 0x35730cu: goto label_35730c;
        case 0x357310u: goto label_357310;
        case 0x357314u: goto label_357314;
        case 0x357318u: goto label_357318;
        case 0x35731cu: goto label_35731c;
        case 0x357320u: goto label_357320;
        case 0x357324u: goto label_357324;
        case 0x357328u: goto label_357328;
        case 0x35732cu: goto label_35732c;
        case 0x357330u: goto label_357330;
        case 0x357334u: goto label_357334;
        case 0x357338u: goto label_357338;
        case 0x35733cu: goto label_35733c;
        case 0x357340u: goto label_357340;
        case 0x357344u: goto label_357344;
        case 0x357348u: goto label_357348;
        case 0x35734cu: goto label_35734c;
        case 0x357350u: goto label_357350;
        case 0x357354u: goto label_357354;
        case 0x357358u: goto label_357358;
        case 0x35735cu: goto label_35735c;
        case 0x357360u: goto label_357360;
        case 0x357364u: goto label_357364;
        case 0x357368u: goto label_357368;
        case 0x35736cu: goto label_35736c;
        case 0x357370u: goto label_357370;
        case 0x357374u: goto label_357374;
        case 0x357378u: goto label_357378;
        case 0x35737cu: goto label_35737c;
        case 0x357380u: goto label_357380;
        case 0x357384u: goto label_357384;
        case 0x357388u: goto label_357388;
        case 0x35738cu: goto label_35738c;
        case 0x357390u: goto label_357390;
        case 0x357394u: goto label_357394;
        case 0x357398u: goto label_357398;
        case 0x35739cu: goto label_35739c;
        default: break;
    }

    ctx->pc = 0x356c18u;

label_356c18:
    // 0x356c18: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x356c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_356c1c:
    // 0x356c1c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x356c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_356c20:
    // 0x356c20: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x356c20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_356c24:
    // 0x356c24: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x356c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_356c28:
    // 0x356c28: 0x26a200a4  addiu       $v0, $s5, 0xA4
    ctx->pc = 0x356c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 164));
label_356c2c:
    // 0x356c2c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x356c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_356c30:
    // 0x356c30: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x356c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_356c34:
    // 0x356c34: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x356c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_356c38:
    // 0x356c38: 0x26b00078  addiu       $s0, $s5, 0x78
    ctx->pc = 0x356c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 120));
label_356c3c:
    // 0x356c3c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x356c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_356c40:
    // 0x356c40: 0x26b100b0  addiu       $s1, $s5, 0xB0
    ctx->pc = 0x356c40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
label_356c44:
    // 0x356c44: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x356c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_356c48:
    // 0x356c48: 0x26b200b8  addiu       $s2, $s5, 0xB8
    ctx->pc = 0x356c48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 184));
label_356c4c:
    // 0x356c4c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x356c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_356c50:
    // 0x356c50: 0x26b300c0  addiu       $s3, $s5, 0xC0
    ctx->pc = 0x356c50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 192));
label_356c54:
    // 0x356c54: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x356c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_356c58:
    // 0x356c58: 0x26b40120  addiu       $s4, $s5, 0x120
    ctx->pc = 0x356c58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 288));
label_356c5c:
    // 0x356c5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x356c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_356c60:
    // 0x356c60: 0x26b60094  addiu       $s6, $s5, 0x94
    ctx->pc = 0x356c60u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 148));
label_356c64:
    // 0x356c64: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x356c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_356c68:
    // 0x356c68: 0xc0dccc6  jal         func_373318
label_356c6c:
    if (ctx->pc == 0x356C6Cu) {
        ctx->pc = 0x356C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356C68u;
        // 0x356c6c: 0x26b70098  addiu       $s7, $s5, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356C70u;
        goto label_356c70;
    }
    ctx->pc = 0x356C68u;
    SET_GPR_U32(ctx, 31, 0x356C70u);
    ctx->pc = 0x356C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356C68u;
    // 0x356c6c: 0x26b70098  addiu       $s7, $s5, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373318u, 0x356C68u, 0x356C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356C70u;
label_356c70:
    // 0x356c70: 0xc117170  jal         func_45C5C0
label_356c74:
    if (ctx->pc == 0x356C74u) {
        ctx->pc = 0x356C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356C70u;
        // 0x356c74: 0x26be00a0  addiu       $fp, $s5, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356C78u;
        goto label_356c78;
    }
    ctx->pc = 0x356C70u;
    SET_GPR_U32(ctx, 31, 0x356C78u);
    ctx->pc = 0x356C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356C70u;
    // 0x356c74: 0x26be00a0  addiu       $fp, $s5, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x356C70u, 0x356C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356C78u;
label_356c78:
    // 0x356c78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x356c78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356c7c:
    // 0x356c7c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x356c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_356c80:
    // 0x356c80: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x356c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_356c84:
    // 0x356c84: 0xc116fd0  jal         func_45BF40
label_356c88:
    if (ctx->pc == 0x356C88u) {
        ctx->pc = 0x356C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356C84u;
        // 0x356c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356C8Cu;
        goto label_356c8c;
    }
    ctx->pc = 0x356C84u;
    SET_GPR_U32(ctx, 31, 0x356C8Cu);
    ctx->pc = 0x356C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356C84u;
    // 0x356c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x356C84u, 0x356C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356C8Cu;
label_356c8c:
    // 0x356c8c: 0x26b00118  addiu       $s0, $s5, 0x118
    ctx->pc = 0x356c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 280));
label_356c90:
    // 0x356c90: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x356c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_356c94:
    // 0x356c94: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x356c94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_356c98:
    // 0x356c98: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x356c98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_356c9c:
    // 0x356c9c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x356c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_356ca0:
    // 0x356ca0: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x356ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_356ca4:
    // 0x356ca4: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x356ca4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_356ca8:
    // 0x356ca8: 0x25089698  addiu       $t0, $t0, -0x6968
    ctx->pc = 0x356ca8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294940312));
label_356cac:
    // 0x356cac: 0x24a59628  addiu       $a1, $a1, -0x69D8
    ctx->pc = 0x356cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940200));
label_356cb0:
    // 0x356cb0: 0x24c69608  addiu       $a2, $a2, -0x69F8
    ctx->pc = 0x356cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940168));
label_356cb4:
    // 0x356cb4: 0x24e795e8  addiu       $a3, $a3, -0x6A18
    ctx->pc = 0x356cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940136));
label_356cb8:
    // 0x356cb8: 0x24639648  addiu       $v1, $v1, -0x69B8
    ctx->pc = 0x356cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940232));
label_356cbc:
    // 0x356cbc: 0x24429668  addiu       $v0, $v0, -0x6998
    ctx->pc = 0x356cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940264));
label_356cc0:
    // 0x356cc0: 0xaea000a8  sw          $zero, 0xA8($s5)
    ctx->pc = 0x356cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 168), GPR_U32(ctx, 0));
label_356cc4:
    // 0x356cc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x356cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356cc8:
    // 0x356cc8: 0xaea000ac  sw          $zero, 0xAC($s5)
    ctx->pc = 0x356cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 172), GPR_U32(ctx, 0));
label_356ccc:
    // 0x356ccc: 0xaea80004  sw          $t0, 0x4($s5)
    ctx->pc = 0x356cccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 8));
label_356cd0:
    // 0x356cd0: 0xaea5009c  sw          $a1, 0x9C($s5)
    ctx->pc = 0x356cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 156), GPR_U32(ctx, 5));
label_356cd4:
    // 0x356cd4: 0xaea600a0  sw          $a2, 0xA0($s5)
    ctx->pc = 0x356cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 160), GPR_U32(ctx, 6));
label_356cd8:
    // 0x356cd8: 0xaea700a4  sw          $a3, 0xA4($s5)
    ctx->pc = 0x356cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 164), GPR_U32(ctx, 7));
label_356cdc:
    // 0x356cdc: 0xaea30098  sw          $v1, 0x98($s5)
    ctx->pc = 0x356cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 152), GPR_U32(ctx, 3));
label_356ce0:
    // 0x356ce0: 0xc1197d0  jal         func_465F40
label_356ce4:
    if (ctx->pc == 0x356CE4u) {
        ctx->pc = 0x356CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356CE0u;
        // 0x356ce4: 0xaea20094  sw          $v0, 0x94($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356CE8u;
        goto label_356ce8;
    }
    ctx->pc = 0x356CE0u;
    SET_GPR_U32(ctx, 31, 0x356CE8u);
    ctx->pc = 0x356CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356CE0u;
    // 0x356ce4: 0xaea20094  sw          $v0, 0x94($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 148), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F40u, 0x356CE0u, 0x356CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356CE8u;
label_356ce8:
    // 0x356ce8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x356ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_356cec:
    // 0x356cec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x356cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_356cf0:
    // 0x356cf0: 0x24639820  addiu       $v1, $v1, -0x67E0
    ctx->pc = 0x356cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940704));
label_356cf4:
    // 0x356cf4: 0xc115cd0  jal         func_457340
label_356cf8:
    if (ctx->pc == 0x356CF8u) {
        ctx->pc = 0x356CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356CF4u;
        // 0x356cf8: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356CFCu;
        goto label_356cfc;
    }
    ctx->pc = 0x356CF4u;
    SET_GPR_U32(ctx, 31, 0x356CFCu);
    ctx->pc = 0x356CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356CF4u;
    // 0x356cf8: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x356CF4u, 0x356CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356CFCu;
label_356cfc:
    // 0x356cfc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x356cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_356d00:
    // 0x356d00: 0x24635cc0  addiu       $v1, $v1, 0x5CC0
    ctx->pc = 0x356d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23744));
label_356d04:
    // 0x356d04: 0xc117170  jal         func_45C5C0
label_356d08:
    if (ctx->pc == 0x356D08u) {
        ctx->pc = 0x356D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356D04u;
        // 0x356d08: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356D0Cu;
        goto label_356d0c;
    }
    ctx->pc = 0x356D04u;
    SET_GPR_U32(ctx, 31, 0x356D0Cu);
    ctx->pc = 0x356D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356D04u;
    // 0x356d08: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x356D04u, 0x356D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356D0Cu;
label_356d0c:
    // 0x356d0c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x356d0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356d10:
    // 0x356d10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x356d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356d14:
    // 0x356d14: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x356d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_356d18:
    // 0x356d18: 0xc116ece  jal         func_45BB38
label_356d1c:
    if (ctx->pc == 0x356D1Cu) {
        ctx->pc = 0x356D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356D18u;
        // 0x356d1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356D20u;
        goto label_356d20;
    }
    ctx->pc = 0x356D18u;
    SET_GPR_U32(ctx, 31, 0x356D20u);
    ctx->pc = 0x356D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356D18u;
    // 0x356d1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x356D18u, 0x356D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356D20u;
label_356d20:
    // 0x356d20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x356d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_356d24:
    // 0x356d24: 0xaea000e0  sw          $zero, 0xE0($s5)
    ctx->pc = 0x356d24u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 224), GPR_U32(ctx, 0));
label_356d28:
    // 0x356d28: 0xaea000e4  sw          $zero, 0xE4($s5)
    ctx->pc = 0x356d28u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 228), GPR_U32(ctx, 0));
label_356d2c:
    // 0x356d2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x356d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356d30:
    // 0x356d30: 0xaea000e8  sw          $zero, 0xE8($s5)
    ctx->pc = 0x356d30u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 232), GPR_U32(ctx, 0));
label_356d34:
    // 0x356d34: 0xaea000ec  sw          $zero, 0xEC($s5)
    ctx->pc = 0x356d34u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 236), GPR_U32(ctx, 0));
label_356d38:
    // 0x356d38: 0xaea000f0  sw          $zero, 0xF0($s5)
    ctx->pc = 0x356d38u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 240), GPR_U32(ctx, 0));
label_356d3c:
    // 0x356d3c: 0xaea000f4  sw          $zero, 0xF4($s5)
    ctx->pc = 0x356d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 244), GPR_U32(ctx, 0));
label_356d40:
    // 0x356d40: 0xaea000f8  sw          $zero, 0xF8($s5)
    ctx->pc = 0x356d40u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 0));
label_356d44:
    // 0x356d44: 0xaea000fc  sw          $zero, 0xFC($s5)
    ctx->pc = 0x356d44u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 0));
label_356d48:
    // 0x356d48: 0xaea00100  sw          $zero, 0x100($s5)
    ctx->pc = 0x356d48u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 256), GPR_U32(ctx, 0));
label_356d4c:
    // 0x356d4c: 0xaea00104  sw          $zero, 0x104($s5)
    ctx->pc = 0x356d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 260), GPR_U32(ctx, 0));
label_356d50:
    // 0x356d50: 0xaea0010c  sw          $zero, 0x10C($s5)
    ctx->pc = 0x356d50u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 268), GPR_U32(ctx, 0));
label_356d54:
    // 0x356d54: 0xaea00110  sw          $zero, 0x110($s5)
    ctx->pc = 0x356d54u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 272), GPR_U32(ctx, 0));
label_356d58:
    // 0x356d58: 0xc115cd0  jal         func_457340
label_356d5c:
    if (ctx->pc == 0x356D5Cu) {
        ctx->pc = 0x356D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356D58u;
        // 0x356d5c: 0xaea20114  sw          $v0, 0x114($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356D60u;
        goto label_356d60;
    }
    ctx->pc = 0x356D58u;
    SET_GPR_U32(ctx, 31, 0x356D60u);
    ctx->pc = 0x356D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356D58u;
    // 0x356d5c: 0xaea20114  sw          $v0, 0x114($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 276), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x356D58u, 0x356D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356D60u;
label_356d60:
    // 0x356d60: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x356d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_356d64:
    // 0x356d64: 0x24635ca8  addiu       $v1, $v1, 0x5CA8
    ctx->pc = 0x356d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23720));
label_356d68:
    // 0x356d68: 0xc117170  jal         func_45C5C0
label_356d6c:
    if (ctx->pc == 0x356D6Cu) {
        ctx->pc = 0x356D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356D68u;
        // 0x356d6c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356D70u;
        goto label_356d70;
    }
    ctx->pc = 0x356D68u;
    SET_GPR_U32(ctx, 31, 0x356D70u);
    ctx->pc = 0x356D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356D68u;
    // 0x356d6c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x356D68u, 0x356D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356D70u;
label_356d70:
    // 0x356d70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x356d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_356d74:
    // 0x356d74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x356d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356d78:
    // 0x356d78: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x356d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_356d7c:
    // 0x356d7c: 0xc116ece  jal         func_45BB38
label_356d80:
    if (ctx->pc == 0x356D80u) {
        ctx->pc = 0x356D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356D7Cu;
        // 0x356d80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356D84u;
        goto label_356d84;
    }
    ctx->pc = 0x356D7Cu;
    SET_GPR_U32(ctx, 31, 0x356D84u);
    ctx->pc = 0x356D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356D7Cu;
    // 0x356d80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x356D7Cu, 0x356D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356D84u;
label_356d84:
    // 0x356d84: 0xaea00144  sw          $zero, 0x144($s5)
    ctx->pc = 0x356d84u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 324), GPR_U32(ctx, 0));
label_356d88:
    // 0x356d88: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x356d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_356d8c:
    // 0x356d8c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x356d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_356d90:
    // 0x356d90: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x356d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_356d94:
    // 0x356d94: 0xc117170  jal         func_45C5C0
label_356d98:
    if (ctx->pc == 0x356D98u) {
        ctx->pc = 0x356D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356D94u;
        // 0x356d98: 0x8c920008  lw          $s2, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356D9Cu;
        goto label_356d9c;
    }
    ctx->pc = 0x356D94u;
    SET_GPR_U32(ctx, 31, 0x356D9Cu);
    ctx->pc = 0x356D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356D94u;
    // 0x356d98: 0x8c920008  lw          $s2, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x356D94u, 0x356D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356D9Cu;
label_356d9c:
    // 0x356d9c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x356d9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356da0:
    // 0x356da0: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x356da0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
label_356da4:
    // 0x356da4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x356da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_356da8:
    // 0x356da8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x356da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356dac:
    // 0x356dac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x356dacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356db0:
    // 0x356db0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x356db0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356db4:
    // 0x356db4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x356db4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_356db8:
    // 0x356db8: 0x34a58550  ori         $a1, $a1, 0x8550
    ctx->pc = 0x356db8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34128);
label_356dbc:
    // 0x356dbc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x356dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_356dc0:
    // 0x356dc0: 0x40f809  jalr        $v0
label_356dc4:
    if (ctx->pc == 0x356DC4u) {
        ctx->pc = 0x356DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356DC0u;
        // 0x356dc4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356DC8u;
        goto label_356dc8;
    }
    ctx->pc = 0x356DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x356DC8u);
        ctx->pc = 0x356DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356DC0u;
        // 0x356dc4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356DC0u, 0x356DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356DC8u;
label_356dc8:
    // 0x356dc8: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x356dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
label_356dcc:
    // 0x356dcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x356dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_356dd0:
    // 0x356dd0: 0x34a56e66  ori         $a1, $a1, 0x6E66
    ctx->pc = 0x356dd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28262);
label_356dd4:
    // 0x356dd4: 0xc0f5920  jal         func_3D6480
label_356dd8:
    if (ctx->pc == 0x356DD8u) {
        ctx->pc = 0x356DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356DD4u;
        // 0x356dd8: 0xaea20108  sw          $v0, 0x108($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356DDCu;
        goto label_356ddc;
    }
    ctx->pc = 0x356DD4u;
    SET_GPR_U32(ctx, 31, 0x356DDCu);
    ctx->pc = 0x356DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356DD4u;
    // 0x356dd8: 0xaea20108  sw          $v0, 0x108($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 264), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x356DD4u, 0x356DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356DDCu;
label_356ddc:
    // 0x356ddc: 0xc117a02  jal         func_45E808
label_356de0:
    if (ctx->pc == 0x356DE0u) {
        ctx->pc = 0x356DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356DDCu;
        // 0x356de0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356DE4u;
        goto label_356de4;
    }
    ctx->pc = 0x356DDCu;
    SET_GPR_U32(ctx, 31, 0x356DE4u);
    ctx->pc = 0x356DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356DDCu;
    // 0x356de0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x356DDCu, 0x356DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356DE4u;
label_356de4:
    // 0x356de4: 0xc117170  jal         func_45C5C0
label_356de8:
    if (ctx->pc == 0x356DE8u) {
        ctx->pc = 0x356DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356DE4u;
        // 0x356de8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356DECu;
        goto label_356dec;
    }
    ctx->pc = 0x356DE4u;
    SET_GPR_U32(ctx, 31, 0x356DECu);
    ctx->pc = 0x356DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356DE4u;
    // 0x356de8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x356DE4u, 0x356DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356DECu;
label_356dec:
    // 0x356dec: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x356decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_356df0:
    // 0x356df0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x356df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356df4:
    // 0x356df4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x356df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356df8:
    // 0x356df8: 0xc115ce6  jal         func_457398
label_356dfc:
    if (ctx->pc == 0x356DFCu) {
        ctx->pc = 0x356DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356DF8u;
        // 0x356dfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356E00u;
        goto label_356e00;
    }
    ctx->pc = 0x356DF8u;
    SET_GPR_U32(ctx, 31, 0x356E00u);
    ctx->pc = 0x356DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356DF8u;
    // 0x356dfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x356DF8u, 0x356E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356E00u;
label_356e00:
    // 0x356e00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x356e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356e04:
    // 0x356e04: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_356e08:
    if (ctx->pc == 0x356E08u) {
        ctx->pc = 0x356E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356E04u;
        // 0x356e08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356E0Cu;
        goto label_356e0c;
    }
    ctx->pc = 0x356E04u;
    {
        const bool branch_taken_0x356e04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x356E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356E04u;
        // 0x356e08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356e04) {
            ctx->pc = 0x356E14u;
            goto label_356e14;
        }
    }
    ctx->pc = 0x356E0Cu;
label_356e0c:
    // 0x356e0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x356e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_356e10:
    // 0x356e10: 0x2445fda0  addiu       $a1, $v0, -0x260
    ctx->pc = 0x356e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966688));
label_356e14:
    // 0x356e14: 0xc116050  jal         func_458140
label_356e18:
    if (ctx->pc == 0x356E18u) {
        ctx->pc = 0x356E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356E14u;
        // 0x356e18: 0x3c100035  lui         $s0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356E1Cu;
        goto label_356e1c;
    }
    ctx->pc = 0x356E14u;
    SET_GPR_U32(ctx, 31, 0x356E1Cu);
    ctx->pc = 0x356E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356E14u;
    // 0x356e18: 0x3c100035  lui         $s0, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x356E14u, 0x356E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356E1Cu;
label_356e1c:
    // 0x356e1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x356e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356e20:
    // 0x356e20: 0xc117a4c  jal         func_45E930
label_356e24:
    if (ctx->pc == 0x356E24u) {
        ctx->pc = 0x356E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356E20u;
        // 0x356e24: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356E28u;
        goto label_356e28;
    }
    ctx->pc = 0x356E20u;
    SET_GPR_U32(ctx, 31, 0x356E28u);
    ctx->pc = 0x356E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356E20u;
    // 0x356e24: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x356E20u, 0x356E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356E28u;
label_356e28:
    // 0x356e28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x356e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356e2c:
    // 0x356e2c: 0x8ea400a8  lw          $a0, 0xA8($s5)
    ctx->pc = 0x356e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 168)));
label_356e30:
    // 0x356e30: 0xc115d5a  jal         func_457568
label_356e34:
    if (ctx->pc == 0x356E34u) {
        ctx->pc = 0x356E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356E30u;
        // 0x356e34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356E38u;
        goto label_356e38;
    }
    ctx->pc = 0x356E30u;
    SET_GPR_U32(ctx, 31, 0x356E38u);
    ctx->pc = 0x356E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356E30u;
    // 0x356e34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x356E30u, 0x356E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356E38u;
label_356e38:
    // 0x356e38: 0xaeb100a8  sw          $s1, 0xA8($s5)
    ctx->pc = 0x356e38u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 168), GPR_U32(ctx, 17));
label_356e3c:
    // 0x356e3c: 0x26106570  addiu       $s0, $s0, 0x6570
    ctx->pc = 0x356e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25968));
label_356e40:
    // 0x356e40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x356e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_356e44:
    // 0x356e44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x356e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356e48:
    // 0x356e48: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x356e48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_356e4c:
    // 0x356e4c: 0xc0f5718  jal         func_3D5C60
label_356e50:
    if (ctx->pc == 0x356E50u) {
        ctx->pc = 0x356E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356E4Cu;
        // 0x356e50: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356E54u;
        goto label_356e54;
    }
    ctx->pc = 0x356E4Cu;
    SET_GPR_U32(ctx, 31, 0x356E54u);
    ctx->pc = 0x356E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356E4Cu;
    // 0x356e50: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x356E4Cu, 0x356E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356E54u;
label_356e54:
    // 0x356e54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x356e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_356e58:
    // 0x356e58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x356e58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356e5c:
    // 0x356e5c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x356e5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_356e60:
    // 0x356e60: 0xaea200e0  sw          $v0, 0xE0($s5)
    ctx->pc = 0x356e60u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 224), GPR_U32(ctx, 2));
label_356e64:
    // 0x356e64: 0xc0f5718  jal         func_3D5C60
label_356e68:
    if (ctx->pc == 0x356E68u) {
        ctx->pc = 0x356E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356E64u;
        // 0x356e68: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356E6Cu;
        goto label_356e6c;
    }
    ctx->pc = 0x356E64u;
    SET_GPR_U32(ctx, 31, 0x356E6Cu);
    ctx->pc = 0x356E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356E64u;
    // 0x356e68: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x356E64u, 0x356E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356E6Cu;
label_356e6c:
    // 0x356e6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x356e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_356e70:
    // 0x356e70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x356e70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356e74:
    // 0x356e74: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x356e74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_356e78:
    // 0x356e78: 0xaea200e4  sw          $v0, 0xE4($s5)
    ctx->pc = 0x356e78u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 228), GPR_U32(ctx, 2));
label_356e7c:
    // 0x356e7c: 0xc0f5718  jal         func_3D5C60
label_356e80:
    if (ctx->pc == 0x356E80u) {
        ctx->pc = 0x356E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356E7Cu;
        // 0x356e80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356E84u;
        goto label_356e84;
    }
    ctx->pc = 0x356E7Cu;
    SET_GPR_U32(ctx, 31, 0x356E84u);
    ctx->pc = 0x356E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356E7Cu;
    // 0x356e80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x356E7Cu, 0x356E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356E84u;
label_356e84:
    // 0x356e84: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x356e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356e88:
    // 0x356e88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x356e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_356e8c:
    // 0x356e8c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x356e8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_356e90:
    // 0x356e90: 0xaea200e8  sw          $v0, 0xE8($s5)
    ctx->pc = 0x356e90u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 232), GPR_U32(ctx, 2));
label_356e94:
    // 0x356e94: 0xc0f5718  jal         func_3D5C60
label_356e98:
    if (ctx->pc == 0x356E98u) {
        ctx->pc = 0x356E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356E94u;
        // 0x356e98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356E9Cu;
        goto label_356e9c;
    }
    ctx->pc = 0x356E94u;
    SET_GPR_U32(ctx, 31, 0x356E9Cu);
    ctx->pc = 0x356E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356E94u;
    // 0x356e98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x356E94u, 0x356E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356E9Cu;
label_356e9c:
    // 0x356e9c: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x356e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_356ea0:
    // 0x356ea0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x356ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_356ea4:
    // 0x356ea4: 0x24c66548  addiu       $a2, $a2, 0x6548
    ctx->pc = 0x356ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25928));
label_356ea8:
    // 0x356ea8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x356ea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_356eac:
    // 0x356eac: 0xaea200ec  sw          $v0, 0xEC($s5)
    ctx->pc = 0x356eacu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 236), GPR_U32(ctx, 2));
label_356eb0:
    // 0x356eb0: 0xc0f6358  jal         func_3D8D60
label_356eb4:
    if (ctx->pc == 0x356EB4u) {
        ctx->pc = 0x356EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356EB0u;
        // 0x356eb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356EB8u;
        goto label_356eb8;
    }
    ctx->pc = 0x356EB0u;
    SET_GPR_U32(ctx, 31, 0x356EB8u);
    ctx->pc = 0x356EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356EB0u;
    // 0x356eb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D60u, 0x356EB0u, 0x356EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356EB8u;
label_356eb8:
    // 0x356eb8: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x356eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_356ebc:
    // 0x356ebc: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x356ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_356ec0:
    // 0x356ec0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x356ec0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356ec4:
    // 0x356ec4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x356ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_356ec8:
    // 0x356ec8: 0x24c6e7d8  addiu       $a2, $a2, -0x1828
    ctx->pc = 0x356ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961112));
label_356ecc:
    // 0x356ecc: 0xaea20104  sw          $v0, 0x104($s5)
    ctx->pc = 0x356eccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 260), GPR_U32(ctx, 2));
label_356ed0:
    // 0x356ed0: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x356ed0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
label_356ed4:
    // 0x356ed4: 0xc0f5786  jal         func_3D5E18
label_356ed8:
    if (ctx->pc == 0x356ED8u) {
        ctx->pc = 0x356ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356ED4u;
        // 0x356ed8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356EDCu;
        goto label_356edc;
    }
    ctx->pc = 0x356ED4u;
    SET_GPR_U32(ctx, 31, 0x356EDCu);
    ctx->pc = 0x356ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356ED4u;
    // 0x356ed8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x356ED4u, 0x356EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356EDCu;
label_356edc:
    // 0x356edc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x356edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_356ee0:
    // 0x356ee0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x356ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_356ee4:
    // 0x356ee4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x356ee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356ee8:
    // 0x356ee8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x356ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356eec:
    // 0x356eec: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x356eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_356ef0:
    // 0x356ef0: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x356ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_356ef4:
    // 0x356ef4: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x356ef4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_356ef8:
    // 0x356ef8: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x356ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_356efc:
    // 0x356efc: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x356efcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_356f00:
    // 0x356f00: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x356f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_356f04:
    // 0x356f04: 0x40f809  jalr        $v0
label_356f08:
    if (ctx->pc == 0x356F08u) {
        ctx->pc = 0x356F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356F04u;
        // 0x356f08: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356F0Cu;
        goto label_356f0c;
    }
    ctx->pc = 0x356F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x356F0Cu);
        ctx->pc = 0x356F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356F04u;
        // 0x356f08: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356F04u, 0x356F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356F0Cu;
label_356f0c:
    // 0x356f0c: 0xaea200ac  sw          $v0, 0xAC($s5)
    ctx->pc = 0x356f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 172), GPR_U32(ctx, 2));
label_356f10:
    // 0x356f10: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x356f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_356f14:
    // 0x356f14: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x356f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_356f18:
    // 0x356f18: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x356f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_356f1c:
    // 0x356f1c: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x356f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_356f20:
    // 0x356f20: 0xc0d6bca  jal         func_35AF28
label_356f24:
    if (ctx->pc == 0x356F24u) {
        ctx->pc = 0x356F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356F20u;
        // 0x356f24: 0x8cc40024  lw          $a0, 0x24($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356F28u;
        goto label_356f28;
    }
    ctx->pc = 0x356F20u;
    SET_GPR_U32(ctx, 31, 0x356F28u);
    ctx->pc = 0x356F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356F20u;
    // 0x356f24: 0x8cc40024  lw          $a0, 0x24($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35AF28u, 0x356F20u, 0x356F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356F28u;
label_356f28:
    // 0x356f28: 0xc117a02  jal         func_45E808
label_356f2c:
    if (ctx->pc == 0x356F2Cu) {
        ctx->pc = 0x356F30u;
        goto label_356f30;
    }
    ctx->pc = 0x356F28u;
    SET_GPR_U32(ctx, 31, 0x356F30u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x356F28u, 0x356F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356F30u;
label_356f30:
    // 0x356f30: 0xc117170  jal         func_45C5C0
label_356f34:
    if (ctx->pc == 0x356F34u) {
        ctx->pc = 0x356F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356F30u;
        // 0x356f34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356F38u;
        goto label_356f38;
    }
    ctx->pc = 0x356F30u;
    SET_GPR_U32(ctx, 31, 0x356F38u);
    ctx->pc = 0x356F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356F30u;
    // 0x356f34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x356F30u, 0x356F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356F38u;
label_356f38:
    // 0x356f38: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x356f38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356f3c:
    // 0x356f3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x356f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356f40:
    // 0x356f40: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x356f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_356f44:
    // 0x356f44: 0xc115ce6  jal         func_457398
label_356f48:
    if (ctx->pc == 0x356F48u) {
        ctx->pc = 0x356F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356F44u;
        // 0x356f48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356F4Cu;
        goto label_356f4c;
    }
    ctx->pc = 0x356F44u;
    SET_GPR_U32(ctx, 31, 0x356F4Cu);
    ctx->pc = 0x356F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356F44u;
    // 0x356f48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x356F44u, 0x356F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356F4Cu;
label_356f4c:
    // 0x356f4c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x356f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_356f50:
    // 0x356f50: 0xc0d6416  jal         func_359058
label_356f54:
    if (ctx->pc == 0x356F54u) {
        ctx->pc = 0x356F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356F50u;
        // 0x356f54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356F58u;
        goto label_356f58;
    }
    ctx->pc = 0x356F50u;
    SET_GPR_U32(ctx, 31, 0x356F58u);
    ctx->pc = 0x356F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356F50u;
    // 0x356f54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359058u, 0x356F50u, 0x356F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356F58u;
label_356f58:
    // 0x356f58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x356f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356f5c:
    // 0x356f5c: 0xc117a4c  jal         func_45E930
label_356f60:
    if (ctx->pc == 0x356F60u) {
        ctx->pc = 0x356F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356F5Cu;
        // 0x356f60: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356F64u;
        goto label_356f64;
    }
    ctx->pc = 0x356F5Cu;
    SET_GPR_U32(ctx, 31, 0x356F64u);
    ctx->pc = 0x356F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356F5Cu;
    // 0x356f60: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x356F5Cu, 0x356F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356F64u;
label_356f64:
    // 0x356f64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x356f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356f68:
    // 0x356f68: 0x8ea40100  lw          $a0, 0x100($s5)
    ctx->pc = 0x356f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 256)));
label_356f6c:
    // 0x356f6c: 0xc115d5a  jal         func_457568
label_356f70:
    if (ctx->pc == 0x356F70u) {
        ctx->pc = 0x356F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356F6Cu;
        // 0x356f70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356F74u;
        goto label_356f74;
    }
    ctx->pc = 0x356F6Cu;
    SET_GPR_U32(ctx, 31, 0x356F74u);
    ctx->pc = 0x356F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356F6Cu;
    // 0x356f70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x356F6Cu, 0x356F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356F74u;
label_356f74:
    // 0x356f74: 0xaeb00100  sw          $s0, 0x100($s5)
    ctx->pc = 0x356f74u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 256), GPR_U32(ctx, 16));
label_356f78:
    // 0x356f78: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x356f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_356f7c:
    // 0x356f7c: 0x10280a  movz        $a1, $zero, $s0
    ctx->pc = 0x356f7cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_356f80:
    // 0x356f80: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x356f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_356f84:
    // 0x356f84: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x356f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_356f88:
    // 0x356f88: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x356f88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_356f8c:
    // 0x356f8c: 0xc0d6bca  jal         func_35AF28
label_356f90:
    if (ctx->pc == 0x356F90u) {
        ctx->pc = 0x356F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356F8Cu;
        // 0x356f90: 0x8cc40024  lw          $a0, 0x24($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356F94u;
        goto label_356f94;
    }
    ctx->pc = 0x356F8Cu;
    SET_GPR_U32(ctx, 31, 0x356F94u);
    ctx->pc = 0x356F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356F8Cu;
    // 0x356f90: 0x8cc40024  lw          $a0, 0x24($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35AF28u, 0x356F8Cu, 0x356F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356F94u;
label_356f94:
    // 0x356f94: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x356f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_356f98:
    // 0x356f98: 0x3c067072  lui         $a2, 0x7072
    ctx->pc = 0x356f98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28786 << 16));
label_356f9c:
    // 0x356f9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x356f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_356fa0:
    // 0x356fa0: 0xc0d5ce8  jal         func_3573A0
label_356fa4:
    if (ctx->pc == 0x356FA4u) {
        ctx->pc = 0x356FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356FA0u;
        // 0x356fa4: 0x34c66976  ori         $a2, $a2, 0x6976 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26998);
        ctx->in_delay_slot = false;
        ctx->pc = 0x356FA8u;
        goto label_356fa8;
    }
    ctx->pc = 0x356FA0u;
    SET_GPR_U32(ctx, 31, 0x356FA8u);
    ctx->pc = 0x356FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356FA0u;
    // 0x356fa4: 0x34c66976  ori         $a2, $a2, 0x6976 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26998);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x356FA0u, 0x356FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356FA8u;
label_356fa8:
    // 0x356fa8: 0xc117a02  jal         func_45E808
label_356fac:
    if (ctx->pc == 0x356FACu) {
        ctx->pc = 0x356FB0u;
        goto label_356fb0;
    }
    ctx->pc = 0x356FA8u;
    SET_GPR_U32(ctx, 31, 0x356FB0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x356FA8u, 0x356FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356FB0u;
label_356fb0:
    // 0x356fb0: 0xc117170  jal         func_45C5C0
label_356fb4:
    if (ctx->pc == 0x356FB4u) {
        ctx->pc = 0x356FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356FB0u;
        // 0x356fb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356FB8u;
        goto label_356fb8;
    }
    ctx->pc = 0x356FB0u;
    SET_GPR_U32(ctx, 31, 0x356FB8u);
    ctx->pc = 0x356FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356FB0u;
    // 0x356fb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x356FB0u, 0x356FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356FB8u;
label_356fb8:
    // 0x356fb8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x356fb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356fbc:
    // 0x356fbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x356fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356fc0:
    // 0x356fc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x356fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356fc4:
    // 0x356fc4: 0xc115ce6  jal         func_457398
label_356fc8:
    if (ctx->pc == 0x356FC8u) {
        ctx->pc = 0x356FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356FC4u;
        // 0x356fc8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356FCCu;
        goto label_356fcc;
    }
    ctx->pc = 0x356FC4u;
    SET_GPR_U32(ctx, 31, 0x356FCCu);
    ctx->pc = 0x356FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356FC4u;
    // 0x356fc8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x356FC4u, 0x356FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356FCCu;
label_356fcc:
    // 0x356fcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x356fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356fd0:
    // 0x356fd0: 0xc0d6828  jal         func_35A0A0
label_356fd4:
    if (ctx->pc == 0x356FD4u) {
        ctx->pc = 0x356FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356FD0u;
        // 0x356fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356FD8u;
        goto label_356fd8;
    }
    ctx->pc = 0x356FD0u;
    SET_GPR_U32(ctx, 31, 0x356FD8u);
    ctx->pc = 0x356FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356FD0u;
    // 0x356fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35A0A0u, 0x356FD0u, 0x356FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356FD8u;
label_356fd8:
    // 0x356fd8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x356fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_356fdc:
    // 0x356fdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x356fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356fe0:
    // 0x356fe0: 0x24639028  addiu       $v1, $v1, -0x6FD8
    ctx->pc = 0x356fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938664));
label_356fe4:
    // 0x356fe4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x356fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356fe8:
    // 0x356fe8: 0xc117a4c  jal         func_45E930
label_356fec:
    if (ctx->pc == 0x356FECu) {
        ctx->pc = 0x356FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356FE8u;
        // 0x356fec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356FF0u;
        goto label_356ff0;
    }
    ctx->pc = 0x356FE8u;
    SET_GPR_U32(ctx, 31, 0x356FF0u);
    ctx->pc = 0x356FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356FE8u;
    // 0x356fec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x356FE8u, 0x356FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356FF0u;
label_356ff0:
    // 0x356ff0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x356ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_356ff4:
    // 0x356ff4: 0xc0d63da  jal         func_358F68
label_356ff8:
    if (ctx->pc == 0x356FF8u) {
        ctx->pc = 0x356FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356FF4u;
        // 0x356ff8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356FFCu;
        goto label_356ffc;
    }
    ctx->pc = 0x356FF4u;
    SET_GPR_U32(ctx, 31, 0x356FFCu);
    ctx->pc = 0x356FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356FF4u;
    // 0x356ff8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x358F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x358F68u, 0x356FF4u, 0x356FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356FFCu;
label_356ffc:
    // 0x356ffc: 0xc117a02  jal         func_45E808
label_357000:
    if (ctx->pc == 0x357000u) {
        ctx->pc = 0x357004u;
        goto label_357004;
    }
    ctx->pc = 0x356FFCu;
    SET_GPR_U32(ctx, 31, 0x357004u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x356FFCu, 0x357004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357004u;
label_357004:
    // 0x357004: 0xc117170  jal         func_45C5C0
label_357008:
    if (ctx->pc == 0x357008u) {
        ctx->pc = 0x357008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357004u;
        // 0x357008: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35700Cu;
        goto label_35700c;
    }
    ctx->pc = 0x357004u;
    SET_GPR_U32(ctx, 31, 0x35700Cu);
    ctx->pc = 0x357008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357004u;
    // 0x357008: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357004u, 0x35700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35700Cu;
label_35700c:
    // 0x35700c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35700cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357010:
    // 0x357010: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357014:
    // 0x357014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357018:
    // 0x357018: 0xc115ce6  jal         func_457398
label_35701c:
    if (ctx->pc == 0x35701Cu) {
        ctx->pc = 0x35701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357018u;
        // 0x35701c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357020u;
        goto label_357020;
    }
    ctx->pc = 0x357018u;
    SET_GPR_U32(ctx, 31, 0x357020u);
    ctx->pc = 0x35701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357018u;
    // 0x35701c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357018u, 0x357020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357020u;
label_357020:
    // 0x357020: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357024:
    // 0x357024: 0xc0d6828  jal         func_35A0A0
label_357028:
    if (ctx->pc == 0x357028u) {
        ctx->pc = 0x357028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357024u;
        // 0x357028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35702Cu;
        goto label_35702c;
    }
    ctx->pc = 0x357024u;
    SET_GPR_U32(ctx, 31, 0x35702Cu);
    ctx->pc = 0x357028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357024u;
    // 0x357028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35A0A0u, 0x357024u, 0x35702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35702Cu;
label_35702c:
    // 0x35702c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35702cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_357030:
    // 0x357030: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x357030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_357034:
    // 0x357034: 0x24639000  addiu       $v1, $v1, -0x7000
    ctx->pc = 0x357034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938624));
label_357038:
    // 0x357038: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x357038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35703c:
    // 0x35703c: 0xc117a4c  jal         func_45E930
label_357040:
    if (ctx->pc == 0x357040u) {
        ctx->pc = 0x357040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35703Cu;
        // 0x357040: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357044u;
        goto label_357044;
    }
    ctx->pc = 0x35703Cu;
    SET_GPR_U32(ctx, 31, 0x357044u);
    ctx->pc = 0x357040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35703Cu;
    // 0x357040: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35703Cu, 0x357044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357044u;
label_357044:
    // 0x357044: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x357044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_357048:
    // 0x357048: 0xc0d63da  jal         func_358F68
label_35704c:
    if (ctx->pc == 0x35704Cu) {
        ctx->pc = 0x35704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357048u;
        // 0x35704c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357050u;
        goto label_357050;
    }
    ctx->pc = 0x357048u;
    SET_GPR_U32(ctx, 31, 0x357050u);
    ctx->pc = 0x35704Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357048u;
    // 0x35704c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x358F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x358F68u, 0x357048u, 0x357050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357050u;
label_357050:
    // 0x357050: 0xc117a02  jal         func_45E808
label_357054:
    if (ctx->pc == 0x357054u) {
        ctx->pc = 0x357058u;
        goto label_357058;
    }
    ctx->pc = 0x357050u;
    SET_GPR_U32(ctx, 31, 0x357058u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357050u, 0x357058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357058u;
label_357058:
    // 0x357058: 0xc117170  jal         func_45C5C0
label_35705c:
    if (ctx->pc == 0x35705Cu) {
        ctx->pc = 0x35705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357058u;
        // 0x35705c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357060u;
        goto label_357060;
    }
    ctx->pc = 0x357058u;
    SET_GPR_U32(ctx, 31, 0x357060u);
    ctx->pc = 0x35705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357058u;
    // 0x35705c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357058u, 0x357060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357060u;
label_357060:
    // 0x357060: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357064:
    // 0x357064: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357068:
    // 0x357068: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35706c:
    // 0x35706c: 0xc115ce6  jal         func_457398
label_357070:
    if (ctx->pc == 0x357070u) {
        ctx->pc = 0x357070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35706Cu;
        // 0x357070: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357074u;
        goto label_357074;
    }
    ctx->pc = 0x35706Cu;
    SET_GPR_U32(ctx, 31, 0x357074u);
    ctx->pc = 0x357070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35706Cu;
    // 0x357070: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35706Cu, 0x357074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357074u;
label_357074:
    // 0x357074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357078:
    // 0x357078: 0xc0d6828  jal         func_35A0A0
label_35707c:
    if (ctx->pc == 0x35707Cu) {
        ctx->pc = 0x35707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357078u;
        // 0x35707c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357080u;
        goto label_357080;
    }
    ctx->pc = 0x357078u;
    SET_GPR_U32(ctx, 31, 0x357080u);
    ctx->pc = 0x35707Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357078u;
    // 0x35707c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35A0A0u, 0x357078u, 0x357080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357080u;
label_357080:
    // 0x357080: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x357080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_357084:
    // 0x357084: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x357084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_357088:
    // 0x357088: 0x24638fd8  addiu       $v1, $v1, -0x7028
    ctx->pc = 0x357088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938584));
label_35708c:
    // 0x35708c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35708cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357090:
    // 0x357090: 0xc117a4c  jal         func_45E930
label_357094:
    if (ctx->pc == 0x357094u) {
        ctx->pc = 0x357094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357090u;
        // 0x357094: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357098u;
        goto label_357098;
    }
    ctx->pc = 0x357090u;
    SET_GPR_U32(ctx, 31, 0x357098u);
    ctx->pc = 0x357094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357090u;
    // 0x357094: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357090u, 0x357098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357098u;
label_357098:
    // 0x357098: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x357098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35709c:
    // 0x35709c: 0xc0d63da  jal         func_358F68
label_3570a0:
    if (ctx->pc == 0x3570A0u) {
        ctx->pc = 0x3570A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35709Cu;
        // 0x3570a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3570A4u;
        goto label_3570a4;
    }
    ctx->pc = 0x35709Cu;
    SET_GPR_U32(ctx, 31, 0x3570A4u);
    ctx->pc = 0x3570A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35709Cu;
    // 0x3570a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x358F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x358F68u, 0x35709Cu, 0x3570A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3570A4u;
label_3570a4:
    // 0x3570a4: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3570a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_3570a8:
    // 0x3570a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3570a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3570ac:
    // 0x3570ac: 0xc0f5920  jal         func_3D6480
label_3570b0:
    if (ctx->pc == 0x3570B0u) {
        ctx->pc = 0x3570B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3570ACu;
        // 0x3570b0: 0x34a56c66  ori         $a1, $a1, 0x6C66 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3570B4u;
        goto label_3570b4;
    }
    ctx->pc = 0x3570ACu;
    SET_GPR_U32(ctx, 31, 0x3570B4u);
    ctx->pc = 0x3570B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3570ACu;
    // 0x3570b0: 0x34a56c66  ori         $a1, $a1, 0x6C66 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3570ACu, 0x3570B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3570B4u;
label_3570b4:
    // 0x3570b4: 0x8c4401b4  lw          $a0, 0x1B4($v0)
    ctx->pc = 0x3570b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 436)));
label_3570b8:
    // 0x3570b8: 0xc0fb264  jal         func_3EC990
label_3570bc:
    if (ctx->pc == 0x3570BCu) {
        ctx->pc = 0x3570BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3570B8u;
        // 0x3570bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3570C0u;
        goto label_3570c0;
    }
    ctx->pc = 0x3570B8u;
    SET_GPR_U32(ctx, 31, 0x3570C0u);
    ctx->pc = 0x3570BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3570B8u;
    // 0x3570bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC990u, 0x3570B8u, 0x3570C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3570C0u;
label_3570c0:
    // 0x3570c0: 0xaea20140  sw          $v0, 0x140($s5)
    ctx->pc = 0x3570c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 320), GPR_U32(ctx, 2));
label_3570c4:
    // 0x3570c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3570c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3570c8:
    // 0x3570c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3570c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3570cc:
    // 0x3570cc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3570ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3570d0:
    // 0x3570d0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x3570d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3570d4:
    // 0x3570d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3570d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3570d8:
    // 0x3570d8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3570d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3570dc:
    // 0x3570dc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3570dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3570e0:
    // 0x3570e0: 0x40f809  jalr        $v0
label_3570e4:
    if (ctx->pc == 0x3570E4u) {
        ctx->pc = 0x3570E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3570E0u;
        // 0x3570e4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3570E8u;
        goto label_3570e8;
    }
    ctx->pc = 0x3570E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3570E8u);
        ctx->pc = 0x3570E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3570E0u;
        // 0x3570e4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3570E0u, 0x3570E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3570E8u;
label_3570e8:
    // 0x3570e8: 0xaea20164  sw          $v0, 0x164($s5)
    ctx->pc = 0x3570e8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 356), GPR_U32(ctx, 2));
label_3570ec:
    // 0x3570ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3570ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3570f0:
    // 0x3570f0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x3570f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_3570f4:
    // 0x3570f4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3570f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3570f8:
    // 0x3570f8: 0x8ea40164  lw          $a0, 0x164($s5)
    ctx->pc = 0x3570f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 356)));
label_3570fc:
    // 0x3570fc: 0xc1eb53a  jal         func_7AD4E8
label_357100:
    if (ctx->pc == 0x357100u) {
        ctx->pc = 0x357100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3570FCu;
        // 0x357100: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357104u;
        goto label_357104;
    }
    ctx->pc = 0x3570FCu;
    SET_GPR_U32(ctx, 31, 0x357104u);
    ctx->pc = 0x357100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3570FCu;
    // 0x357100: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3570FCu, 0x357104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357104u;
label_357104:
    // 0x357104: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x357104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_357108:
    // 0x357108: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x357108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_35710c:
    // 0x35710c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x35710cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_357110:
    // 0x357110: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x357110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_357114:
    // 0x357114: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x357114u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_357118:
    // 0x357118: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x357118u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35711c:
    // 0x35711c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x35711cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_357120:
    // 0x357120: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x357120u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_357124:
    // 0x357124: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x357124u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_357128:
    // 0x357128: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x357128u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35712c:
    // 0x35712c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x35712cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_357130:
    // 0x357130: 0x3e00008  jr          $ra
label_357134:
    if (ctx->pc == 0x357134u) {
        ctx->pc = 0x357134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357130u;
        // 0x357134: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357138u;
        goto label_357138;
    }
    ctx->pc = 0x357130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357130u;
        // 0x357134: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357138u;
label_357138:
    // 0x357138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x357138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35713c:
    // 0x35713c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35713cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_357140:
    // 0x357140: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x357140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_357144:
    // 0x357144: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x357144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_357148:
    // 0x357148: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x357148u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_35714c:
    // 0x35714c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x35714cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_357150:
    // 0x357150: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x357150u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_357154:
    // 0x357154: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x357154u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_357158:
    // 0x357158: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x357158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35715c:
    // 0x35715c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35715cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_357160:
    // 0x357160: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x357160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_357164:
    // 0x357164: 0x25299698  addiu       $t1, $t1, -0x6968
    ctx->pc = 0x357164u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294940312));
label_357168:
    // 0x357168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35716c:
    // 0x35716c: 0x24e79608  addiu       $a3, $a3, -0x69F8
    ctx->pc = 0x35716cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940168));
label_357170:
    // 0x357170: 0x250895e8  addiu       $t0, $t0, -0x6A18
    ctx->pc = 0x357170u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294940136));
label_357174:
    // 0x357174: 0x24429668  addiu       $v0, $v0, -0x6998
    ctx->pc = 0x357174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940264));
label_357178:
    // 0x357178: 0x24639648  addiu       $v1, $v1, -0x69B8
    ctx->pc = 0x357178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940232));
label_35717c:
    // 0x35717c: 0x24c69628  addiu       $a2, $a2, -0x69D8
    ctx->pc = 0x35717cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940200));
label_357180:
    // 0x357180: 0xae290004  sw          $t1, 0x4($s1)
    ctx->pc = 0x357180u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 9));
label_357184:
    // 0x357184: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x357184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_357188:
    // 0x357188: 0xae2700a0  sw          $a3, 0xA0($s1)
    ctx->pc = 0x357188u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 7));
label_35718c:
    // 0x35718c: 0xae2800a4  sw          $t0, 0xA4($s1)
    ctx->pc = 0x35718cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 8));
label_357190:
    // 0x357190: 0xae220094  sw          $v0, 0x94($s1)
    ctx->pc = 0x357190u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 2));
label_357194:
    // 0x357194: 0xae230098  sw          $v1, 0x98($s1)
    ctx->pc = 0x357194u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 3));
label_357198:
    // 0x357198: 0xae26009c  sw          $a2, 0x9C($s1)
    ctx->pc = 0x357198u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 6));
label_35719c:
    // 0x35719c: 0x8e2500ac  lw          $a1, 0xAC($s1)
    ctx->pc = 0x35719cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_3571a0:
    // 0x3571a0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3571a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3571a4:
    // 0x3571a4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3571a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3571a8:
    // 0x3571a8: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3571a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3571ac:
    // 0x3571ac: 0xc115f0c  jal         func_457C30
label_3571b0:
    if (ctx->pc == 0x3571B0u) {
        ctx->pc = 0x3571B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3571ACu;
        // 0x3571b0: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3571B4u;
        goto label_3571b4;
    }
    ctx->pc = 0x3571ACu;
    SET_GPR_U32(ctx, 31, 0x3571B4u);
    ctx->pc = 0x3571B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3571ACu;
    // 0x3571b0: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x3571ACu, 0x3571B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3571B4u;
label_3571b4:
    // 0x3571b4: 0x3c067072  lui         $a2, 0x7072
    ctx->pc = 0x3571b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28786 << 16));
label_3571b8:
    // 0x3571b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3571b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3571bc:
    // 0x3571bc: 0x34c66976  ori         $a2, $a2, 0x6976
    ctx->pc = 0x3571bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26998);
label_3571c0:
    // 0x3571c0: 0xc0d5d16  jal         func_357458
label_3571c4:
    if (ctx->pc == 0x3571C4u) {
        ctx->pc = 0x3571C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3571C0u;
        // 0x3571c4: 0x262500a4  addiu       $a1, $s1, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 164));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3571C8u;
        goto label_3571c8;
    }
    ctx->pc = 0x3571C0u;
    SET_GPR_U32(ctx, 31, 0x3571C8u);
    ctx->pc = 0x3571C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3571C0u;
    // 0x3571c4: 0x262500a4  addiu       $a1, $s1, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x3571C0u, 0x3571C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3571C8u;
label_3571c8:
    // 0x3571c8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3571c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3571cc:
    // 0x3571cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3571ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3571d0:
    // 0x3571d0: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3571d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_3571d4:
    // 0x3571d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3571d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3571d8:
    // 0x3571d8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3571d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3571dc:
    // 0x3571dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3571dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3571e0:
    // 0x3571e0: 0x24c6fdf8  addiu       $a2, $a2, -0x208
    ctx->pc = 0x3571e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966776));
label_3571e4:
    // 0x3571e4: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x3571e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
label_3571e8:
    // 0x3571e8: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x3571e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_3571ec:
    // 0x3571ec: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x3571ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3571f0:
    // 0x3571f0: 0xc0f5786  jal         func_3D5E18
label_3571f4:
    if (ctx->pc == 0x3571F4u) {
        ctx->pc = 0x3571F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3571F0u;
        // 0x3571f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3571F8u;
        goto label_3571f8;
    }
    ctx->pc = 0x3571F0u;
    SET_GPR_U32(ctx, 31, 0x3571F8u);
    ctx->pc = 0x3571F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3571F0u;
    // 0x3571f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3571F0u, 0x3571F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3571F8u;
label_3571f8:
    // 0x3571f8: 0x8e260104  lw          $a2, 0x104($s1)
    ctx->pc = 0x3571f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
label_3571fc:
    // 0x3571fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3571fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357200:
    // 0x357200: 0xc0f6384  jal         func_3D8E10
label_357204:
    if (ctx->pc == 0x357204u) {
        ctx->pc = 0x357204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357200u;
        // 0x357204: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357208u;
        goto label_357208;
    }
    ctx->pc = 0x357200u;
    SET_GPR_U32(ctx, 31, 0x357208u);
    ctx->pc = 0x357204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357200u;
    // 0x357204: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8E10u, 0x357200u, 0x357208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357208u;
label_357208:
    // 0x357208: 0x8e2500e0  lw          $a1, 0xE0($s1)
    ctx->pc = 0x357208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
label_35720c:
    // 0x35720c: 0xc0f572a  jal         func_3D5CA8
label_357210:
    if (ctx->pc == 0x357210u) {
        ctx->pc = 0x357210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35720Cu;
        // 0x357210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357214u;
        goto label_357214;
    }
    ctx->pc = 0x35720Cu;
    SET_GPR_U32(ctx, 31, 0x357214u);
    ctx->pc = 0x357210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35720Cu;
    // 0x357210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x35720Cu, 0x357214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357214u;
label_357214:
    // 0x357214: 0x8e2500e4  lw          $a1, 0xE4($s1)
    ctx->pc = 0x357214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
label_357218:
    // 0x357218: 0xc0f572a  jal         func_3D5CA8
label_35721c:
    if (ctx->pc == 0x35721Cu) {
        ctx->pc = 0x35721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357218u;
        // 0x35721c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357220u;
        goto label_357220;
    }
    ctx->pc = 0x357218u;
    SET_GPR_U32(ctx, 31, 0x357220u);
    ctx->pc = 0x35721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357218u;
    // 0x35721c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x357218u, 0x357220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357220u;
label_357220:
    // 0x357220: 0x8e2500e8  lw          $a1, 0xE8($s1)
    ctx->pc = 0x357220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
label_357224:
    // 0x357224: 0xc0f572a  jal         func_3D5CA8
label_357228:
    if (ctx->pc == 0x357228u) {
        ctx->pc = 0x357228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357224u;
        // 0x357228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35722Cu;
        goto label_35722c;
    }
    ctx->pc = 0x357224u;
    SET_GPR_U32(ctx, 31, 0x35722Cu);
    ctx->pc = 0x357228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357224u;
    // 0x357228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x357224u, 0x35722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35722Cu;
label_35722c:
    // 0x35722c: 0x8e2500ec  lw          $a1, 0xEC($s1)
    ctx->pc = 0x35722cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
label_357230:
    // 0x357230: 0xc0f572a  jal         func_3D5CA8
label_357234:
    if (ctx->pc == 0x357234u) {
        ctx->pc = 0x357234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357230u;
        // 0x357234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357238u;
        goto label_357238;
    }
    ctx->pc = 0x357230u;
    SET_GPR_U32(ctx, 31, 0x357238u);
    ctx->pc = 0x357234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357230u;
    // 0x357234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x357230u, 0x357238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357238u;
label_357238:
    // 0x357238: 0x8e2500f4  lw          $a1, 0xF4($s1)
    ctx->pc = 0x357238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
label_35723c:
    // 0x35723c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_357240:
    if (ctx->pc == 0x357240u) {
        ctx->pc = 0x357240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35723Cu;
        // 0x357240: 0x8e2500f8  lw          $a1, 0xF8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357244u;
        goto label_357244;
    }
    ctx->pc = 0x35723Cu;
    {
        const bool branch_taken_0x35723c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x35723c) {
            ctx->pc = 0x357240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35723Cu;
            // 0x357240: 0x8e2500f8  lw          $a1, 0xF8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x357260u;
            goto label_357260;
        }
    }
    ctx->pc = 0x357244u;
label_357244:
    // 0x357244: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x357244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_357248:
    // 0x357248: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x357248u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35724c:
    // 0x35724c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35724cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_357250:
    // 0x357250: 0x60f809  jalr        $v1
label_357254:
    if (ctx->pc == 0x357254u) {
        ctx->pc = 0x357254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357250u;
        // 0x357254: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357258u;
        goto label_357258;
    }
    ctx->pc = 0x357250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x357258u);
        ctx->pc = 0x357254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357250u;
        // 0x357254: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357250u, 0x357258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x357258u;
label_357258:
    // 0x357258: 0xae2000f4  sw          $zero, 0xF4($s1)
    ctx->pc = 0x357258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0));
label_35725c:
    // 0x35725c: 0x8e2500f8  lw          $a1, 0xF8($s1)
    ctx->pc = 0x35725cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
label_357260:
    // 0x357260: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_357264:
    if (ctx->pc == 0x357264u) {
        ctx->pc = 0x357268u;
        goto label_357268;
    }
    ctx->pc = 0x357260u;
    {
        const bool branch_taken_0x357260 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x357260) {
            ctx->pc = 0x357280u;
            goto label_357280;
        }
    }
    ctx->pc = 0x357268u;
label_357268:
    // 0x357268: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x357268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35726c:
    // 0x35726c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35726cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_357270:
    // 0x357270: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x357270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_357274:
    // 0x357274: 0x60f809  jalr        $v1
label_357278:
    if (ctx->pc == 0x357278u) {
        ctx->pc = 0x357278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357274u;
        // 0x357278: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35727Cu;
        goto label_35727c;
    }
    ctx->pc = 0x357274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35727Cu);
        ctx->pc = 0x357278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357274u;
        // 0x357278: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357274u, 0x35727Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35727Cu;
label_35727c:
    // 0x35727c: 0xae2000f8  sw          $zero, 0xF8($s1)
    ctx->pc = 0x35727cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 0));
label_357280:
    // 0x357280: 0xc0fb288  jal         func_3ECA20
label_357284:
    if (ctx->pc == 0x357284u) {
        ctx->pc = 0x357284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357280u;
        // 0x357284: 0x8e240140  lw          $a0, 0x140($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357288u;
        goto label_357288;
    }
    ctx->pc = 0x357280u;
    SET_GPR_U32(ctx, 31, 0x357288u);
    ctx->pc = 0x357284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357280u;
    // 0x357284: 0x8e240140  lw          $a0, 0x140($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ECA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECA20u, 0x357280u, 0x357288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357288u;
label_357288:
    // 0x357288: 0xc117170  jal         func_45C5C0
label_35728c:
    if (ctx->pc == 0x35728Cu) {
        ctx->pc = 0x357290u;
        goto label_357290;
    }
    ctx->pc = 0x357288u;
    SET_GPR_U32(ctx, 31, 0x357290u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357288u, 0x357290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357290u;
label_357290:
    // 0x357290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357294:
    // 0x357294: 0x8e250108  lw          $a1, 0x108($s1)
    ctx->pc = 0x357294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_357298:
    // 0x357298: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x357298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_35729c:
    // 0x35729c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35729cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3572a0:
    // 0x3572a0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3572a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3572a4:
    // 0x3572a4: 0x60f809  jalr        $v1
label_3572a8:
    if (ctx->pc == 0x3572A8u) {
        ctx->pc = 0x3572A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572A4u;
        // 0x3572a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3572ACu;
        goto label_3572ac;
    }
    ctx->pc = 0x3572A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3572ACu);
        ctx->pc = 0x3572A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572A4u;
        // 0x3572a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3572A4u, 0x3572ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3572ACu;
label_3572ac:
    // 0x3572ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3572acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3572b0:
    // 0x3572b0: 0x8e250164  lw          $a1, 0x164($s1)
    ctx->pc = 0x3572b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 356)));
label_3572b4:
    // 0x3572b4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3572b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3572b8:
    // 0x3572b8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3572b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3572bc:
    // 0x3572bc: 0x60f809  jalr        $v1
label_3572c0:
    if (ctx->pc == 0x3572C0u) {
        ctx->pc = 0x3572C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572BCu;
        // 0x3572c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3572C4u;
        goto label_3572c4;
    }
    ctx->pc = 0x3572BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3572C4u);
        ctx->pc = 0x3572C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572BCu;
        // 0x3572c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3572BCu, 0x3572C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3572C4u;
label_3572c4:
    // 0x3572c4: 0x26240118  addiu       $a0, $s1, 0x118
    ctx->pc = 0x3572c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 280));
label_3572c8:
    // 0x3572c8: 0xc119ca8  jal         func_4672A0
label_3572cc:
    if (ctx->pc == 0x3572CCu) {
        ctx->pc = 0x3572CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572C8u;
        // 0x3572cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3572D0u;
        goto label_3572d0;
    }
    ctx->pc = 0x3572C8u;
    SET_GPR_U32(ctx, 31, 0x3572D0u);
    ctx->pc = 0x3572CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3572C8u;
    // 0x3572cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4672A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4672A0u, 0x3572C8u, 0x3572D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3572D0u;
label_3572d0:
    // 0x3572d0: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x3572d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3572d4:
    // 0x3572d4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3572d8:
    if (ctx->pc == 0x3572D8u) {
        ctx->pc = 0x3572D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572D4u;
        // 0x3572d8: 0x262400b8  addiu       $a0, $s1, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3572DCu;
        goto label_3572dc;
    }
    ctx->pc = 0x3572D4u;
    {
        const bool branch_taken_0x3572d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3572d4) {
            ctx->pc = 0x3572D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3572D4u;
            // 0x3572d8: 0x262400b8  addiu       $a0, $s1, 0xB8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3572E8u;
            goto label_3572e8;
        }
    }
    ctx->pc = 0x3572DCu;
label_3572dc:
    // 0x3572dc: 0xc115d3c  jal         func_4574F0
label_3572e0:
    if (ctx->pc == 0x3572E0u) {
        ctx->pc = 0x3572E4u;
        goto label_3572e4;
    }
    ctx->pc = 0x3572DCu;
    SET_GPR_U32(ctx, 31, 0x3572E4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3572DCu, 0x3572E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3572E4u;
label_3572e4:
    // 0x3572e4: 0x262400b8  addiu       $a0, $s1, 0xB8
    ctx->pc = 0x3572e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
label_3572e8:
    // 0x3572e8: 0xc119c6c  jal         func_4671B0
label_3572ec:
    if (ctx->pc == 0x3572ECu) {
        ctx->pc = 0x3572ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572E8u;
        // 0x3572ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3572F0u;
        goto label_3572f0;
    }
    ctx->pc = 0x3572E8u;
    SET_GPR_U32(ctx, 31, 0x3572F0u);
    ctx->pc = 0x3572ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3572E8u;
    // 0x3572ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4671B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4671B0u, 0x3572E8u, 0x3572F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3572F0u;
label_3572f0:
    // 0x3572f0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3572f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3572f4:
    // 0x3572f4: 0x262300b0  addiu       $v1, $s1, 0xB0
    ctx->pc = 0x3572f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
label_3572f8:
    // 0x3572f8: 0x24429820  addiu       $v0, $v0, -0x67E0
    ctx->pc = 0x3572f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940704));
label_3572fc:
    // 0x3572fc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3572fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_357300:
    // 0x357300: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x357300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_357304:
    // 0x357304: 0xc1197de  jal         func_465F78
label_357308:
    if (ctx->pc == 0x357308u) {
        ctx->pc = 0x357308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357304u;
        // 0x357308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35730Cu;
        goto label_35730c;
    }
    ctx->pc = 0x357304u;
    SET_GPR_U32(ctx, 31, 0x35730Cu);
    ctx->pc = 0x357308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357304u;
    // 0x357308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x357304u, 0x35730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35730Cu;
label_35730c:
    // 0x35730c: 0x8e2400a8  lw          $a0, 0xA8($s1)
    ctx->pc = 0x35730cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_357310:
    // 0x357310: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_357314:
    if (ctx->pc == 0x357314u) {
        ctx->pc = 0x357314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357310u;
        // 0x357314: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357318u;
        goto label_357318;
    }
    ctx->pc = 0x357310u;
    {
        const bool branch_taken_0x357310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x357314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357310u;
        // 0x357314: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357310) {
            ctx->pc = 0x357324u;
            goto label_357324;
        }
    }
    ctx->pc = 0x357318u;
label_357318:
    // 0x357318: 0xc115d3c  jal         func_4574F0
label_35731c:
    if (ctx->pc == 0x35731Cu) {
        ctx->pc = 0x357320u;
        goto label_357320;
    }
    ctx->pc = 0x357318u;
    SET_GPR_U32(ctx, 31, 0x357320u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x357318u, 0x357320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357320u;
label_357320:
    // 0x357320: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x357320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_357324:
    // 0x357324: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x357324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_357328:
    // 0x357328: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x357328u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_35732c:
    // 0x35732c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x35732cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_357330:
    // 0x357330: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x357330u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_357334:
    // 0x357334: 0x24428a88  addiu       $v0, $v0, -0x7578
    ctx->pc = 0x357334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937224));
label_357338:
    // 0x357338: 0x246397e0  addiu       $v1, $v1, -0x6820
    ctx->pc = 0x357338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940640));
label_35733c:
    // 0x35733c: 0x24c69800  addiu       $a2, $a2, -0x6800
    ctx->pc = 0x35733cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940672));
label_357340:
    // 0x357340: 0x24e79858  addiu       $a3, $a3, -0x67A8
    ctx->pc = 0x357340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940760));
label_357344:
    // 0x357344: 0x25085978  addiu       $t0, $t0, 0x5978
    ctx->pc = 0x357344u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 22904));
label_357348:
    // 0x357348: 0xae2200a4  sw          $v0, 0xA4($s1)
    ctx->pc = 0x357348u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 2));
label_35734c:
    // 0x35734c: 0x26240078  addiu       $a0, $s1, 0x78
    ctx->pc = 0x35734cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
label_357350:
    // 0x357350: 0xae2300a0  sw          $v1, 0xA0($s1)
    ctx->pc = 0x357350u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 3));
label_357354:
    // 0x357354: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x357354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_357358:
    // 0x357358: 0xae26009c  sw          $a2, 0x9C($s1)
    ctx->pc = 0x357358u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 6));
label_35735c:
    // 0x35735c: 0xae270098  sw          $a3, 0x98($s1)
    ctx->pc = 0x35735cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 7));
label_357360:
    // 0x357360: 0xc116ff8  jal         func_45BFE0
label_357364:
    if (ctx->pc == 0x357364u) {
        ctx->pc = 0x357364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357360u;
        // 0x357364: 0xae280094  sw          $t0, 0x94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357368u;
        goto label_357368;
    }
    ctx->pc = 0x357360u;
    SET_GPR_U32(ctx, 31, 0x357368u);
    ctx->pc = 0x357364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357360u;
    // 0x357364: 0xae280094  sw          $t0, 0x94($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x357360u, 0x357368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357368u;
label_357368:
    // 0x357368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x357368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35736c:
    // 0x35736c: 0xc0dccf8  jal         func_3733E0
label_357370:
    if (ctx->pc == 0x357370u) {
        ctx->pc = 0x357370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35736Cu;
        // 0x357370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357374u;
        goto label_357374;
    }
    ctx->pc = 0x35736Cu;
    SET_GPR_U32(ctx, 31, 0x357374u);
    ctx->pc = 0x357370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35736Cu;
    // 0x357370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3733E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3733E0u, 0x35736Cu, 0x357374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357374u;
label_357374:
    // 0x357374: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x357374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_357378:
    // 0x357378: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_35737c:
    if (ctx->pc == 0x35737Cu) {
        ctx->pc = 0x35737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357378u;
        // 0x35737c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357380u;
        goto label_357380;
    }
    ctx->pc = 0x357378u;
    {
        const bool branch_taken_0x357378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357378u;
        // 0x35737c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357378) {
            ctx->pc = 0x35738Cu;
            goto label_35738c;
        }
    }
    ctx->pc = 0x357380u;
label_357380:
    // 0x357380: 0xc115cfa  jal         func_4573E8
label_357384:
    if (ctx->pc == 0x357384u) {
        ctx->pc = 0x357384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357380u;
        // 0x357384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357388u;
        goto label_357388;
    }
    ctx->pc = 0x357380u;
    SET_GPR_U32(ctx, 31, 0x357388u);
    ctx->pc = 0x357384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357380u;
    // 0x357384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x357380u, 0x357388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357388u;
label_357388:
    // 0x357388: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x357388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35738c:
    // 0x35738c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35738cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_357390:
    // 0x357390: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x357390u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_357394:
    // 0x357394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_357398:
    // 0x357398: 0x3e00008  jr          $ra
label_35739c:
    if (ctx->pc == 0x35739Cu) {
        ctx->pc = 0x35739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357398u;
        // 0x35739c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3573A0u;
        goto label_fallthrough_0x357398;
    }
    ctx->pc = 0x357398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357398u;
        // 0x35739c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x357398:
    ctx->pc = 0x3573A0u;
}
