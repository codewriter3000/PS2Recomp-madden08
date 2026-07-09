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

// Function: FUN_00735ac0
// Address: 0x735ac0 - 0x736238
void FUN_00735ac0_0x735ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00735ac0_0x735ac0");
#endif

    switch (ctx->pc) {
        case 0x735ac0u: goto label_735ac0;
        case 0x735ac4u: goto label_735ac4;
        case 0x735ac8u: goto label_735ac8;
        case 0x735accu: goto label_735acc;
        case 0x735ad0u: goto label_735ad0;
        case 0x735ad4u: goto label_735ad4;
        case 0x735ad8u: goto label_735ad8;
        case 0x735adcu: goto label_735adc;
        case 0x735ae0u: goto label_735ae0;
        case 0x735ae4u: goto label_735ae4;
        case 0x735ae8u: goto label_735ae8;
        case 0x735aecu: goto label_735aec;
        case 0x735af0u: goto label_735af0;
        case 0x735af4u: goto label_735af4;
        case 0x735af8u: goto label_735af8;
        case 0x735afcu: goto label_735afc;
        case 0x735b00u: goto label_735b00;
        case 0x735b04u: goto label_735b04;
        case 0x735b08u: goto label_735b08;
        case 0x735b0cu: goto label_735b0c;
        case 0x735b10u: goto label_735b10;
        case 0x735b14u: goto label_735b14;
        case 0x735b18u: goto label_735b18;
        case 0x735b1cu: goto label_735b1c;
        case 0x735b20u: goto label_735b20;
        case 0x735b24u: goto label_735b24;
        case 0x735b28u: goto label_735b28;
        case 0x735b2cu: goto label_735b2c;
        case 0x735b30u: goto label_735b30;
        case 0x735b34u: goto label_735b34;
        case 0x735b38u: goto label_735b38;
        case 0x735b3cu: goto label_735b3c;
        case 0x735b40u: goto label_735b40;
        case 0x735b44u: goto label_735b44;
        case 0x735b48u: goto label_735b48;
        case 0x735b4cu: goto label_735b4c;
        case 0x735b50u: goto label_735b50;
        case 0x735b54u: goto label_735b54;
        case 0x735b58u: goto label_735b58;
        case 0x735b5cu: goto label_735b5c;
        case 0x735b60u: goto label_735b60;
        case 0x735b64u: goto label_735b64;
        case 0x735b68u: goto label_735b68;
        case 0x735b6cu: goto label_735b6c;
        case 0x735b70u: goto label_735b70;
        case 0x735b74u: goto label_735b74;
        case 0x735b78u: goto label_735b78;
        case 0x735b7cu: goto label_735b7c;
        case 0x735b80u: goto label_735b80;
        case 0x735b84u: goto label_735b84;
        case 0x735b88u: goto label_735b88;
        case 0x735b8cu: goto label_735b8c;
        case 0x735b90u: goto label_735b90;
        case 0x735b94u: goto label_735b94;
        case 0x735b98u: goto label_735b98;
        case 0x735b9cu: goto label_735b9c;
        case 0x735ba0u: goto label_735ba0;
        case 0x735ba4u: goto label_735ba4;
        case 0x735ba8u: goto label_735ba8;
        case 0x735bacu: goto label_735bac;
        case 0x735bb0u: goto label_735bb0;
        case 0x735bb4u: goto label_735bb4;
        case 0x735bb8u: goto label_735bb8;
        case 0x735bbcu: goto label_735bbc;
        case 0x735bc0u: goto label_735bc0;
        case 0x735bc4u: goto label_735bc4;
        case 0x735bc8u: goto label_735bc8;
        case 0x735bccu: goto label_735bcc;
        case 0x735bd0u: goto label_735bd0;
        case 0x735bd4u: goto label_735bd4;
        case 0x735bd8u: goto label_735bd8;
        case 0x735bdcu: goto label_735bdc;
        case 0x735be0u: goto label_735be0;
        case 0x735be4u: goto label_735be4;
        case 0x735be8u: goto label_735be8;
        case 0x735becu: goto label_735bec;
        case 0x735bf0u: goto label_735bf0;
        case 0x735bf4u: goto label_735bf4;
        case 0x735bf8u: goto label_735bf8;
        case 0x735bfcu: goto label_735bfc;
        case 0x735c00u: goto label_735c00;
        case 0x735c04u: goto label_735c04;
        case 0x735c08u: goto label_735c08;
        case 0x735c0cu: goto label_735c0c;
        case 0x735c10u: goto label_735c10;
        case 0x735c14u: goto label_735c14;
        case 0x735c18u: goto label_735c18;
        case 0x735c1cu: goto label_735c1c;
        case 0x735c20u: goto label_735c20;
        case 0x735c24u: goto label_735c24;
        case 0x735c28u: goto label_735c28;
        case 0x735c2cu: goto label_735c2c;
        case 0x735c30u: goto label_735c30;
        case 0x735c34u: goto label_735c34;
        case 0x735c38u: goto label_735c38;
        case 0x735c3cu: goto label_735c3c;
        case 0x735c40u: goto label_735c40;
        case 0x735c44u: goto label_735c44;
        case 0x735c48u: goto label_735c48;
        case 0x735c4cu: goto label_735c4c;
        case 0x735c50u: goto label_735c50;
        case 0x735c54u: goto label_735c54;
        case 0x735c58u: goto label_735c58;
        case 0x735c5cu: goto label_735c5c;
        case 0x735c60u: goto label_735c60;
        case 0x735c64u: goto label_735c64;
        case 0x735c68u: goto label_735c68;
        case 0x735c6cu: goto label_735c6c;
        case 0x735c70u: goto label_735c70;
        case 0x735c74u: goto label_735c74;
        case 0x735c78u: goto label_735c78;
        case 0x735c7cu: goto label_735c7c;
        case 0x735c80u: goto label_735c80;
        case 0x735c84u: goto label_735c84;
        case 0x735c88u: goto label_735c88;
        case 0x735c8cu: goto label_735c8c;
        case 0x735c90u: goto label_735c90;
        case 0x735c94u: goto label_735c94;
        case 0x735c98u: goto label_735c98;
        case 0x735c9cu: goto label_735c9c;
        case 0x735ca0u: goto label_735ca0;
        case 0x735ca4u: goto label_735ca4;
        case 0x735ca8u: goto label_735ca8;
        case 0x735cacu: goto label_735cac;
        case 0x735cb0u: goto label_735cb0;
        case 0x735cb4u: goto label_735cb4;
        case 0x735cb8u: goto label_735cb8;
        case 0x735cbcu: goto label_735cbc;
        case 0x735cc0u: goto label_735cc0;
        case 0x735cc4u: goto label_735cc4;
        case 0x735cc8u: goto label_735cc8;
        case 0x735cccu: goto label_735ccc;
        case 0x735cd0u: goto label_735cd0;
        case 0x735cd4u: goto label_735cd4;
        case 0x735cd8u: goto label_735cd8;
        case 0x735cdcu: goto label_735cdc;
        case 0x735ce0u: goto label_735ce0;
        case 0x735ce4u: goto label_735ce4;
        case 0x735ce8u: goto label_735ce8;
        case 0x735cecu: goto label_735cec;
        case 0x735cf0u: goto label_735cf0;
        case 0x735cf4u: goto label_735cf4;
        case 0x735cf8u: goto label_735cf8;
        case 0x735cfcu: goto label_735cfc;
        case 0x735d00u: goto label_735d00;
        case 0x735d04u: goto label_735d04;
        case 0x735d08u: goto label_735d08;
        case 0x735d0cu: goto label_735d0c;
        case 0x735d10u: goto label_735d10;
        case 0x735d14u: goto label_735d14;
        case 0x735d18u: goto label_735d18;
        case 0x735d1cu: goto label_735d1c;
        case 0x735d20u: goto label_735d20;
        case 0x735d24u: goto label_735d24;
        case 0x735d28u: goto label_735d28;
        case 0x735d2cu: goto label_735d2c;
        case 0x735d30u: goto label_735d30;
        case 0x735d34u: goto label_735d34;
        case 0x735d38u: goto label_735d38;
        case 0x735d3cu: goto label_735d3c;
        case 0x735d40u: goto label_735d40;
        case 0x735d44u: goto label_735d44;
        case 0x735d48u: goto label_735d48;
        case 0x735d4cu: goto label_735d4c;
        case 0x735d50u: goto label_735d50;
        case 0x735d54u: goto label_735d54;
        case 0x735d58u: goto label_735d58;
        case 0x735d5cu: goto label_735d5c;
        case 0x735d60u: goto label_735d60;
        case 0x735d64u: goto label_735d64;
        case 0x735d68u: goto label_735d68;
        case 0x735d6cu: goto label_735d6c;
        case 0x735d70u: goto label_735d70;
        case 0x735d74u: goto label_735d74;
        case 0x735d78u: goto label_735d78;
        case 0x735d7cu: goto label_735d7c;
        case 0x735d80u: goto label_735d80;
        case 0x735d84u: goto label_735d84;
        case 0x735d88u: goto label_735d88;
        case 0x735d8cu: goto label_735d8c;
        case 0x735d90u: goto label_735d90;
        case 0x735d94u: goto label_735d94;
        case 0x735d98u: goto label_735d98;
        case 0x735d9cu: goto label_735d9c;
        case 0x735da0u: goto label_735da0;
        case 0x735da4u: goto label_735da4;
        case 0x735da8u: goto label_735da8;
        case 0x735dacu: goto label_735dac;
        case 0x735db0u: goto label_735db0;
        case 0x735db4u: goto label_735db4;
        case 0x735db8u: goto label_735db8;
        case 0x735dbcu: goto label_735dbc;
        case 0x735dc0u: goto label_735dc0;
        case 0x735dc4u: goto label_735dc4;
        case 0x735dc8u: goto label_735dc8;
        case 0x735dccu: goto label_735dcc;
        case 0x735dd0u: goto label_735dd0;
        case 0x735dd4u: goto label_735dd4;
        case 0x735dd8u: goto label_735dd8;
        case 0x735ddcu: goto label_735ddc;
        case 0x735de0u: goto label_735de0;
        case 0x735de4u: goto label_735de4;
        case 0x735de8u: goto label_735de8;
        case 0x735decu: goto label_735dec;
        case 0x735df0u: goto label_735df0;
        case 0x735df4u: goto label_735df4;
        case 0x735df8u: goto label_735df8;
        case 0x735dfcu: goto label_735dfc;
        case 0x735e00u: goto label_735e00;
        case 0x735e04u: goto label_735e04;
        case 0x735e08u: goto label_735e08;
        case 0x735e0cu: goto label_735e0c;
        case 0x735e10u: goto label_735e10;
        case 0x735e14u: goto label_735e14;
        case 0x735e18u: goto label_735e18;
        case 0x735e1cu: goto label_735e1c;
        case 0x735e20u: goto label_735e20;
        case 0x735e24u: goto label_735e24;
        case 0x735e28u: goto label_735e28;
        case 0x735e2cu: goto label_735e2c;
        case 0x735e30u: goto label_735e30;
        case 0x735e34u: goto label_735e34;
        case 0x735e38u: goto label_735e38;
        case 0x735e3cu: goto label_735e3c;
        case 0x735e40u: goto label_735e40;
        case 0x735e44u: goto label_735e44;
        case 0x735e48u: goto label_735e48;
        case 0x735e4cu: goto label_735e4c;
        case 0x735e50u: goto label_735e50;
        case 0x735e54u: goto label_735e54;
        case 0x735e58u: goto label_735e58;
        case 0x735e5cu: goto label_735e5c;
        case 0x735e60u: goto label_735e60;
        case 0x735e64u: goto label_735e64;
        case 0x735e68u: goto label_735e68;
        case 0x735e6cu: goto label_735e6c;
        case 0x735e70u: goto label_735e70;
        case 0x735e74u: goto label_735e74;
        case 0x735e78u: goto label_735e78;
        case 0x735e7cu: goto label_735e7c;
        case 0x735e80u: goto label_735e80;
        case 0x735e84u: goto label_735e84;
        case 0x735e88u: goto label_735e88;
        case 0x735e8cu: goto label_735e8c;
        case 0x735e90u: goto label_735e90;
        case 0x735e94u: goto label_735e94;
        case 0x735e98u: goto label_735e98;
        case 0x735e9cu: goto label_735e9c;
        case 0x735ea0u: goto label_735ea0;
        case 0x735ea4u: goto label_735ea4;
        case 0x735ea8u: goto label_735ea8;
        case 0x735eacu: goto label_735eac;
        case 0x735eb0u: goto label_735eb0;
        case 0x735eb4u: goto label_735eb4;
        case 0x735eb8u: goto label_735eb8;
        case 0x735ebcu: goto label_735ebc;
        case 0x735ec0u: goto label_735ec0;
        case 0x735ec4u: goto label_735ec4;
        case 0x735ec8u: goto label_735ec8;
        case 0x735eccu: goto label_735ecc;
        case 0x735ed0u: goto label_735ed0;
        case 0x735ed4u: goto label_735ed4;
        case 0x735ed8u: goto label_735ed8;
        case 0x735edcu: goto label_735edc;
        case 0x735ee0u: goto label_735ee0;
        case 0x735ee4u: goto label_735ee4;
        case 0x735ee8u: goto label_735ee8;
        case 0x735eecu: goto label_735eec;
        case 0x735ef0u: goto label_735ef0;
        case 0x735ef4u: goto label_735ef4;
        case 0x735ef8u: goto label_735ef8;
        case 0x735efcu: goto label_735efc;
        case 0x735f00u: goto label_735f00;
        case 0x735f04u: goto label_735f04;
        case 0x735f08u: goto label_735f08;
        case 0x735f0cu: goto label_735f0c;
        case 0x735f10u: goto label_735f10;
        case 0x735f14u: goto label_735f14;
        case 0x735f18u: goto label_735f18;
        case 0x735f1cu: goto label_735f1c;
        case 0x735f20u: goto label_735f20;
        case 0x735f24u: goto label_735f24;
        case 0x735f28u: goto label_735f28;
        case 0x735f2cu: goto label_735f2c;
        case 0x735f30u: goto label_735f30;
        case 0x735f34u: goto label_735f34;
        case 0x735f38u: goto label_735f38;
        case 0x735f3cu: goto label_735f3c;
        case 0x735f40u: goto label_735f40;
        case 0x735f44u: goto label_735f44;
        case 0x735f48u: goto label_735f48;
        case 0x735f4cu: goto label_735f4c;
        case 0x735f50u: goto label_735f50;
        case 0x735f54u: goto label_735f54;
        case 0x735f58u: goto label_735f58;
        case 0x735f5cu: goto label_735f5c;
        case 0x735f60u: goto label_735f60;
        case 0x735f64u: goto label_735f64;
        case 0x735f68u: goto label_735f68;
        case 0x735f6cu: goto label_735f6c;
        case 0x735f70u: goto label_735f70;
        case 0x735f74u: goto label_735f74;
        case 0x735f78u: goto label_735f78;
        case 0x735f7cu: goto label_735f7c;
        case 0x735f80u: goto label_735f80;
        case 0x735f84u: goto label_735f84;
        case 0x735f88u: goto label_735f88;
        case 0x735f8cu: goto label_735f8c;
        case 0x735f90u: goto label_735f90;
        case 0x735f94u: goto label_735f94;
        case 0x735f98u: goto label_735f98;
        case 0x735f9cu: goto label_735f9c;
        case 0x735fa0u: goto label_735fa0;
        case 0x735fa4u: goto label_735fa4;
        case 0x735fa8u: goto label_735fa8;
        case 0x735facu: goto label_735fac;
        case 0x735fb0u: goto label_735fb0;
        case 0x735fb4u: goto label_735fb4;
        case 0x735fb8u: goto label_735fb8;
        case 0x735fbcu: goto label_735fbc;
        case 0x735fc0u: goto label_735fc0;
        case 0x735fc4u: goto label_735fc4;
        case 0x735fc8u: goto label_735fc8;
        case 0x735fccu: goto label_735fcc;
        case 0x735fd0u: goto label_735fd0;
        case 0x735fd4u: goto label_735fd4;
        case 0x735fd8u: goto label_735fd8;
        case 0x735fdcu: goto label_735fdc;
        case 0x735fe0u: goto label_735fe0;
        case 0x735fe4u: goto label_735fe4;
        case 0x735fe8u: goto label_735fe8;
        case 0x735fecu: goto label_735fec;
        case 0x735ff0u: goto label_735ff0;
        case 0x735ff4u: goto label_735ff4;
        case 0x735ff8u: goto label_735ff8;
        case 0x735ffcu: goto label_735ffc;
        case 0x736000u: goto label_736000;
        case 0x736004u: goto label_736004;
        case 0x736008u: goto label_736008;
        case 0x73600cu: goto label_73600c;
        case 0x736010u: goto label_736010;
        case 0x736014u: goto label_736014;
        case 0x736018u: goto label_736018;
        case 0x73601cu: goto label_73601c;
        case 0x736020u: goto label_736020;
        case 0x736024u: goto label_736024;
        case 0x736028u: goto label_736028;
        case 0x73602cu: goto label_73602c;
        case 0x736030u: goto label_736030;
        case 0x736034u: goto label_736034;
        case 0x736038u: goto label_736038;
        case 0x73603cu: goto label_73603c;
        case 0x736040u: goto label_736040;
        case 0x736044u: goto label_736044;
        case 0x736048u: goto label_736048;
        case 0x73604cu: goto label_73604c;
        case 0x736050u: goto label_736050;
        case 0x736054u: goto label_736054;
        case 0x736058u: goto label_736058;
        case 0x73605cu: goto label_73605c;
        case 0x736060u: goto label_736060;
        case 0x736064u: goto label_736064;
        case 0x736068u: goto label_736068;
        case 0x73606cu: goto label_73606c;
        case 0x736070u: goto label_736070;
        case 0x736074u: goto label_736074;
        case 0x736078u: goto label_736078;
        case 0x73607cu: goto label_73607c;
        case 0x736080u: goto label_736080;
        case 0x736084u: goto label_736084;
        case 0x736088u: goto label_736088;
        case 0x73608cu: goto label_73608c;
        case 0x736090u: goto label_736090;
        case 0x736094u: goto label_736094;
        case 0x736098u: goto label_736098;
        case 0x73609cu: goto label_73609c;
        case 0x7360a0u: goto label_7360a0;
        case 0x7360a4u: goto label_7360a4;
        case 0x7360a8u: goto label_7360a8;
        case 0x7360acu: goto label_7360ac;
        case 0x7360b0u: goto label_7360b0;
        case 0x7360b4u: goto label_7360b4;
        case 0x7360b8u: goto label_7360b8;
        case 0x7360bcu: goto label_7360bc;
        case 0x7360c0u: goto label_7360c0;
        case 0x7360c4u: goto label_7360c4;
        case 0x7360c8u: goto label_7360c8;
        case 0x7360ccu: goto label_7360cc;
        case 0x7360d0u: goto label_7360d0;
        case 0x7360d4u: goto label_7360d4;
        case 0x7360d8u: goto label_7360d8;
        case 0x7360dcu: goto label_7360dc;
        case 0x7360e0u: goto label_7360e0;
        case 0x7360e4u: goto label_7360e4;
        case 0x7360e8u: goto label_7360e8;
        case 0x7360ecu: goto label_7360ec;
        case 0x7360f0u: goto label_7360f0;
        case 0x7360f4u: goto label_7360f4;
        case 0x7360f8u: goto label_7360f8;
        case 0x7360fcu: goto label_7360fc;
        case 0x736100u: goto label_736100;
        case 0x736104u: goto label_736104;
        case 0x736108u: goto label_736108;
        case 0x73610cu: goto label_73610c;
        case 0x736110u: goto label_736110;
        case 0x736114u: goto label_736114;
        case 0x736118u: goto label_736118;
        case 0x73611cu: goto label_73611c;
        case 0x736120u: goto label_736120;
        case 0x736124u: goto label_736124;
        case 0x736128u: goto label_736128;
        case 0x73612cu: goto label_73612c;
        case 0x736130u: goto label_736130;
        case 0x736134u: goto label_736134;
        case 0x736138u: goto label_736138;
        case 0x73613cu: goto label_73613c;
        case 0x736140u: goto label_736140;
        case 0x736144u: goto label_736144;
        case 0x736148u: goto label_736148;
        case 0x73614cu: goto label_73614c;
        case 0x736150u: goto label_736150;
        case 0x736154u: goto label_736154;
        case 0x736158u: goto label_736158;
        case 0x73615cu: goto label_73615c;
        case 0x736160u: goto label_736160;
        case 0x736164u: goto label_736164;
        case 0x736168u: goto label_736168;
        case 0x73616cu: goto label_73616c;
        case 0x736170u: goto label_736170;
        case 0x736174u: goto label_736174;
        case 0x736178u: goto label_736178;
        case 0x73617cu: goto label_73617c;
        case 0x736180u: goto label_736180;
        case 0x736184u: goto label_736184;
        case 0x736188u: goto label_736188;
        case 0x73618cu: goto label_73618c;
        case 0x736190u: goto label_736190;
        case 0x736194u: goto label_736194;
        case 0x736198u: goto label_736198;
        case 0x73619cu: goto label_73619c;
        case 0x7361a0u: goto label_7361a0;
        case 0x7361a4u: goto label_7361a4;
        case 0x7361a8u: goto label_7361a8;
        case 0x7361acu: goto label_7361ac;
        case 0x7361b0u: goto label_7361b0;
        case 0x7361b4u: goto label_7361b4;
        case 0x7361b8u: goto label_7361b8;
        case 0x7361bcu: goto label_7361bc;
        case 0x7361c0u: goto label_7361c0;
        case 0x7361c4u: goto label_7361c4;
        case 0x7361c8u: goto label_7361c8;
        case 0x7361ccu: goto label_7361cc;
        case 0x7361d0u: goto label_7361d0;
        case 0x7361d4u: goto label_7361d4;
        case 0x7361d8u: goto label_7361d8;
        case 0x7361dcu: goto label_7361dc;
        case 0x7361e0u: goto label_7361e0;
        case 0x7361e4u: goto label_7361e4;
        case 0x7361e8u: goto label_7361e8;
        case 0x7361ecu: goto label_7361ec;
        case 0x7361f0u: goto label_7361f0;
        case 0x7361f4u: goto label_7361f4;
        case 0x7361f8u: goto label_7361f8;
        case 0x7361fcu: goto label_7361fc;
        case 0x736200u: goto label_736200;
        case 0x736204u: goto label_736204;
        case 0x736208u: goto label_736208;
        case 0x73620cu: goto label_73620c;
        case 0x736210u: goto label_736210;
        case 0x736214u: goto label_736214;
        case 0x736218u: goto label_736218;
        case 0x73621cu: goto label_73621c;
        case 0x736220u: goto label_736220;
        case 0x736224u: goto label_736224;
        case 0x736228u: goto label_736228;
        case 0x73622cu: goto label_73622c;
        case 0x736230u: goto label_736230;
        case 0x736234u: goto label_736234;
        default: break;
    }

    ctx->pc = 0x735ac0u;

