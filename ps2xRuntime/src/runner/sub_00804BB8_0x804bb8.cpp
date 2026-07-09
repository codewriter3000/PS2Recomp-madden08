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

// Function: sub_00804BB8
// Address: 0x804bb8 - 0x805b80
void sub_00804BB8_0x804bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00804BB8_0x804bb8");
#endif

    switch (ctx->pc) {
        case 0x804bb8u: goto label_804bb8;
        case 0x804bbcu: goto label_804bbc;
        case 0x804bc0u: goto label_804bc0;
        case 0x804bc4u: goto label_804bc4;
        case 0x804bc8u: goto label_804bc8;
        case 0x804bccu: goto label_804bcc;
        case 0x804bd0u: goto label_804bd0;
        case 0x804bd4u: goto label_804bd4;
        case 0x804bd8u: goto label_804bd8;
        case 0x804bdcu: goto label_804bdc;
        case 0x804be0u: goto label_804be0;
        case 0x804be4u: goto label_804be4;
        case 0x804be8u: goto label_804be8;
        case 0x804becu: goto label_804bec;
        case 0x804bf0u: goto label_804bf0;
        case 0x804bf4u: goto label_804bf4;
        case 0x804bf8u: goto label_804bf8;
        case 0x804bfcu: goto label_804bfc;
        case 0x804c00u: goto label_804c00;
        case 0x804c04u: goto label_804c04;
        case 0x804c08u: goto label_804c08;
        case 0x804c0cu: goto label_804c0c;
        case 0x804c10u: goto label_804c10;
        case 0x804c14u: goto label_804c14;
        case 0x804c18u: goto label_804c18;
        case 0x804c1cu: goto label_804c1c;
        case 0x804c20u: goto label_804c20;
        case 0x804c24u: goto label_804c24;
        case 0x804c28u: goto label_804c28;
        case 0x804c2cu: goto label_804c2c;
        case 0x804c30u: goto label_804c30;
        case 0x804c34u: goto label_804c34;
        case 0x804c38u: goto label_804c38;
        case 0x804c3cu: goto label_804c3c;
        case 0x804c40u: goto label_804c40;
        case 0x804c44u: goto label_804c44;
        case 0x804c48u: goto label_804c48;
        case 0x804c4cu: goto label_804c4c;
        case 0x804c50u: goto label_804c50;
        case 0x804c54u: goto label_804c54;
        case 0x804c58u: goto label_804c58;
        case 0x804c5cu: goto label_804c5c;
        case 0x804c60u: goto label_804c60;
        case 0x804c64u: goto label_804c64;
        case 0x804c68u: goto label_804c68;
        case 0x804c6cu: goto label_804c6c;
        case 0x804c70u: goto label_804c70;
        case 0x804c74u: goto label_804c74;
        case 0x804c78u: goto label_804c78;
        case 0x804c7cu: goto label_804c7c;
        case 0x804c80u: goto label_804c80;
        case 0x804c84u: goto label_804c84;
        case 0x804c88u: goto label_804c88;
        case 0x804c8cu: goto label_804c8c;
        case 0x804c90u: goto label_804c90;
        case 0x804c94u: goto label_804c94;
        case 0x804c98u: goto label_804c98;
        case 0x804c9cu: goto label_804c9c;
        case 0x804ca0u: goto label_804ca0;
        case 0x804ca4u: goto label_804ca4;
        case 0x804ca8u: goto label_804ca8;
        case 0x804cacu: goto label_804cac;
        case 0x804cb0u: goto label_804cb0;
        case 0x804cb4u: goto label_804cb4;
        case 0x804cb8u: goto label_804cb8;
        case 0x804cbcu: goto label_804cbc;
        case 0x804cc0u: goto label_804cc0;
        case 0x804cc4u: goto label_804cc4;
        case 0x804cc8u: goto label_804cc8;
        case 0x804cccu: goto label_804ccc;
        case 0x804cd0u: goto label_804cd0;
        case 0x804cd4u: goto label_804cd4;
        case 0x804cd8u: goto label_804cd8;
        case 0x804cdcu: goto label_804cdc;
        case 0x804ce0u: goto label_804ce0;
        case 0x804ce4u: goto label_804ce4;
        case 0x804ce8u: goto label_804ce8;
        case 0x804cecu: goto label_804cec;
        case 0x804cf0u: goto label_804cf0;
        case 0x804cf4u: goto label_804cf4;
        case 0x804cf8u: goto label_804cf8;
        case 0x804cfcu: goto label_804cfc;
        case 0x804d00u: goto label_804d00;
        case 0x804d04u: goto label_804d04;
        case 0x804d08u: goto label_804d08;
        case 0x804d0cu: goto label_804d0c;
        case 0x804d10u: goto label_804d10;
        case 0x804d14u: goto label_804d14;
        case 0x804d18u: goto label_804d18;
        case 0x804d1cu: goto label_804d1c;
        case 0x804d20u: goto label_804d20;
        case 0x804d24u: goto label_804d24;
        case 0x804d28u: goto label_804d28;
        case 0x804d2cu: goto label_804d2c;
        case 0x804d30u: goto label_804d30;
        case 0x804d34u: goto label_804d34;
        case 0x804d38u: goto label_804d38;
        case 0x804d3cu: goto label_804d3c;
        case 0x804d40u: goto label_804d40;
        case 0x804d44u: goto label_804d44;
        case 0x804d48u: goto label_804d48;
        case 0x804d4cu: goto label_804d4c;
        case 0x804d50u: goto label_804d50;
        case 0x804d54u: goto label_804d54;
        case 0x804d58u: goto label_804d58;
        case 0x804d5cu: goto label_804d5c;
        case 0x804d60u: goto label_804d60;
        case 0x804d64u: goto label_804d64;
        case 0x804d68u: goto label_804d68;
        case 0x804d6cu: goto label_804d6c;
        case 0x804d70u: goto label_804d70;
        case 0x804d74u: goto label_804d74;
        case 0x804d78u: goto label_804d78;
        case 0x804d7cu: goto label_804d7c;
        case 0x804d80u: goto label_804d80;
        case 0x804d84u: goto label_804d84;
        case 0x804d88u: goto label_804d88;
        case 0x804d8cu: goto label_804d8c;
        case 0x804d90u: goto label_804d90;
        case 0x804d94u: goto label_804d94;
        case 0x804d98u: goto label_804d98;
        case 0x804d9cu: goto label_804d9c;
        case 0x804da0u: goto label_804da0;
        case 0x804da4u: goto label_804da4;
        case 0x804da8u: goto label_804da8;
        case 0x804dacu: goto label_804dac;
        case 0x804db0u: goto label_804db0;
        case 0x804db4u: goto label_804db4;
        case 0x804db8u: goto label_804db8;
        case 0x804dbcu: goto label_804dbc;
        case 0x804dc0u: goto label_804dc0;
        case 0x804dc4u: goto label_804dc4;
        case 0x804dc8u: goto label_804dc8;
        case 0x804dccu: goto label_804dcc;
        case 0x804dd0u: goto label_804dd0;
        case 0x804dd4u: goto label_804dd4;
        case 0x804dd8u: goto label_804dd8;
        case 0x804ddcu: goto label_804ddc;
        case 0x804de0u: goto label_804de0;
        case 0x804de4u: goto label_804de4;
        case 0x804de8u: goto label_804de8;
        case 0x804decu: goto label_804dec;
        case 0x804df0u: goto label_804df0;
        case 0x804df4u: goto label_804df4;
        case 0x804df8u: goto label_804df8;
        case 0x804dfcu: goto label_804dfc;
        case 0x804e00u: goto label_804e00;
        case 0x804e04u: goto label_804e04;
        case 0x804e08u: goto label_804e08;
        case 0x804e0cu: goto label_804e0c;
        case 0x804e10u: goto label_804e10;
        case 0x804e14u: goto label_804e14;
        case 0x804e18u: goto label_804e18;
        case 0x804e1cu: goto label_804e1c;
        case 0x804e20u: goto label_804e20;
        case 0x804e24u: goto label_804e24;
        case 0x804e28u: goto label_804e28;
        case 0x804e2cu: goto label_804e2c;
        case 0x804e30u: goto label_804e30;
        case 0x804e34u: goto label_804e34;
        case 0x804e38u: goto label_804e38;
        case 0x804e3cu: goto label_804e3c;
        case 0x804e40u: goto label_804e40;
        case 0x804e44u: goto label_804e44;
        case 0x804e48u: goto label_804e48;
        case 0x804e4cu: goto label_804e4c;
        case 0x804e50u: goto label_804e50;
        case 0x804e54u: goto label_804e54;
        case 0x804e58u: goto label_804e58;
        case 0x804e5cu: goto label_804e5c;
        case 0x804e60u: goto label_804e60;
        case 0x804e64u: goto label_804e64;
        case 0x804e68u: goto label_804e68;
        case 0x804e6cu: goto label_804e6c;
        case 0x804e70u: goto label_804e70;
        case 0x804e74u: goto label_804e74;
        case 0x804e78u: goto label_804e78;
        case 0x804e7cu: goto label_804e7c;
        case 0x804e80u: goto label_804e80;
        case 0x804e84u: goto label_804e84;
        case 0x804e88u: goto label_804e88;
        case 0x804e8cu: goto label_804e8c;
        case 0x804e90u: goto label_804e90;
        case 0x804e94u: goto label_804e94;
        case 0x804e98u: goto label_804e98;
        case 0x804e9cu: goto label_804e9c;
        case 0x804ea0u: goto label_804ea0;
        case 0x804ea4u: goto label_804ea4;
        case 0x804ea8u: goto label_804ea8;
        case 0x804eacu: goto label_804eac;
        case 0x804eb0u: goto label_804eb0;
        case 0x804eb4u: goto label_804eb4;
        case 0x804eb8u: goto label_804eb8;
        case 0x804ebcu: goto label_804ebc;
        case 0x804ec0u: goto label_804ec0;
        case 0x804ec4u: goto label_804ec4;
        case 0x804ec8u: goto label_804ec8;
        case 0x804eccu: goto label_804ecc;
        case 0x804ed0u: goto label_804ed0;
        case 0x804ed4u: goto label_804ed4;
        case 0x804ed8u: goto label_804ed8;
        case 0x804edcu: goto label_804edc;
        case 0x804ee0u: goto label_804ee0;
        case 0x804ee4u: goto label_804ee4;
        case 0x804ee8u: goto label_804ee8;
        case 0x804eecu: goto label_804eec;
        case 0x804ef0u: goto label_804ef0;
        case 0x804ef4u: goto label_804ef4;
        case 0x804ef8u: goto label_804ef8;
        case 0x804efcu: goto label_804efc;
        case 0x804f00u: goto label_804f00;
        case 0x804f04u: goto label_804f04;
        case 0x804f08u: goto label_804f08;
        case 0x804f0cu: goto label_804f0c;
        case 0x804f10u: goto label_804f10;
        case 0x804f14u: goto label_804f14;
        case 0x804f18u: goto label_804f18;
        case 0x804f1cu: goto label_804f1c;
        case 0x804f20u: goto label_804f20;
        case 0x804f24u: goto label_804f24;
        case 0x804f28u: goto label_804f28;
        case 0x804f2cu: goto label_804f2c;
        case 0x804f30u: goto label_804f30;
        case 0x804f34u: goto label_804f34;
        case 0x804f38u: goto label_804f38;
        case 0x804f3cu: goto label_804f3c;
        case 0x804f40u: goto label_804f40;
        case 0x804f44u: goto label_804f44;
        case 0x804f48u: goto label_804f48;
        case 0x804f4cu: goto label_804f4c;
        case 0x804f50u: goto label_804f50;
        case 0x804f54u: goto label_804f54;
        case 0x804f58u: goto label_804f58;
        case 0x804f5cu: goto label_804f5c;
        case 0x804f60u: goto label_804f60;
        case 0x804f64u: goto label_804f64;
        case 0x804f68u: goto label_804f68;
        case 0x804f6cu: goto label_804f6c;
        case 0x804f70u: goto label_804f70;
        case 0x804f74u: goto label_804f74;
        case 0x804f78u: goto label_804f78;
        case 0x804f7cu: goto label_804f7c;
        case 0x804f80u: goto label_804f80;
        case 0x804f84u: goto label_804f84;
        case 0x804f88u: goto label_804f88;
        case 0x804f8cu: goto label_804f8c;
        case 0x804f90u: goto label_804f90;
        case 0x804f94u: goto label_804f94;
        case 0x804f98u: goto label_804f98;
        case 0x804f9cu: goto label_804f9c;
        case 0x804fa0u: goto label_804fa0;
        case 0x804fa4u: goto label_804fa4;
        case 0x804fa8u: goto label_804fa8;
        case 0x804facu: goto label_804fac;
        case 0x804fb0u: goto label_804fb0;
        case 0x804fb4u: goto label_804fb4;
        case 0x804fb8u: goto label_804fb8;
        case 0x804fbcu: goto label_804fbc;
        case 0x804fc0u: goto label_804fc0;
        case 0x804fc4u: goto label_804fc4;
        case 0x804fc8u: goto label_804fc8;
        case 0x804fccu: goto label_804fcc;
        case 0x804fd0u: goto label_804fd0;
        case 0x804fd4u: goto label_804fd4;
        case 0x804fd8u: goto label_804fd8;
        case 0x804fdcu: goto label_804fdc;
        case 0x804fe0u: goto label_804fe0;
        case 0x804fe4u: goto label_804fe4;
        case 0x804fe8u: goto label_804fe8;
        case 0x804fecu: goto label_804fec;
        case 0x804ff0u: goto label_804ff0;
        case 0x804ff4u: goto label_804ff4;
        case 0x804ff8u: goto label_804ff8;
        case 0x804ffcu: goto label_804ffc;
        case 0x805000u: goto label_805000;
        case 0x805004u: goto label_805004;
        case 0x805008u: goto label_805008;
        case 0x80500cu: goto label_80500c;
        case 0x805010u: goto label_805010;
        case 0x805014u: goto label_805014;
        case 0x805018u: goto label_805018;
        case 0x80501cu: goto label_80501c;
        case 0x805020u: goto label_805020;
        case 0x805024u: goto label_805024;
        case 0x805028u: goto label_805028;
        case 0x80502cu: goto label_80502c;
        case 0x805030u: goto label_805030;
        case 0x805034u: goto label_805034;
        case 0x805038u: goto label_805038;
        case 0x80503cu: goto label_80503c;
        case 0x805040u: goto label_805040;
        case 0x805044u: goto label_805044;
        case 0x805048u: goto label_805048;
        case 0x80504cu: goto label_80504c;
        case 0x805050u: goto label_805050;
        case 0x805054u: goto label_805054;
        case 0x805058u: goto label_805058;
        case 0x80505cu: goto label_80505c;
        case 0x805060u: goto label_805060;
        case 0x805064u: goto label_805064;
        case 0x805068u: goto label_805068;
        case 0x80506cu: goto label_80506c;
        case 0x805070u: goto label_805070;
        case 0x805074u: goto label_805074;
        case 0x805078u: goto label_805078;
        case 0x80507cu: goto label_80507c;
        case 0x805080u: goto label_805080;
        case 0x805084u: goto label_805084;
        case 0x805088u: goto label_805088;
        case 0x80508cu: goto label_80508c;
        case 0x805090u: goto label_805090;
        case 0x805094u: goto label_805094;
        case 0x805098u: goto label_805098;
        case 0x80509cu: goto label_80509c;
        case 0x8050a0u: goto label_8050a0;
        case 0x8050a4u: goto label_8050a4;
        case 0x8050a8u: goto label_8050a8;
        case 0x8050acu: goto label_8050ac;
        case 0x8050b0u: goto label_8050b0;
        case 0x8050b4u: goto label_8050b4;
        case 0x8050b8u: goto label_8050b8;
        case 0x8050bcu: goto label_8050bc;
        case 0x8050c0u: goto label_8050c0;
        case 0x8050c4u: goto label_8050c4;
        case 0x8050c8u: goto label_8050c8;
        case 0x8050ccu: goto label_8050cc;
        case 0x8050d0u: goto label_8050d0;
        case 0x8050d4u: goto label_8050d4;
        case 0x8050d8u: goto label_8050d8;
        case 0x8050dcu: goto label_8050dc;
        case 0x8050e0u: goto label_8050e0;
        case 0x8050e4u: goto label_8050e4;
        case 0x8050e8u: goto label_8050e8;
        case 0x8050ecu: goto label_8050ec;
        case 0x8050f0u: goto label_8050f0;
        case 0x8050f4u: goto label_8050f4;
        case 0x8050f8u: goto label_8050f8;
        case 0x8050fcu: goto label_8050fc;
        case 0x805100u: goto label_805100;
        case 0x805104u: goto label_805104;
        case 0x805108u: goto label_805108;
        case 0x80510cu: goto label_80510c;
        case 0x805110u: goto label_805110;
        case 0x805114u: goto label_805114;
        case 0x805118u: goto label_805118;
        case 0x80511cu: goto label_80511c;
        case 0x805120u: goto label_805120;
        case 0x805124u: goto label_805124;
        case 0x805128u: goto label_805128;
        case 0x80512cu: goto label_80512c;
        case 0x805130u: goto label_805130;
        case 0x805134u: goto label_805134;
        case 0x805138u: goto label_805138;
        case 0x80513cu: goto label_80513c;
        case 0x805140u: goto label_805140;
        case 0x805144u: goto label_805144;
        case 0x805148u: goto label_805148;
        case 0x80514cu: goto label_80514c;
        case 0x805150u: goto label_805150;
        case 0x805154u: goto label_805154;
        case 0x805158u: goto label_805158;
        case 0x80515cu: goto label_80515c;
        case 0x805160u: goto label_805160;
        case 0x805164u: goto label_805164;
        case 0x805168u: goto label_805168;
        case 0x80516cu: goto label_80516c;
        case 0x805170u: goto label_805170;
        case 0x805174u: goto label_805174;
        case 0x805178u: goto label_805178;
        case 0x80517cu: goto label_80517c;
        case 0x805180u: goto label_805180;
        case 0x805184u: goto label_805184;
        case 0x805188u: goto label_805188;
        case 0x80518cu: goto label_80518c;
        case 0x805190u: goto label_805190;
        case 0x805194u: goto label_805194;
        case 0x805198u: goto label_805198;
        case 0x80519cu: goto label_80519c;
        case 0x8051a0u: goto label_8051a0;
        case 0x8051a4u: goto label_8051a4;
        case 0x8051a8u: goto label_8051a8;
        case 0x8051acu: goto label_8051ac;
        case 0x8051b0u: goto label_8051b0;
        case 0x8051b4u: goto label_8051b4;
        case 0x8051b8u: goto label_8051b8;
        case 0x8051bcu: goto label_8051bc;
        case 0x8051c0u: goto label_8051c0;
        case 0x8051c4u: goto label_8051c4;
        case 0x8051c8u: goto label_8051c8;
        case 0x8051ccu: goto label_8051cc;
        case 0x8051d0u: goto label_8051d0;
        case 0x8051d4u: goto label_8051d4;
        case 0x8051d8u: goto label_8051d8;
        case 0x8051dcu: goto label_8051dc;
        case 0x8051e0u: goto label_8051e0;
        case 0x8051e4u: goto label_8051e4;
        case 0x8051e8u: goto label_8051e8;
        case 0x8051ecu: goto label_8051ec;
        case 0x8051f0u: goto label_8051f0;
        case 0x8051f4u: goto label_8051f4;
        case 0x8051f8u: goto label_8051f8;
        case 0x8051fcu: goto label_8051fc;
        case 0x805200u: goto label_805200;
        case 0x805204u: goto label_805204;
        case 0x805208u: goto label_805208;
        case 0x80520cu: goto label_80520c;
        case 0x805210u: goto label_805210;
        case 0x805214u: goto label_805214;
        case 0x805218u: goto label_805218;
        case 0x80521cu: goto label_80521c;
        case 0x805220u: goto label_805220;
        case 0x805224u: goto label_805224;
        case 0x805228u: goto label_805228;
        case 0x80522cu: goto label_80522c;
        case 0x805230u: goto label_805230;
        case 0x805234u: goto label_805234;
        case 0x805238u: goto label_805238;
        case 0x80523cu: goto label_80523c;
        case 0x805240u: goto label_805240;
        case 0x805244u: goto label_805244;
        case 0x805248u: goto label_805248;
        case 0x80524cu: goto label_80524c;
        case 0x805250u: goto label_805250;
        case 0x805254u: goto label_805254;
        case 0x805258u: goto label_805258;
        case 0x80525cu: goto label_80525c;
        case 0x805260u: goto label_805260;
        case 0x805264u: goto label_805264;
        case 0x805268u: goto label_805268;
        case 0x80526cu: goto label_80526c;
        case 0x805270u: goto label_805270;
        case 0x805274u: goto label_805274;
        case 0x805278u: goto label_805278;
        case 0x80527cu: goto label_80527c;
        case 0x805280u: goto label_805280;
        case 0x805284u: goto label_805284;
        case 0x805288u: goto label_805288;
        case 0x80528cu: goto label_80528c;
        case 0x805290u: goto label_805290;
        case 0x805294u: goto label_805294;
        case 0x805298u: goto label_805298;
        case 0x80529cu: goto label_80529c;
        case 0x8052a0u: goto label_8052a0;
        case 0x8052a4u: goto label_8052a4;
        case 0x8052a8u: goto label_8052a8;
        case 0x8052acu: goto label_8052ac;
        case 0x8052b0u: goto label_8052b0;
        case 0x8052b4u: goto label_8052b4;
        case 0x8052b8u: goto label_8052b8;
        case 0x8052bcu: goto label_8052bc;
        case 0x8052c0u: goto label_8052c0;
        case 0x8052c4u: goto label_8052c4;
        case 0x8052c8u: goto label_8052c8;
        case 0x8052ccu: goto label_8052cc;
        case 0x8052d0u: goto label_8052d0;
        case 0x8052d4u: goto label_8052d4;
        case 0x8052d8u: goto label_8052d8;
        case 0x8052dcu: goto label_8052dc;
        case 0x8052e0u: goto label_8052e0;
        case 0x8052e4u: goto label_8052e4;
        case 0x8052e8u: goto label_8052e8;
        case 0x8052ecu: goto label_8052ec;
        case 0x8052f0u: goto label_8052f0;
        case 0x8052f4u: goto label_8052f4;
        case 0x8052f8u: goto label_8052f8;
        case 0x8052fcu: goto label_8052fc;
        case 0x805300u: goto label_805300;
        case 0x805304u: goto label_805304;
        case 0x805308u: goto label_805308;
        case 0x80530cu: goto label_80530c;
        case 0x805310u: goto label_805310;
        case 0x805314u: goto label_805314;
        case 0x805318u: goto label_805318;
        case 0x80531cu: goto label_80531c;
        case 0x805320u: goto label_805320;
        case 0x805324u: goto label_805324;
        case 0x805328u: goto label_805328;
        case 0x80532cu: goto label_80532c;
        case 0x805330u: goto label_805330;
        case 0x805334u: goto label_805334;
        case 0x805338u: goto label_805338;
        case 0x80533cu: goto label_80533c;
        case 0x805340u: goto label_805340;
        case 0x805344u: goto label_805344;
        case 0x805348u: goto label_805348;
        case 0x80534cu: goto label_80534c;
        case 0x805350u: goto label_805350;
        case 0x805354u: goto label_805354;
        case 0x805358u: goto label_805358;
        case 0x80535cu: goto label_80535c;
        case 0x805360u: goto label_805360;
        case 0x805364u: goto label_805364;
        case 0x805368u: goto label_805368;
        case 0x80536cu: goto label_80536c;
        case 0x805370u: goto label_805370;
        case 0x805374u: goto label_805374;
        case 0x805378u: goto label_805378;
        case 0x80537cu: goto label_80537c;
        case 0x805380u: goto label_805380;
        case 0x805384u: goto label_805384;
        case 0x805388u: goto label_805388;
        case 0x80538cu: goto label_80538c;
        case 0x805390u: goto label_805390;
        case 0x805394u: goto label_805394;
        case 0x805398u: goto label_805398;
        case 0x80539cu: goto label_80539c;
        case 0x8053a0u: goto label_8053a0;
        case 0x8053a4u: goto label_8053a4;
        case 0x8053a8u: goto label_8053a8;
        case 0x8053acu: goto label_8053ac;
        case 0x8053b0u: goto label_8053b0;
        case 0x8053b4u: goto label_8053b4;
        case 0x8053b8u: goto label_8053b8;
        case 0x8053bcu: goto label_8053bc;
        case 0x8053c0u: goto label_8053c0;
        case 0x8053c4u: goto label_8053c4;
        case 0x8053c8u: goto label_8053c8;
        case 0x8053ccu: goto label_8053cc;
        case 0x8053d0u: goto label_8053d0;
        case 0x8053d4u: goto label_8053d4;
        case 0x8053d8u: goto label_8053d8;
        case 0x8053dcu: goto label_8053dc;
        case 0x8053e0u: goto label_8053e0;
        case 0x8053e4u: goto label_8053e4;
        case 0x8053e8u: goto label_8053e8;
        case 0x8053ecu: goto label_8053ec;
        case 0x8053f0u: goto label_8053f0;
        case 0x8053f4u: goto label_8053f4;
        case 0x8053f8u: goto label_8053f8;
        case 0x8053fcu: goto label_8053fc;
        case 0x805400u: goto label_805400;
        case 0x805404u: goto label_805404;
        case 0x805408u: goto label_805408;
        case 0x80540cu: goto label_80540c;
        case 0x805410u: goto label_805410;
        case 0x805414u: goto label_805414;
        case 0x805418u: goto label_805418;
        case 0x80541cu: goto label_80541c;
        case 0x805420u: goto label_805420;
        case 0x805424u: goto label_805424;
        case 0x805428u: goto label_805428;
        case 0x80542cu: goto label_80542c;
        case 0x805430u: goto label_805430;
        case 0x805434u: goto label_805434;
        case 0x805438u: goto label_805438;
        case 0x80543cu: goto label_80543c;
        case 0x805440u: goto label_805440;
        case 0x805444u: goto label_805444;
        case 0x805448u: goto label_805448;
        case 0x80544cu: goto label_80544c;
        case 0x805450u: goto label_805450;
        case 0x805454u: goto label_805454;
        case 0x805458u: goto label_805458;
        case 0x80545cu: goto label_80545c;
        case 0x805460u: goto label_805460;
        case 0x805464u: goto label_805464;
        case 0x805468u: goto label_805468;
        case 0x80546cu: goto label_80546c;
        case 0x805470u: goto label_805470;
        case 0x805474u: goto label_805474;
        case 0x805478u: goto label_805478;
        case 0x80547cu: goto label_80547c;
        case 0x805480u: goto label_805480;
        case 0x805484u: goto label_805484;
        case 0x805488u: goto label_805488;
        case 0x80548cu: goto label_80548c;
        case 0x805490u: goto label_805490;
        case 0x805494u: goto label_805494;
        case 0x805498u: goto label_805498;
        case 0x80549cu: goto label_80549c;
        case 0x8054a0u: goto label_8054a0;
        case 0x8054a4u: goto label_8054a4;
        case 0x8054a8u: goto label_8054a8;
        case 0x8054acu: goto label_8054ac;
        case 0x8054b0u: goto label_8054b0;
        case 0x8054b4u: goto label_8054b4;
        case 0x8054b8u: goto label_8054b8;
        case 0x8054bcu: goto label_8054bc;
        case 0x8054c0u: goto label_8054c0;
        case 0x8054c4u: goto label_8054c4;
        case 0x8054c8u: goto label_8054c8;
        case 0x8054ccu: goto label_8054cc;
        case 0x8054d0u: goto label_8054d0;
        case 0x8054d4u: goto label_8054d4;
        case 0x8054d8u: goto label_8054d8;
        case 0x8054dcu: goto label_8054dc;
        case 0x8054e0u: goto label_8054e0;
        case 0x8054e4u: goto label_8054e4;
        case 0x8054e8u: goto label_8054e8;
        case 0x8054ecu: goto label_8054ec;
        case 0x8054f0u: goto label_8054f0;
        case 0x8054f4u: goto label_8054f4;
        case 0x8054f8u: goto label_8054f8;
        case 0x8054fcu: goto label_8054fc;
        case 0x805500u: goto label_805500;
        case 0x805504u: goto label_805504;
        case 0x805508u: goto label_805508;
        case 0x80550cu: goto label_80550c;
        case 0x805510u: goto label_805510;
        case 0x805514u: goto label_805514;
        case 0x805518u: goto label_805518;
        case 0x80551cu: goto label_80551c;
        case 0x805520u: goto label_805520;
        case 0x805524u: goto label_805524;
        case 0x805528u: goto label_805528;
        case 0x80552cu: goto label_80552c;
        case 0x805530u: goto label_805530;
        case 0x805534u: goto label_805534;
        case 0x805538u: goto label_805538;
        case 0x80553cu: goto label_80553c;
        case 0x805540u: goto label_805540;
        case 0x805544u: goto label_805544;
        case 0x805548u: goto label_805548;
        case 0x80554cu: goto label_80554c;
        case 0x805550u: goto label_805550;
        case 0x805554u: goto label_805554;
        case 0x805558u: goto label_805558;
        case 0x80555cu: goto label_80555c;
        case 0x805560u: goto label_805560;
        case 0x805564u: goto label_805564;
        case 0x805568u: goto label_805568;
        case 0x80556cu: goto label_80556c;
        case 0x805570u: goto label_805570;
        case 0x805574u: goto label_805574;
        case 0x805578u: goto label_805578;
        case 0x80557cu: goto label_80557c;
        case 0x805580u: goto label_805580;
        case 0x805584u: goto label_805584;
        case 0x805588u: goto label_805588;
        case 0x80558cu: goto label_80558c;
        case 0x805590u: goto label_805590;
        case 0x805594u: goto label_805594;
        case 0x805598u: goto label_805598;
        case 0x80559cu: goto label_80559c;
        case 0x8055a0u: goto label_8055a0;
        case 0x8055a4u: goto label_8055a4;
        case 0x8055a8u: goto label_8055a8;
        case 0x8055acu: goto label_8055ac;
        case 0x8055b0u: goto label_8055b0;
        case 0x8055b4u: goto label_8055b4;
        case 0x8055b8u: goto label_8055b8;
        case 0x8055bcu: goto label_8055bc;
        case 0x8055c0u: goto label_8055c0;
        case 0x8055c4u: goto label_8055c4;
        case 0x8055c8u: goto label_8055c8;
        case 0x8055ccu: goto label_8055cc;
        case 0x8055d0u: goto label_8055d0;
        case 0x8055d4u: goto label_8055d4;
        case 0x8055d8u: goto label_8055d8;
        case 0x8055dcu: goto label_8055dc;
        case 0x8055e0u: goto label_8055e0;
        case 0x8055e4u: goto label_8055e4;
        case 0x8055e8u: goto label_8055e8;
        case 0x8055ecu: goto label_8055ec;
        case 0x8055f0u: goto label_8055f0;
        case 0x8055f4u: goto label_8055f4;
        case 0x8055f8u: goto label_8055f8;
        case 0x8055fcu: goto label_8055fc;
        case 0x805600u: goto label_805600;
        case 0x805604u: goto label_805604;
        case 0x805608u: goto label_805608;
        case 0x80560cu: goto label_80560c;
        case 0x805610u: goto label_805610;
        case 0x805614u: goto label_805614;
        case 0x805618u: goto label_805618;
        case 0x80561cu: goto label_80561c;
        case 0x805620u: goto label_805620;
        case 0x805624u: goto label_805624;
        case 0x805628u: goto label_805628;
        case 0x80562cu: goto label_80562c;
        case 0x805630u: goto label_805630;
        case 0x805634u: goto label_805634;
        case 0x805638u: goto label_805638;
        case 0x80563cu: goto label_80563c;
        case 0x805640u: goto label_805640;
        case 0x805644u: goto label_805644;
        case 0x805648u: goto label_805648;
        case 0x80564cu: goto label_80564c;
        case 0x805650u: goto label_805650;
        case 0x805654u: goto label_805654;
        case 0x805658u: goto label_805658;
        case 0x80565cu: goto label_80565c;
        case 0x805660u: goto label_805660;
        case 0x805664u: goto label_805664;
        case 0x805668u: goto label_805668;
        case 0x80566cu: goto label_80566c;
        case 0x805670u: goto label_805670;
        case 0x805674u: goto label_805674;
        case 0x805678u: goto label_805678;
        case 0x80567cu: goto label_80567c;
        case 0x805680u: goto label_805680;
        case 0x805684u: goto label_805684;
        case 0x805688u: goto label_805688;
        case 0x80568cu: goto label_80568c;
        case 0x805690u: goto label_805690;
        case 0x805694u: goto label_805694;
        case 0x805698u: goto label_805698;
        case 0x80569cu: goto label_80569c;
        case 0x8056a0u: goto label_8056a0;
        case 0x8056a4u: goto label_8056a4;
        case 0x8056a8u: goto label_8056a8;
        case 0x8056acu: goto label_8056ac;
        case 0x8056b0u: goto label_8056b0;
        case 0x8056b4u: goto label_8056b4;
        case 0x8056b8u: goto label_8056b8;
        case 0x8056bcu: goto label_8056bc;
        case 0x8056c0u: goto label_8056c0;
        case 0x8056c4u: goto label_8056c4;
        case 0x8056c8u: goto label_8056c8;
        case 0x8056ccu: goto label_8056cc;
        case 0x8056d0u: goto label_8056d0;
        case 0x8056d4u: goto label_8056d4;
        case 0x8056d8u: goto label_8056d8;
        case 0x8056dcu: goto label_8056dc;
        case 0x8056e0u: goto label_8056e0;
        case 0x8056e4u: goto label_8056e4;
        case 0x8056e8u: goto label_8056e8;
        case 0x8056ecu: goto label_8056ec;
        case 0x8056f0u: goto label_8056f0;
        case 0x8056f4u: goto label_8056f4;
        case 0x8056f8u: goto label_8056f8;
        case 0x8056fcu: goto label_8056fc;
        case 0x805700u: goto label_805700;
        case 0x805704u: goto label_805704;
        case 0x805708u: goto label_805708;
        case 0x80570cu: goto label_80570c;
        case 0x805710u: goto label_805710;
        case 0x805714u: goto label_805714;
        case 0x805718u: goto label_805718;
        case 0x80571cu: goto label_80571c;
        case 0x805720u: goto label_805720;
        case 0x805724u: goto label_805724;
        case 0x805728u: goto label_805728;
        case 0x80572cu: goto label_80572c;
        case 0x805730u: goto label_805730;
        case 0x805734u: goto label_805734;
        case 0x805738u: goto label_805738;
        case 0x80573cu: goto label_80573c;
        case 0x805740u: goto label_805740;
        case 0x805744u: goto label_805744;
        case 0x805748u: goto label_805748;
        case 0x80574cu: goto label_80574c;
        case 0x805750u: goto label_805750;
        case 0x805754u: goto label_805754;
        case 0x805758u: goto label_805758;
        case 0x80575cu: goto label_80575c;
        case 0x805760u: goto label_805760;
        case 0x805764u: goto label_805764;
        case 0x805768u: goto label_805768;
        case 0x80576cu: goto label_80576c;
        case 0x805770u: goto label_805770;
        case 0x805774u: goto label_805774;
        case 0x805778u: goto label_805778;
        case 0x80577cu: goto label_80577c;
        case 0x805780u: goto label_805780;
        case 0x805784u: goto label_805784;
        case 0x805788u: goto label_805788;
        case 0x80578cu: goto label_80578c;
        case 0x805790u: goto label_805790;
        case 0x805794u: goto label_805794;
        case 0x805798u: goto label_805798;
        case 0x80579cu: goto label_80579c;
        case 0x8057a0u: goto label_8057a0;
        case 0x8057a4u: goto label_8057a4;
        case 0x8057a8u: goto label_8057a8;
        case 0x8057acu: goto label_8057ac;
        case 0x8057b0u: goto label_8057b0;
        case 0x8057b4u: goto label_8057b4;
        case 0x8057b8u: goto label_8057b8;
        case 0x8057bcu: goto label_8057bc;
        case 0x8057c0u: goto label_8057c0;
        case 0x8057c4u: goto label_8057c4;
        case 0x8057c8u: goto label_8057c8;
        case 0x8057ccu: goto label_8057cc;
        case 0x8057d0u: goto label_8057d0;
        case 0x8057d4u: goto label_8057d4;
        case 0x8057d8u: goto label_8057d8;
        case 0x8057dcu: goto label_8057dc;
        case 0x8057e0u: goto label_8057e0;
        case 0x8057e4u: goto label_8057e4;
        case 0x8057e8u: goto label_8057e8;
        case 0x8057ecu: goto label_8057ec;
        case 0x8057f0u: goto label_8057f0;
        case 0x8057f4u: goto label_8057f4;
        case 0x8057f8u: goto label_8057f8;
        case 0x8057fcu: goto label_8057fc;
        case 0x805800u: goto label_805800;
        case 0x805804u: goto label_805804;
        case 0x805808u: goto label_805808;
        case 0x80580cu: goto label_80580c;
        case 0x805810u: goto label_805810;
        case 0x805814u: goto label_805814;
        case 0x805818u: goto label_805818;
        case 0x80581cu: goto label_80581c;
        case 0x805820u: goto label_805820;
        case 0x805824u: goto label_805824;
        case 0x805828u: goto label_805828;
        case 0x80582cu: goto label_80582c;
        case 0x805830u: goto label_805830;
        case 0x805834u: goto label_805834;
        case 0x805838u: goto label_805838;
        case 0x80583cu: goto label_80583c;
        case 0x805840u: goto label_805840;
        case 0x805844u: goto label_805844;
        case 0x805848u: goto label_805848;
        case 0x80584cu: goto label_80584c;
        case 0x805850u: goto label_805850;
        case 0x805854u: goto label_805854;
        case 0x805858u: goto label_805858;
        case 0x80585cu: goto label_80585c;
        case 0x805860u: goto label_805860;
        case 0x805864u: goto label_805864;
        case 0x805868u: goto label_805868;
        case 0x80586cu: goto label_80586c;
        case 0x805870u: goto label_805870;
        case 0x805874u: goto label_805874;
        case 0x805878u: goto label_805878;
        case 0x80587cu: goto label_80587c;
        case 0x805880u: goto label_805880;
        case 0x805884u: goto label_805884;
        case 0x805888u: goto label_805888;
        case 0x80588cu: goto label_80588c;
        case 0x805890u: goto label_805890;
        case 0x805894u: goto label_805894;
        case 0x805898u: goto label_805898;
        case 0x80589cu: goto label_80589c;
        case 0x8058a0u: goto label_8058a0;
        case 0x8058a4u: goto label_8058a4;
        case 0x8058a8u: goto label_8058a8;
        case 0x8058acu: goto label_8058ac;
        case 0x8058b0u: goto label_8058b0;
        case 0x8058b4u: goto label_8058b4;
        case 0x8058b8u: goto label_8058b8;
        case 0x8058bcu: goto label_8058bc;
        case 0x8058c0u: goto label_8058c0;
        case 0x8058c4u: goto label_8058c4;
        case 0x8058c8u: goto label_8058c8;
        case 0x8058ccu: goto label_8058cc;
        case 0x8058d0u: goto label_8058d0;
        case 0x8058d4u: goto label_8058d4;
        case 0x8058d8u: goto label_8058d8;
        case 0x8058dcu: goto label_8058dc;
        case 0x8058e0u: goto label_8058e0;
        case 0x8058e4u: goto label_8058e4;
        case 0x8058e8u: goto label_8058e8;
        case 0x8058ecu: goto label_8058ec;
        case 0x8058f0u: goto label_8058f0;
        case 0x8058f4u: goto label_8058f4;
        case 0x8058f8u: goto label_8058f8;
        case 0x8058fcu: goto label_8058fc;
        case 0x805900u: goto label_805900;
        case 0x805904u: goto label_805904;
        case 0x805908u: goto label_805908;
        case 0x80590cu: goto label_80590c;
        case 0x805910u: goto label_805910;
        case 0x805914u: goto label_805914;
        case 0x805918u: goto label_805918;
        case 0x80591cu: goto label_80591c;
        case 0x805920u: goto label_805920;
        case 0x805924u: goto label_805924;
        case 0x805928u: goto label_805928;
        case 0x80592cu: goto label_80592c;
        case 0x805930u: goto label_805930;
        case 0x805934u: goto label_805934;
        case 0x805938u: goto label_805938;
        case 0x80593cu: goto label_80593c;
        case 0x805940u: goto label_805940;
        case 0x805944u: goto label_805944;
        case 0x805948u: goto label_805948;
        case 0x80594cu: goto label_80594c;
        case 0x805950u: goto label_805950;
        case 0x805954u: goto label_805954;
        case 0x805958u: goto label_805958;
        case 0x80595cu: goto label_80595c;
        case 0x805960u: goto label_805960;
        case 0x805964u: goto label_805964;
        case 0x805968u: goto label_805968;
        case 0x80596cu: goto label_80596c;
        case 0x805970u: goto label_805970;
        case 0x805974u: goto label_805974;
        case 0x805978u: goto label_805978;
        case 0x80597cu: goto label_80597c;
        case 0x805980u: goto label_805980;
        case 0x805984u: goto label_805984;
        case 0x805988u: goto label_805988;
        case 0x80598cu: goto label_80598c;
        case 0x805990u: goto label_805990;
        case 0x805994u: goto label_805994;
        case 0x805998u: goto label_805998;
        case 0x80599cu: goto label_80599c;
        case 0x8059a0u: goto label_8059a0;
        case 0x8059a4u: goto label_8059a4;
        case 0x8059a8u: goto label_8059a8;
        case 0x8059acu: goto label_8059ac;
        case 0x8059b0u: goto label_8059b0;
        case 0x8059b4u: goto label_8059b4;
        case 0x8059b8u: goto label_8059b8;
        case 0x8059bcu: goto label_8059bc;
        case 0x8059c0u: goto label_8059c0;
        case 0x8059c4u: goto label_8059c4;
        case 0x8059c8u: goto label_8059c8;
        case 0x8059ccu: goto label_8059cc;
        case 0x8059d0u: goto label_8059d0;
        case 0x8059d4u: goto label_8059d4;
        case 0x8059d8u: goto label_8059d8;
        case 0x8059dcu: goto label_8059dc;
        case 0x8059e0u: goto label_8059e0;
        case 0x8059e4u: goto label_8059e4;
        case 0x8059e8u: goto label_8059e8;
        case 0x8059ecu: goto label_8059ec;
        case 0x8059f0u: goto label_8059f0;
        case 0x8059f4u: goto label_8059f4;
        case 0x8059f8u: goto label_8059f8;
        case 0x8059fcu: goto label_8059fc;
        case 0x805a00u: goto label_805a00;
        case 0x805a04u: goto label_805a04;
        case 0x805a08u: goto label_805a08;
        case 0x805a0cu: goto label_805a0c;
        case 0x805a10u: goto label_805a10;
        case 0x805a14u: goto label_805a14;
        case 0x805a18u: goto label_805a18;
        case 0x805a1cu: goto label_805a1c;
        case 0x805a20u: goto label_805a20;
        case 0x805a24u: goto label_805a24;
        case 0x805a28u: goto label_805a28;
        case 0x805a2cu: goto label_805a2c;
        case 0x805a30u: goto label_805a30;
        case 0x805a34u: goto label_805a34;
        case 0x805a38u: goto label_805a38;
        case 0x805a3cu: goto label_805a3c;
        case 0x805a40u: goto label_805a40;
        case 0x805a44u: goto label_805a44;
        case 0x805a48u: goto label_805a48;
        case 0x805a4cu: goto label_805a4c;
        case 0x805a50u: goto label_805a50;
        case 0x805a54u: goto label_805a54;
        case 0x805a58u: goto label_805a58;
        case 0x805a5cu: goto label_805a5c;
        case 0x805a60u: goto label_805a60;
        case 0x805a64u: goto label_805a64;
        case 0x805a68u: goto label_805a68;
        case 0x805a6cu: goto label_805a6c;
        case 0x805a70u: goto label_805a70;
        case 0x805a74u: goto label_805a74;
        case 0x805a78u: goto label_805a78;
        case 0x805a7cu: goto label_805a7c;
        case 0x805a80u: goto label_805a80;
        case 0x805a84u: goto label_805a84;
        case 0x805a88u: goto label_805a88;
        case 0x805a8cu: goto label_805a8c;
        case 0x805a90u: goto label_805a90;
        case 0x805a94u: goto label_805a94;
        case 0x805a98u: goto label_805a98;
        case 0x805a9cu: goto label_805a9c;
        case 0x805aa0u: goto label_805aa0;
        case 0x805aa4u: goto label_805aa4;
        case 0x805aa8u: goto label_805aa8;
        case 0x805aacu: goto label_805aac;
        case 0x805ab0u: goto label_805ab0;
        case 0x805ab4u: goto label_805ab4;
        case 0x805ab8u: goto label_805ab8;
        case 0x805abcu: goto label_805abc;
        case 0x805ac0u: goto label_805ac0;
        case 0x805ac4u: goto label_805ac4;
        case 0x805ac8u: goto label_805ac8;
        case 0x805accu: goto label_805acc;
        case 0x805ad0u: goto label_805ad0;
        case 0x805ad4u: goto label_805ad4;
        case 0x805ad8u: goto label_805ad8;
        case 0x805adcu: goto label_805adc;
        case 0x805ae0u: goto label_805ae0;
        case 0x805ae4u: goto label_805ae4;
        case 0x805ae8u: goto label_805ae8;
        case 0x805aecu: goto label_805aec;
        case 0x805af0u: goto label_805af0;
        case 0x805af4u: goto label_805af4;
        case 0x805af8u: goto label_805af8;
        case 0x805afcu: goto label_805afc;
        case 0x805b00u: goto label_805b00;
        case 0x805b04u: goto label_805b04;
        case 0x805b08u: goto label_805b08;
        case 0x805b0cu: goto label_805b0c;
        case 0x805b10u: goto label_805b10;
        case 0x805b14u: goto label_805b14;
        case 0x805b18u: goto label_805b18;
        case 0x805b1cu: goto label_805b1c;
        case 0x805b20u: goto label_805b20;
        case 0x805b24u: goto label_805b24;
        case 0x805b28u: goto label_805b28;
        case 0x805b2cu: goto label_805b2c;
        case 0x805b30u: goto label_805b30;
        case 0x805b34u: goto label_805b34;
        case 0x805b38u: goto label_805b38;
        case 0x805b3cu: goto label_805b3c;
        case 0x805b40u: goto label_805b40;
        case 0x805b44u: goto label_805b44;
        case 0x805b48u: goto label_805b48;
        case 0x805b4cu: goto label_805b4c;
        case 0x805b50u: goto label_805b50;
        case 0x805b54u: goto label_805b54;
        case 0x805b58u: goto label_805b58;
        case 0x805b5cu: goto label_805b5c;
        case 0x805b60u: goto label_805b60;
        case 0x805b64u: goto label_805b64;
        case 0x805b68u: goto label_805b68;
        case 0x805b6cu: goto label_805b6c;
        case 0x805b70u: goto label_805b70;
        case 0x805b74u: goto label_805b74;
        case 0x805b78u: goto label_805b78;
        case 0x805b7cu: goto label_805b7c;
        default: break;
    }

    ctx->pc = 0x804bb8u;

label_804bb8:
    // 0x804bb8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x804bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_804bbc:
    // 0x804bbc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x804bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_804bc0:
    // 0x804bc0: 0x3e00008  jr          $ra
label_804bc4:
    if (ctx->pc == 0x804BC4u) {
        ctx->pc = 0x804BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804BC0u;
        // 0x804bc4: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804BC8u;
        goto label_804bc8;
    }
    ctx->pc = 0x804BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804BC0u;
        // 0x804bc4: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804BC8u;
label_804bc8:
    // 0x804bc8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x804bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_804bcc:
    // 0x804bcc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x804bccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_804bd0:
    // 0x804bd0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x804bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804bd4:
    // 0x804bd4: 0x3e00008  jr          $ra
label_804bd8:
    if (ctx->pc == 0x804BD8u) {
        ctx->pc = 0x804BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804BD4u;
        // 0x804bd8: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804BDCu;
        goto label_804bdc;
    }
    ctx->pc = 0x804BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804BD4u;
        // 0x804bd8: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804BDCu;
label_804bdc:
    // 0x804bdc: 0x0  nop
    ctx->pc = 0x804bdcu;
    // NOP
label_804be0:
    // 0x804be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804be4:
    // 0x804be4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804be8:
    // 0x804be8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804bec:
    // 0x804bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804bf0:
    // 0x804bf0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804bf4:
    // 0x804bf4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804bf8:
    // 0x804bf8: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804bfc:
    // 0x804bfc: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804c00:
    // 0x804c00: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804c04:
    // 0x804c04: 0x40f809  jalr        $v0