label_735ac0:
    // 0x735ac0: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x735ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
label_735ac4:
    // 0x735ac4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x735ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_735ac8:
    // 0x735ac8: 0x7fb30220  sq          $s3, 0x220($sp)
    ctx->pc = 0x735ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 19));
label_735acc:
    // 0x735acc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x735accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_735ad0:
    // 0x735ad0: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x735ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
label_735ad4:
    // 0x735ad4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x735ad4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_735ad8:
    // 0x735ad8: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x735ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
label_735adc:
    // 0x735adc: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x735adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_735ae0:
    // 0x735ae0: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x735ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
label_735ae4:
    // 0x735ae4: 0x7fb40210  sq          $s4, 0x210($sp)
    ctx->pc = 0x735ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 20));
label_735ae8:
    // 0x735ae8: 0x7fb50200  sq          $s5, 0x200($sp)
    ctx->pc = 0x735ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 21));
label_735aec:
    // 0x735aec: 0x7fb601f0  sq          $s6, 0x1F0($sp)
    ctx->pc = 0x735aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 22));
label_735af0:
    // 0x735af0: 0x7fb701e0  sq          $s7, 0x1E0($sp)
    ctx->pc = 0x735af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 23));
label_735af4:
    // 0x735af4: 0x7fbe01d0  sq          $fp, 0x1D0($sp)
    ctx->pc = 0x735af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 30));
label_735af8:
    // 0x735af8: 0xffbf01c0  sd          $ra, 0x1C0($sp)
    ctx->pc = 0x735af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 31));
label_735afc:
    // 0x735afc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x735afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_735b00:
    // 0x735b00: 0x8e650044  lw          $a1, 0x44($s3)
    ctx->pc = 0x735b00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_735b04:
    // 0x735b04: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x735b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_735b08:
    // 0x735b08: 0xafa40138  sw          $a0, 0x138($sp)
    ctx->pc = 0x735b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 4));