label_804c08:
    if (ctx->pc == 0x804C08u) {
        ctx->pc = 0x804C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C04u;
        // 0x804c08: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804C0Cu;
        goto label_804c0c;
    }
    ctx->pc = 0x804C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804C0Cu);
        ctx->pc = 0x804C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C04u;
        // 0x804c08: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804C04u, 0x804C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804C0Cu;
label_804c0c:
    // 0x804c0c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x804c0cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_804c10:
    // 0x804c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804c14:
    // 0x804c14: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x804c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_804c18:
    // 0x804c18: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804c1c:
    // 0x804c1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804c20:
    // 0x804c20: 0x3e00008  jr          $ra
label_804c24:
    if (ctx->pc == 0x804C24u) {
        ctx->pc = 0x804C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C20u;
        // 0x804c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804C28u;
        goto label_804c28;
    }
    ctx->pc = 0x804C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C20u;
        // 0x804c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804C28u;
label_804c28:
    // 0x804c28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804c2c:
    // 0x804c2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804c30:
    // 0x804c30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804c34:
    // 0x804c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804c38:
    // 0x804c38: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804c3c:
    // 0x804c3c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804c40:
    // 0x804c40: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804c44:
    // 0x804c44: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804c44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804c48:
    // 0x804c48: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804c4c:
    // 0x804c4c: 0x40f809  jalr        $v0
label_804c50:
    if (ctx->pc == 0x804C50u) {
        ctx->pc = 0x804C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C4Cu;
        // 0x804c50: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804C54u;
        goto label_804c54;
    }
    ctx->pc = 0x804C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804C54u);
        ctx->pc = 0x804C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C4Cu;
        // 0x804c50: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804C4Cu, 0x804C54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804C54u;
label_804c54:
    // 0x804c54: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x804c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_804c58:
    // 0x804c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804c5c:
    // 0x804c5c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x804c5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804c60:
    // 0x804c60: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804c64:
    // 0x804c64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804c68:
    // 0x804c68: 0x3e00008  jr          $ra
label_804c6c:
    if (ctx->pc == 0x804C6Cu) {
        ctx->pc = 0x804C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C68u;
        // 0x804c6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804C70u;
        goto label_804c70;
    }
    ctx->pc = 0x804C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C68u;
        // 0x804c6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804C70u;
label_804c70:
    // 0x804c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804c74:
    // 0x804c74: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804c78:
    // 0x804c78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804c7c:
    // 0x804c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804c80:
    // 0x804c80: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804c84:
    // 0x804c84: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804c88:
    // 0x804c88: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804c8c:
    // 0x804c8c: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804c90:
    // 0x804c90: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804c94:
    // 0x804c94: 0x40f809  jalr        $v0
label_804c98:
    if (ctx->pc == 0x804C98u) {
        ctx->pc = 0x804C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C94u;
        // 0x804c98: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804C9Cu;
        goto label_804c9c;
    }
    ctx->pc = 0x804C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804C9Cu);
        ctx->pc = 0x804C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C94u;
        // 0x804c98: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804C94u, 0x804C9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804C9Cu;
label_804c9c:
    // 0x804c9c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x804c9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_804ca0:
    // 0x804ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804ca4:
    // 0x804ca4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804ca8:
    // 0x804ca8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804cac:
    // 0x804cac: 0x3e00008  jr          $ra
label_804cb0:
    if (ctx->pc == 0x804CB0u) {
        ctx->pc = 0x804CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CACu;
        // 0x804cb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804CB4u;
        goto label_804cb4;
    }
    ctx->pc = 0x804CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CACu;
        // 0x804cb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804CB4u;
label_804cb4:
    // 0x804cb4: 0x0  nop
    ctx->pc = 0x804cb4u;
    // NOP
label_804cb8:
    // 0x804cb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804cbc:
    // 0x804cbc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804cc0:
    // 0x804cc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804cc4:
    // 0x804cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804cc8:
    // 0x804cc8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804ccc:
    // 0x804ccc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804cccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804cd0:
    // 0x804cd0: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804cd4:
    // 0x804cd4: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804cd8:
    // 0x804cd8: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804cdc:
    // 0x804cdc: 0x40f809  jalr        $v0
label_804ce0:
    if (ctx->pc == 0x804CE0u) {
        ctx->pc = 0x804CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CDCu;
        // 0x804ce0: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804CE4u;
        goto label_804ce4;
    }
    ctx->pc = 0x804CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804CE4u);
        ctx->pc = 0x804CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CDCu;
        // 0x804ce0: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804CDCu, 0x804CE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804CE4u;
label_804ce4:
    // 0x804ce4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x804ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_804ce8:
    // 0x804ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804cec:
    // 0x804cec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x804cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_804cf0:
    // 0x804cf0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804cf4:
    // 0x804cf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804cf8:
    // 0x804cf8: 0x3e00008  jr          $ra
label_804cfc:
    if (ctx->pc == 0x804CFCu) {
        ctx->pc = 0x804CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CF8u;
        // 0x804cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804D00u;
        goto label_804d00;
    }
    ctx->pc = 0x804CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CF8u;
        // 0x804cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804D00u;
label_804d00:
    // 0x804d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804d04:
    // 0x804d04: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804d08:
    // 0x804d08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804d0c:
    // 0x804d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804d10:
    // 0x804d10: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804d14:
    // 0x804d14: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804d14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804d18:
    // 0x804d18: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804d1c:
    // 0x804d1c: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804d20:
    // 0x804d20: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804d24:
    // 0x804d24: 0x40f809  jalr        $v0
label_804d28:
    if (ctx->pc == 0x804D28u) {
        ctx->pc = 0x804D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D24u;
        // 0x804d28: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804D2Cu;
        goto label_804d2c;
    }
    ctx->pc = 0x804D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804D2Cu);
        ctx->pc = 0x804D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D24u;
        // 0x804d28: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804D24u, 0x804D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804D2Cu;
label_804d2c:
    // 0x804d2c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x804d2cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_804d30:
    // 0x804d30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804d34:
    // 0x804d34: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x804d34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804d38:
    // 0x804d38: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804d3c:
    // 0x804d3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804d40:
    // 0x804d40: 0x3e00008  jr          $ra
label_804d44:
    if (ctx->pc == 0x804D44u) {
        ctx->pc = 0x804D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D40u;
        // 0x804d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804D48u;
        goto label_804d48;
    }
    ctx->pc = 0x804D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D40u;
        // 0x804d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804D48u;
label_804d48:
    // 0x804d48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804d4c:
    // 0x804d4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804d50:
    // 0x804d50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804d54:
    // 0x804d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804d58:
    // 0x804d58: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804d5c:
    // 0x804d5c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804d60:
    // 0x804d60: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804d64:
    // 0x804d64: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804d64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804d68:
    // 0x804d68: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804d6c:
    // 0x804d6c: 0x40f809  jalr        $v0
label_804d70:
    if (ctx->pc == 0x804D70u) {
        ctx->pc = 0x804D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D6Cu;
        // 0x804d70: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804D74u;
        goto label_804d74;
    }
    ctx->pc = 0x804D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804D74u);
        ctx->pc = 0x804D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D6Cu;
        // 0x804d70: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804D6Cu, 0x804D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804D74u;
label_804d74:
    // 0x804d74: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x804d74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804d78:
    // 0x804d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804d7c:
    // 0x804d7c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804d80:
    // 0x804d80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804d84:
    // 0x804d84: 0x3e00008  jr          $ra
label_804d88:
    if (ctx->pc == 0x804D88u) {
        ctx->pc = 0x804D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D84u;
        // 0x804d88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804D8Cu;
        goto label_804d8c;
    }
    ctx->pc = 0x804D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D84u;
        // 0x804d88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804D8Cu;
label_804d8c:
    // 0x804d8c: 0x0  nop
    ctx->pc = 0x804d8cu;
    // NOP
label_804d90:
    // 0x804d90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804d94:
    // 0x804d94: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x804d94u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_804d98:
    // 0x804d98: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x804d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804d9c:
    // 0x804d9c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_804da0:
    if (ctx->pc == 0x804DA0u) {
        ctx->pc = 0x804DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D9Cu;
        // 0x804da0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804DA4u;
        goto label_804da4;
    }
    ctx->pc = 0x804D9Cu;
    {
        const bool branch_taken_0x804d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x804DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D9Cu;
        // 0x804da0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804d9c) {
            ctx->pc = 0x804DC4u;
            goto label_804dc4;
        }
    }
    ctx->pc = 0x804DA4u;
label_804da4:
    // 0x804da4: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x804da4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_804da8:
    // 0x804da8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_804dac:
    if (ctx->pc == 0x804DACu) {
        ctx->pc = 0x804DB0u;
        goto label_804db0;
    }
    ctx->pc = 0x804DA8u;
    {
        const bool branch_taken_0x804da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x804da8) {
            ctx->pc = 0x804DC4u;
            goto label_804dc4;
        }
    }
    ctx->pc = 0x804DB0u;
label_804db0:
    // 0x804db0: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x804db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_804db4:
    // 0x804db4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_804db8:
    if (ctx->pc == 0x804DB8u) {
        ctx->pc = 0x804DBCu;
        goto label_804dbc;
    }
    ctx->pc = 0x804DB4u;
    {
        const bool branch_taken_0x804db4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x804db4) {
            ctx->pc = 0x804DC4u;
            goto label_804dc4;
        }
    }
    ctx->pc = 0x804DBCu;
label_804dbc:
    // 0x804dbc: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x804dbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_804dc0:
    // 0x804dc0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x804dc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804dc4:
    // 0x804dc4: 0x3e00008  jr          $ra
label_804dc8:
    if (ctx->pc == 0x804DC8u) {
        ctx->pc = 0x804DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804DC4u;
        // 0x804dc8: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804DCCu;
        goto label_804dcc;
    }
    ctx->pc = 0x804DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804DC4u;
        // 0x804dc8: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804DCCu;
label_804dcc:
    // 0x804dcc: 0x0  nop
    ctx->pc = 0x804dccu;
    // NOP
label_804dd0:
    // 0x804dd0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804dd4:
    // 0x804dd4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x804dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_804dd8:
    // 0x804dd8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x804dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804ddc:
    // 0x804ddc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_804de0:
    if (ctx->pc == 0x804DE0u) {
        ctx->pc = 0x804DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804DDCu;
        // 0x804de0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804DE4u;
        goto label_804de4;
    }
    ctx->pc = 0x804DDCu;
    {
        const bool branch_taken_0x804ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x804DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804DDCu;
        // 0x804de0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804ddc) {
            ctx->pc = 0x804DF0u;
            goto label_804df0;
        }
    }
    ctx->pc = 0x804DE4u;
label_804de4:
    // 0x804de4: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x804de4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_804de8:
    // 0x804de8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_804dec:
    if (ctx->pc == 0x804DECu) {
        ctx->pc = 0x804DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804DE8u;
        // 0x804dec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804DF0u;
        goto label_804df0;
    }
    ctx->pc = 0x804DE8u;
    {
        const bool branch_taken_0x804de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x804de8) {
            ctx->pc = 0x804DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x804DE8u;
            // 0x804dec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x804E08u;
            goto label_804e08;
        }
    }
    ctx->pc = 0x804DF0u;
label_804df0:
    // 0x804df0: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x804df0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_804df4:
    // 0x804df4: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_804df8:
    if (ctx->pc == 0x804DF8u) {
        ctx->pc = 0x804DFCu;
        goto label_804dfc;
    }
    ctx->pc = 0x804DF4u;
    {
        const bool branch_taken_0x804df4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x804df4) {
            ctx->pc = 0x804E08u;
            goto label_804e08;
        }
    }
    ctx->pc = 0x804DFCu;
label_804dfc:
    // 0x804dfc: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x804dfcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_804e00:
    // 0x804e00: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_804e04:
    if (ctx->pc == 0x804E04u) {
        ctx->pc = 0x804E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E00u;
        // 0x804e04: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804E08u;
        goto label_804e08;
    }
    ctx->pc = 0x804E00u;
    {
        const bool branch_taken_0x804e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x804e00) {
            ctx->pc = 0x804E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x804E00u;
            // 0x804e04: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x804E08u;
            goto label_804e08;
        }
    }
    ctx->pc = 0x804E08u;
label_804e08:
    // 0x804e08: 0x3e00008  jr          $ra
label_804e0c:
    if (ctx->pc == 0x804E0Cu) {
        ctx->pc = 0x804E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E08u;
        // 0x804e0c: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804E10u;
        goto label_804e10;
    }
    ctx->pc = 0x804E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E08u;
        // 0x804e0c: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804E10u;
label_804e10:
    // 0x804e10: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804e14:
    // 0x804e14: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x804e14u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_804e18:
    // 0x804e18: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x804e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804e1c:
    // 0x804e1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_804e20:
    if (ctx->pc == 0x804E20u) {
        ctx->pc = 0x804E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E1Cu;
        // 0x804e20: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804E24u;
        goto label_804e24;
    }
    ctx->pc = 0x804E1Cu;
    {
        const bool branch_taken_0x804e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x804E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E1Cu;
        // 0x804e20: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804e1c) {
            ctx->pc = 0x804E2Cu;
            goto label_804e2c;
        }
    }
    ctx->pc = 0x804E24u;
label_804e24:
    // 0x804e24: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x804e24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_804e28:
    // 0x804e28: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x804e28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804e2c:
    // 0x804e2c: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x804e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
label_804e30:
    // 0x804e30: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x804e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_804e34:
    // 0x804e34: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_804e38:
    if (ctx->pc == 0x804E38u) {
        ctx->pc = 0x804E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E34u;
        // 0x804e38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804E3Cu;
        goto label_804e3c;
    }
    ctx->pc = 0x804E34u;
    {
        const bool branch_taken_0x804e34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x804E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E34u;
        // 0x804e38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804e34) {
            ctx->pc = 0x804E44u;
            goto label_804e44;
        }
    }
    ctx->pc = 0x804E3Cu;
label_804e3c:
    // 0x804e3c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x804e3cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_804e40:
    // 0x804e40: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x804e40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804e44:
    // 0x804e44: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x804e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_804e48:
    // 0x804e48: 0x3e00008  jr          $ra
label_804e4c:
    if (ctx->pc == 0x804E4Cu) {
        ctx->pc = 0x804E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E48u;
        // 0x804e4c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804E50u;
        goto label_804e50;
    }
    ctx->pc = 0x804E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E48u;
        // 0x804e4c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804E50u;
label_804e50:
    // 0x804e50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804e54:
    // 0x804e54: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x804e54u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_804e58:
    // 0x804e58: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x804e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804e5c:
    // 0x804e5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_804e60:
    if (ctx->pc == 0x804E60u) {
        ctx->pc = 0x804E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E5Cu;
        // 0x804e60: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804E64u;
        goto label_804e64;
    }
    ctx->pc = 0x804E5Cu;
    {
        const bool branch_taken_0x804e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x804E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E5Cu;
        // 0x804e60: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804e5c) {
            ctx->pc = 0x804E70u;
            goto label_804e70;
        }
    }
    ctx->pc = 0x804E64u;
label_804e64:
    // 0x804e64: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x804e64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_804e68:
    // 0x804e68: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_804e6c:
    if (ctx->pc == 0x804E6Cu) {
        ctx->pc = 0x804E70u;
        goto label_804e70;
    }
    ctx->pc = 0x804E68u;
    {
        const bool branch_taken_0x804e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x804e68) {
            ctx->pc = 0x804E74u;
            goto label_804e74;
        }
    }
    ctx->pc = 0x804E70u;
label_804e70:
    // 0x804e70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x804e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_804e74:
    // 0x804e74: 0x3e00008  jr          $ra
label_804e78:
    if (ctx->pc == 0x804E78u) {
        ctx->pc = 0x804E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E74u;
        // 0x804e78: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804E7Cu;
        goto label_804e7c;
    }
    ctx->pc = 0x804E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804E74u;
        // 0x804e78: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804E7Cu;
label_804e7c:
    // 0x804e7c: 0x0  nop
    ctx->pc = 0x804e7cu;
    // NOP
label_804e80:
    // 0x804e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804e84:
    // 0x804e84: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804e88:
    // 0x804e88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804e8c:
    // 0x804e8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804e90:
    // 0x804e90: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804e94:
    // 0x804e94: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804e98:
    // 0x804e98: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804e98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804e9c:
    // 0x804e9c: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804ea0:
    // 0x804ea0: 0xc1eb582  jal         func_7AD608
label_804ea4:
    if (ctx->pc == 0x804EA4u) {
        ctx->pc = 0x804EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804EA0u;
        // 0x804ea4: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804EA8u;
        goto label_804ea8;
    }
    ctx->pc = 0x804EA0u;
    SET_GPR_U32(ctx, 31, 0x804EA8u);
    ctx->pc = 0x804EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804EA0u;
    // 0x804ea4: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x804EA0u, 0x804EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804EA8u;
label_804ea8:
    // 0x804ea8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x804ea8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_804eac:
    // 0x804eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804eb0:
    // 0x804eb0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x804eb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_804eb4:
    // 0x804eb4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804eb8:
    // 0x804eb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804ebc:
    // 0x804ebc: 0x3e00008  jr          $ra
label_804ec0:
    if (ctx->pc == 0x804EC0u) {
        ctx->pc = 0x804EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804EBCu;
        // 0x804ec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804EC4u;
        goto label_804ec4;
    }
    ctx->pc = 0x804EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804EBCu;
        // 0x804ec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804EC4u;
label_804ec4:
    // 0x804ec4: 0x0  nop
    ctx->pc = 0x804ec4u;
    // NOP
label_804ec8:
    // 0x804ec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804ecc:
    // 0x804ecc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804ed0:
    // 0x804ed0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804ed4:
    // 0x804ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804ed8:
    // 0x804ed8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804ed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804edc:
    // 0x804edc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804ee0:
    // 0x804ee0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804ee4:
    // 0x804ee4: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804ee8:
    // 0x804ee8: 0xc1eb582  jal         func_7AD608
label_804eec:
    if (ctx->pc == 0x804EECu) {
        ctx->pc = 0x804EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804EE8u;
        // 0x804eec: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804EF0u;
        goto label_804ef0;
    }
    ctx->pc = 0x804EE8u;
    SET_GPR_U32(ctx, 31, 0x804EF0u);
    ctx->pc = 0x804EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804EE8u;
    // 0x804eec: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x804EE8u, 0x804EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804EF0u;
label_804ef0:
    // 0x804ef0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x804ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_804ef4:
    // 0x804ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804ef8:
    // 0x804ef8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x804ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804efc:
    // 0x804efc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804f00:
    // 0x804f00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804f04:
    // 0x804f04: 0x3e00008  jr          $ra
label_804f08:
    if (ctx->pc == 0x804F08u) {
        ctx->pc = 0x804F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804F04u;
        // 0x804f08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804F0Cu;
        goto label_804f0c;
    }
    ctx->pc = 0x804F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804F04u;
        // 0x804f08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804F0Cu;
label_804f0c:
    // 0x804f0c: 0x0  nop
    ctx->pc = 0x804f0cu;
    // NOP
label_804f10:
    // 0x804f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804f14:
    // 0x804f14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804f18:
    // 0x804f18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804f1c:
    // 0x804f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804f20:
    // 0x804f20: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804f20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804f24:
    // 0x804f24: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804f24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804f28:
    // 0x804f28: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804f28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804f2c:
    // 0x804f2c: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804f30:
    // 0x804f30: 0xc1eb582  jal         func_7AD608
label_804f34:
    if (ctx->pc == 0x804F34u) {
        ctx->pc = 0x804F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804F30u;
        // 0x804f34: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804F38u;
        goto label_804f38;
    }
    ctx->pc = 0x804F30u;
    SET_GPR_U32(ctx, 31, 0x804F38u);
    ctx->pc = 0x804F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804F30u;
    // 0x804f34: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x804F30u, 0x804F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804F38u;
label_804f38:
    // 0x804f38: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x804f38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_804f3c:
    // 0x804f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804f40:
    // 0x804f40: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804f44:
    // 0x804f44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804f48:
    // 0x804f48: 0x3e00008  jr          $ra
label_804f4c:
    if (ctx->pc == 0x804F4Cu) {
        ctx->pc = 0x804F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804F48u;
        // 0x804f4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804F50u;
        goto label_804f50;
    }
    ctx->pc = 0x804F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804F48u;
        // 0x804f4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804F50u;
label_804f50:
    // 0x804f50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804f54:
    // 0x804f54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804f58:
    // 0x804f58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804f5c:
    // 0x804f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804f60:
    // 0x804f60: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804f64:
    // 0x804f64: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804f68:
    // 0x804f68: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804f68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804f6c:
    // 0x804f6c: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804f70:
    // 0x804f70: 0xc1eb582  jal         func_7AD608
label_804f74:
    if (ctx->pc == 0x804F74u) {
        ctx->pc = 0x804F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804F70u;
        // 0x804f74: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804F78u;
        goto label_804f78;
    }
    ctx->pc = 0x804F70u;
    SET_GPR_U32(ctx, 31, 0x804F78u);
    ctx->pc = 0x804F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804F70u;
    // 0x804f74: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x804F70u, 0x804F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804F78u;
label_804f78:
    // 0x804f78: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x804f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_804f7c:
    // 0x804f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804f80:
    // 0x804f80: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x804f80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_804f84:
    // 0x804f84: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804f88:
    // 0x804f88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804f8c:
    // 0x804f8c: 0x3e00008  jr          $ra
label_804f90:
    if (ctx->pc == 0x804F90u) {
        ctx->pc = 0x804F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804F8Cu;
        // 0x804f90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804F94u;
        goto label_804f94;
    }
    ctx->pc = 0x804F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804F8Cu;
        // 0x804f90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804F94u;
label_804f94:
    // 0x804f94: 0x0  nop
    ctx->pc = 0x804f94u;
    // NOP
label_804f98:
    // 0x804f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804f9c:
    // 0x804f9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804fa0:
    // 0x804fa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804fa4:
    // 0x804fa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804fa8:
    // 0x804fa8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804fac:
    // 0x804fac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804fb0:
    // 0x804fb0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804fb4:
    // 0x804fb4: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804fb8:
    // 0x804fb8: 0xc1eb582  jal         func_7AD608
label_804fbc:
    if (ctx->pc == 0x804FBCu) {
        ctx->pc = 0x804FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804FB8u;
        // 0x804fbc: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804FC0u;
        goto label_804fc0;
    }
    ctx->pc = 0x804FB8u;
    SET_GPR_U32(ctx, 31, 0x804FC0u);
    ctx->pc = 0x804FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804FB8u;
    // 0x804fbc: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x804FB8u, 0x804FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804FC0u;
label_804fc0:
    // 0x804fc0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x804fc0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_804fc4:
    // 0x804fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804fc8:
    // 0x804fc8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x804fc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804fcc:
    // 0x804fcc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804fd0:
    // 0x804fd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804fd4:
    // 0x804fd4: 0x3e00008  jr          $ra
label_804fd8:
    if (ctx->pc == 0x804FD8u) {
        ctx->pc = 0x804FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804FD4u;
        // 0x804fd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804FDCu;
        goto label_804fdc;
    }
    ctx->pc = 0x804FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804FD4u;
        // 0x804fd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804FDCu;
label_804fdc:
    // 0x804fdc: 0x0  nop
    ctx->pc = 0x804fdcu;
    // NOP
label_804fe0:
    // 0x804fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804fe4:
    // 0x804fe4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804fe8:
    // 0x804fe8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804fec:
    // 0x804fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804ff0:
    // 0x804ff0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804ff4:
    // 0x804ff4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804ff8:
    // 0x804ff8: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804ffc:
    // 0x804ffc: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805000:
    // 0x805000: 0xc1eb582  jal         func_7AD608
label_805004:
    if (ctx->pc == 0x805004u) {
        ctx->pc = 0x805004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805000u;
        // 0x805004: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805008u;
        goto label_805008;
    }
    ctx->pc = 0x805000u;
    SET_GPR_U32(ctx, 31, 0x805008u);
    ctx->pc = 0x805004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805000u;
    // 0x805004: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x805000u, 0x805008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805008u;
label_805008:
    // 0x805008: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x805008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80500c:
    // 0x80500c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80500cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_805010:
    // 0x805010: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x805010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_805014:
    // 0x805014: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x805014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_805018:
    // 0x805018: 0x3e00008  jr          $ra
label_80501c:
    if (ctx->pc == 0x80501Cu) {
        ctx->pc = 0x80501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805018u;
        // 0x80501c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805020u;
        goto label_805020;
    }
    ctx->pc = 0x805018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805018u;
        // 0x80501c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805020u;
label_805020:
    // 0x805020: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x805020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805024:
    // 0x805024: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x805024u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805028:
    // 0x805028: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_80502c:
    // 0x80502c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x80502cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805030:
    // 0x805030: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x805030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_805034:
    // 0x805034: 0x3e00008  jr          $ra
label_805038:
    if (ctx->pc == 0x805038u) {
        ctx->pc = 0x805038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805034u;
        // 0x805038: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80503Cu;
        goto label_80503c;
    }
    ctx->pc = 0x805034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805034u;
        // 0x805038: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80503Cu;
label_80503c:
    // 0x80503c: 0x0  nop
    ctx->pc = 0x80503cu;
    // NOP