label_735b0c:
    // 0x735b0c: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x735b0cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
label_735b10:
    // 0x735b10: 0x30a50004  andi        $a1, $a1, 0x4
    ctx->pc = 0x735b10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
label_735b14:
    // 0x735b14: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x735b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_735b18:
    // 0x735b18: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x735b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
label_735b1c:
    // 0x735b1c: 0xafa3015c  sw          $v1, 0x15C($sp)
    ctx->pc = 0x735b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 3));
label_735b20:
    // 0x735b20: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x735b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
label_735b24:
    // 0x735b24: 0x14a000c8  bnez        $a1, . + 4 + (0xC8 << 2)
label_735b28:
    if (ctx->pc == 0x735B28u) {
        ctx->pc = 0x735B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B24u;
        // 0x735b28: 0xafa0013c  sw          $zero, 0x13C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735B2Cu;
        goto label_735b2c;
    }
    ctx->pc = 0x735B24u;
    {
        const bool branch_taken_0x735b24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x735B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B24u;
        // 0x735b28: 0xafa0013c  sw          $zero, 0x13C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735b24) {
            ctx->pc = 0x735E48u;
            goto label_735e48;
        }
    }
    ctx->pc = 0x735B2Cu;
label_735b2c:
    // 0x735b2c: 0xc1cbdc2  jal         func_72F708
label_735b30:
    if (ctx->pc == 0x735B30u) {
        ctx->pc = 0x735B34u;
        goto label_735b34;
    }
    ctx->pc = 0x735B2Cu;
    SET_GPR_U32(ctx, 31, 0x735B34u);
    ctx->pc = 0x72F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F708u, 0x735B2Cu, 0x735B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735B34u;
label_735b34:
    // 0x735b34: 0xc1cbe2a  jal         func_72F8A8
label_735b38:
    if (ctx->pc == 0x735B38u) {
        ctx->pc = 0x735B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B34u;
        // 0x735b38: 0xafa20160  sw          $v0, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735B3Cu;
        goto label_735b3c;
    }
    ctx->pc = 0x735B34u;
    SET_GPR_U32(ctx, 31, 0x735B3Cu);
    ctx->pc = 0x735B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735B34u;
    // 0x735b38: 0xafa20160  sw          $v0, 0x160($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F8A8u, 0x735B34u, 0x735B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735B3Cu;
label_735b3c:
    // 0x735b3c: 0xafa201a8  sw          $v0, 0x1A8($sp)
    ctx->pc = 0x735b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
label_735b40:
    // 0x735b40: 0xc1d054a  jal         func_741528
label_735b44:
    if (ctx->pc == 0x735B44u) {
        ctx->pc = 0x735B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B40u;
        // 0x735b44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735B48u;
        goto label_735b48;
    }
    ctx->pc = 0x735B40u;
    SET_GPR_U32(ctx, 31, 0x735B48u);
    ctx->pc = 0x735B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735B40u;
    // 0x735b44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741528u, 0x735B40u, 0x735B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735B48u;
label_735b48:
    // 0x735b48: 0xc1cc6ce  jal         func_731B38
label_735b4c:
    if (ctx->pc == 0x735B4Cu) {
        ctx->pc = 0x735B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B48u;
        // 0x735b4c: 0xafa20164  sw          $v0, 0x164($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735B50u;
        goto label_735b50;
    }
    ctx->pc = 0x735B48u;
    SET_GPR_U32(ctx, 31, 0x735B50u);
    ctx->pc = 0x735B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735B48u;
    // 0x735b4c: 0xafa20164  sw          $v0, 0x164($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731B38u, 0x735B48u, 0x735B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735B50u;
label_735b50:
    // 0x735b50: 0xc6610064  lwc1        $f1, 0x64($s3)
    ctx->pc = 0x735b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_735b54:
    // 0x735b54: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x735b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
label_735b58:
    // 0x735b58: 0xc660005c  lwc1        $f0, 0x5C($s3)
    ctx->pc = 0x735b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_735b5c:
    // 0x735b5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x735b5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_735b60:
    // 0x735b60: 0x0  nop
    ctx->pc = 0x735b60u;
    // NOP
label_735b64:
    // 0x735b64: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_735b68:
    if (ctx->pc == 0x735B68u) {
        ctx->pc = 0x735B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B64u;
        // 0x735b68: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x735B6Cu;
        goto label_735b6c;
    }
    ctx->pc = 0x735B64u;
    {
        const bool branch_taken_0x735b64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x735B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B64u;
        // 0x735b68: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x735b64) {
            ctx->pc = 0x735B70u;
            goto label_735b70;
        }
    }
    ctx->pc = 0x735B6Cu;
label_735b6c:
    // 0x735b6c: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x735b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
label_735b70:
    // 0x735b70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x735b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_735b74:
    // 0x735b74: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x735b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
label_735b78:
    // 0x735b78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_735b7c:
    if (ctx->pc == 0x735B7Cu) {
        ctx->pc = 0x735B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B78u;
        // 0x735b7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735B80u;
        goto label_735b80;
    }
    ctx->pc = 0x735B78u;
    {
        const bool branch_taken_0x735b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B78u;
        // 0x735b7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735b78) {
            ctx->pc = 0x735B90u;
            goto label_735b90;
        }
    }
    ctx->pc = 0x735B80u;
label_735b80:
    // 0x735b80: 0xc1040b4  jal         func_4102D0
label_735b84:
    if (ctx->pc == 0x735B84u) {
        ctx->pc = 0x735B88u;
        goto label_735b88;
    }
    ctx->pc = 0x735B80u;
    SET_GPR_U32(ctx, 31, 0x735B88u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x735B80u, 0x735B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735B88u;
label_735b88:
    // 0x735b88: 0x10000002  b           . + 4 + (0x2 << 2)
label_735b8c:
    if (ctx->pc == 0x735B8Cu) {
        ctx->pc = 0x735B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B88u;
        // 0x735b8c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x735B90u;
        goto label_735b90;
    }
    ctx->pc = 0x735B88u;
    {
        const bool branch_taken_0x735b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B88u;
        // 0x735b8c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x735b88) {
            ctx->pc = 0x735B94u;
            goto label_735b94;
        }
    }
    ctx->pc = 0x735B90u;
label_735b90:
    // 0x735b90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x735b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_735b94:
    // 0x735b94: 0x1440019c  bnez        $v0, . + 4 + (0x19C << 2)
label_735b98:
    if (ctx->pc == 0x735B98u) {
        ctx->pc = 0x735B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B94u;
        // 0x735b98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735B9Cu;
        goto label_735b9c;
    }
    ctx->pc = 0x735B94u;
    {
        const bool branch_taken_0x735b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x735B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735B94u;
        // 0x735b98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735b94) {
            ctx->pc = 0x736208u;
            goto label_736208;
        }
    }
    ctx->pc = 0x735B9Cu;
label_735b9c:
    // 0x735b9c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x735b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_735ba0:
    // 0x735ba0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x735ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_735ba4:
    // 0x735ba4: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
label_735ba8:
    if (ctx->pc == 0x735BA8u) {
        ctx->pc = 0x735BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735BA4u;
        // 0x735ba8: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735BACu;
        goto label_735bac;
    }
    ctx->pc = 0x735BA4u;
    {
        const bool branch_taken_0x735ba4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x735ba4) {
            ctx->pc = 0x735BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x735BA4u;
            // 0x735ba8: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x735BACu;
            goto label_735bac;
        }
    }
    ctx->pc = 0x735BACu;
label_735bac:
    // 0x735bac: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_735bb0:
    if (ctx->pc == 0x735BB0u) {
        ctx->pc = 0x735BB4u;
        goto label_735bb4;
    }
    ctx->pc = 0x735BACu;
    {
        const bool branch_taken_0x735bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x735bac) {
            ctx->pc = 0x735BC4u;
            goto label_735bc4;
        }
    }
    ctx->pc = 0x735BB4u;
label_735bb4:
    // 0x735bb4: 0xc1ce71a  jal         func_739C68
label_735bb8:
    if (ctx->pc == 0x735BB8u) {
        ctx->pc = 0x735BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735BB4u;
        // 0x735bb8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735BBCu;
        goto label_735bbc;
    }
    ctx->pc = 0x735BB4u;
    SET_GPR_U32(ctx, 31, 0x735BBCu);
    ctx->pc = 0x735BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735BB4u;
    // 0x735bb8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x739C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x739C68u, 0x735BB4u, 0x735BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735BBCu;
label_735bbc:
    // 0x735bbc: 0x10000192  b           . + 4 + (0x192 << 2)
label_735bc0:
    if (ctx->pc == 0x735BC0u) {
        ctx->pc = 0x735BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735BBCu;
        // 0x735bc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735BC4u;
        goto label_735bc4;
    }
    ctx->pc = 0x735BBCu;
    {
        const bool branch_taken_0x735bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735BBCu;
        // 0x735bc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735bbc) {
            ctx->pc = 0x736208u;
            goto label_736208;
        }
    }
    ctx->pc = 0x735BC4u;
label_735bc4:
    // 0x735bc4: 0xc1cae76  jal         func_72B9D8
label_735bc8:
    if (ctx->pc == 0x735BC8u) {
        ctx->pc = 0x735BCCu;
        goto label_735bcc;
    }
    ctx->pc = 0x735BC4u;
    SET_GPR_U32(ctx, 31, 0x735BCCu);
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x735BC4u, 0x735BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735BCCu;
label_735bcc:
    // 0x735bcc: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x735bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
label_735bd0:
    // 0x735bd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x735bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_735bd4:
    // 0x735bd4: 0xc1cae8e  jal         func_72BA38
label_735bd8:
    if (ctx->pc == 0x735BD8u) {
        ctx->pc = 0x735BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735BD4u;
        // 0x735bd8: 0xafa20168  sw          $v0, 0x168($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735BDCu;
        goto label_735bdc;
    }
    ctx->pc = 0x735BD4u;
    SET_GPR_U32(ctx, 31, 0x735BDCu);
    ctx->pc = 0x735BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735BD4u;
    // 0x735bd8: 0xafa20168  sw          $v0, 0x168($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BA38u, 0x735BD4u, 0x735BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735BDCu;
label_735bdc:
    // 0x735bdc: 0x2403270f  addiu       $v1, $zero, 0x270F
    ctx->pc = 0x735bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_735be0:
    // 0x735be0: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x735be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
label_735be4:
    // 0x735be4: 0xafa30144  sw          $v1, 0x144($sp)
    ctx->pc = 0x735be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 3));
label_735be8:
    // 0x735be8: 0xc1cb9dc  jal         func_72E770
label_735bec:
    if (ctx->pc == 0x735BECu) {
        ctx->pc = 0x735BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735BE8u;
        // 0x735bec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735BF0u;
        goto label_735bf0;
    }
    ctx->pc = 0x735BE8u;
    SET_GPR_U32(ctx, 31, 0x735BF0u);
    ctx->pc = 0x735BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735BE8u;
    // 0x735bec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E770u, 0x735BE8u, 0x735BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735BF0u;
label_735bf0:
    // 0x735bf0: 0x2404270f  addiu       $a0, $zero, 0x270F
    ctx->pc = 0x735bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_735bf4:
    // 0x735bf4: 0xafa20170  sw          $v0, 0x170($sp)
    ctx->pc = 0x735bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
label_735bf8:
    // 0x735bf8: 0xafa40148  sw          $a0, 0x148($sp)
    ctx->pc = 0x735bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 4));
label_735bfc:
    // 0x735bfc: 0xc1cca32  jal         func_7328C8
label_735c00:
    if (ctx->pc == 0x735C00u) {
        ctx->pc = 0x735C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735BFCu;
        // 0x735c00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735C04u;
        goto label_735c04;
    }
    ctx->pc = 0x735BFCu;
    SET_GPR_U32(ctx, 31, 0x735C04u);
    ctx->pc = 0x735C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735BFCu;
    // 0x735c00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7328C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7328C8u, 0x735BFCu, 0x735C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C04u;
label_735c04:
    // 0x735c04: 0x240d0065  addiu       $t5, $zero, 0x65
    ctx->pc = 0x735c04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_735c08:
    // 0x735c08: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x735c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_735c0c:
    // 0x735c0c: 0xafa5014c  sw          $a1, 0x14C($sp)
    ctx->pc = 0x735c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 5));
label_735c10:
    // 0x735c10: 0xafa20174  sw          $v0, 0x174($sp)
    ctx->pc = 0x735c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