label_805040:
    // 0x805040: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805044:
    // 0x805044: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805044u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805048:
    // 0x805048: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x805048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_80504c:
    // 0x80504c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x80504cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805050:
    // 0x805050: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x805050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_805054:
    // 0x805054: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x805054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_805058:
    // 0x805058: 0x3e00008  jr          $ra
label_80505c:
    if (ctx->pc == 0x80505Cu) {
        ctx->pc = 0x80505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805058u;
        // 0x80505c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805060u;
        goto label_805060;
    }
    ctx->pc = 0x805058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805058u;
        // 0x80505c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805060u;
label_805060:
    // 0x805060: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x805060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805064:
    // 0x805064: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x805064u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805068:
    // 0x805068: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_80506c:
    // 0x80506c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x80506cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805070:
    // 0x805070: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x805070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_805074:
    // 0x805074: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x805074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_805078:
    // 0x805078: 0x3e00008  jr          $ra
label_80507c:
    if (ctx->pc == 0x80507Cu) {
        ctx->pc = 0x80507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805078u;
        // 0x80507c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805080u;
        goto label_805080;
    }
    ctx->pc = 0x805078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805078u;
        // 0x80507c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805080u;
label_805080:
    // 0x805080: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805084:
    // 0x805084: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805084u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805088:
    // 0x805088: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x805088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_80508c:
    // 0x80508c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x80508cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805090:
    // 0x805090: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x805090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_805094:
    // 0x805094: 0x3e00008  jr          $ra
label_805098:
    if (ctx->pc == 0x805098u) {
        ctx->pc = 0x805098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805094u;
        // 0x805098: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80509Cu;
        goto label_80509c;
    }
    ctx->pc = 0x805094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805094u;
        // 0x805098: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80509Cu;
label_80509c:
    // 0x80509c: 0x0  nop
    ctx->pc = 0x80509cu;
    // NOP
label_8050a0:
    // 0x8050a0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8050a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8050a4:
    // 0x8050a4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8050a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_8050a8:
    // 0x8050a8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x8050a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8050ac:
    // 0x8050ac: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x8050acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8050b0:
    // 0x8050b0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x8050b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_8050b4:
    // 0x8050b4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x8050b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_8050b8:
    // 0x8050b8: 0x3e00008  jr          $ra
label_8050bc:
    if (ctx->pc == 0x8050BCu) {
        ctx->pc = 0x8050BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8050B8u;
        // 0x8050bc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8050C0u;
        goto label_8050c0;
    }
    ctx->pc = 0x8050B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8050BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8050B8u;
        // 0x8050bc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8050B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8050C0u;
label_8050c0:
    // 0x8050c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8050c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8050c4:
    // 0x8050c4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8050c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_8050c8:
    // 0x8050c8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x8050c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8050cc:
    // 0x8050cc: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x8050ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8050d0:
    // 0x8050d0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x8050d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_8050d4:
    // 0x8050d4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x8050d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8050d8:
    // 0x8050d8: 0x3e00008  jr          $ra
label_8050dc:
    if (ctx->pc == 0x8050DCu) {
        ctx->pc = 0x8050DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8050D8u;
        // 0x8050dc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8050E0u;
        goto label_8050e0;
    }
    ctx->pc = 0x8050D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8050DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8050D8u;
        // 0x8050dc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8050D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8050E0u;
label_8050e0:
    // 0x8050e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8050e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8050e4:
    // 0x8050e4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8050e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8050e8:
    // 0x8050e8: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x8050e8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
label_8050ec:
    // 0x8050ec: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x8050ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8050f0:
    // 0x8050f0: 0x3103f  dsra32      $v0, $v1, 0
    ctx->pc = 0x8050f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 3) >> (32 + 0));
label_8050f4:
    // 0x8050f4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x8050f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_8050f8:
    // 0x8050f8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_8050fc:
    if (ctx->pc == 0x8050FCu) {
        ctx->pc = 0x8050FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8050F8u;
        // 0x8050fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805100u;
        goto label_805100;
    }
    ctx->pc = 0x8050F8u;
    {
        const bool branch_taken_0x8050f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8050FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8050F8u;
        // 0x8050fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8050f8) {
            ctx->pc = 0x80511Cu;
            goto label_80511c;
        }
    }
    ctx->pc = 0x805100u;
label_805100:
    // 0x805100: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x805100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_805104:
    // 0x805104: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x805104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_805108:
    // 0x805108: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x805108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_80510c:
    // 0x80510c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x80510cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_805110:
    // 0x805110: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x805110u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_805114:
    // 0x805114: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x805114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_805118:
    // 0x805118: 0x38470001  xori        $a3, $v0, 0x1
    ctx->pc = 0x805118u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_80511c:
    // 0x80511c: 0x3e00008  jr          $ra
label_805120:
    if (ctx->pc == 0x805120u) {
        ctx->pc = 0x805120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80511Cu;
        // 0x805120: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805124u;
        goto label_805124;
    }
    ctx->pc = 0x80511Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80511Cu;
        // 0x805120: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80511Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805124u;
label_805124:
    // 0x805124: 0x0  nop
    ctx->pc = 0x805124u;
    // NOP
label_805128:
    // 0x805128: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80512c:
    // 0x80512c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x80512cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805130:
    // 0x805130: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x805130u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
label_805134:
    // 0x805134: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x805134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805138:
    // 0x805138: 0x3103f  dsra32      $v0, $v1, 0
    ctx->pc = 0x805138u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 3) >> (32 + 0));
label_80513c:
    // 0x80513c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x80513cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_805140:
    // 0x805140: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_805144:
    if (ctx->pc == 0x805144u) {
        ctx->pc = 0x805144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805140u;
        // 0x805144: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805148u;
        goto label_805148;
    }
    ctx->pc = 0x805140u;
    {
        const bool branch_taken_0x805140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x805144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805140u;
        // 0x805144: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805140) {
            ctx->pc = 0x805168u;
            goto label_805168;
        }
    }
    ctx->pc = 0x805148u;
label_805148:
    // 0x805148: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x805148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80514c:
    // 0x80514c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x80514cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_805150:
    // 0x805150: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x805150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_805154:
    // 0x805154: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x805154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_805158:
    // 0x805158: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x805158u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_80515c:
    // 0x80515c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x80515cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_805160:
    // 0x805160: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_805164:
    if (ctx->pc == 0x805164u) {
        ctx->pc = 0x805168u;
        goto label_805168;
    }
    ctx->pc = 0x805160u;
    {
        const bool branch_taken_0x805160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x805160) {
            ctx->pc = 0x80516Cu;
            goto label_80516c;
        }
    }
    ctx->pc = 0x805168u;
label_805168:
    // 0x805168: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x805168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80516c:
    // 0x80516c: 0x3e00008  jr          $ra
label_805170:
    if (ctx->pc == 0x805170u) {
        ctx->pc = 0x805170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80516Cu;
        // 0x805170: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805174u;
        goto label_805174;
    }
    ctx->pc = 0x80516Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80516Cu;
        // 0x805170: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80516Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805174u;
label_805174:
    // 0x805174: 0x0  nop
    ctx->pc = 0x805174u;
    // NOP
label_805178:
    // 0x805178: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80517c:
    // 0x80517c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x80517cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805180:
    // 0x805180: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805184:
    // 0x805184: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_805188:
    if (ctx->pc == 0x805188u) {
        ctx->pc = 0x805188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805184u;
        // 0x805188: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80518Cu;
        goto label_80518c;
    }
    ctx->pc = 0x805184u;
    {
        const bool branch_taken_0x805184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x805188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805184u;
        // 0x805188: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805184) {
            ctx->pc = 0x805194u;
            goto label_805194;
        }
    }
    ctx->pc = 0x80518Cu;
label_80518c:
    // 0x80518c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x80518cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805190:
    // 0x805190: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x805190u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_805194:
    // 0x805194: 0x3e00008  jr          $ra
label_805198:
    if (ctx->pc == 0x805198u) {
        ctx->pc = 0x805198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805194u;
        // 0x805198: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80519Cu;
        goto label_80519c;
    }
    ctx->pc = 0x805194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805194u;
        // 0x805198: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80519Cu;
label_80519c:
    // 0x80519c: 0x0  nop
    ctx->pc = 0x80519cu;
    // NOP
label_8051a0:
    // 0x8051a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8051a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8051a4:
    // 0x8051a4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8051a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8051a8:
    // 0x8051a8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x8051a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8051ac:
    // 0x8051ac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_8051b0:
    if (ctx->pc == 0x8051B0u) {
        ctx->pc = 0x8051B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8051ACu;
        // 0x8051b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8051B4u;
        goto label_8051b4;
    }
    ctx->pc = 0x8051ACu;
    {
        const bool branch_taken_0x8051ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8051B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8051ACu;
        // 0x8051b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8051ac) {
            ctx->pc = 0x8051C0u;
            goto label_8051c0;
        }
    }
    ctx->pc = 0x8051B4u;
label_8051b4:
    // 0x8051b4: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x8051b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8051b8:
    // 0x8051b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_8051bc:
    if (ctx->pc == 0x8051BCu) {
        ctx->pc = 0x8051C0u;
        goto label_8051c0;
    }
    ctx->pc = 0x8051B8u;
    {
        const bool branch_taken_0x8051b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8051b8) {
            ctx->pc = 0x8051C4u;
            goto label_8051c4;
        }
    }
    ctx->pc = 0x8051C0u;
label_8051c0:
    // 0x8051c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8051c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8051c4:
    // 0x8051c4: 0x3e00008  jr          $ra
label_8051c8:
    if (ctx->pc == 0x8051C8u) {
        ctx->pc = 0x8051C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8051C4u;
        // 0x8051c8: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8051CCu;
        goto label_8051cc;
    }
    ctx->pc = 0x8051C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8051C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8051C4u;
        // 0x8051c8: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8051C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8051CCu;
label_8051cc:
    // 0x8051cc: 0x0  nop
    ctx->pc = 0x8051ccu;
    // NOP
label_8051d0:
    // 0x8051d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8051d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8051d4:
    // 0x8051d4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8051d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8051d8:
    // 0x8051d8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x8051d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8051dc:
    // 0x8051dc: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x8051dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_8051e0:
    // 0x8051e0: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x8051e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
label_8051e4:
    // 0x8051e4: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x8051e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8051e8:
    // 0x8051e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x8051e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8051ec:
    // 0x8051ec: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x8051ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_8051f0:
    // 0x8051f0: 0x3e00008  jr          $ra
label_8051f4:
    if (ctx->pc == 0x8051F4u) {
        ctx->pc = 0x8051F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8051F0u;
        // 0x8051f4: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8051F8u;
        goto label_8051f8;
    }
    ctx->pc = 0x8051F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8051F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8051F0u;
        // 0x8051f4: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8051F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8051F8u;
label_8051f8:
    // 0x8051f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8051f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8051fc:
    // 0x8051fc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8051fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805200:
    // 0x805200: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805204:
    // 0x805204: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x805204u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_805208:
    // 0x805208: 0x3e00008  jr          $ra
label_80520c:
    if (ctx->pc == 0x80520Cu) {
        ctx->pc = 0x80520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805208u;
        // 0x80520c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805210u;
        goto label_805210;
    }
    ctx->pc = 0x805208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805208u;
        // 0x80520c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805210u;
label_805210:
    // 0x805210: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x805210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_805214:
    // 0x805214: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x805214u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805218:
    // 0x805218: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_80521c:
    // 0x80521c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x80521cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805220:
    // 0x805220: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x805220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_805224:
    // 0x805224: 0x3e00008  jr          $ra
label_805228:
    if (ctx->pc == 0x805228u) {
        ctx->pc = 0x805228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805224u;
        // 0x805228: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80522Cu;
        goto label_80522c;
    }
    ctx->pc = 0x805224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805224u;
        // 0x805228: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80522Cu;
label_80522c:
    // 0x80522c: 0x0  nop
    ctx->pc = 0x80522cu;
    // NOP
label_805230:
    // 0x805230: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x805230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_805234:
    // 0x805234: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x805234u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805238:
    // 0x805238: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_80523c:
    // 0x80523c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x80523cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805240:
    // 0x805240: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x805240u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_805244:
    // 0x805244: 0x3e00008  jr          $ra
label_805248:
    if (ctx->pc == 0x805248u) {
        ctx->pc = 0x805248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805244u;
        // 0x805248: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80524Cu;
        goto label_80524c;
    }
    ctx->pc = 0x805244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805244u;
        // 0x805248: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80524Cu;
label_80524c:
    // 0x80524c: 0x0  nop
    ctx->pc = 0x80524cu;
    // NOP
label_805250:
    // 0x805250: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x805250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_805254:
    // 0x805254: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x805254u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805258:
    // 0x805258: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_80525c:
    // 0x80525c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x80525cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805260:
    // 0x805260: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x805260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_805264:
    // 0x805264: 0x3e00008  jr          $ra
label_805268:
    if (ctx->pc == 0x805268u) {
        ctx->pc = 0x805268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805264u;
        // 0x805268: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80526Cu;
        goto label_80526c;
    }
    ctx->pc = 0x805264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805264u;
        // 0x805268: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80526Cu;
label_80526c:
    // 0x80526c: 0x0  nop
    ctx->pc = 0x80526cu;
    // NOP
label_805270:
    // 0x805270: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x805270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_805274:
    // 0x805274: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805274u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805278:
    // 0x805278: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x805278u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80527c:
    // 0x80527c: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x80527cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805280:
    // 0x805280: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_805284:
    if (ctx->pc == 0x805284u) {
        ctx->pc = 0x805284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805280u;
        // 0x805284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805288u;
        goto label_805288;
    }
    ctx->pc = 0x805280u;
    {
        const bool branch_taken_0x805280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x805280) {
            ctx->pc = 0x805284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x805280u;
            // 0x805284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8052A4u;
            goto label_8052a4;
        }
    }
    ctx->pc = 0x805288u;
label_805288:
    // 0x805288: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x805288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_80528c:
    // 0x80528c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_805290:
    if (ctx->pc == 0x805290u) {
        ctx->pc = 0x805290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80528Cu;
        // 0x805290: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x805294u;
        goto label_805294;
    }
    ctx->pc = 0x80528Cu;
    {
        const bool branch_taken_0x80528c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x80528c) {
            ctx->pc = 0x805290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80528Cu;
            // 0x805290: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x805294u;
            goto label_805294;
        }
    }
    ctx->pc = 0x805294u;
label_805294:
    // 0x805294: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x805294u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_805298:
    // 0x805298: 0x1012  mflo        $v0
    ctx->pc = 0x805298u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_80529c:
    // 0x80529c: 0x3e00008  jr          $ra
label_8052a0:
    if (ctx->pc == 0x8052A0u) {
        ctx->pc = 0x8052A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80529Cu;
        // 0x8052a0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8052A4u;
        goto label_8052a4;
    }
    ctx->pc = 0x80529Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8052A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80529Cu;
        // 0x8052a0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80529Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8052A4u;
label_8052a4:
    // 0x8052a4: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x8052a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
label_8052a8:
    // 0x8052a8: 0x3e00008  jr          $ra
label_8052ac:
    if (ctx->pc == 0x8052ACu) {
        ctx->pc = 0x8052B0u;
        goto label_8052b0;
    }
    ctx->pc = 0x8052A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8052A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8052B0u;
label_8052b0:
    // 0x8052b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8052b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_8052b4:
    // 0x8052b4: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x8052b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_8052b8:
    // 0x8052b8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8052b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8052bc:
    // 0x8052bc: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
label_8052c0:
    if (ctx->pc == 0x8052C0u) {
        ctx->pc = 0x8052C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8052BCu;
        // 0x8052c0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8052C4u;
        goto label_8052c4;
    }
    ctx->pc = 0x8052BCu;
    {
        const bool branch_taken_0x8052bc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x8052bc) {
            ctx->pc = 0x8052C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8052BCu;
            // 0x8052c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8052C4u;
            goto label_8052c4;
        }
    }
    ctx->pc = 0x8052C4u;
label_8052c4:
    // 0x8052c4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x8052c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8052c8:
    // 0x8052c8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x8052c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8052cc:
    // 0x8052cc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x8052ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_8052d0:
    // 0x8052d0: 0x47001a  div         $zero, $v0, $a3
    ctx->pc = 0x8052d0u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_8052d4:
    // 0x8052d4: 0x1012  mflo        $v0
    ctx->pc = 0x8052d4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_8052d8:
    // 0x8052d8: 0x3e00008  jr          $ra
label_8052dc:
    if (ctx->pc == 0x8052DCu) {
        ctx->pc = 0x8052DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8052D8u;
        // 0x8052dc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8052E0u;
        goto label_8052e0;
    }
    ctx->pc = 0x8052D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8052DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8052D8u;
        // 0x8052dc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8052D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8052E0u;
label_8052e0:
    // 0x8052e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8052e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_8052e4:
    // 0x8052e4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8052e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_8052e8:
    // 0x8052e8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x8052e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8052ec:
    // 0x8052ec: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x8052ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8052f0:
    // 0x8052f0: 0xa2182a  slt         $v1, $a1, $v0
    ctx->pc = 0x8052f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_8052f4:
    // 0x8052f4: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x8052f4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_8052f8:
    // 0x8052f8: 0x3e00008  jr          $ra
label_8052fc:
    if (ctx->pc == 0x8052FCu) {
        ctx->pc = 0x8052FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8052F8u;
        // 0x8052fc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805300u;
        goto label_805300;
    }
    ctx->pc = 0x8052F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8052FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8052F8u;
        // 0x8052fc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8052F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805300u;
label_805300:
    // 0x805300: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x805300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_805304:
    // 0x805304: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x805304u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805308:
    // 0x805308: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_80530c:
    // 0x80530c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x80530cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805310:
    // 0x805310: 0x45182a  slt         $v1, $v0, $a1
    ctx->pc = 0x805310u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_805314:
    // 0x805314: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x805314u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_805318:
    // 0x805318: 0x3e00008  jr          $ra
label_80531c:
    if (ctx->pc == 0x80531Cu) {
        ctx->pc = 0x80531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805318u;
        // 0x80531c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805320u;
        goto label_805320;
    }
    ctx->pc = 0x805318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805318u;
        // 0x80531c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805320u;
label_805320:
    // 0x805320: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_805324:
    // 0x805324: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805324u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805328:
    // 0x805328: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_80532c:
    // 0x80532c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_805330:
    if (ctx->pc == 0x805330u) {
        ctx->pc = 0x805334u;
        goto label_805334;
    }
    ctx->pc = 0x80532Cu;
    {
        const bool branch_taken_0x80532c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80532c) {
            ctx->pc = 0x805350u;
            goto label_805350;
        }
    }
    ctx->pc = 0x805334u;