label_735c14:
    // 0x735c14: 0xc1cc428  jal         func_7310A0
label_735c18:
    if (ctx->pc == 0x735C18u) {
        ctx->pc = 0x735C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735C14u;
        // 0x735c18: 0xafad0150  sw          $t5, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735C1Cu;
        goto label_735c1c;
    }
    ctx->pc = 0x735C14u;
    SET_GPR_U32(ctx, 31, 0x735C1Cu);
    ctx->pc = 0x735C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735C14u;
    // 0x735c18: 0xafad0150  sw          $t5, 0x150($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7310A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7310A0u, 0x735C14u, 0x735C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C1Cu;
label_735c1c:
    // 0x735c1c: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x735c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
label_735c20:
    // 0x735c20: 0xc1cd49e  jal         func_735278
label_735c24:
    if (ctx->pc == 0x735C24u) {
        ctx->pc = 0x735C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735C20u;
        // 0x735c24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735C28u;
        goto label_735c28;
    }
    ctx->pc = 0x735C20u;
    SET_GPR_U32(ctx, 31, 0x735C28u);
    ctx->pc = 0x735C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735C20u;
    // 0x735c24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x735278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x735278u, 0x735C20u, 0x735C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C28u;
label_735c28:
    // 0x735c28: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x735c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_735c2c:
    // 0x735c2c: 0xc1cabe0  jal         func_72AF80
label_735c30:
    if (ctx->pc == 0x735C30u) {
        ctx->pc = 0x735C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735C2Cu;
        // 0x735c30: 0xafa2017c  sw          $v0, 0x17C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735C34u;
        goto label_735c34;
    }
    ctx->pc = 0x735C2Cu;
    SET_GPR_U32(ctx, 31, 0x735C34u);
    ctx->pc = 0x735C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735C2Cu;
    // 0x735c30: 0xafa2017c  sw          $v0, 0x17C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x735C2Cu, 0x735C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C34u;
label_735c34:
    // 0x735c34: 0xc1cbb26  jal         func_72EC98
label_735c38:
    if (ctx->pc == 0x735C38u) {
        ctx->pc = 0x735C3Cu;
        goto label_735c3c;
    }
    ctx->pc = 0x735C34u;
    SET_GPR_U32(ctx, 31, 0x735C3Cu);
    ctx->pc = 0x72EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EC98u, 0x735C34u, 0x735C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C3Cu;
label_735c3c:
    // 0x735c3c: 0xc1cbb88  jal         func_72EE20
label_735c40:
    if (ctx->pc == 0x735C40u) {
        ctx->pc = 0x735C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735C3Cu;
        // 0x735c40: 0xafa20180  sw          $v0, 0x180($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735C44u;
        goto label_735c44;
    }
    ctx->pc = 0x735C3Cu;
    SET_GPR_U32(ctx, 31, 0x735C44u);
    ctx->pc = 0x735C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735C3Cu;
    // 0x735c40: 0xafa20180  sw          $v0, 0x180($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE20u, 0x735C3Cu, 0x735C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C44u;
label_735c44:
    // 0x735c44: 0xc1cbb76  jal         func_72EDD8
label_735c48:
    if (ctx->pc == 0x735C48u) {
        ctx->pc = 0x735C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735C44u;
        // 0x735c48: 0xafa20184  sw          $v0, 0x184($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735C4Cu;
        goto label_735c4c;
    }
    ctx->pc = 0x735C44u;
    SET_GPR_U32(ctx, 31, 0x735C4Cu);
    ctx->pc = 0x735C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735C44u;
    // 0x735c48: 0xafa20184  sw          $v0, 0x184($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EDD8u, 0x735C44u, 0x735C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C4Cu;
label_735c4c:
    // 0x735c4c: 0xc1cbba0  jal         func_72EE80
label_735c50:
    if (ctx->pc == 0x735C50u) {
        ctx->pc = 0x735C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735C4Cu;
        // 0x735c50: 0xafa20188  sw          $v0, 0x188($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735C54u;
        goto label_735c54;
    }
    ctx->pc = 0x735C4Cu;
    SET_GPR_U32(ctx, 31, 0x735C54u);
    ctx->pc = 0x735C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735C4Cu;
    // 0x735c50: 0xafa20188  sw          $v0, 0x188($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE80u, 0x735C4Cu, 0x735C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C54u;
label_735c54:
    // 0x735c54: 0xc17819c  jal         func_5E0670
label_735c58:
    if (ctx->pc == 0x735C58u) {
        ctx->pc = 0x735C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735C54u;
        // 0x735c58: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735C5Cu;
        goto label_735c5c;
    }
    ctx->pc = 0x735C54u;
    SET_GPR_U32(ctx, 31, 0x735C5Cu);
    ctx->pc = 0x735C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735C54u;
    // 0x735c58: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x735C54u, 0x735C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C5Cu;
label_735c5c:
    // 0x735c5c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x735c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_735c60:
    // 0x735c60: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x735c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_735c64:
    // 0x735c64: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x735c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_735c68:
    // 0x735c68: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x735c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
label_735c6c:
    // 0x735c6c: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x735c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
label_735c70:
    // 0x735c70: 0xc1cafd0  jal         func_72BF40
label_735c74:
    if (ctx->pc == 0x735C74u) {
        ctx->pc = 0x735C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735C70u;
        // 0x735c74: 0xc7ac0114  lwc1        $f12, 0x114($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x735C78u;
        goto label_735c78;
    }
    ctx->pc = 0x735C70u;
    SET_GPR_U32(ctx, 31, 0x735C78u);
    ctx->pc = 0x735C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735C70u;
    // 0x735c74: 0xc7ac0114  lwc1        $f12, 0x114($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x735C70u, 0x735C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C78u;
label_735c78:
    // 0x735c78: 0xc1cc592  jal         func_731648
label_735c7c:
    if (ctx->pc == 0x735C7Cu) {
        ctx->pc = 0x735C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735C78u;
        // 0x735c7c: 0xafa20158  sw          $v0, 0x158($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735C80u;
        goto label_735c80;
    }
    ctx->pc = 0x735C78u;
    SET_GPR_U32(ctx, 31, 0x735C80u);
    ctx->pc = 0x735C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735C78u;
    // 0x735c7c: 0xafa20158  sw          $v0, 0x158($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731648u, 0x735C78u, 0x735C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C80u;
label_735c80:
    // 0x735c80: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x735c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
label_735c84:
    // 0x735c84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x735c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_735c88:
    // 0x735c88: 0xc1ccd9e  jal         func_733678
label_735c8c:
    if (ctx->pc == 0x735C8Cu) {
        ctx->pc = 0x735C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735C88u;
        // 0x735c8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735C90u;
        goto label_735c90;
    }
    ctx->pc = 0x735C88u;
    SET_GPR_U32(ctx, 31, 0x735C90u);
    ctx->pc = 0x735C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735C88u;
    // 0x735c8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x733678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733678u, 0x735C88u, 0x735C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735C90u;
label_735c90:
    // 0x735c90: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x735c90u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_735c94:
    // 0x735c94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x735c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_735c98:
    // 0x735c98: 0xc1ccd9e  jal         func_733678
label_735c9c:
    if (ctx->pc == 0x735C9Cu) {
        ctx->pc = 0x735C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735C98u;
        // 0x735c9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735CA0u;
        goto label_735ca0;
    }
    ctx->pc = 0x735C98u;
    SET_GPR_U32(ctx, 31, 0x735CA0u);
    ctx->pc = 0x735C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735C98u;
    // 0x735c9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x733678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733678u, 0x735C98u, 0x735CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735CA0u;
label_735ca0:
    // 0x735ca0: 0x8fae01a8  lw          $t6, 0x1A8($sp)
    ctx->pc = 0x735ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
label_735ca4:
    // 0x735ca4: 0xafa20194  sw          $v0, 0x194($sp)
    ctx->pc = 0x735ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
label_735ca8:
    // 0x735ca8: 0x32e20002  andi        $v0, $s7, 0x2
    ctx->pc = 0x735ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)2);
label_735cac:
    // 0x735cac: 0x2700b  movn        $t6, $zero, $v0
    ctx->pc = 0x735cacu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_735cb0:
    // 0x735cb0: 0xc1c8b34  jal         func_722CD0
label_735cb4:
    if (ctx->pc == 0x735CB4u) {
        ctx->pc = 0x735CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735CB0u;
        // 0x735cb4: 0xafae01a8  sw          $t6, 0x1A8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735CB8u;
        goto label_735cb8;
    }
    ctx->pc = 0x735CB0u;
    SET_GPR_U32(ctx, 31, 0x735CB8u);
    ctx->pc = 0x735CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735CB0u;
    // 0x735cb4: 0xafae01a8  sw          $t6, 0x1A8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x735CB0u, 0x735CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735CB8u;
label_735cb8:
    // 0x735cb8: 0x8e630038  lw          $v1, 0x38($s3)
    ctx->pc = 0x735cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_735cbc:
    // 0x735cbc: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
label_735cc0:
    if (ctx->pc == 0x735CC0u) {
        ctx->pc = 0x735CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735CBCu;
        // 0x735cc0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735CC4u;
        goto label_735cc4;
    }
    ctx->pc = 0x735CBCu;
    {
        const bool branch_taken_0x735cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x735CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735CBCu;
        // 0x735cc0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735cbc) {
            ctx->pc = 0x735D5Cu;
            goto label_735d5c;
        }
    }
    ctx->pc = 0x735CC4u;
label_735cc4:
    // 0x735cc4: 0xc14df20  jal         func_537C80
label_735cc8:
    if (ctx->pc == 0x735CC8u) {
        ctx->pc = 0x735CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735CC4u;
        // 0x735cc8: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735CCCu;
        goto label_735ccc;
    }
    ctx->pc = 0x735CC4u;
    SET_GPR_U32(ctx, 31, 0x735CCCu);
    ctx->pc = 0x735CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735CC4u;
    // 0x735cc8: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x735CC4u, 0x735CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735CCCu;
label_735ccc:
    // 0x735ccc: 0xc1cb27c  jal         func_72C9F0
label_735cd0:
    if (ctx->pc == 0x735CD0u) {
        ctx->pc = 0x735CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735CCCu;
        // 0x735cd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735CD4u;
        goto label_735cd4;
    }
    ctx->pc = 0x735CCCu;
    SET_GPR_U32(ctx, 31, 0x735CD4u);
    ctx->pc = 0x735CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735CCCu;
    // 0x735cd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x735CCCu, 0x735CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735CD4u;
label_735cd4:
    // 0x735cd4: 0x8e630038  lw          $v1, 0x38($s3)
    ctx->pc = 0x735cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_735cd8:
    // 0x735cd8: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x735cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
label_735cdc:
    // 0x735cdc: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x735cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_735ce0:
    // 0x735ce0: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
label_735ce4:
    if (ctx->pc == 0x735CE4u) {
        ctx->pc = 0x735CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735CE0u;
        // 0x735ce4: 0x26640024  addiu       $a0, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735CE8u;
        goto label_735ce8;
    }
    ctx->pc = 0x735CE0u;
    {
        const bool branch_taken_0x735ce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x735CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735CE0u;
        // 0x735ce4: 0x26640024  addiu       $a0, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735ce0) {
            ctx->pc = 0x735D60u;
            goto label_735d60;
        }
    }
    ctx->pc = 0x735CE8u;
label_735ce8:
    // 0x735ce8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x735ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_735cec:
    // 0x735cec: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_735cf0:
    if (ctx->pc == 0x735CF0u) {
        ctx->pc = 0x735CF4u;
        goto label_735cf4;
    }
    ctx->pc = 0x735CECu;
    {
        const bool branch_taken_0x735cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x735cec) {
            ctx->pc = 0x735D60u;
            goto label_735d60;
        }
    }
    ctx->pc = 0x735CF4u;
label_735cf4:
    // 0x735cf4: 0xc17819c  jal         func_5E0670