label_805334:
    // 0x805334: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x805334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_805338:
    // 0x805338: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x805338u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_80533c:
    // 0x80533c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x80533cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805340:
    // 0x805340: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805340u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805344:
    // 0x805344: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x805344u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
label_805348:
    // 0x805348: 0x3e00008  jr          $ra
label_80534c:
    if (ctx->pc == 0x80534Cu) {
        ctx->pc = 0x80534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805348u;
        // 0x80534c: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805350u;
        goto label_805350;
    }
    ctx->pc = 0x805348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805348u;
        // 0x80534c: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805350u;
label_805350:
    // 0x805350: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x805350u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805354:
    // 0x805354: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x805354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_805358:
    // 0x805358: 0x3e00008  jr          $ra
label_80535c:
    if (ctx->pc == 0x80535Cu) {
        ctx->pc = 0x805360u;
        goto label_805360;
    }
    ctx->pc = 0x805358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805360u;
label_805360:
    // 0x805360: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x805360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805364:
    // 0x805364: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x805364u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805368:
    // 0x805368: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_80536c:
    // 0x80536c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x80536cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805370:
    // 0x805370: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x805370u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_805374:
    // 0x805374: 0x3e00008  jr          $ra
label_805378:
    if (ctx->pc == 0x805378u) {
        ctx->pc = 0x805378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805374u;
        // 0x805378: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80537Cu;
        goto label_80537c;
    }
    ctx->pc = 0x805374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805374u;
        // 0x805378: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80537Cu;
label_80537c:
    // 0x80537c: 0x0  nop
    ctx->pc = 0x80537cu;
    // NOP
label_805380:
    // 0x805380: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805384:
    // 0x805384: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805384u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805388:
    // 0x805388: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x805388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_80538c:
    // 0x80538c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x80538cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805390:
    // 0x805390: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x805390u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_805394:
    // 0x805394: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x805394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_805398:
    // 0x805398: 0x3e00008  jr          $ra
label_80539c:
    if (ctx->pc == 0x80539Cu) {
        ctx->pc = 0x80539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805398u;
        // 0x80539c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8053A0u;
        goto label_8053a0;
    }
    ctx->pc = 0x805398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805398u;
        // 0x80539c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8053A0u;
label_8053a0:
    // 0x8053a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8053a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8053a4:
    // 0x8053a4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8053a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8053a8:
    // 0x8053a8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x8053a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8053ac:
    // 0x8053ac: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x8053acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8053b0:
    // 0x8053b0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x8053b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_8053b4:
    // 0x8053b4: 0x3e00008  jr          $ra
label_8053b8:
    if (ctx->pc == 0x8053B8u) {
        ctx->pc = 0x8053B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8053B4u;
        // 0x8053b8: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8053BCu;
        goto label_8053bc;
    }
    ctx->pc = 0x8053B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8053B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8053B4u;
        // 0x8053b8: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8053B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8053BCu;
label_8053bc:
    // 0x8053bc: 0x0  nop
    ctx->pc = 0x8053bcu;
    // NOP
label_8053c0:
    // 0x8053c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8053c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8053c4:
    // 0x8053c4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8053c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_8053c8:
    // 0x8053c8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x8053c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8053cc:
    // 0x8053cc: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x8053ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8053d0:
    // 0x8053d0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x8053d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_8053d4:
    // 0x8053d4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x8053d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_8053d8:
    // 0x8053d8: 0x3e00008  jr          $ra
label_8053dc:
    if (ctx->pc == 0x8053DCu) {
        ctx->pc = 0x8053DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8053D8u;
        // 0x8053dc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8053E0u;
        goto label_8053e0;
    }
    ctx->pc = 0x8053D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8053DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8053D8u;
        // 0x8053dc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8053D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8053E0u;
label_8053e0:
    // 0x8053e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8053e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8053e4:
    // 0x8053e4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8053e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8053e8:
    // 0x8053e8: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x8053e8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
label_8053ec:
    // 0x8053ec: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x8053ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8053f0:
    // 0x8053f0: 0x3103f  dsra32      $v0, $v1, 0
    ctx->pc = 0x8053f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 3) >> (32 + 0));
label_8053f4:
    // 0x8053f4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x8053f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8053f8:
    // 0x8053f8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_8053fc:
    if (ctx->pc == 0x8053FCu) {
        ctx->pc = 0x8053FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8053F8u;
        // 0x8053fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805400u;
        goto label_805400;
    }
    ctx->pc = 0x8053F8u;
    {
        const bool branch_taken_0x8053f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8053FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8053F8u;
        // 0x8053fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8053f8) {
            ctx->pc = 0x80541Cu;
            goto label_80541c;
        }
    }
    ctx->pc = 0x805400u;
label_805400:
    // 0x805400: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x805400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_805404:
    // 0x805404: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x805404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_805408:
    // 0x805408: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x805408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_80540c:
    // 0x80540c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x80540cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_805410:
    // 0x805410: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x805410u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_805414:
    // 0x805414: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x805414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_805418:
    // 0x805418: 0x38470001  xori        $a3, $v0, 0x1
    ctx->pc = 0x805418u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_80541c:
    // 0x80541c: 0x3e00008  jr          $ra
label_805420:
    if (ctx->pc == 0x805420u) {
        ctx->pc = 0x805420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80541Cu;
        // 0x805420: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805424u;
        goto label_805424;
    }
    ctx->pc = 0x80541Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80541Cu;
        // 0x805420: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80541Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805424u;
label_805424:
    // 0x805424: 0x0  nop
    ctx->pc = 0x805424u;
    // NOP
label_805428:
    // 0x805428: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80542c:
    // 0x80542c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x80542cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805430:
    // 0x805430: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x805430u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
label_805434:
    // 0x805434: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x805434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805438:
    // 0x805438: 0x3103f  dsra32      $v0, $v1, 0
    ctx->pc = 0x805438u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 3) >> (32 + 0));
label_80543c:
    // 0x80543c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x80543cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_805440:
    // 0x805440: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_805444:
    if (ctx->pc == 0x805444u) {
        ctx->pc = 0x805444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805440u;
        // 0x805444: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805448u;
        goto label_805448;
    }
    ctx->pc = 0x805440u;
    {
        const bool branch_taken_0x805440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x805444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805440u;
        // 0x805444: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805440) {
            ctx->pc = 0x805468u;
            goto label_805468;
        }
    }
    ctx->pc = 0x805448u;
label_805448:
    // 0x805448: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x805448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80544c:
    // 0x80544c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x80544cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_805450:
    // 0x805450: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x805450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_805454:
    // 0x805454: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x805454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_805458:
    // 0x805458: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x805458u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_80545c:
    // 0x80545c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x80545cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_805460:
    // 0x805460: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_805464:
    if (ctx->pc == 0x805464u) {
        ctx->pc = 0x805468u;
        goto label_805468;
    }
    ctx->pc = 0x805460u;
    {
        const bool branch_taken_0x805460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x805460) {
            ctx->pc = 0x80546Cu;
            goto label_80546c;
        }
    }
    ctx->pc = 0x805468u;
label_805468:
    // 0x805468: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x805468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80546c:
    // 0x80546c: 0x3e00008  jr          $ra
label_805470:
    if (ctx->pc == 0x805470u) {
        ctx->pc = 0x805470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80546Cu;
        // 0x805470: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805474u;
        goto label_805474;
    }
    ctx->pc = 0x80546Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80546Cu;
        // 0x805470: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80546Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805474u;
label_805474:
    // 0x805474: 0x0  nop
    ctx->pc = 0x805474u;
    // NOP
label_805478:
    // 0x805478: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x805478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80547c:
    // 0x80547c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x80547cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805480:
    // 0x805480: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805484:
    // 0x805484: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x805484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805488:
    // 0x805488: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x805488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_80548c:
    // 0x80548c: 0x3e00008  jr          $ra
label_805490:
    if (ctx->pc == 0x805490u) {
        ctx->pc = 0x805490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80548Cu;
        // 0x805490: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805494u;
        goto label_805494;
    }
    ctx->pc = 0x80548Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80548Cu;
        // 0x805490: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80548Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805494u;
label_805494:
    // 0x805494: 0x0  nop
    ctx->pc = 0x805494u;
    // NOP
label_805498:
    // 0x805498: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x805498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80549c:
    // 0x80549c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x80549cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_8054a0:
    // 0x8054a0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x8054a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8054a4:
    // 0x8054a4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x8054a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8054a8:
    // 0x8054a8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x8054a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_8054ac:
    // 0x8054ac: 0x3e00008  jr          $ra
label_8054b0:
    if (ctx->pc == 0x8054B0u) {
        ctx->pc = 0x8054B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8054ACu;
        // 0x8054b0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8054B4u;
        goto label_8054b4;
    }
    ctx->pc = 0x8054ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8054B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8054ACu;
        // 0x8054b0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8054ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8054B4u;
label_8054b4:
    // 0x8054b4: 0x0  nop
    ctx->pc = 0x8054b4u;
    // NOP
label_8054b8:
    // 0x8054b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8054b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8054bc:
    // 0x8054bc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8054bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_8054c0:
    // 0x8054c0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x8054c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8054c4:
    // 0x8054c4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x8054c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8054c8:
    // 0x8054c8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x8054c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_8054cc:
    // 0x8054cc: 0x3e00008  jr          $ra
label_8054d0:
    if (ctx->pc == 0x8054D0u) {
        ctx->pc = 0x8054D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8054CCu;
        // 0x8054d0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8054D4u;
        goto label_8054d4;
    }
    ctx->pc = 0x8054CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8054D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8054CCu;
        // 0x8054d0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8054CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8054D4u;
label_8054d4:
    // 0x8054d4: 0x0  nop
    ctx->pc = 0x8054d4u;
    // NOP
label_8054d8:
    // 0x8054d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8054d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8054dc:
    // 0x8054dc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8054dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8054e0:
    // 0x8054e0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x8054e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8054e4:
    // 0x8054e4: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x8054e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8054e8:
    // 0x8054e8: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_8054ec:
    if (ctx->pc == 0x8054ECu) {
        ctx->pc = 0x8054ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8054E8u;
        // 0x8054ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8054F0u;
        goto label_8054f0;
    }
    ctx->pc = 0x8054E8u;
    {
        const bool branch_taken_0x8054e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8054e8) {
            ctx->pc = 0x8054ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8054E8u;
            // 0x8054ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80550Cu;
            goto label_80550c;
        }
    }
    ctx->pc = 0x8054F0u;
label_8054f0:
    // 0x8054f0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x8054f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_8054f4:
    // 0x8054f4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_8054f8:
    if (ctx->pc == 0x8054F8u) {
        ctx->pc = 0x8054F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8054F4u;
        // 0x8054f8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8054FCu;
        goto label_8054fc;
    }
    ctx->pc = 0x8054F4u;
    {
        const bool branch_taken_0x8054f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8054f4) {
            ctx->pc = 0x8054F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8054F4u;
            // 0x8054f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8054FCu;
            goto label_8054fc;
        }
    }
    ctx->pc = 0x8054FCu;
label_8054fc:
    // 0x8054fc: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x8054fcu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_805500:
    // 0x805500: 0x1012  mflo        $v0
    ctx->pc = 0x805500u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_805504:
    // 0x805504: 0x3e00008  jr          $ra
label_805508:
    if (ctx->pc == 0x805508u) {
        ctx->pc = 0x805508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805504u;
        // 0x805508: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80550Cu;
        goto label_80550c;
    }
    ctx->pc = 0x805504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805504u;
        // 0x805508: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80550Cu;
label_80550c:
    // 0x80550c: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x80550cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
label_805510:
    // 0x805510: 0x3e00008  jr          $ra
label_805514:
    if (ctx->pc == 0x805514u) {
        ctx->pc = 0x805518u;
        goto label_805518;
    }
    ctx->pc = 0x805510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805518u;
label_805518:
    // 0x805518: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80551c:
    // 0x80551c: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x80551cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_805520:
    // 0x805520: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805520u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805524:
    // 0x805524: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
label_805528:
    if (ctx->pc == 0x805528u) {
        ctx->pc = 0x805528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805524u;
        // 0x805528: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80552Cu;
        goto label_80552c;
    }
    ctx->pc = 0x805524u;
    {
        const bool branch_taken_0x805524 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x805524) {
            ctx->pc = 0x805528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x805524u;
            // 0x805528: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x80552Cu;
            goto label_80552c;
        }
    }
    ctx->pc = 0x80552Cu;
label_80552c:
    // 0x80552c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x80552cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805530:
    // 0x805530: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x805530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805534:
    // 0x805534: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x805534u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_805538:
    // 0x805538: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x805538u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_80553c:
    // 0x80553c: 0x1012  mflo        $v0
    ctx->pc = 0x80553cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_805540:
    // 0x805540: 0x3e00008  jr          $ra
label_805544:
    if (ctx->pc == 0x805544u) {
        ctx->pc = 0x805544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805540u;
        // 0x805544: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805548u;
        goto label_805548;
    }
    ctx->pc = 0x805540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805540u;
        // 0x805544: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805548u;
label_805548:
    // 0x805548: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x805548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80554c:
    // 0x80554c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x80554cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805550:
    // 0x805550: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805554:
    // 0x805554: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x805554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805558:
    // 0x805558: 0xa2182b  sltu        $v1, $a1, $v0
    ctx->pc = 0x805558u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80555c:
    // 0x80555c: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x80555cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_805560:
    // 0x805560: 0x3e00008  jr          $ra
label_805564:
    if (ctx->pc == 0x805564u) {
        ctx->pc = 0x805564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805560u;
        // 0x805564: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805568u;
        goto label_805568;
    }
    ctx->pc = 0x805560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805560u;
        // 0x805564: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805568u;
label_805568:
    // 0x805568: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x805568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80556c:
    // 0x80556c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x80556cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805570:
    // 0x805570: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805574:
    // 0x805574: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x805574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805578:
    // 0x805578: 0x45182b  sltu        $v1, $v0, $a1
    ctx->pc = 0x805578u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_80557c:
    // 0x80557c: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x80557cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_805580:
    // 0x805580: 0x3e00008  jr          $ra
label_805584:
    if (ctx->pc == 0x805584u) {
        ctx->pc = 0x805584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805580u;
        // 0x805584: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805588u;
        goto label_805588;
    }
    ctx->pc = 0x805580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805580u;
        // 0x805584: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805588u;
label_805588:
    // 0x805588: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x805588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80558c:
    // 0x80558c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x80558cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_805590:
    // 0x805590: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805594:
    // 0x805594: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x805594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805598:
    // 0x805598: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x805598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_80559c:
    // 0x80559c: 0x3e00008  jr          $ra
label_8055a0:
    if (ctx->pc == 0x8055A0u) {
        ctx->pc = 0x8055A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80559Cu;
        // 0x8055a0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8055A4u;
        goto label_8055a4;
    }
    ctx->pc = 0x80559Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8055A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80559Cu;
        // 0x8055a0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80559Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8055A4u;
label_8055a4:
    // 0x8055a4: 0x0  nop
    ctx->pc = 0x8055a4u;
    // NOP
label_8055a8:
    // 0x8055a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8055a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8055ac:
    // 0x8055ac: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8055acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_8055b0:
    // 0x8055b0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x8055b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8055b4:
    // 0x8055b4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x8055b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8055b8:
    // 0x8055b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x8055b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_8055bc:
    // 0x8055bc: 0x3e00008  jr          $ra
label_8055c0:
    if (ctx->pc == 0x8055C0u) {
        ctx->pc = 0x8055C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8055BCu;
        // 0x8055c0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8055C4u;
        goto label_8055c4;
    }
    ctx->pc = 0x8055BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8055C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8055BCu;
        // 0x8055c0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8055BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8055C4u;
label_8055c4:
    // 0x8055c4: 0x0  nop
    ctx->pc = 0x8055c4u;
    // NOP
label_8055c8:
    // 0x8055c8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8055c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8055cc:
    // 0x8055cc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8055ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_8055d0:
    // 0x8055d0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x8055d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8055d4:
    // 0x8055d4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x8055d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8055d8:
    // 0x8055d8: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x8055d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_8055dc:
    // 0x8055dc: 0x3e00008  jr          $ra
label_8055e0:
    if (ctx->pc == 0x8055E0u) {
        ctx->pc = 0x8055E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8055DCu;
        // 0x8055e0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8055E4u;
        goto label_8055e4;
    }
    ctx->pc = 0x8055DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8055E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8055DCu;
        // 0x8055e0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8055DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8055E4u;
label_8055e4:
    // 0x8055e4: 0x0  nop
    ctx->pc = 0x8055e4u;
    // NOP
label_8055e8:
    // 0x8055e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8055e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8055ec:
    // 0x8055ec: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8055ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_8055f0:
    // 0x8055f0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x8055f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8055f4:
    // 0x8055f4: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x8055f4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_8055f8:
    // 0x8055f8: 0x3e00008  jr          $ra
label_8055fc:
    if (ctx->pc == 0x8055FCu) {
        ctx->pc = 0x8055FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8055F8u;
        // 0x8055fc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805600u;
        goto label_805600;
    }
    ctx->pc = 0x8055F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8055FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8055F8u;
        // 0x8055fc: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8055F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805600u;
label_805600:
    // 0x805600: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_805604:
    // 0x805604: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805604u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805608:
    // 0x805608: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_80560c:
    // 0x80560c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_805610:
    if (ctx->pc == 0x805610u) {
        ctx->pc = 0x805614u;
        goto label_805614;
    }
    ctx->pc = 0x80560Cu;
    {
        const bool branch_taken_0x80560c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80560c) {
            ctx->pc = 0x805680u;
            goto label_805680;
        }
    }
    ctx->pc = 0x805614u;
label_805614:
    // 0x805614: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805618:
    // 0x805618: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_80561c:
    if (ctx->pc == 0x80561Cu) {
        ctx->pc = 0x80561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805618u;
        // 0x80561c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805620u;
        goto label_805620;
    }
    ctx->pc = 0x805618u;
    {
        const bool branch_taken_0x805618 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x80561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805618u;
        // 0x80561c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805618) {
            ctx->pc = 0x805630u;
            goto label_805630;
        }
    }
    ctx->pc = 0x805620u;
label_805620:
    // 0x805620: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x805620u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_805624:
    // 0x805624: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x805624u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_805628:
    // 0x805628: 0x10000007  b           . + 4 + (0x7 << 2)
label_80562c:
    if (ctx->pc == 0x80562Cu) {
        ctx->pc = 0x80562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805628u;
        // 0x80562c: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805630u;
        goto label_805630;
    }
    ctx->pc = 0x805628u;
    {
        const bool branch_taken_0x805628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805628u;
        // 0x80562c: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805628) {
            ctx->pc = 0x805648u;
            goto label_805648;
        }
    }
    ctx->pc = 0x805630u;
label_805630:
    // 0x805630: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x805630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_805634:
    // 0x805634: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x805634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_805638:
    // 0x805638: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x805638u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_80563c:
    // 0x80563c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x80563cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_805640:
    // 0x805640: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x805640u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_805644:
    // 0x805644: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805648:
    // 0x805648: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_80564c:
    if (ctx->pc == 0x80564Cu) {
        ctx->pc = 0x80564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805648u;
        // 0x80564c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805650u;
        goto label_805650;
    }
    ctx->pc = 0x805648u;
    {
        const bool branch_taken_0x805648 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x80564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805648u;
        // 0x80564c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805648) {
            ctx->pc = 0x805660u;
            goto label_805660;
        }
    }
    ctx->pc = 0x805650u;
label_805650:
    // 0x805650: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805650u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805654:
    // 0x805654: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805654u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805658:
    // 0x805658: 0x10000006  b           . + 4 + (0x6 << 2)
label_80565c:
    if (ctx->pc == 0x80565Cu) {
        ctx->pc = 0x805660u;
        goto label_805660;
    }
    ctx->pc = 0x805658u;
    {
        const bool branch_taken_0x805658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x805658) {
            ctx->pc = 0x805674u;
            goto label_805674;
        }
    }
    ctx->pc = 0x805660u;
label_805660:
    // 0x805660: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x805660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_805664:
    // 0x805664: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x805664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_805668:
    // 0x805668: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805668u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_80566c:
    // 0x80566c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x80566cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805670:
    // 0x805670: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x805670u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_805674:
    // 0x805674: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x805674u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
label_805678:
    // 0x805678: 0x3e00008  jr          $ra
label_80567c:
    if (ctx->pc == 0x80567Cu) {
        ctx->pc = 0x80567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805678u;
        // 0x80567c: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805680u;
        goto label_805680;
    }
    ctx->pc = 0x805678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805678u;
        // 0x80567c: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805680u;
label_805680:
    // 0x805680: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x805680u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805684:
    // 0x805684: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x805684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_805688:
    // 0x805688: 0x3e00008  jr          $ra
label_80568c:
    if (ctx->pc == 0x80568Cu) {
        ctx->pc = 0x805690u;
        goto label_805690;
    }
    ctx->pc = 0x805688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805690u;
label_805690:
    // 0x805690: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805694:
    // 0x805694: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805694u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805698:
    // 0x805698: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x805698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_80569c:
    // 0x80569c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x80569cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_8056a0:
    // 0x8056a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x8056a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_8056a4:
    // 0x8056a4: 0x0  nop
    ctx->pc = 0x8056a4u;
    // NOP
label_8056a8:
    // 0x8056a8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_8056ac:
    if (ctx->pc == 0x8056ACu) {
        ctx->pc = 0x8056ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8056A8u;
        // 0x8056ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8056B0u;
        goto label_8056b0;
    }
    ctx->pc = 0x8056A8u;
    {
        const bool branch_taken_0x8056a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x8056ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8056A8u;
        // 0x8056ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8056a8) {
            ctx->pc = 0x8056B4u;
            goto label_8056b4;
        }
    }
    ctx->pc = 0x8056B0u;
label_8056b0:
    // 0x8056b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8056b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8056b4:
    // 0x8056b4: 0x3e00008  jr          $ra
label_8056b8:
    if (ctx->pc == 0x8056B8u) {
        ctx->pc = 0x8056B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8056B4u;
        // 0x8056b8: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8056BCu;
        goto label_8056bc;
    }
    ctx->pc = 0x8056B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8056B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8056B4u;
        // 0x8056b8: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8056B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8056BCu;
label_8056bc:
    // 0x8056bc: 0x0  nop
    ctx->pc = 0x8056bcu;
    // NOP
label_8056c0:
    // 0x8056c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8056c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8056c4:
    // 0x8056c4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8056c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8056c8:
    // 0x8056c8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x8056c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_8056cc:
    // 0x8056cc: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x8056ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_8056d0:
    // 0x8056d0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x8056d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_8056d4:
    // 0x8056d4: 0x0  nop
    ctx->pc = 0x8056d4u;
    // NOP
label_8056d8:
    // 0x8056d8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_8056dc:
    if (ctx->pc == 0x8056DCu) {
        ctx->pc = 0x8056DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8056D8u;
        // 0x8056dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8056E0u;
        goto label_8056e0;
    }
    ctx->pc = 0x8056D8u;
    {
        const bool branch_taken_0x8056d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x8056DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8056D8u;
        // 0x8056dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8056d8) {
            ctx->pc = 0x8056E4u;
            goto label_8056e4;
        }
    }
    ctx->pc = 0x8056E0u;
label_8056e0:
    // 0x8056e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8056e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8056e4:
    // 0x8056e4: 0x3e00008  jr          $ra
label_8056e8:
    if (ctx->pc == 0x8056E8u) {
        ctx->pc = 0x8056E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8056E4u;
        // 0x8056e8: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8056ECu;
        goto label_8056ec;
    }
    ctx->pc = 0x8056E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8056E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8056E4u;
        // 0x8056e8: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8056E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8056ECu;
label_8056ec:
    // 0x8056ec: 0x0  nop
    ctx->pc = 0x8056ecu;
    // NOP
label_8056f0:
    // 0x8056f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8056f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8056f4:
    // 0x8056f4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8056f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8056f8:
    // 0x8056f8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x8056f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_8056fc:
    // 0x8056fc: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x8056fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_805700:
    // 0x805700: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x805700u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_805704:
    // 0x805704: 0x0  nop
    ctx->pc = 0x805704u;
    // NOP
label_805708:
    // 0x805708: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_80570c:
    if (ctx->pc == 0x80570Cu) {
        ctx->pc = 0x80570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805708u;
        // 0x80570c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805710u;
        goto label_805710;
    }
    ctx->pc = 0x805708u;
    {
        const bool branch_taken_0x805708 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x80570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805708u;
        // 0x80570c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805708) {
            ctx->pc = 0x805714u;
            goto label_805714;
        }
    }
    ctx->pc = 0x805710u;
label_805710:
    // 0x805710: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x805710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_805714:
    // 0x805714: 0x3e00008  jr          $ra
label_805718:
    if (ctx->pc == 0x805718u) {
        ctx->pc = 0x805718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805714u;
        // 0x805718: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80571Cu;
        goto label_80571c;
    }
    ctx->pc = 0x805714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805714u;
        // 0x805718: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80571Cu;
label_80571c:
    // 0x80571c: 0x0  nop
    ctx->pc = 0x80571cu;
    // NOP
label_805720:
    // 0x805720: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805724:
    // 0x805724: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805724u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805728:
    // 0x805728: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x805728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_80572c:
    // 0x80572c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x80572cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_805730:
    // 0x805730: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x805730u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_805734:
    // 0x805734: 0x0  nop
    ctx->pc = 0x805734u;
    // NOP
label_805738:
    // 0x805738: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_80573c:
    if (ctx->pc == 0x80573Cu) {
        ctx->pc = 0x80573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805738u;
        // 0x80573c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805740u;
        goto label_805740;
    }
    ctx->pc = 0x805738u;
    {
        const bool branch_taken_0x805738 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x80573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805738u;
        // 0x80573c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805738) {
            ctx->pc = 0x805744u;
            goto label_805744;
        }
    }
    ctx->pc = 0x805740u;
label_805740:
    // 0x805740: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x805740u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_805744:
    // 0x805744: 0x3e00008  jr          $ra
label_805748:
    if (ctx->pc == 0x805748u) {
        ctx->pc = 0x805748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805744u;
        // 0x805748: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80574Cu;
        goto label_80574c;
    }
    ctx->pc = 0x805744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805744u;
        // 0x805748: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80574Cu;
label_80574c:
    // 0x80574c: 0x0  nop
    ctx->pc = 0x80574cu;
    // NOP
label_805750:
    // 0x805750: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805754:
    // 0x805754: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805754u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805758:
    // 0x805758: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x805758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80575c:
    // 0x80575c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_805760:
    if (ctx->pc == 0x805760u) {
        ctx->pc = 0x805760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80575Cu;
        // 0x805760: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805764u;
        goto label_805764;
    }
    ctx->pc = 0x80575Cu;
    {
        const bool branch_taken_0x80575c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x805760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80575Cu;
        // 0x805760: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80575c) {
            ctx->pc = 0x805774u;
            goto label_805774;
        }
    }
    ctx->pc = 0x805764u;
label_805764:
    // 0x805764: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x805764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_805768:
    // 0x805768: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x805768u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_80576c:
    // 0x80576c: 0x10000008  b           . + 4 + (0x8 << 2)
label_805770:
    if (ctx->pc == 0x805770u) {
        ctx->pc = 0x805770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80576Cu;
        // 0x805770: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805774u;
        goto label_805774;
    }
    ctx->pc = 0x80576Cu;
    {
        const bool branch_taken_0x80576c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80576Cu;
        // 0x805770: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x80576c) {
            ctx->pc = 0x805790u;
            goto label_805790;
        }
    }
    ctx->pc = 0x805774u;
label_805774:
    // 0x805774: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x805774u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_805778:
    // 0x805778: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x805778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_80577c:
    // 0x80577c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x80577cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_805780:
    // 0x805780: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x805780u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_805784:
    // 0x805784: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x805784u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_805788:
    // 0x805788: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x805788u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_80578c:
    // 0x80578c: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x80578cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_805790:
    // 0x805790: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x805790u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_805794:
    // 0x805794: 0x0  nop
    ctx->pc = 0x805794u;
    // NOP
label_805798:
    // 0x805798: 0x45000013  bc1f        . + 4 + (0x13 << 2)
label_80579c:
    if (ctx->pc == 0x80579Cu) {
        ctx->pc = 0x80579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805798u;
        // 0x80579c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8057A0u;
        goto label_8057a0;
    }
    ctx->pc = 0x805798u;
    {
        const bool branch_taken_0x805798 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x80579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805798u;
        // 0x80579c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x805798) {
            ctx->pc = 0x8057E8u;
            goto label_8057e8;
        }
    }
    ctx->pc = 0x8057A0u;
label_8057a0:
    // 0x8057a0: 0x9ca20008  lwu         $v0, 0x8($a1)
    ctx->pc = 0x8057a0u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8057a4:
    // 0x8057a4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8057a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_8057a8:
    // 0x8057a8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8057a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_8057ac:
    // 0x8057ac: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_8057b0:
    if (ctx->pc == 0x8057B0u) {
        ctx->pc = 0x8057B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8057ACu;
        // 0x8057b0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8057B4u;
        goto label_8057b4;
    }
    ctx->pc = 0x8057ACu;
    {
        const bool branch_taken_0x8057ac = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x8057B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8057ACu;
        // 0x8057b0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8057ac) {
            ctx->pc = 0x8057C4u;
            goto label_8057c4;
        }
    }
    ctx->pc = 0x8057B4u;
label_8057b4:
    // 0x8057b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x8057b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_8057b8:
    // 0x8057b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x8057b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_8057bc:
    // 0x8057bc: 0x10000006  b           . + 4 + (0x6 << 2)
label_8057c0:
    if (ctx->pc == 0x8057C0u) {
        ctx->pc = 0x8057C4u;
        goto label_8057c4;
    }
    ctx->pc = 0x8057BCu;
    {
        const bool branch_taken_0x8057bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8057bc) {
            ctx->pc = 0x8057D8u;
            goto label_8057d8;
        }
    }
    ctx->pc = 0x8057C4u;
label_8057c4:
    // 0x8057c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8057c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_8057c8:
    // 0x8057c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x8057c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_8057cc:
    // 0x8057cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x8057ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_8057d0:
    // 0x8057d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x8057d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_8057d4:
    // 0x8057d4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x8057d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_8057d8:
    // 0x8057d8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x8057d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_8057dc:
    // 0x8057dc: 0x0  nop
    ctx->pc = 0x8057dcu;
    // NOP
label_8057e0:
    // 0x8057e0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_8057e4:
    if (ctx->pc == 0x8057E4u) {
        ctx->pc = 0x8057E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8057E0u;
        // 0x8057e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8057E8u;
        goto label_8057e8;
    }
    ctx->pc = 0x8057E0u;
    {
        const bool branch_taken_0x8057e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x8057e0) {
            ctx->pc = 0x8057E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8057E0u;
            // 0x8057e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8057E8u;
            goto label_8057e8;
        }
    }
    ctx->pc = 0x8057E8u;
label_8057e8:
    // 0x8057e8: 0x3e00008  jr          $ra
label_8057ec:
    if (ctx->pc == 0x8057ECu) {
        ctx->pc = 0x8057ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8057E8u;
        // 0x8057ec: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8057F0u;
        goto label_8057f0;
    }
    ctx->pc = 0x8057E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8057ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8057E8u;
        // 0x8057ec: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8057E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8057F0u;
label_8057f0:
    // 0x8057f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8057f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8057f4:
    // 0x8057f4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8057f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8057f8:
    // 0x8057f8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x8057f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_8057fc:
    // 0x8057fc: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_805800:
    if (ctx->pc == 0x805800u) {
        ctx->pc = 0x805800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8057FCu;
        // 0x805800: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805804u;
        goto label_805804;
    }
    ctx->pc = 0x8057FCu;
    {
        const bool branch_taken_0x8057fc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x805800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8057FCu;
        // 0x805800: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8057fc) {
            ctx->pc = 0x805814u;
            goto label_805814;
        }
    }
    ctx->pc = 0x805804u;
label_805804:
    // 0x805804: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x805804u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_805808:
    // 0x805808: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x805808u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_80580c:
    // 0x80580c: 0x10000008  b           . + 4 + (0x8 << 2)
label_805810:
    if (ctx->pc == 0x805810u) {
        ctx->pc = 0x805810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80580Cu;
        // 0x805810: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805814u;
        goto label_805814;
    }
    ctx->pc = 0x80580Cu;
    {
        const bool branch_taken_0x80580c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80580Cu;
        // 0x805810: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x80580c) {
            ctx->pc = 0x805830u;
            goto label_805830;
        }
    }
    ctx->pc = 0x805814u;
label_805814:
    // 0x805814: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x805814u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_805818:
    // 0x805818: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x805818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_80581c:
    // 0x80581c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x80581cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_805820:
    // 0x805820: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x805820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_805824:
    // 0x805824: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x805824u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_805828:
    // 0x805828: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x805828u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_80582c:
    // 0x80582c: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x80582cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_805830:
    // 0x805830: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x805830u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_805834:
    // 0x805834: 0x0  nop
    ctx->pc = 0x805834u;
    // NOP
label_805838:
    // 0x805838: 0x45010012  bc1t        . + 4 + (0x12 << 2)
label_80583c:
    if (ctx->pc == 0x80583Cu) {
        ctx->pc = 0x80583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805838u;
        // 0x80583c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x805840u;
        goto label_805840;
    }
    ctx->pc = 0x805838u;
    {
        const bool branch_taken_0x805838 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x80583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805838u;
        // 0x80583c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x805838) {
            ctx->pc = 0x805884u;
            goto label_805884;
        }
    }
    ctx->pc = 0x805840u;
label_805840:
    // 0x805840: 0x9ca20008  lwu         $v0, 0x8($a1)
    ctx->pc = 0x805840u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805844:
    // 0x805844: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x805844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_805848:
    // 0x805848: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x805848u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_80584c:
    // 0x80584c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_805850:
    if (ctx->pc == 0x805850u) {
        ctx->pc = 0x805850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80584Cu;
        // 0x805850: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805854u;
        goto label_805854;
    }
    ctx->pc = 0x80584Cu;
    {
        const bool branch_taken_0x80584c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x805850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80584Cu;
        // 0x805850: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80584c) {
            ctx->pc = 0x805864u;
            goto label_805864;
        }
    }
    ctx->pc = 0x805854u;
label_805854:
    // 0x805854: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805858:
    // 0x805858: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805858u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_80585c:
    // 0x80585c: 0x10000006  b           . + 4 + (0x6 << 2)
label_805860:
    if (ctx->pc == 0x805860u) {
        ctx->pc = 0x805864u;
        goto label_805864;
    }
    ctx->pc = 0x80585Cu;
    {
        const bool branch_taken_0x80585c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x80585c) {
            ctx->pc = 0x805878u;
            goto label_805878;
        }
    }
    ctx->pc = 0x805864u;
label_805864:
    // 0x805864: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x805864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_805868:
    // 0x805868: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x805868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_80586c:
    // 0x80586c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x80586cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805870:
    // 0x805870: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805870u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805874:
    // 0x805874: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x805874u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_805878:
    // 0x805878: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x805878u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_80587c:
    // 0x80587c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_805880:
    if (ctx->pc == 0x805880u) {
        ctx->pc = 0x805884u;
        goto label_805884;
    }
    ctx->pc = 0x80587Cu;
    {
        const bool branch_taken_0x80587c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x80587c) {
            ctx->pc = 0x805888u;
            goto label_805888;
        }
    }
    ctx->pc = 0x805884u;
label_805884:
    // 0x805884: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x805884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_805888:
    // 0x805888: 0x3e00008  jr          $ra
label_80588c:
    if (ctx->pc == 0x80588Cu) {
        ctx->pc = 0x80588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805888u;
        // 0x80588c: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805890u;
        goto label_805890;
    }
    ctx->pc = 0x805888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805888u;
        // 0x80588c: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805890u;
label_805890:
    // 0x805890: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_805894:
    // 0x805894: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805894u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805898:
    // 0x805898: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x805898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_80589c:
    // 0x80589c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x80589cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_8058a0:
    // 0x8058a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x8058a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_8058a4:
    // 0x8058a4: 0x3e00008  jr          $ra
label_8058a8:
    if (ctx->pc == 0x8058A8u) {
        ctx->pc = 0x8058A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8058A4u;
        // 0x8058a8: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x8058ACu;
        goto label_8058ac;
    }
    ctx->pc = 0x8058A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8058A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8058A4u;
        // 0x8058a8: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8058A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8058ACu;
label_8058ac:
    // 0x8058ac: 0x0  nop
    ctx->pc = 0x8058acu;
    // NOP
label_8058b0:
    // 0x8058b0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x8058b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_8058b4:
    // 0x8058b4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8058b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8058b8:
    // 0x8058b8: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x8058b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_8058bc:
    // 0x8058bc: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x8058bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_8058c0:
    // 0x8058c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x8058c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_8058c4:
    // 0x8058c4: 0x3e00008  jr          $ra
label_8058c8:
    if (ctx->pc == 0x8058C8u) {
        ctx->pc = 0x8058C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8058C4u;
        // 0x8058c8: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x8058CCu;
        goto label_8058cc;
    }
    ctx->pc = 0x8058C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8058C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8058C4u;
        // 0x8058c8: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8058C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8058CCu;