label_735cf8:
    if (ctx->pc == 0x735CF8u) {
        ctx->pc = 0x735CFCu;
        goto label_735cfc;
    }
    ctx->pc = 0x735CF4u;
    SET_GPR_U32(ctx, 31, 0x735CFCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x735CF4u, 0x735CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735CFCu;
label_735cfc:
    // 0x735cfc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x735cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_735d00:
    // 0x735d00: 0xc6600054  lwc1        $f0, 0x54($s3)
    ctx->pc = 0x735d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_735d04:
    // 0x735d04: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x735d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_735d08:
    // 0x735d08: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x735d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_735d0c:
    // 0x735d0c: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x735d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
label_735d10:
    // 0x735d10: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x735d10u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_735d14:
    // 0x735d14: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x735d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
label_735d18:
    // 0x735d18: 0xc7a10114  lwc1        $f1, 0x114($sp)
    ctx->pc = 0x735d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_735d1c:
    // 0x735d1c: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x735d1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_735d20:
    // 0x735d20: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x735d20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_735d24:
    // 0x735d24: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x735d24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_735d28:
    // 0x735d28: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x735d28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_735d2c:
    // 0x735d2c: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x735d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_735d30:
    // 0x735d30: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x735d30u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_735d34:
    // 0x735d34: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x735d34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_735d38:
    // 0x735d38: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x735d38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_735d3c:
    // 0x735d3c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x735d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_735d40:
    // 0x735d40: 0x5c600006  bgtzl       $v1, . + 4 + (0x6 << 2)
label_735d44:
    if (ctx->pc == 0x735D44u) {
        ctx->pc = 0x735D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735D40u;
        // 0x735d44: 0xafa30150  sw          $v1, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735D48u;
        goto label_735d48;
    }
    ctx->pc = 0x735D40u;
    {
        const bool branch_taken_0x735d40 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x735d40) {
            ctx->pc = 0x735D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x735D40u;
            // 0x735d44: 0xafa30150  sw          $v1, 0x150($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x735D5Cu;
            goto label_735d5c;
        }
    }
    ctx->pc = 0x735D48u;
label_735d48:
    // 0x735d48: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x735d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_735d4c:
    // 0x735d4c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x735d4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_735d50:
    // 0x735d50: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x735d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_735d54:
    // 0x735d54: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x735d54u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_735d58:
    // 0x735d58: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x735d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
label_735d5c:
    // 0x735d5c: 0x26640024  addiu       $a0, $s3, 0x24
    ctx->pc = 0x735d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_735d60:
    // 0x735d60: 0xc14df20  jal         func_537C80
label_735d64:
    if (ctx->pc == 0x735D64u) {
        ctx->pc = 0x735D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735D60u;
        // 0x735d64: 0xafa401b0  sw          $a0, 0x1B0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735D68u;
        goto label_735d68;
    }
    ctx->pc = 0x735D60u;
    SET_GPR_U32(ctx, 31, 0x735D68u);
    ctx->pc = 0x735D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735D60u;
    // 0x735d64: 0xafa401b0  sw          $a0, 0x1B0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x735D60u, 0x735D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735D68u;
label_735d68:
    // 0x735d68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x735d68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_735d6c:
    // 0x735d6c: 0x12400126  beqz        $s2, . + 4 + (0x126 << 2)
label_735d70:
    if (ctx->pc == 0x735D70u) {
        ctx->pc = 0x735D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735D6Cu;
        // 0x735d70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735D74u;
        goto label_735d74;
    }
    ctx->pc = 0x735D6Cu;
    {
        const bool branch_taken_0x735d6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x735D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735D6Cu;
        // 0x735d70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735d6c) {
            ctx->pc = 0x736208u;
            goto label_736208;
        }
    }
    ctx->pc = 0x735D74u;
label_735d74:
    // 0x735d74: 0xc1caf56  jal         func_72BD58
label_735d78:
    if (ctx->pc == 0x735D78u) {
        ctx->pc = 0x735D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735D74u;
        // 0x735d78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735D7Cu;
        goto label_735d7c;
    }
    ctx->pc = 0x735D74u;
    SET_GPR_U32(ctx, 31, 0x735D7Cu);
    ctx->pc = 0x735D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735D74u;
    // 0x735d78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x735D74u, 0x735D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735D7Cu;
label_735d7c:
    // 0x735d7c: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x735d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
label_735d80:
    // 0x735d80: 0xc1c8b24  jal         func_722C90
label_735d84:
    if (ctx->pc == 0x735D84u) {
        ctx->pc = 0x735D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735D80u;
        // 0x735d84: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735D88u;
        goto label_735d88;
    }
    ctx->pc = 0x735D80u;
    SET_GPR_U32(ctx, 31, 0x735D88u);
    ctx->pc = 0x735D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735D80u;
    // 0x735d84: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x735D80u, 0x735D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735D88u;
label_735d88:
    // 0x735d88: 0x96500b1e  lhu         $s0, 0xB1E($s2)
    ctx->pc = 0x735d88u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2846)));
label_735d8c:
    // 0x735d8c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x735d8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_735d90:
    // 0x735d90: 0xc14df20  jal         func_537C80
label_735d94:
    if (ctx->pc == 0x735D94u) {
        ctx->pc = 0x735D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735D90u;
        // 0x735d94: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735D98u;
        goto label_735d98;
    }
    ctx->pc = 0x735D90u;
    SET_GPR_U32(ctx, 31, 0x735D98u);
    ctx->pc = 0x735D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735D90u;
    // 0x735d94: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x735D90u, 0x735D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735D98u;
label_735d98:
    // 0x735d98: 0x8e630044  lw          $v1, 0x44($s3)
    ctx->pc = 0x735d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_735d9c:
    // 0x735d9c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x735d9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_735da0:
    // 0x735da0: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
label_735da4:
    if (ctx->pc == 0x735DA4u) {
        ctx->pc = 0x735DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735DA0u;
        // 0x735da4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735DA8u;
        goto label_735da8;
    }
    ctx->pc = 0x735DA0u;
    {
        const bool branch_taken_0x735da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x735DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735DA0u;
        // 0x735da4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735da0) {
            ctx->pc = 0x735E08u;
            goto label_735e08;
        }
    }
    ctx->pc = 0x735DA8u;
label_735da8:
    // 0x735da8: 0x12400117  beqz        $s2, . + 4 + (0x117 << 2)
label_735dac:
    if (ctx->pc == 0x735DACu) {
        ctx->pc = 0x735DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735DA8u;
        // 0x735dac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735DB0u;
        goto label_735db0;
    }
    ctx->pc = 0x735DA8u;
    {
        const bool branch_taken_0x735da8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x735DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735DA8u;
        // 0x735dac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735da8) {
            ctx->pc = 0x736208u;
            goto label_736208;
        }
    }
    ctx->pc = 0x735DB0u;
label_735db0:
    // 0x735db0: 0xc1cb40a  jal         func_72D028
label_735db4:
    if (ctx->pc == 0x735DB4u) {
        ctx->pc = 0x735DB8u;
        goto label_735db8;
    }
    ctx->pc = 0x735DB0u;
    SET_GPR_U32(ctx, 31, 0x735DB8u);
    ctx->pc = 0x72D028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D028u, 0x735DB0u, 0x735DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735DB8u;
label_735db8:
    // 0x735db8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_735dbc:
    if (ctx->pc == 0x735DBCu) {
        ctx->pc = 0x735DC0u;
        goto label_735dc0;
    }
    ctx->pc = 0x735DB8u;
    {
        const bool branch_taken_0x735db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x735db8) {
            ctx->pc = 0x735DCCu;
            goto label_735dcc;
        }
    }
    ctx->pc = 0x735DC0u;
label_735dc0:
    // 0x735dc0: 0xc1cb44c  jal         func_72D130
label_735dc4:
    if (ctx->pc == 0x735DC4u) {
        ctx->pc = 0x735DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735DC0u;
        // 0x735dc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735DC8u;
        goto label_735dc8;
    }
    ctx->pc = 0x735DC0u;
    SET_GPR_U32(ctx, 31, 0x735DC8u);
    ctx->pc = 0x735DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735DC0u;
    // 0x735dc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D130u, 0x735DC0u, 0x735DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735DC8u;
label_735dc8:
    // 0x735dc8: 0xafa201a4  sw          $v0, 0x1A4($sp)
    ctx->pc = 0x735dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 2));
label_735dcc:
    // 0x735dcc: 0xc1caf56  jal         func_72BD58
label_735dd0:
    if (ctx->pc == 0x735DD0u) {
        ctx->pc = 0x735DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735DCCu;
        // 0x735dd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735DD4u;
        goto label_735dd4;
    }
    ctx->pc = 0x735DCCu;
    SET_GPR_U32(ctx, 31, 0x735DD4u);
    ctx->pc = 0x735DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735DCCu;
    // 0x735dd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x735DCCu, 0x735DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735DD4u;
label_735dd4:
    // 0x735dd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x735dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_735dd8:
    // 0x735dd8: 0xc1caf7a  jal         func_72BDE8
label_735ddc:
    if (ctx->pc == 0x735DDCu) {
        ctx->pc = 0x735DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735DD8u;
        // 0x735ddc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735DE0u;
        goto label_735de0;
    }
    ctx->pc = 0x735DD8u;
    SET_GPR_U32(ctx, 31, 0x735DE0u);
    ctx->pc = 0x735DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735DD8u;
    // 0x735ddc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x735DD8u, 0x735DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735DE0u;
label_735de0:
    // 0x735de0: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x735de0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_735de4:
    // 0x735de4: 0xc1c8b24  jal         func_722C90
label_735de8:
    if (ctx->pc == 0x735DE8u) {
        ctx->pc = 0x735DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735DE4u;
        // 0x735de8: 0xafa20148  sw          $v0, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735DECu;
        goto label_735dec;
    }
    ctx->pc = 0x735DE4u;
    SET_GPR_U32(ctx, 31, 0x735DECu);
    ctx->pc = 0x735DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735DE4u;
    // 0x735de8: 0xafa20148  sw          $v0, 0x148($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x735DE4u, 0x735DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735DECu;
label_735dec:
    // 0x735dec: 0xc1c8b34  jal         func_722CD0
label_735df0:
    if (ctx->pc == 0x735DF0u) {
        ctx->pc = 0x735DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735DECu;
        // 0x735df0: 0xafa20144  sw          $v0, 0x144($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735DF4u;
        goto label_735df4;
    }
    ctx->pc = 0x735DECu;
    SET_GPR_U32(ctx, 31, 0x735DF4u);
    ctx->pc = 0x735DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735DECu;
    // 0x735df0: 0xafa20144  sw          $v0, 0x144($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x735DECu, 0x735DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735DF4u;
label_735df4:
    // 0x735df4: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x735df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_735df8:
    // 0x735df8: 0x38940001  xori        $s4, $a0, 0x1
    ctx->pc = 0x735df8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
label_735dfc:
    // 0x735dfc: 0xc1cb27c  jal         func_72C9F0
label_735e00:
    if (ctx->pc == 0x735E00u) {
        ctx->pc = 0x735E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735DFCu;
        // 0x735e00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E04u;
        goto label_735e04;
    }
    ctx->pc = 0x735DFCu;
    SET_GPR_U32(ctx, 31, 0x735E04u);
    ctx->pc = 0x735E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735DFCu;
    // 0x735e00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x735DFCu, 0x735E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735E04u;
label_735e04:
    // 0x735e04: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x735e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
label_735e08:
    // 0x735e08: 0x8e620044  lw          $v0, 0x44($s3)
    ctx->pc = 0x735e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_735e0c:
    // 0x735e0c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x735e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_735e10:
    // 0x735e10: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_735e14:
    if (ctx->pc == 0x735E14u) {
        ctx->pc = 0x735E18u;
        goto label_735e18;
    }
    ctx->pc = 0x735E10u;
    {
        const bool branch_taken_0x735e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x735e10) {
            ctx->pc = 0x735E50u;
            goto label_735e50;
        }
    }
    ctx->pc = 0x735E18u;
label_735e18:
    // 0x735e18: 0x124000fb  beqz        $s2, . + 4 + (0xFB << 2)
label_735e1c:
    if (ctx->pc == 0x735E1Cu) {
        ctx->pc = 0x735E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E18u;
        // 0x735e1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E20u;
        goto label_735e20;
    }
    ctx->pc = 0x735E18u;
    {
        const bool branch_taken_0x735e18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x735E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E18u;
        // 0x735e1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735e18) {
            ctx->pc = 0x736208u;
            goto label_736208;
        }
    }
    ctx->pc = 0x735E20u;
label_735e20:
    // 0x735e20: 0xc1caf56  jal         func_72BD58
label_735e24:
    if (ctx->pc == 0x735E24u) {
        ctx->pc = 0x735E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E20u;
        // 0x735e24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E28u;
        goto label_735e28;
    }
    ctx->pc = 0x735E20u;
    SET_GPR_U32(ctx, 31, 0x735E28u);
    ctx->pc = 0x735E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735E20u;
    // 0x735e24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x735E20u, 0x735E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735E28u;
label_735e28:
    // 0x735e28: 0xc1c8b24  jal         func_722C90
label_735e2c:
    if (ctx->pc == 0x735E2Cu) {
        ctx->pc = 0x735E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E28u;
        // 0x735e2c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E30u;
        goto label_735e30;
    }
    ctx->pc = 0x735E28u;
    SET_GPR_U32(ctx, 31, 0x735E30u);
    ctx->pc = 0x735E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735E28u;
    // 0x735e2c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x735E28u, 0x735E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735E30u;
label_735e30:
    // 0x735e30: 0xc1c8b34  jal         func_722CD0
label_735e34:
    if (ctx->pc == 0x735E34u) {
        ctx->pc = 0x735E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E30u;
        // 0x735e34: 0xafa20144  sw          $v0, 0x144($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E38u;
        goto label_735e38;
    }
    ctx->pc = 0x735E30u;
    SET_GPR_U32(ctx, 31, 0x735E38u);
    ctx->pc = 0x735E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735E30u;
    // 0x735e34: 0xafa20144  sw          $v0, 0x144($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x735E30u, 0x735E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735E38u;
label_735e38:
    // 0x735e38: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x735e38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_735e3c:
    // 0x735e3c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x735e3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_735e40:
    // 0x735e40: 0x10000003  b           . + 4 + (0x3 << 2)
label_735e44:
    if (ctx->pc == 0x735E44u) {
        ctx->pc = 0x735E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E40u;
        // 0x735e44: 0x38b40001  xori        $s4, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E48u;
        goto label_735e48;
    }
    ctx->pc = 0x735E40u;
    {
        const bool branch_taken_0x735e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E40u;
        // 0x735e44: 0x38b40001  xori        $s4, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x735e40) {
            ctx->pc = 0x735E50u;
            goto label_735e50;
        }
    }
    ctx->pc = 0x735E48u;
label_735e48:
    // 0x735e48: 0x100000ef  b           . + 4 + (0xEF << 2)
label_735e4c:
    if (ctx->pc == 0x735E4Cu) {
        ctx->pc = 0x735E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E48u;
        // 0x735e4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E50u;
        goto label_735e50;
    }
    ctx->pc = 0x735E48u;
    {
        const bool branch_taken_0x735e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E48u;
        // 0x735e4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735e48) {
            ctx->pc = 0x736208u;
            goto label_736208;
        }
    }
    ctx->pc = 0x735E50u;
label_735e50:
    // 0x735e50: 0xc1cbd90  jal         func_72F640
label_735e54:
    if (ctx->pc == 0x735E54u) {
        ctx->pc = 0x735E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E50u;
        // 0x735e54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E58u;
        goto label_735e58;
    }
    ctx->pc = 0x735E50u;
    SET_GPR_U32(ctx, 31, 0x735E58u);
    ctx->pc = 0x735E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735E50u;
    // 0x735e54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F640u, 0x735E50u, 0x735E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735E58u;
label_735e58:
    // 0x735e58: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x735e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
label_735e5c:
    // 0x735e5c: 0x27a40124  addiu       $a0, $sp, 0x124
    ctx->pc = 0x735e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
label_735e60:
    // 0x735e60: 0x926500bc  lbu         $a1, 0xBC($s3)
    ctx->pc = 0x735e60u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 188)));
label_735e64:
    // 0x735e64: 0xc1ca930  jal         func_72A4C0
label_735e68:
    if (ctx->pc == 0x735E68u) {
        ctx->pc = 0x735E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E64u;
        // 0x735e68: 0x8666000c  lh          $a2, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E6Cu;
        goto label_735e6c;
    }
    ctx->pc = 0x735E64u;
    SET_GPR_U32(ctx, 31, 0x735E6Cu);
    ctx->pc = 0x735E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735E64u;
    // 0x735e68: 0x8666000c  lh          $a2, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x735E64u, 0x735E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735E6Cu;
label_735e6c:
    // 0x735e6c: 0xc1cad00  jal         func_72B400
label_735e70:
    if (ctx->pc == 0x735E70u) {
        ctx->pc = 0x735E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E6Cu;
        // 0x735e70: 0x27a40128  addiu       $a0, $sp, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E74u;
        goto label_735e74;
    }
    ctx->pc = 0x735E6Cu;
    SET_GPR_U32(ctx, 31, 0x735E74u);
    ctx->pc = 0x735E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735E6Cu;
    // 0x735e70: 0x27a40128  addiu       $a0, $sp, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x735E6Cu, 0x735E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735E74u;
label_735e74:
    // 0x735e74: 0xc1cab5e  jal         func_72AD78
label_735e78:
    if (ctx->pc == 0x735E78u) {
        ctx->pc = 0x735E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E74u;
        // 0x735e78: 0x27a4012c  addiu       $a0, $sp, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E7Cu;
        goto label_735e7c;
    }
    ctx->pc = 0x735E74u;
    SET_GPR_U32(ctx, 31, 0x735E7Cu);
    ctx->pc = 0x735E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735E74u;
    // 0x735e78: 0x27a4012c  addiu       $a0, $sp, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x735E74u, 0x735E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735E7Cu;
label_735e7c:
    // 0x735e7c: 0xc1caace  jal         func_72AB38
label_735e80:
    if (ctx->pc == 0x735E80u) {
        ctx->pc = 0x735E84u;
        goto label_735e84;
    }
    ctx->pc = 0x735E7Cu;
    SET_GPR_U32(ctx, 31, 0x735E84u);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x735E7Cu, 0x735E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735E84u;
label_735e84:
    // 0x735e84: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x735e84u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_735e88:
    // 0x735e88: 0xc1cd3c4  jal         func_734F10
label_735e8c:
    if (ctx->pc == 0x735E8Cu) {
        ctx->pc = 0x735E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E88u;
        // 0x735e8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735E90u;
        goto label_735e90;
    }
    ctx->pc = 0x735E88u;
    SET_GPR_U32(ctx, 31, 0x735E90u);
    ctx->pc = 0x735E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735E88u;
    // 0x735e8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734F10u, 0x735E88u, 0x735E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735E90u;
label_735e90:
    // 0x735e90: 0xafa2019c  sw          $v0, 0x19C($sp)
    ctx->pc = 0x735e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 2));
label_735e94:
    // 0x735e94: 0x8e620044  lw          $v0, 0x44($s3)
    ctx->pc = 0x735e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_735e98:
    // 0x735e98: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x735e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_735e9c:
    // 0x735e9c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_735ea0:
    if (ctx->pc == 0x735EA0u) {
        ctx->pc = 0x735EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E9Cu;
        // 0x735ea0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735EA4u;
        goto label_735ea4;
    }
    ctx->pc = 0x735E9Cu;
    {
        const bool branch_taken_0x735e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735E9Cu;
        // 0x735ea0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735e9c) {
            ctx->pc = 0x735EE8u;
            goto label_735ee8;
        }
    }
    ctx->pc = 0x735EA4u;
label_735ea4:
    // 0x735ea4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x735ea4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_735ea8:
    // 0x735ea8: 0x24a59e58  addiu       $a1, $a1, -0x61A8
    ctx->pc = 0x735ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942296));
label_735eac:
    // 0x735eac: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x735eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_735eb0:
    // 0x735eb0: 0xc1ff91c  jal         func_7FE470
label_735eb4:
    if (ctx->pc == 0x735EB4u) {
        ctx->pc = 0x735EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735EB0u;
        // 0x735eb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735EB8u;
        goto label_735eb8;
    }
    ctx->pc = 0x735EB0u;
    SET_GPR_U32(ctx, 31, 0x735EB8u);
    ctx->pc = 0x735EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735EB0u;
    // 0x735eb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x735EB0u, 0x735EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735EB8u;
label_735eb8:
    // 0x735eb8: 0x926400bc  lbu         $a0, 0xBC($s3)
    ctx->pc = 0x735eb8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 188)));
label_735ebc:
    // 0x735ebc: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x735ebcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
label_735ec0:
    // 0x735ec0: 0x26109e90  addiu       $s0, $s0, -0x6170
    ctx->pc = 0x735ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942352));
label_735ec4:
    // 0x735ec4: 0xc12688e  jal         func_49A238
label_735ec8:
    if (ctx->pc == 0x735EC8u) {
        ctx->pc = 0x735EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735EC4u;
        // 0x735ec8: 0x27b10134  addiu       $s1, $sp, 0x134 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735ECCu;
        goto label_735ecc;
    }
    ctx->pc = 0x735EC4u;
    SET_GPR_U32(ctx, 31, 0x735ECCu);
    ctx->pc = 0x735EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735EC4u;
    // 0x735ec8: 0x27b10134  addiu       $s1, $sp, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x735EC4u, 0x735ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735ECCu;
label_735ecc:
    // 0x735ecc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x735eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_735ed0:
    // 0x735ed0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x735ed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_735ed4:
    // 0x735ed4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x735ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_735ed8:
    // 0x735ed8: 0xc1ff91c  jal         func_7FE470
label_735edc:
    if (ctx->pc == 0x735EDCu) {
        ctx->pc = 0x735EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735ED8u;
        // 0x735edc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735EE0u;
        goto label_735ee0;
    }
    ctx->pc = 0x735ED8u;
    SET_GPR_U32(ctx, 31, 0x735EE0u);
    ctx->pc = 0x735EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735ED8u;
    // 0x735edc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x735ED8u, 0x735EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735EE0u;
label_735ee0:
    // 0x735ee0: 0x10000004  b           . + 4 + (0x4 << 2)
label_735ee4:
    if (ctx->pc == 0x735EE4u) {
        ctx->pc = 0x735EE8u;
        goto label_735ee8;
    }
    ctx->pc = 0x735EE0u;
    {
        const bool branch_taken_0x735ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x735ee0) {
            ctx->pc = 0x735EF4u;
            goto label_735ef4;
        }
    }
    ctx->pc = 0x735EE8u;
label_735ee8:
    // 0x735ee8: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x735ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_735eec:
    // 0x735eec: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x735eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_735ef0:
    // 0x735ef0: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x735ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
label_735ef4:
    // 0x735ef4: 0xc1c7f80  jal         func_71FE00
label_735ef8:
    if (ctx->pc == 0x735EF8u) {
        ctx->pc = 0x735EFCu;
        goto label_735efc;
    }
    ctx->pc = 0x735EF4u;
    SET_GPR_U32(ctx, 31, 0x735EFCu);
    ctx->pc = 0x71FE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71FE00u, 0x735EF4u, 0x735EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735EFCu;
label_735efc:
    // 0x735efc: 0xc1782b0  jal         func_5E0AC0
label_735f00:
    if (ctx->pc == 0x735F00u) {
        ctx->pc = 0x735F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735EFCu;
        // 0x735f00: 0xafa201a0  sw          $v0, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F04u;
        goto label_735f04;
    }
    ctx->pc = 0x735EFCu;
    SET_GPR_U32(ctx, 31, 0x735F04u);
    ctx->pc = 0x735F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735EFCu;
    // 0x735f00: 0xafa201a0  sw          $v0, 0x1A0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x735EFCu, 0x735F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735F04u;
label_735f04:
    // 0x735f04: 0xc1c8b2c  jal         func_722CB0
label_735f08:
    if (ctx->pc == 0x735F08u) {
        ctx->pc = 0x735F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F04u;
        // 0x735f08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F0Cu;
        goto label_735f0c;
    }
    ctx->pc = 0x735F04u;
    SET_GPR_U32(ctx, 31, 0x735F0Cu);
    ctx->pc = 0x735F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735F04u;
    // 0x735f08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x735F04u, 0x735F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735F0Cu;
label_735f0c:
    // 0x735f0c: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x735f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
label_735f10:
    // 0x735f10: 0x8e630044  lw          $v1, 0x44($s3)
    ctx->pc = 0x735f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_735f14:
    // 0x735f14: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x735f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_735f18:
    // 0x735f18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_735f1c:
    if (ctx->pc == 0x735F1Cu) {
        ctx->pc = 0x735F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F18u;
        // 0x735f1c: 0x26640040  addiu       $a0, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F20u;
        goto label_735f20;
    }
    ctx->pc = 0x735F18u;
    {
        const bool branch_taken_0x735f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x735F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F18u;
        // 0x735f1c: 0x26640040  addiu       $a0, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735f18) {
            ctx->pc = 0x735F2Cu;
            goto label_735f2c;
        }
    }
    ctx->pc = 0x735F20u;