label_8058cc:
    // 0x8058cc: 0x0  nop
    ctx->pc = 0x8058ccu;
    // NOP
label_8058d0:
    // 0x8058d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x8058d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_8058d4:
    // 0x8058d4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8058d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8058d8:
    // 0x8058d8: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x8058d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_8058dc:
    // 0x8058dc: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x8058dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_8058e0:
    // 0x8058e0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x8058e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_8058e4:
    // 0x8058e4: 0x3e00008  jr          $ra
label_8058e8:
    if (ctx->pc == 0x8058E8u) {
        ctx->pc = 0x8058E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8058E4u;
        // 0x8058e8: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x8058ECu;
        goto label_8058ec;
    }
    ctx->pc = 0x8058E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8058E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8058E4u;
        // 0x8058e8: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8058E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8058ECu;
label_8058ec:
    // 0x8058ec: 0x0  nop
    ctx->pc = 0x8058ecu;
    // NOP
label_8058f0:
    // 0x8058f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x8058f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_8058f4:
    // 0x8058f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x8058f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_8058f8:
    // 0x8058f8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8058f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8058fc:
    // 0x8058fc: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x8058fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_805900:
    // 0x805900: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x805900u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_805904:
    // 0x805904: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_805908:
    if (ctx->pc == 0x805908u) {
        ctx->pc = 0x80590Cu;
        goto label_80590c;
    }
    ctx->pc = 0x805904u;
    {
        const bool branch_taken_0x805904 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x805904) {
            ctx->pc = 0x805914u;
            goto label_805914;
        }
    }
    ctx->pc = 0x80590Cu;
label_80590c:
    // 0x80590c: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x80590cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_805910:
    // 0x805910: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x805910u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_805914:
    // 0x805914: 0x3e00008  jr          $ra
label_805918:
    if (ctx->pc == 0x805918u) {
        ctx->pc = 0x805918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805914u;
        // 0x805918: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x80591Cu;
        goto label_80591c;
    }
    ctx->pc = 0x805914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805914u;
        // 0x805918: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80591Cu;
label_80591c:
    // 0x80591c: 0x0  nop
    ctx->pc = 0x80591cu;
    // NOP
label_805920:
    // 0x805920: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_805924:
    // 0x805924: 0xc782815c  lwc1        $f2, -0x7EA4($gp)
    ctx->pc = 0x805924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_805928:
    // 0x805928: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805928u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_80592c:
    // 0x80592c: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x80592cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_805930:
    // 0x805930: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x805930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_805934:
    // 0x805934: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x805934u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_805938:
    // 0x805938: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x805938u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_80593c:
    // 0x80593c: 0x3e00008  jr          $ra
label_805940:
    if (ctx->pc == 0x805940u) {
        ctx->pc = 0x805940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80593Cu;
        // 0x805940: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805944u;
        goto label_805944;
    }
    ctx->pc = 0x80593Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80593Cu;
        // 0x805940: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80593Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805944u;
label_805944:
    // 0x805944: 0x0  nop
    ctx->pc = 0x805944u;
    // NOP
label_805948:
    // 0x805948: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_80594c:
    // 0x80594c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x80594cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805950:
    // 0x805950: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x805950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_805954:
    // 0x805954: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x805954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_805958:
    // 0x805958: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x805958u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
label_80595c:
    // 0x80595c: 0x3e00008  jr          $ra
label_805960:
    if (ctx->pc == 0x805960u) {
        ctx->pc = 0x805960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80595Cu;
        // 0x805960: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805964u;
        goto label_805964;
    }
    ctx->pc = 0x80595Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80595Cu;
        // 0x805960: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80595Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805964u;
label_805964:
    // 0x805964: 0x0  nop
    ctx->pc = 0x805964u;
    // NOP
label_805968:
    // 0x805968: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_80596c:
    // 0x80596c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x80596cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805970:
    // 0x805970: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x805970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_805974:
    // 0x805974: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x805974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_805978:
    // 0x805978: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x805978u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_80597c:
    // 0x80597c: 0x3e00008  jr          $ra
label_805980:
    if (ctx->pc == 0x805980u) {
        ctx->pc = 0x805980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80597Cu;
        // 0x805980: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805984u;
        goto label_805984;
    }
    ctx->pc = 0x80597Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80597Cu;
        // 0x805980: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80597Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805984u;
label_805984:
    // 0x805984: 0x0  nop
    ctx->pc = 0x805984u;
    // NOP
label_805988:
    // 0x805988: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x805988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_80598c:
    // 0x80598c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x80598cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_805990:
    // 0x805990: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x805990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_805994:
    // 0x805994: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x805994u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_805998:
    // 0x805998: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x805998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_80599c:
    // 0x80599c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x80599cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_8059a0:
    // 0x8059a0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x8059a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_8059a4:
    // 0x8059a4: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x8059a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_8059a8:
    // 0x8059a8: 0x3e00008  jr          $ra
label_8059ac:
    if (ctx->pc == 0x8059ACu) {
        ctx->pc = 0x8059B0u;
        goto label_8059b0;
    }
    ctx->pc = 0x8059A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8059A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8059B0u;
label_8059b0:
    // 0x8059b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8059b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_8059b4:
    // 0x8059b4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x8059b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_8059b8:
    // 0x8059b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8059b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_8059bc:
    // 0x8059bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8059bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8059c0:
    // 0x8059c0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x8059c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_8059c4:
    // 0x8059c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8059c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_8059c8:
    // 0x8059c8: 0xc1e0fe0  jal         func_783F80
label_8059cc:
    if (ctx->pc == 0x8059CCu) {
        ctx->pc = 0x8059CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8059C8u;
        // 0x8059cc: 0xc48c0008  lwc1        $f12, 0x8($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x8059D0u;
        goto label_8059d0;
    }
    ctx->pc = 0x8059C8u;
    SET_GPR_U32(ctx, 31, 0x8059D0u);
    ctx->pc = 0x8059CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8059C8u;
    // 0x8059cc: 0xc48c0008  lwc1        $f12, 0x8($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x8059C8u, 0x8059D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8059D0u;
label_8059d0:
    // 0x8059d0: 0xc20cb6a  jal         func_832DA8
label_8059d4:
    if (ctx->pc == 0x8059D4u) {
        ctx->pc = 0x8059D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8059D0u;
        // 0x8059d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8059D8u;
        goto label_8059d8;
    }
    ctx->pc = 0x8059D0u;
    SET_GPR_U32(ctx, 31, 0x8059D8u);
    ctx->pc = 0x8059D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8059D0u;
    // 0x8059d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832DA8u, 0x8059D0u, 0x8059D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8059D8u;
label_8059d8:
    // 0x8059d8: 0xc1e0f02  jal         func_783C08
label_8059dc:
    if (ctx->pc == 0x8059DCu) {
        ctx->pc = 0x8059DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8059D8u;
        // 0x8059dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8059E0u;
        goto label_8059e0;
    }
    ctx->pc = 0x8059D8u;
    SET_GPR_U32(ctx, 31, 0x8059E0u);
    ctx->pc = 0x8059DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8059D8u;
    // 0x8059dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x8059D8u, 0x8059E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8059E0u;
label_8059e0:
    // 0x8059e0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x8059e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_8059e4:
    // 0x8059e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8059e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8059e8:
    // 0x8059e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8059e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8059ec:
    // 0x8059ec: 0x3e00008  jr          $ra
label_8059f0:
    if (ctx->pc == 0x8059F0u) {
        ctx->pc = 0x8059F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8059ECu;
        // 0x8059f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8059F4u;
        goto label_8059f4;
    }
    ctx->pc = 0x8059ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8059F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8059ECu;
        // 0x8059f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8059ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8059F4u;
label_8059f4:
    // 0x8059f4: 0x0  nop
    ctx->pc = 0x8059f4u;
    // NOP
label_8059f8:
    // 0x8059f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8059f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_8059fc:
    // 0x8059fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8059fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805a00:
    // 0x805a00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x805a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_805a04:
    // 0x805a04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x805a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_805a08:
    // 0x805a08: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x805a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_805a0c:
    // 0x805a0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x805a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_805a10:
    // 0x805a10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x805a10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805a14:
    // 0x805a14: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x805a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_805a18:
    // 0x805a18: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x805a18u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_805a1c:
    // 0x805a1c: 0x0  nop
    ctx->pc = 0x805a1cu;
    // NOP
label_805a20:
    // 0x805a20: 0x4501000a  bc1t        . + 4 + (0xA << 2)
label_805a24:
    if (ctx->pc == 0x805A24u) {
        ctx->pc = 0x805A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805A20u;
        // 0x805a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805A28u;
        goto label_805a28;
    }
    ctx->pc = 0x805A20u;
    {
        const bool branch_taken_0x805a20 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x805A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805A20u;
        // 0x805a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805a20) {
            ctx->pc = 0x805A4Cu;
            goto label_805a4c;
        }
    }
    ctx->pc = 0x805A28u;
label_805a28:
    // 0x805a28: 0xc48c0008  lwc1        $f12, 0x8($a0)
    ctx->pc = 0x805a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_805a2c:
    // 0x805a2c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x805a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_805a30:
    // 0x805a30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x805a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805a34:
    // 0x805a34: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x805a34u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_805a38:
    // 0x805a38: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x805a38u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
label_805a3c:
    // 0x805a3c: 0xc1e0fae  jal         func_783EB8
label_805a40:
    if (ctx->pc == 0x805A40u) {
        ctx->pc = 0x805A44u;
        goto label_805a44;
    }
    ctx->pc = 0x805A3Cu;
    SET_GPR_U32(ctx, 31, 0x805A44u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x805A3Cu, 0x805A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805A44u;
label_805a44:
    // 0x805a44: 0x10000002  b           . + 4 + (0x2 << 2)
label_805a48:
    if (ctx->pc == 0x805A48u) {
        ctx->pc = 0x805A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805A44u;
        // 0x805a48: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805A4Cu;
        goto label_805a4c;
    }
    ctx->pc = 0x805A44u;
    {
        const bool branch_taken_0x805a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805A44u;
        // 0x805a48: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805a44) {
            ctx->pc = 0x805A50u;
            goto label_805a50;
        }
    }
    ctx->pc = 0x805A4Cu;
label_805a4c:
    // 0x805a4c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x805a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_805a50:
    // 0x805a50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x805a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_805a54:
    // 0x805a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x805a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_805a58:
    // 0x805a58: 0x3e00008  jr          $ra
label_805a5c:
    if (ctx->pc == 0x805A5Cu) {
        ctx->pc = 0x805A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805A58u;
        // 0x805a5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805A60u;
        goto label_805a60;
    }
    ctx->pc = 0x805A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805A58u;
        // 0x805a5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805A60u;
label_805a60:
    // 0x805a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x805a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_805a64:
    // 0x805a64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805a68:
    // 0x805a68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x805a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_805a6c:
    // 0x805a6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x805a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_805a70:
    // 0x805a70: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x805a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_805a74:
    // 0x805a74: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x805a74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_805a78:
    // 0x805a78: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805a7c:
    // 0x805a7c: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_805a80:
    if (ctx->pc == 0x805A80u) {
        ctx->pc = 0x805A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805A7Cu;
        // 0x805a80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805A84u;
        goto label_805a84;
    }
    ctx->pc = 0x805A7Cu;
    {
        const bool branch_taken_0x805a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x805a7c) {
            ctx->pc = 0x805A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x805A7Cu;
            // 0x805a80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x805AB4u;
            goto label_805ab4;
        }
    }
    ctx->pc = 0x805A84u;
label_805a84:
    // 0x805a84: 0xc48c0008  lwc1        $f12, 0x8($a0)
    ctx->pc = 0x805a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_805a88:
    // 0x805a88: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x805a88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_805a8c:
    // 0x805a8c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x805a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_805a90:
    // 0x805a90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x805a90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805a94:
    // 0x805a94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x805a94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_805a98:
    // 0x805a98: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x805a98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_805a9c:
    // 0x805a9c: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x805a9cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_805aa0:
    // 0x805aa0: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x805aa0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
label_805aa4:
    // 0x805aa4: 0xc1e0fae  jal         func_783EB8
label_805aa8:
    if (ctx->pc == 0x805AA8u) {
        ctx->pc = 0x805AACu;
        goto label_805aac;
    }
    ctx->pc = 0x805AA4u;
    SET_GPR_U32(ctx, 31, 0x805AACu);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x805AA4u, 0x805AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805AACu;
label_805aac:
    // 0x805aac: 0x10000002  b           . + 4 + (0x2 << 2)
label_805ab0:
    if (ctx->pc == 0x805AB0u) {
        ctx->pc = 0x805AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AACu;
        // 0x805ab0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805AB4u;
        goto label_805ab4;
    }
    ctx->pc = 0x805AACu;
    {
        const bool branch_taken_0x805aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AACu;
        // 0x805ab0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805aac) {
            ctx->pc = 0x805AB8u;
            goto label_805ab8;
        }
    }
    ctx->pc = 0x805AB4u;
label_805ab4:
    // 0x805ab4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x805ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_805ab8:
    // 0x805ab8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x805ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_805abc:
    // 0x805abc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x805abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_805ac0:
    // 0x805ac0: 0x3e00008  jr          $ra
label_805ac4:
    if (ctx->pc == 0x805AC4u) {
        ctx->pc = 0x805AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AC0u;
        // 0x805ac4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805AC8u;
        goto label_805ac8;
    }
    ctx->pc = 0x805AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AC0u;
        // 0x805ac4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805AC8u;
label_805ac8:
    // 0x805ac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x805ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_805acc:
    // 0x805acc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805ad0:
    // 0x805ad0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x805ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_805ad4:
    // 0x805ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x805ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_805ad8:
    // 0x805ad8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x805ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_805adc:
    // 0x805adc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x805adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_805ae0:
    // 0x805ae0: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805ae4:
    // 0x805ae4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_805ae8:
    if (ctx->pc == 0x805AE8u) {
        ctx->pc = 0x805AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AE4u;
        // 0x805ae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805AECu;
        goto label_805aec;
    }
    ctx->pc = 0x805AE4u;
    {
        const bool branch_taken_0x805ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x805AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AE4u;
        // 0x805ae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805ae4) {
            ctx->pc = 0x805B6Cu;
            goto label_805b6c;
        }
    }
    ctx->pc = 0x805AECu;
label_805aec:
    // 0x805aec: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_805af0:
    // 0x805af0: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_805af4:
    if (ctx->pc == 0x805AF4u) {
        ctx->pc = 0x805AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AF0u;
        // 0x805af4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805AF8u;
        goto label_805af8;
    }
    ctx->pc = 0x805AF0u;
    {
        const bool branch_taken_0x805af0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x805AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AF0u;
        // 0x805af4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805af0) {
            ctx->pc = 0x805B08u;
            goto label_805b08;
        }
    }
    ctx->pc = 0x805AF8u;
label_805af8:
    // 0x805af8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x805af8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_805afc:
    // 0x805afc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x805afcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_805b00:
    // 0x805b00: 0x10000006  b           . + 4 + (0x6 << 2)
label_805b04:
    if (ctx->pc == 0x805B04u) {
        ctx->pc = 0x805B08u;
        goto label_805b08;
    }
    ctx->pc = 0x805B00u;
    {
        const bool branch_taken_0x805b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x805b00) {
            ctx->pc = 0x805B1Cu;
            goto label_805b1c;
        }
    }
    ctx->pc = 0x805B08u;
label_805b08:
    // 0x805b08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x805b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_805b0c:
    // 0x805b0c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x805b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_805b10:
    // 0x805b10: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x805b10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_805b14:
    // 0x805b14: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x805b14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_805b18:
    // 0x805b18: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x805b18u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_805b1c:
    // 0x805b1c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x805b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_805b20:
    // 0x805b20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x805b20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805b24:
    // 0x805b24: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_805b28:
    // 0x805b28: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_805b2c:
    if (ctx->pc == 0x805B2Cu) {
        ctx->pc = 0x805B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805B28u;
        // 0x805b2c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x805B30u;
        goto label_805b30;
    }
    ctx->pc = 0x805B28u;
    {
        const bool branch_taken_0x805b28 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x805B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805B28u;
        // 0x805b2c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x805b28) {
            ctx->pc = 0x805B40u;
            goto label_805b40;
        }
    }
    ctx->pc = 0x805B30u;
label_805b30:
    // 0x805b30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805b30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805b34:
    // 0x805b34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805b34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805b38:
    // 0x805b38: 0x10000007  b           . + 4 + (0x7 << 2)
label_805b3c:
    if (ctx->pc == 0x805B3Cu) {
        ctx->pc = 0x805B40u;
        goto label_805b40;
    }
    ctx->pc = 0x805B38u;
    {
        const bool branch_taken_0x805b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x805b38) {
            ctx->pc = 0x805B58u;
            goto label_805b58;
        }
    }
    ctx->pc = 0x805B40u;
label_805b40:
    // 0x805b40: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x805b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_805b44:
    // 0x805b44: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x805b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_805b48:
    // 0x805b48: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x805b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_805b4c:
    // 0x805b4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805b4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805b50:
    // 0x805b50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805b50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805b54:
    // 0x805b54: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x805b54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_805b58:
    // 0x805b58: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x805b58u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
label_805b5c:
    // 0x805b5c: 0xc1e0fae  jal         func_783EB8
label_805b60:
    if (ctx->pc == 0x805B60u) {
        ctx->pc = 0x805B64u;
        goto label_805b64;
    }
    ctx->pc = 0x805B5Cu;
    SET_GPR_U32(ctx, 31, 0x805B64u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x805B5Cu, 0x805B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805B64u;
label_805b64:
    // 0x805b64: 0x10000002  b           . + 4 + (0x2 << 2)
label_805b68:
    if (ctx->pc == 0x805B68u) {
        ctx->pc = 0x805B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805B64u;
        // 0x805b68: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805B6Cu;
        goto label_805b6c;
    }
    ctx->pc = 0x805B64u;
    {
        const bool branch_taken_0x805b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805B64u;
        // 0x805b68: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805b64) {
            ctx->pc = 0x805B70u;
            goto label_805b70;
        }
    }
    ctx->pc = 0x805B6Cu;
label_805b6c:
    // 0x805b6c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x805b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_805b70:
    // 0x805b70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x805b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_805b74:
    // 0x805b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x805b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_805b78:
    // 0x805b78: 0x3e00008  jr          $ra
label_805b7c:
    if (ctx->pc == 0x805B7Cu) {
        ctx->pc = 0x805B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805B78u;
        // 0x805b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805B80u;
        goto label_fallthrough_0x805b78;
    }
    ctx->pc = 0x805B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805B78u;
        // 0x805b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x805b78:
    ctx->pc = 0x805B80u;
}