label_735f20:
    // 0x735f20: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x735f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_735f24:
    // 0x735f24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_735f28:
    if (ctx->pc == 0x735F28u) {
        ctx->pc = 0x735F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F24u;
        // 0x735f28: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F2Cu;
        goto label_735f2c;
    }
    ctx->pc = 0x735F24u;
    {
        const bool branch_taken_0x735f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F24u;
        // 0x735f28: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735f24) {
            ctx->pc = 0x735F38u;
            goto label_735f38;
        }
    }
    ctx->pc = 0x735F2Cu;
label_735f2c:
    // 0x735f2c: 0xc14df20  jal         func_537C80
label_735f30:
    if (ctx->pc == 0x735F30u) {
        ctx->pc = 0x735F34u;
        goto label_735f34;
    }
    ctx->pc = 0x735F2Cu;
    SET_GPR_U32(ctx, 31, 0x735F34u);
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x735F2Cu, 0x735F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735F34u;
label_735f34:
    // 0x735f34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x735f34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_735f38:
    // 0x735f38: 0xc1caf56  jal         func_72BD58
label_735f3c:
    if (ctx->pc == 0x735F3Cu) {
        ctx->pc = 0x735F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F38u;
        // 0x735f3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F40u;
        goto label_735f40;
    }
    ctx->pc = 0x735F38u;
    SET_GPR_U32(ctx, 31, 0x735F40u);
    ctx->pc = 0x735F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735F38u;
    // 0x735f3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x735F38u, 0x735F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735F40u;
label_735f40:
    // 0x735f40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x735f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_735f44:
    // 0x735f44: 0xc1cc192  jal         func_730648
label_735f48:
    if (ctx->pc == 0x735F48u) {
        ctx->pc = 0x735F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F44u;
        // 0x735f48: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F4Cu;
        goto label_735f4c;
    }
    ctx->pc = 0x735F44u;
    SET_GPR_U32(ctx, 31, 0x735F4Cu);
    ctx->pc = 0x735F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735F44u;
    // 0x735f48: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730648u, 0x735F44u, 0x735F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735F4Cu;
label_735f4c:
    // 0x735f4c: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x735f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_735f50:
    // 0x735f50: 0xc14df20  jal         func_537C80
label_735f54:
    if (ctx->pc == 0x735F54u) {
        ctx->pc = 0x735F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F50u;
        // 0x735f54: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F58u;
        goto label_735f58;
    }
    ctx->pc = 0x735F50u;
    SET_GPR_U32(ctx, 31, 0x735F58u);
    ctx->pc = 0x735F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735F50u;
    // 0x735f54: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x735F50u, 0x735F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735F58u;
label_735f58:
    // 0x735f58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_735f5c:
    if (ctx->pc == 0x735F5Cu) {
        ctx->pc = 0x735F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F58u;
        // 0x735f5c: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F60u;
        goto label_735f60;
    }
    ctx->pc = 0x735F58u;
    {
        const bool branch_taken_0x735f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x735f58) {
            ctx->pc = 0x735F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x735F58u;
            // 0x735f5c: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x735F70u;
            goto label_735f70;
        }
    }
    ctx->pc = 0x735F60u;
label_735f60:
    // 0x735f60: 0xc1cc192  jal         func_730648
label_735f64:
    if (ctx->pc == 0x735F64u) {
        ctx->pc = 0x735F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F60u;
        // 0x735f64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F68u;
        goto label_735f68;
    }
    ctx->pc = 0x735F60u;
    SET_GPR_U32(ctx, 31, 0x735F68u);
    ctx->pc = 0x735F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735F60u;
    // 0x735f64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730648u, 0x735F60u, 0x735F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735F68u;
label_735f68:
    // 0x735f68: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x735f68u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_735f6c:
    // 0x735f6c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x735f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_735f70:
    // 0x735f70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x735f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_735f74:
    // 0x735f74: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_735f78:
    if (ctx->pc == 0x735F78u) {
        ctx->pc = 0x735F7Cu;
        goto label_735f7c;
    }
    ctx->pc = 0x735F74u;
    {
        const bool branch_taken_0x735f74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x735f74) {
            ctx->pc = 0x735F98u;
            goto label_735f98;
        }
    }
    ctx->pc = 0x735F7Cu;
label_735f7c:
    // 0x735f7c: 0xc14df20  jal         func_537C80
label_735f80:
    if (ctx->pc == 0x735F80u) {
        ctx->pc = 0x735F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F7Cu;
        // 0x735f80: 0x2664007c  addiu       $a0, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F84u;
        goto label_735f84;
    }
    ctx->pc = 0x735F7Cu;
    SET_GPR_U32(ctx, 31, 0x735F84u);
    ctx->pc = 0x735F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735F7Cu;
    // 0x735f80: 0x2664007c  addiu       $a0, $s3, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x735F7Cu, 0x735F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735F84u;
label_735f84:
    // 0x735f84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_735f88:
    if (ctx->pc == 0x735F88u) {
        ctx->pc = 0x735F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F84u;
        // 0x735f88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F8Cu;
        goto label_735f8c;
    }
    ctx->pc = 0x735F84u;
    {
        const bool branch_taken_0x735f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F84u;
        // 0x735f88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735f84) {
            ctx->pc = 0x735F98u;
            goto label_735f98;
        }
    }
    ctx->pc = 0x735F8Cu;
label_735f8c:
    // 0x735f8c: 0x27a50138  addiu       $a1, $sp, 0x138
    ctx->pc = 0x735f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
label_735f90:
    // 0x735f90: 0xc1cda2a  jal         func_7368A8
label_735f94:
    if (ctx->pc == 0x735F94u) {
        ctx->pc = 0x735F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735F90u;
        // 0x735f94: 0x27a6013c  addiu       $a2, $sp, 0x13C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735F98u;
        goto label_735f98;
    }
    ctx->pc = 0x735F90u;
    SET_GPR_U32(ctx, 31, 0x735F98u);
    ctx->pc = 0x735F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735F90u;
    // 0x735f94: 0x27a6013c  addiu       $a2, $sp, 0x13C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7368A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7368A8u, 0x735F90u, 0x735F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735F98u;
label_735f98:
    // 0x735f98: 0xc1cc5ba  jal         func_7316E8
label_735f9c:
    if (ctx->pc == 0x735F9Cu) {
        ctx->pc = 0x735FA0u;
        goto label_735fa0;
    }
    ctx->pc = 0x735F98u;
    SET_GPR_U32(ctx, 31, 0x735FA0u);
    ctx->pc = 0x7316E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7316E8u, 0x735F98u, 0x735FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735FA0u;
label_735fa0:
    // 0x735fa0: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
label_735fa4:
    if (ctx->pc == 0x735FA4u) {
        ctx->pc = 0x735FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735FA0u;
        // 0x735fa4: 0x8fb00134  lw          $s0, 0x134($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735FA8u;
        goto label_735fa8;
    }
    ctx->pc = 0x735FA0u;
    {
        const bool branch_taken_0x735fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735FA0u;
        // 0x735fa4: 0x8fb00134  lw          $s0, 0x134($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735fa0) {
            ctx->pc = 0x73607Cu;
            goto label_73607c;
        }
    }
    ctx->pc = 0x735FA8u;
label_735fa8:
    // 0x735fa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x735fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_735fac:
    // 0x735fac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x735facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_735fb0:
    // 0x735fb0: 0xc1e84ae  jal         func_7A12B8
label_735fb4:
    if (ctx->pc == 0x735FB4u) {
        ctx->pc = 0x735FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735FB0u;
        // 0x735fb4: 0x2406015a  addiu       $a2, $zero, 0x15A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 346));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735FB8u;
        goto label_735fb8;
    }
    ctx->pc = 0x735FB0u;
    SET_GPR_U32(ctx, 31, 0x735FB8u);
    ctx->pc = 0x735FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735FB0u;
    // 0x735fb4: 0x2406015a  addiu       $a2, $zero, 0x15A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 346));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x735FB0u, 0x735FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735FB8u;
label_735fb8:
    // 0x735fb8: 0x8fae019c  lw          $t6, 0x19C($sp)
    ctx->pc = 0x735fb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_735fbc:
    // 0x735fbc: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x735fbcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_735fc0:
    // 0x735fc0: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x735fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
label_735fc4:
    // 0x735fc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x735fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_735fc8:
    // 0x735fc8: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x735fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_735fcc:
    // 0x735fcc: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x735fccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_735fd0:
    // 0x735fd0: 0x8fae0148  lw          $t6, 0x148($sp)
    ctx->pc = 0x735fd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_735fd4:
    // 0x735fd4: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x735fd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_735fd8:
    // 0x735fd8: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x735fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_735fdc:
    // 0x735fdc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x735fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_735fe0:
    // 0x735fe0: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x735fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_735fe4:
    // 0x735fe4: 0x8fae0140  lw          $t6, 0x140($sp)
    ctx->pc = 0x735fe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_735fe8:
    // 0x735fe8: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x735fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_735fec:
    // 0x735fec: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x735fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_735ff0:
    // 0x735ff0: 0x8fae0174  lw          $t6, 0x174($sp)
    ctx->pc = 0x735ff0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_735ff4:
    // 0x735ff4: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x735ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
label_735ff8:
    // 0x735ff8: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x735ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_735ffc:
    // 0x735ffc: 0x8fad0158  lw          $t5, 0x158($sp)
    ctx->pc = 0x735ffcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
label_736000:
    // 0x736000: 0x8fae0198  lw          $t6, 0x198($sp)
    ctx->pc = 0x736000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
label_736004:
    // 0x736004: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x736004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_736008:
    // 0x736008: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x736008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_73600c:
    // 0x73600c: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x73600cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
label_736010:
    // 0x736010: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x736010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
label_736014:
    // 0x736014: 0x8fad01a4  lw          $t5, 0x1A4($sp)
    ctx->pc = 0x736014u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_736018:
    // 0x736018: 0x8fae0178  lw          $t6, 0x178($sp)
    ctx->pc = 0x736018u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_73601c:
    // 0x73601c: 0x8fac0138  lw          $t4, 0x138($sp)
    ctx->pc = 0x73601cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_736020:
    // 0x736020: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x736020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_736024:
    // 0x736024: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x736024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_736028:
    // 0x736028: 0xafad0070  sw          $t5, 0x70($sp)
    ctx->pc = 0x736028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 13));
label_73602c:
    // 0x73602c: 0xafae0078  sw          $t6, 0x78($sp)
    ctx->pc = 0x73602cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 14));
label_736030:
    // 0x736030: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x736030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_736034:
    // 0x736034: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x736034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_736038:
    // 0x736038: 0x8fa6012c  lw          $a2, 0x12C($sp)
    ctx->pc = 0x736038u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_73603c:
    // 0x73603c: 0x8fa70124  lw          $a3, 0x124($sp)
    ctx->pc = 0x73603cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_736040:
    // 0x736040: 0x8faa0128  lw          $t2, 0x128($sp)
    ctx->pc = 0x736040u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_736044:
    // 0x736044: 0x8fab0120  lw          $t3, 0x120($sp)
    ctx->pc = 0x736044u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_736048:
    // 0x736048: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x736048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
label_73604c:
    // 0x73604c: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x73604cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
label_736050:
    // 0x736050: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x736050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_736054:
    // 0x736054: 0xafb00080  sw          $s0, 0x80($sp)
    ctx->pc = 0x736054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 16));
label_736058:
    // 0x736058: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x736058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
label_73605c:
    // 0x73605c: 0x8fad0160  lw          $t5, 0x160($sp)
    ctx->pc = 0x73605cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_736060:
    // 0x736060: 0x8fae0190  lw          $t6, 0x190($sp)
    ctx->pc = 0x736060u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_736064:
    // 0x736064: 0xafad0090  sw          $t5, 0x90($sp)
    ctx->pc = 0x736064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 13));
label_736068:
    // 0x736068: 0xafae0098  sw          $t6, 0x98($sp)
    ctx->pc = 0x736068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 14));
label_73606c:
    // 0x73606c: 0x40f809  jalr        $v0
label_736070:
    if (ctx->pc == 0x736070u) {
        ctx->pc = 0x736070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73606Cu;
        // 0x736070: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736074u;
        goto label_736074;
    }
    ctx->pc = 0x73606Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x736074u);
        ctx->pc = 0x736070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73606Cu;
        // 0x736070: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73606Cu, 0x736074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x736074u;
label_736074:
    // 0x736074: 0x10000050  b           . + 4 + (0x50 << 2)
label_736078:
    if (ctx->pc == 0x736078u) {
        ctx->pc = 0x736078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736074u;
        // 0x736078: 0x8fa3014c  lw          $v1, 0x14C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73607Cu;
        goto label_73607c;
    }
    ctx->pc = 0x736074u;
    {
        const bool branch_taken_0x736074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736074u;
        // 0x736078: 0x8fa3014c  lw          $v1, 0x14C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736074) {
            ctx->pc = 0x7361B8u;
            goto label_7361b8;
        }
    }
    ctx->pc = 0x73607Cu;
label_73607c:
    // 0x73607c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73607cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_736080:
    // 0x736080: 0x8fb10130  lw          $s1, 0x130($sp)
    ctx->pc = 0x736080u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_736084:
    // 0x736084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x736084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_736088:
    // 0x736088: 0xc1e84ae  jal         func_7A12B8
label_73608c:
    if (ctx->pc == 0x73608Cu) {
        ctx->pc = 0x73608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736088u;
        // 0x73608c: 0x24060042  addiu       $a2, $zero, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736090u;
        goto label_736090;
    }
    ctx->pc = 0x736088u;
    SET_GPR_U32(ctx, 31, 0x736090u);
    ctx->pc = 0x73608Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736088u;
    // 0x73608c: 0x24060042  addiu       $a2, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x736088u, 0x736090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736090u;
label_736090:
    // 0x736090: 0x8fad0168  lw          $t5, 0x168($sp)
    ctx->pc = 0x736090u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_736094:
    // 0x736094: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x736094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_736098:
    // 0x736098: 0x8fae01a4  lw          $t6, 0x1A4($sp)
    ctx->pc = 0x736098u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_73609c:
    // 0x73609c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73609cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7360a0:
    // 0x7360a0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x7360a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_7360a4:
    // 0x7360a4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7360a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7360a8:
    // 0x7360a8: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x7360a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
label_7360ac:
    // 0x7360ac: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x7360acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7360b0:
    // 0x7360b0: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x7360b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_7360b4:
    // 0x7360b4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7360b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7360b8:
    // 0x7360b8: 0x8fa3016c  lw          $v1, 0x16C($sp)
    ctx->pc = 0x7360b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_7360bc:
    // 0x7360bc: 0x8fad017c  lw          $t5, 0x17C($sp)
    ctx->pc = 0x7360bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
label_7360c0:
    // 0x7360c0: 0x8fae0170  lw          $t6, 0x170($sp)
    ctx->pc = 0x7360c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_7360c4:
    // 0x7360c4: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x7360c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_7360c8:
    // 0x7360c8: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x7360c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
label_7360cc:
    // 0x7360cc: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x7360ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
label_7360d0:
    // 0x7360d0: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x7360d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_7360d4:
    // 0x7360d4: 0x8fad0180  lw          $t5, 0x180($sp)
    ctx->pc = 0x7360d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_7360d8:
    // 0x7360d8: 0x8fae0184  lw          $t6, 0x184($sp)
    ctx->pc = 0x7360d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_7360dc:
    // 0x7360dc: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x7360dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_7360e0:
    // 0x7360e0: 0xafad0068  sw          $t5, 0x68($sp)
    ctx->pc = 0x7360e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 13));
label_7360e4:
    // 0x7360e4: 0x8fac012c  lw          $t4, 0x12C($sp)
    ctx->pc = 0x7360e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_7360e8:
    // 0x7360e8: 0x8fab0120  lw          $t3, 0x120($sp)
    ctx->pc = 0x7360e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_7360ec:
    // 0x7360ec: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x7360ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_7360f0:
    // 0x7360f0: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x7360f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
label_7360f4:
    // 0x7360f4: 0x8fa30188  lw          $v1, 0x188($sp)
    ctx->pc = 0x7360f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
label_7360f8:
    // 0x7360f8: 0x8fad018c  lw          $t5, 0x18C($sp)
    ctx->pc = 0x7360f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_7360fc:
    // 0x7360fc: 0x8fae0198  lw          $t6, 0x198($sp)
    ctx->pc = 0x7360fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
label_736100:
    // 0x736100: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x736100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_736104:
    // 0x736104: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x736104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_736108:
    // 0x736108: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x736108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
label_73610c:
    // 0x73610c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x73610cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_736110:
    // 0x736110: 0xafab0058  sw          $t3, 0x58($sp)
    ctx->pc = 0x736110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 11));
label_736114:
    // 0x736114: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x736114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_736118:
    // 0x736118: 0xafad0080  sw          $t5, 0x80($sp)
    ctx->pc = 0x736118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 13));
label_73611c:
    // 0x73611c: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x73611cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_736120:
    // 0x736120: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x736120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
label_736124:
    // 0x736124: 0x8fa90140  lw          $t1, 0x140($sp)
    ctx->pc = 0x736124u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_736128:
    // 0x736128: 0x8faa0148  lw          $t2, 0x148($sp)
    ctx->pc = 0x736128u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_73612c:
    // 0x73612c: 0xafae0088  sw          $t6, 0x88($sp)
    ctx->pc = 0x73612cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 14));
label_736130:
    // 0x736130: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x736130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_736134:
    // 0x736134: 0x8fad019c  lw          $t5, 0x19C($sp)
    ctx->pc = 0x736134u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_736138:
    // 0x736138: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x736138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_73613c:
    // 0x73613c: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x73613cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
label_736140:
    // 0x736140: 0x8fae01a8  lw          $t6, 0x1A8($sp)
    ctx->pc = 0x736140u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
label_736144:
    // 0x736144: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x736144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_736148:
    // 0x736148: 0x8fad0178  lw          $t5, 0x178($sp)
    ctx->pc = 0x736148u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_73614c:
    // 0x73614c: 0xafae00a0  sw          $t6, 0xA0($sp)
    ctx->pc = 0x73614cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 14));
label_736150:
    // 0x736150: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x736150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
label_736154:
    // 0x736154: 0xafad00c0  sw          $t5, 0xC0($sp)
    ctx->pc = 0x736154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 13));
label_736158:
    // 0x736158: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x736158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
label_73615c:
    // 0x73615c: 0x8fae0190  lw          $t6, 0x190($sp)
    ctx->pc = 0x73615cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_736160:
    // 0x736160: 0x8fa20164  lw          $v0, 0x164($sp)
    ctx->pc = 0x736160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_736164:
    // 0x736164: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x736164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_736168:
    // 0x736168: 0x8fad01ac  lw          $t5, 0x1AC($sp)
    ctx->pc = 0x736168u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
label_73616c:
    // 0x73616c: 0xafae00d0  sw          $t6, 0xD0($sp)
    ctx->pc = 0x73616cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 14));
label_736170:
    // 0x736170: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x736170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
label_736174:
    // 0x736174: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x736174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
label_736178:
    // 0x736178: 0xafb100a8  sw          $s1, 0xA8($sp)
    ctx->pc = 0x736178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 17));
label_73617c:
    // 0x73617c: 0xafb000b0  sw          $s0, 0xB0($sp)
    ctx->pc = 0x73617cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 16));
label_736180:
    // 0x736180: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x736180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
label_736184:
    // 0x736184: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x736184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_736188:
    // 0x736188: 0xafb200f0  sw          $s2, 0xF0($sp)
    ctx->pc = 0x736188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 18));
label_73618c:
    // 0x73618c: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x73618cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_736190:
    // 0x736190: 0x8fac013c  lw          $t4, 0x13C($sp)
    ctx->pc = 0x736190u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
label_736194:
    // 0x736194: 0x8fae0158  lw          $t6, 0x158($sp)
    ctx->pc = 0x736194u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
label_736198:
    // 0x736198: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x736198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73619c:
    // 0x73619c: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73619cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7361a0:
    // 0x7361a0: 0x8fab0124  lw          $t3, 0x124($sp)
    ctx->pc = 0x7361a0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_7361a4:
    // 0x7361a4: 0xafae00f8  sw          $t6, 0xF8($sp)
    ctx->pc = 0x7361a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 14));
label_7361a8:
    // 0x7361a8: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x7361a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
label_7361ac:
    // 0x7361ac: 0x40f809  jalr        $v0
label_7361b0:
    if (ctx->pc == 0x7361B0u) {
        ctx->pc = 0x7361B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7361ACu;
        // 0x7361b0: 0xafac0108  sw          $t4, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7361B4u;
        goto label_7361b4;
    }
    ctx->pc = 0x7361ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7361B4u);
        ctx->pc = 0x7361B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7361ACu;
        // 0x7361b0: 0xafac0108  sw          $t4, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7361ACu, 0x7361B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7361B4u;
label_7361b4:
    // 0x7361b4: 0x8fa3014c  lw          $v1, 0x14C($sp)
    ctx->pc = 0x7361b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
label_7361b8:
    // 0x7361b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7361b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7361bc:
    // 0x7361bc: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x7361bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
label_7361c0:
    // 0x7361c0: 0x2406403e  addiu       $a2, $zero, 0x403E
    ctx->pc = 0x7361c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16446));
label_7361c4:
    // 0x7361c4: 0x2c622710  sltiu       $v0, $v1, 0x2710
    ctx->pc = 0x7361c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_7361c8:
    // 0x7361c8: 0x2403270f  addiu       $v1, $zero, 0x270F
    ctx->pc = 0x7361c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_7361cc:
    // 0x7361cc: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x7361ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_7361d0:
    // 0x7361d0: 0xafa4014c  sw          $a0, 0x14C($sp)
    ctx->pc = 0x7361d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 4));
label_7361d4:
    // 0x7361d4: 0xc1e84ae  jal         func_7A12B8
label_7361d8:
    if (ctx->pc == 0x7361D8u) {
        ctx->pc = 0x7361D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7361D4u;
        // 0x7361d8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7361DCu;
        goto label_7361dc;
    }
    ctx->pc = 0x7361D4u;
    SET_GPR_U32(ctx, 31, 0x7361DCu);
    ctx->pc = 0x7361D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7361D4u;
    // 0x7361d8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7361D4u, 0x7361DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7361DCu;
label_7361dc:
    // 0x7361dc: 0x8fa7014c  lw          $a3, 0x14C($sp)
    ctx->pc = 0x7361dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
label_7361e0:
    // 0x7361e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7361e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7361e4:
    // 0x7361e4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7361e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7361e8:
    // 0x7361e8: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x7361e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_7361ec:
    // 0x7361ec: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7361ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7361f0:
    // 0x7361f0: 0x8fa60194  lw          $a2, 0x194($sp)
    ctx->pc = 0x7361f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_7361f4:
    // 0x7361f4: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x7361f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7361f8:
    // 0x7361f8: 0x8fa80150  lw          $t0, 0x150($sp)
    ctx->pc = 0x7361f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_7361fc:
    // 0x7361fc: 0x60f809  jalr        $v1
label_736200:
    if (ctx->pc == 0x736200u) {
        ctx->pc = 0x736200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7361FCu;
        // 0x736200: 0x8faa015c  lw          $t2, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736204u;
        goto label_736204;
    }
    ctx->pc = 0x7361FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x736204u);
        ctx->pc = 0x736200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7361FCu;
        // 0x736200: 0x8faa015c  lw          $t2, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7361FCu, 0x736204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x736204u;
label_736204:
    // 0x736204: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x736204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_736208:
    // 0x736208: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x736208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_73620c:
    // 0x73620c: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x73620cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_736210:
    // 0x736210: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x736210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_736214:
    // 0x736214: 0x7bb30220  lq          $s3, 0x220($sp)
    ctx->pc = 0x736214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_736218:
    // 0x736218: 0x7bb40210  lq          $s4, 0x210($sp)
    ctx->pc = 0x736218u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_73621c:
    // 0x73621c: 0x7bb50200  lq          $s5, 0x200($sp)
    ctx->pc = 0x73621cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_736220:
    // 0x736220: 0x7bb601f0  lq          $s6, 0x1F0($sp)
    ctx->pc = 0x736220u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_736224:
    // 0x736224: 0x7bb701e0  lq          $s7, 0x1E0($sp)
    ctx->pc = 0x736224u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_736228:
    // 0x736228: 0x7bbe01d0  lq          $fp, 0x1D0($sp)
    ctx->pc = 0x736228u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_73622c:
    // 0x73622c: 0xdfbf01c0  ld          $ra, 0x1C0($sp)
    ctx->pc = 0x73622cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 448)));
label_736230:
    // 0x736230: 0x3e00008  jr          $ra
label_736234:
    if (ctx->pc == 0x736234u) {
        ctx->pc = 0x736234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736230u;
        // 0x736234: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736238u;
        goto label_fallthrough_0x736230;
    }
    ctx->pc = 0x736230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x736234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736230u;
        // 0x736234: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x736230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x736230:
    ctx->pc = 0x736238u;
}
