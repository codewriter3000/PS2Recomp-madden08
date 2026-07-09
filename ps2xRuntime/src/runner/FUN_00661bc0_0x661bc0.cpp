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

// Function: FUN_00661bc0
// Address: 0x661bc0 - 0x6625a8
void FUN_00661bc0_0x661bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00661bc0_0x661bc0");
#endif

    switch (ctx->pc) {
        case 0x661bc0u: goto label_661bc0;
        case 0x661bc4u: goto label_661bc4;
        case 0x661bc8u: goto label_661bc8;
        case 0x661bccu: goto label_661bcc;
        case 0x661bd0u: goto label_661bd0;
        case 0x661bd4u: goto label_661bd4;
        case 0x661bd8u: goto label_661bd8;
        case 0x661bdcu: goto label_661bdc;
        case 0x661be0u: goto label_661be0;
        case 0x661be4u: goto label_661be4;
        case 0x661be8u: goto label_661be8;
        case 0x661becu: goto label_661bec;
        case 0x661bf0u: goto label_661bf0;
        case 0x661bf4u: goto label_661bf4;
        case 0x661bf8u: goto label_661bf8;
        case 0x661bfcu: goto label_661bfc;
        case 0x661c00u: goto label_661c00;
        case 0x661c04u: goto label_661c04;
        case 0x661c08u: goto label_661c08;
        case 0x661c0cu: goto label_661c0c;
        case 0x661c10u: goto label_661c10;
        case 0x661c14u: goto label_661c14;
        case 0x661c18u: goto label_661c18;
        case 0x661c1cu: goto label_661c1c;
        case 0x661c20u: goto label_661c20;
        case 0x661c24u: goto label_661c24;
        case 0x661c28u: goto label_661c28;
        case 0x661c2cu: goto label_661c2c;
        case 0x661c30u: goto label_661c30;
        case 0x661c34u: goto label_661c34;
        case 0x661c38u: goto label_661c38;
        case 0x661c3cu: goto label_661c3c;
        case 0x661c40u: goto label_661c40;
        case 0x661c44u: goto label_661c44;
        case 0x661c48u: goto label_661c48;
        case 0x661c4cu: goto label_661c4c;
        case 0x661c50u: goto label_661c50;
        case 0x661c54u: goto label_661c54;
        case 0x661c58u: goto label_661c58;
        case 0x661c5cu: goto label_661c5c;
        case 0x661c60u: goto label_661c60;
        case 0x661c64u: goto label_661c64;
        case 0x661c68u: goto label_661c68;
        case 0x661c6cu: goto label_661c6c;
        case 0x661c70u: goto label_661c70;
        case 0x661c74u: goto label_661c74;
        case 0x661c78u: goto label_661c78;
        case 0x661c7cu: goto label_661c7c;
        case 0x661c80u: goto label_661c80;
        case 0x661c84u: goto label_661c84;
        case 0x661c88u: goto label_661c88;
        case 0x661c8cu: goto label_661c8c;
        case 0x661c90u: goto label_661c90;
        case 0x661c94u: goto label_661c94;
        case 0x661c98u: goto label_661c98;
        case 0x661c9cu: goto label_661c9c;
        case 0x661ca0u: goto label_661ca0;
        case 0x661ca4u: goto label_661ca4;
        case 0x661ca8u: goto label_661ca8;
        case 0x661cacu: goto label_661cac;
        case 0x661cb0u: goto label_661cb0;
        case 0x661cb4u: goto label_661cb4;
        case 0x661cb8u: goto label_661cb8;
        case 0x661cbcu: goto label_661cbc;
        case 0x661cc0u: goto label_661cc0;
        case 0x661cc4u: goto label_661cc4;
        case 0x661cc8u: goto label_661cc8;
        case 0x661cccu: goto label_661ccc;
        case 0x661cd0u: goto label_661cd0;
        case 0x661cd4u: goto label_661cd4;
        case 0x661cd8u: goto label_661cd8;
        case 0x661cdcu: goto label_661cdc;
        case 0x661ce0u: goto label_661ce0;
        case 0x661ce4u: goto label_661ce4;
        case 0x661ce8u: goto label_661ce8;
        case 0x661cecu: goto label_661cec;
        case 0x661cf0u: goto label_661cf0;
        case 0x661cf4u: goto label_661cf4;
        case 0x661cf8u: goto label_661cf8;
        case 0x661cfcu: goto label_661cfc;
        case 0x661d00u: goto label_661d00;
        case 0x661d04u: goto label_661d04;
        case 0x661d08u: goto label_661d08;
        case 0x661d0cu: goto label_661d0c;
        case 0x661d10u: goto label_661d10;
        case 0x661d14u: goto label_661d14;
        case 0x661d18u: goto label_661d18;
        case 0x661d1cu: goto label_661d1c;
        case 0x661d20u: goto label_661d20;
        case 0x661d24u: goto label_661d24;
        case 0x661d28u: goto label_661d28;
        case 0x661d2cu: goto label_661d2c;
        case 0x661d30u: goto label_661d30;
        case 0x661d34u: goto label_661d34;
        case 0x661d38u: goto label_661d38;
        case 0x661d3cu: goto label_661d3c;
        case 0x661d40u: goto label_661d40;
        case 0x661d44u: goto label_661d44;
        case 0x661d48u: goto label_661d48;
        case 0x661d4cu: goto label_661d4c;
        case 0x661d50u: goto label_661d50;
        case 0x661d54u: goto label_661d54;
        case 0x661d58u: goto label_661d58;
        case 0x661d5cu: goto label_661d5c;
        case 0x661d60u: goto label_661d60;
        case 0x661d64u: goto label_661d64;
        case 0x661d68u: goto label_661d68;
        case 0x661d6cu: goto label_661d6c;
        case 0x661d70u: goto label_661d70;
        case 0x661d74u: goto label_661d74;
        case 0x661d78u: goto label_661d78;
        case 0x661d7cu: goto label_661d7c;
        case 0x661d80u: goto label_661d80;
        case 0x661d84u: goto label_661d84;
        case 0x661d88u: goto label_661d88;
        case 0x661d8cu: goto label_661d8c;
        case 0x661d90u: goto label_661d90;
        case 0x661d94u: goto label_661d94;
        case 0x661d98u: goto label_661d98;
        case 0x661d9cu: goto label_661d9c;
        case 0x661da0u: goto label_661da0;
        case 0x661da4u: goto label_661da4;
        case 0x661da8u: goto label_661da8;
        case 0x661dacu: goto label_661dac;
        case 0x661db0u: goto label_661db0;
        case 0x661db4u: goto label_661db4;
        case 0x661db8u: goto label_661db8;
        case 0x661dbcu: goto label_661dbc;
        case 0x661dc0u: goto label_661dc0;
        case 0x661dc4u: goto label_661dc4;
        case 0x661dc8u: goto label_661dc8;
        case 0x661dccu: goto label_661dcc;
        case 0x661dd0u: goto label_661dd0;
        case 0x661dd4u: goto label_661dd4;
        case 0x661dd8u: goto label_661dd8;
        case 0x661ddcu: goto label_661ddc;
        case 0x661de0u: goto label_661de0;
        case 0x661de4u: goto label_661de4;
        case 0x661de8u: goto label_661de8;
        case 0x661decu: goto label_661dec;
        case 0x661df0u: goto label_661df0;
        case 0x661df4u: goto label_661df4;
        case 0x661df8u: goto label_661df8;
        case 0x661dfcu: goto label_661dfc;
        case 0x661e00u: goto label_661e00;
        case 0x661e04u: goto label_661e04;
        case 0x661e08u: goto label_661e08;
        case 0x661e0cu: goto label_661e0c;
        case 0x661e10u: goto label_661e10;
        case 0x661e14u: goto label_661e14;
        case 0x661e18u: goto label_661e18;
        case 0x661e1cu: goto label_661e1c;
        case 0x661e20u: goto label_661e20;
        case 0x661e24u: goto label_661e24;
        case 0x661e28u: goto label_661e28;
        case 0x661e2cu: goto label_661e2c;
        case 0x661e30u: goto label_661e30;
        case 0x661e34u: goto label_661e34;
        case 0x661e38u: goto label_661e38;
        case 0x661e3cu: goto label_661e3c;
        case 0x661e40u: goto label_661e40;
        case 0x661e44u: goto label_661e44;
        case 0x661e48u: goto label_661e48;
        case 0x661e4cu: goto label_661e4c;
        case 0x661e50u: goto label_661e50;
        case 0x661e54u: goto label_661e54;
        case 0x661e58u: goto label_661e58;
        case 0x661e5cu: goto label_661e5c;
        case 0x661e60u: goto label_661e60;
        case 0x661e64u: goto label_661e64;
        case 0x661e68u: goto label_661e68;
        case 0x661e6cu: goto label_661e6c;
        case 0x661e70u: goto label_661e70;
        case 0x661e74u: goto label_661e74;
        case 0x661e78u: goto label_661e78;
        case 0x661e7cu: goto label_661e7c;
        case 0x661e80u: goto label_661e80;
        case 0x661e84u: goto label_661e84;
        case 0x661e88u: goto label_661e88;
        case 0x661e8cu: goto label_661e8c;
        case 0x661e90u: goto label_661e90;
        case 0x661e94u: goto label_661e94;
        case 0x661e98u: goto label_661e98;
        case 0x661e9cu: goto label_661e9c;
        case 0x661ea0u: goto label_661ea0;
        case 0x661ea4u: goto label_661ea4;
        case 0x661ea8u: goto label_661ea8;
        case 0x661eacu: goto label_661eac;
        case 0x661eb0u: goto label_661eb0;
        case 0x661eb4u: goto label_661eb4;
        case 0x661eb8u: goto label_661eb8;
        case 0x661ebcu: goto label_661ebc;
        case 0x661ec0u: goto label_661ec0;
        case 0x661ec4u: goto label_661ec4;
        case 0x661ec8u: goto label_661ec8;
        case 0x661eccu: goto label_661ecc;
        case 0x661ed0u: goto label_661ed0;
        case 0x661ed4u: goto label_661ed4;
        case 0x661ed8u: goto label_661ed8;
        case 0x661edcu: goto label_661edc;
        case 0x661ee0u: goto label_661ee0;
        case 0x661ee4u: goto label_661ee4;
        case 0x661ee8u: goto label_661ee8;
        case 0x661eecu: goto label_661eec;
        case 0x661ef0u: goto label_661ef0;
        case 0x661ef4u: goto label_661ef4;
        case 0x661ef8u: goto label_661ef8;
        case 0x661efcu: goto label_661efc;
        case 0x661f00u: goto label_661f00;
        case 0x661f04u: goto label_661f04;
        case 0x661f08u: goto label_661f08;
        case 0x661f0cu: goto label_661f0c;
        case 0x661f10u: goto label_661f10;
        case 0x661f14u: goto label_661f14;
        case 0x661f18u: goto label_661f18;
        case 0x661f1cu: goto label_661f1c;
        case 0x661f20u: goto label_661f20;
        case 0x661f24u: goto label_661f24;
        case 0x661f28u: goto label_661f28;
        case 0x661f2cu: goto label_661f2c;
        case 0x661f30u: goto label_661f30;
        case 0x661f34u: goto label_661f34;
        case 0x661f38u: goto label_661f38;
        case 0x661f3cu: goto label_661f3c;
        case 0x661f40u: goto label_661f40;
        case 0x661f44u: goto label_661f44;
        case 0x661f48u: goto label_661f48;
        case 0x661f4cu: goto label_661f4c;
        case 0x661f50u: goto label_661f50;
        case 0x661f54u: goto label_661f54;
        case 0x661f58u: goto label_661f58;
        case 0x661f5cu: goto label_661f5c;
        case 0x661f60u: goto label_661f60;
        case 0x661f64u: goto label_661f64;
        case 0x661f68u: goto label_661f68;
        case 0x661f6cu: goto label_661f6c;
        case 0x661f70u: goto label_661f70;
        case 0x661f74u: goto label_661f74;
        case 0x661f78u: goto label_661f78;
        case 0x661f7cu: goto label_661f7c;
        case 0x661f80u: goto label_661f80;
        case 0x661f84u: goto label_661f84;
        case 0x661f88u: goto label_661f88;
        case 0x661f8cu: goto label_661f8c;
        case 0x661f90u: goto label_661f90;
        case 0x661f94u: goto label_661f94;
        case 0x661f98u: goto label_661f98;
        case 0x661f9cu: goto label_661f9c;
        case 0x661fa0u: goto label_661fa0;
        case 0x661fa4u: goto label_661fa4;
        case 0x661fa8u: goto label_661fa8;
        case 0x661facu: goto label_661fac;
        case 0x661fb0u: goto label_661fb0;
        case 0x661fb4u: goto label_661fb4;
        case 0x661fb8u: goto label_661fb8;
        case 0x661fbcu: goto label_661fbc;
        case 0x661fc0u: goto label_661fc0;
        case 0x661fc4u: goto label_661fc4;
        case 0x661fc8u: goto label_661fc8;
        case 0x661fccu: goto label_661fcc;
        case 0x661fd0u: goto label_661fd0;
        case 0x661fd4u: goto label_661fd4;
        case 0x661fd8u: goto label_661fd8;
        case 0x661fdcu: goto label_661fdc;
        case 0x661fe0u: goto label_661fe0;
        case 0x661fe4u: goto label_661fe4;
        case 0x661fe8u: goto label_661fe8;
        case 0x661fecu: goto label_661fec;
        case 0x661ff0u: goto label_661ff0;
        case 0x661ff4u: goto label_661ff4;
        case 0x661ff8u: goto label_661ff8;
        case 0x661ffcu: goto label_661ffc;
        case 0x662000u: goto label_662000;
        case 0x662004u: goto label_662004;
        case 0x662008u: goto label_662008;
        case 0x66200cu: goto label_66200c;
        case 0x662010u: goto label_662010;
        case 0x662014u: goto label_662014;
        case 0x662018u: goto label_662018;
        case 0x66201cu: goto label_66201c;
        case 0x662020u: goto label_662020;
        case 0x662024u: goto label_662024;
        case 0x662028u: goto label_662028;
        case 0x66202cu: goto label_66202c;
        case 0x662030u: goto label_662030;
        case 0x662034u: goto label_662034;
        case 0x662038u: goto label_662038;
        case 0x66203cu: goto label_66203c;
        case 0x662040u: goto label_662040;
        case 0x662044u: goto label_662044;
        case 0x662048u: goto label_662048;
        case 0x66204cu: goto label_66204c;
        case 0x662050u: goto label_662050;
        case 0x662054u: goto label_662054;
        case 0x662058u: goto label_662058;
        case 0x66205cu: goto label_66205c;
        case 0x662060u: goto label_662060;
        case 0x662064u: goto label_662064;
        case 0x662068u: goto label_662068;
        case 0x66206cu: goto label_66206c;
        case 0x662070u: goto label_662070;
        case 0x662074u: goto label_662074;
        case 0x662078u: goto label_662078;
        case 0x66207cu: goto label_66207c;
        case 0x662080u: goto label_662080;
        case 0x662084u: goto label_662084;
        case 0x662088u: goto label_662088;
        case 0x66208cu: goto label_66208c;
        case 0x662090u: goto label_662090;
        case 0x662094u: goto label_662094;
        case 0x662098u: goto label_662098;
        case 0x66209cu: goto label_66209c;
        case 0x6620a0u: goto label_6620a0;
        case 0x6620a4u: goto label_6620a4;
        case 0x6620a8u: goto label_6620a8;
        case 0x6620acu: goto label_6620ac;
        case 0x6620b0u: goto label_6620b0;
        case 0x6620b4u: goto label_6620b4;
        case 0x6620b8u: goto label_6620b8;
        case 0x6620bcu: goto label_6620bc;
        case 0x6620c0u: goto label_6620c0;
        case 0x6620c4u: goto label_6620c4;
        case 0x6620c8u: goto label_6620c8;
        case 0x6620ccu: goto label_6620cc;
        case 0x6620d0u: goto label_6620d0;
        case 0x6620d4u: goto label_6620d4;
        case 0x6620d8u: goto label_6620d8;
        case 0x6620dcu: goto label_6620dc;
        case 0x6620e0u: goto label_6620e0;
        case 0x6620e4u: goto label_6620e4;
        case 0x6620e8u: goto label_6620e8;
        case 0x6620ecu: goto label_6620ec;
        case 0x6620f0u: goto label_6620f0;
        case 0x6620f4u: goto label_6620f4;
        case 0x6620f8u: goto label_6620f8;
        case 0x6620fcu: goto label_6620fc;
        case 0x662100u: goto label_662100;
        case 0x662104u: goto label_662104;
        case 0x662108u: goto label_662108;
        case 0x66210cu: goto label_66210c;
        case 0x662110u: goto label_662110;
        case 0x662114u: goto label_662114;
        case 0x662118u: goto label_662118;
        case 0x66211cu: goto label_66211c;
        case 0x662120u: goto label_662120;
        case 0x662124u: goto label_662124;
        case 0x662128u: goto label_662128;
        case 0x66212cu: goto label_66212c;
        case 0x662130u: goto label_662130;
        case 0x662134u: goto label_662134;
        case 0x662138u: goto label_662138;
        case 0x66213cu: goto label_66213c;
        case 0x662140u: goto label_662140;
        case 0x662144u: goto label_662144;
        case 0x662148u: goto label_662148;
        case 0x66214cu: goto label_66214c;
        case 0x662150u: goto label_662150;
        case 0x662154u: goto label_662154;
        case 0x662158u: goto label_662158;
        case 0x66215cu: goto label_66215c;
        case 0x662160u: goto label_662160;
        case 0x662164u: goto label_662164;
        case 0x662168u: goto label_662168;
        case 0x66216cu: goto label_66216c;
        case 0x662170u: goto label_662170;
        case 0x662174u: goto label_662174;
        case 0x662178u: goto label_662178;
        case 0x66217cu: goto label_66217c;
        case 0x662180u: goto label_662180;
        case 0x662184u: goto label_662184;
        case 0x662188u: goto label_662188;
        case 0x66218cu: goto label_66218c;
        case 0x662190u: goto label_662190;
        case 0x662194u: goto label_662194;
        case 0x662198u: goto label_662198;
        case 0x66219cu: goto label_66219c;
        case 0x6621a0u: goto label_6621a0;
        case 0x6621a4u: goto label_6621a4;
        case 0x6621a8u: goto label_6621a8;
        case 0x6621acu: goto label_6621ac;
        case 0x6621b0u: goto label_6621b0;
        case 0x6621b4u: goto label_6621b4;
        case 0x6621b8u: goto label_6621b8;
        case 0x6621bcu: goto label_6621bc;
        case 0x6621c0u: goto label_6621c0;
        case 0x6621c4u: goto label_6621c4;
        case 0x6621c8u: goto label_6621c8;
        case 0x6621ccu: goto label_6621cc;
        case 0x6621d0u: goto label_6621d0;
        case 0x6621d4u: goto label_6621d4;
        case 0x6621d8u: goto label_6621d8;
        case 0x6621dcu: goto label_6621dc;
        case 0x6621e0u: goto label_6621e0;
        case 0x6621e4u: goto label_6621e4;
        case 0x6621e8u: goto label_6621e8;
        case 0x6621ecu: goto label_6621ec;
        case 0x6621f0u: goto label_6621f0;
        case 0x6621f4u: goto label_6621f4;
        case 0x6621f8u: goto label_6621f8;
        case 0x6621fcu: goto label_6621fc;
        case 0x662200u: goto label_662200;
        case 0x662204u: goto label_662204;
        case 0x662208u: goto label_662208;
        case 0x66220cu: goto label_66220c;
        case 0x662210u: goto label_662210;
        case 0x662214u: goto label_662214;
        case 0x662218u: goto label_662218;
        case 0x66221cu: goto label_66221c;
        case 0x662220u: goto label_662220;
        case 0x662224u: goto label_662224;
        case 0x662228u: goto label_662228;
        case 0x66222cu: goto label_66222c;
        case 0x662230u: goto label_662230;
        case 0x662234u: goto label_662234;
        case 0x662238u: goto label_662238;
        case 0x66223cu: goto label_66223c;
        case 0x662240u: goto label_662240;
        case 0x662244u: goto label_662244;
        case 0x662248u: goto label_662248;
        case 0x66224cu: goto label_66224c;
        case 0x662250u: goto label_662250;
        case 0x662254u: goto label_662254;
        case 0x662258u: goto label_662258;
        case 0x66225cu: goto label_66225c;
        case 0x662260u: goto label_662260;
        case 0x662264u: goto label_662264;
        case 0x662268u: goto label_662268;
        case 0x66226cu: goto label_66226c;
        case 0x662270u: goto label_662270;
        case 0x662274u: goto label_662274;
        case 0x662278u: goto label_662278;
        case 0x66227cu: goto label_66227c;
        case 0x662280u: goto label_662280;
        case 0x662284u: goto label_662284;
        case 0x662288u: goto label_662288;
        case 0x66228cu: goto label_66228c;
        case 0x662290u: goto label_662290;
        case 0x662294u: goto label_662294;
        case 0x662298u: goto label_662298;
        case 0x66229cu: goto label_66229c;
        case 0x6622a0u: goto label_6622a0;
        case 0x6622a4u: goto label_6622a4;
        case 0x6622a8u: goto label_6622a8;
        case 0x6622acu: goto label_6622ac;
        case 0x6622b0u: goto label_6622b0;
        case 0x6622b4u: goto label_6622b4;
        case 0x6622b8u: goto label_6622b8;
        case 0x6622bcu: goto label_6622bc;
        case 0x6622c0u: goto label_6622c0;
        case 0x6622c4u: goto label_6622c4;
        case 0x6622c8u: goto label_6622c8;
        case 0x6622ccu: goto label_6622cc;
        case 0x6622d0u: goto label_6622d0;
        case 0x6622d4u: goto label_6622d4;
        case 0x6622d8u: goto label_6622d8;
        case 0x6622dcu: goto label_6622dc;
        case 0x6622e0u: goto label_6622e0;
        case 0x6622e4u: goto label_6622e4;
        case 0x6622e8u: goto label_6622e8;
        case 0x6622ecu: goto label_6622ec;
        case 0x6622f0u: goto label_6622f0;
        case 0x6622f4u: goto label_6622f4;
        case 0x6622f8u: goto label_6622f8;
        case 0x6622fcu: goto label_6622fc;
        case 0x662300u: goto label_662300;
        case 0x662304u: goto label_662304;
        case 0x662308u: goto label_662308;
        case 0x66230cu: goto label_66230c;
        case 0x662310u: goto label_662310;
        case 0x662314u: goto label_662314;
        case 0x662318u: goto label_662318;
        case 0x66231cu: goto label_66231c;
        case 0x662320u: goto label_662320;
        case 0x662324u: goto label_662324;
        case 0x662328u: goto label_662328;
        case 0x66232cu: goto label_66232c;
        case 0x662330u: goto label_662330;
        case 0x662334u: goto label_662334;
        case 0x662338u: goto label_662338;
        case 0x66233cu: goto label_66233c;
        case 0x662340u: goto label_662340;
        case 0x662344u: goto label_662344;
        case 0x662348u: goto label_662348;
        case 0x66234cu: goto label_66234c;
        case 0x662350u: goto label_662350;
        case 0x662354u: goto label_662354;
        case 0x662358u: goto label_662358;
        case 0x66235cu: goto label_66235c;
        case 0x662360u: goto label_662360;
        case 0x662364u: goto label_662364;
        case 0x662368u: goto label_662368;
        case 0x66236cu: goto label_66236c;
        case 0x662370u: goto label_662370;
        case 0x662374u: goto label_662374;
        case 0x662378u: goto label_662378;
        case 0x66237cu: goto label_66237c;
        case 0x662380u: goto label_662380;
        case 0x662384u: goto label_662384;
        case 0x662388u: goto label_662388;
        case 0x66238cu: goto label_66238c;
        case 0x662390u: goto label_662390;
        case 0x662394u: goto label_662394;
        case 0x662398u: goto label_662398;
        case 0x66239cu: goto label_66239c;
        case 0x6623a0u: goto label_6623a0;
        case 0x6623a4u: goto label_6623a4;
        case 0x6623a8u: goto label_6623a8;
        case 0x6623acu: goto label_6623ac;
        case 0x6623b0u: goto label_6623b0;
        case 0x6623b4u: goto label_6623b4;
        case 0x6623b8u: goto label_6623b8;
        case 0x6623bcu: goto label_6623bc;
        case 0x6623c0u: goto label_6623c0;
        case 0x6623c4u: goto label_6623c4;
        case 0x6623c8u: goto label_6623c8;
        case 0x6623ccu: goto label_6623cc;
        case 0x6623d0u: goto label_6623d0;
        case 0x6623d4u: goto label_6623d4;
        case 0x6623d8u: goto label_6623d8;
        case 0x6623dcu: goto label_6623dc;
        case 0x6623e0u: goto label_6623e0;
        case 0x6623e4u: goto label_6623e4;
        case 0x6623e8u: goto label_6623e8;
        case 0x6623ecu: goto label_6623ec;
        case 0x6623f0u: goto label_6623f0;
        case 0x6623f4u: goto label_6623f4;
        case 0x6623f8u: goto label_6623f8;
        case 0x6623fcu: goto label_6623fc;
        case 0x662400u: goto label_662400;
        case 0x662404u: goto label_662404;
        case 0x662408u: goto label_662408;
        case 0x66240cu: goto label_66240c;
        case 0x662410u: goto label_662410;
        case 0x662414u: goto label_662414;
        case 0x662418u: goto label_662418;
        case 0x66241cu: goto label_66241c;
        case 0x662420u: goto label_662420;
        case 0x662424u: goto label_662424;
        case 0x662428u: goto label_662428;
        case 0x66242cu: goto label_66242c;
        case 0x662430u: goto label_662430;
        case 0x662434u: goto label_662434;
        case 0x662438u: goto label_662438;
        case 0x66243cu: goto label_66243c;
        case 0x662440u: goto label_662440;
        case 0x662444u: goto label_662444;
        case 0x662448u: goto label_662448;
        case 0x66244cu: goto label_66244c;
        case 0x662450u: goto label_662450;
        case 0x662454u: goto label_662454;
        case 0x662458u: goto label_662458;
        case 0x66245cu: goto label_66245c;
        case 0x662460u: goto label_662460;
        case 0x662464u: goto label_662464;
        case 0x662468u: goto label_662468;
        case 0x66246cu: goto label_66246c;
        case 0x662470u: goto label_662470;
        case 0x662474u: goto label_662474;
        case 0x662478u: goto label_662478;
        case 0x66247cu: goto label_66247c;
        case 0x662480u: goto label_662480;
        case 0x662484u: goto label_662484;
        case 0x662488u: goto label_662488;
        case 0x66248cu: goto label_66248c;
        case 0x662490u: goto label_662490;
        case 0x662494u: goto label_662494;
        case 0x662498u: goto label_662498;
        case 0x66249cu: goto label_66249c;
        case 0x6624a0u: goto label_6624a0;
        case 0x6624a4u: goto label_6624a4;
        case 0x6624a8u: goto label_6624a8;
        case 0x6624acu: goto label_6624ac;
        case 0x6624b0u: goto label_6624b0;
        case 0x6624b4u: goto label_6624b4;
        case 0x6624b8u: goto label_6624b8;
        case 0x6624bcu: goto label_6624bc;
        case 0x6624c0u: goto label_6624c0;
        case 0x6624c4u: goto label_6624c4;
        case 0x6624c8u: goto label_6624c8;
        case 0x6624ccu: goto label_6624cc;
        case 0x6624d0u: goto label_6624d0;
        case 0x6624d4u: goto label_6624d4;
        case 0x6624d8u: goto label_6624d8;
        case 0x6624dcu: goto label_6624dc;
        case 0x6624e0u: goto label_6624e0;
        case 0x6624e4u: goto label_6624e4;
        case 0x6624e8u: goto label_6624e8;
        case 0x6624ecu: goto label_6624ec;
        case 0x6624f0u: goto label_6624f0;
        case 0x6624f4u: goto label_6624f4;
        case 0x6624f8u: goto label_6624f8;
        case 0x6624fcu: goto label_6624fc;
        case 0x662500u: goto label_662500;
        case 0x662504u: goto label_662504;
        case 0x662508u: goto label_662508;
        case 0x66250cu: goto label_66250c;
        case 0x662510u: goto label_662510;
        case 0x662514u: goto label_662514;
        case 0x662518u: goto label_662518;
        case 0x66251cu: goto label_66251c;
        case 0x662520u: goto label_662520;
        case 0x662524u: goto label_662524;
        case 0x662528u: goto label_662528;
        case 0x66252cu: goto label_66252c;
        case 0x662530u: goto label_662530;
        case 0x662534u: goto label_662534;
        case 0x662538u: goto label_662538;
        case 0x66253cu: goto label_66253c;
        case 0x662540u: goto label_662540;
        case 0x662544u: goto label_662544;
        case 0x662548u: goto label_662548;
        case 0x66254cu: goto label_66254c;
        case 0x662550u: goto label_662550;
        case 0x662554u: goto label_662554;
        case 0x662558u: goto label_662558;
        case 0x66255cu: goto label_66255c;
        case 0x662560u: goto label_662560;
        case 0x662564u: goto label_662564;
        case 0x662568u: goto label_662568;
        case 0x66256cu: goto label_66256c;
        case 0x662570u: goto label_662570;
        case 0x662574u: goto label_662574;
        case 0x662578u: goto label_662578;
        case 0x66257cu: goto label_66257c;
        case 0x662580u: goto label_662580;
        case 0x662584u: goto label_662584;
        case 0x662588u: goto label_662588;
        case 0x66258cu: goto label_66258c;
        case 0x662590u: goto label_662590;
        case 0x662594u: goto label_662594;
        case 0x662598u: goto label_662598;
        case 0x66259cu: goto label_66259c;
        case 0x6625a0u: goto label_6625a0;
        case 0x6625a4u: goto label_6625a4;
        default: break;
    }

    ctx->pc = 0x661bc0u;

label_661bc0:
    // 0x661bc0: 0x27bdfab0  addiu       $sp, $sp, -0x550
    ctx->pc = 0x661bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965936));
label_661bc4:
    // 0x661bc4: 0x7fb704d0  sq          $s7, 0x4D0($sp)
    ctx->pc = 0x661bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1232), GPR_VEC(ctx, 23));
label_661bc8:
    // 0x661bc8: 0x7fbe04c0  sq          $fp, 0x4C0($sp)
    ctx->pc = 0x661bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1216), GPR_VEC(ctx, 30));
label_661bcc:
    // 0x661bcc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x661bccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_661bd0:
    // 0x661bd0: 0xafa60494  sw          $a2, 0x494($sp)
    ctx->pc = 0x661bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1172), GPR_U32(ctx, 6));
label_661bd4:
    // 0x661bd4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x661bd4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_661bd8:
    // 0x661bd8: 0xafa70498  sw          $a3, 0x498($sp)
    ctx->pc = 0x661bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1176), GPR_U32(ctx, 7));
label_661bdc:
    // 0x661bdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x661bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_661be0:
    // 0x661be0: 0x7fb00540  sq          $s0, 0x540($sp)
    ctx->pc = 0x661be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1344), GPR_VEC(ctx, 16));
label_661be4:
    // 0x661be4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x661be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661be8:
    // 0x661be8: 0x7fb10530  sq          $s1, 0x530($sp)
    ctx->pc = 0x661be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1328), GPR_VEC(ctx, 17));
label_661bec:
    // 0x661bec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x661becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_661bf0:
    // 0x661bf0: 0x7fb20520  sq          $s2, 0x520($sp)
    ctx->pc = 0x661bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1312), GPR_VEC(ctx, 18));
label_661bf4:
    // 0x661bf4: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x661bf4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_661bf8:
    // 0x661bf8: 0x7fb30510  sq          $s3, 0x510($sp)
    ctx->pc = 0x661bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1296), GPR_VEC(ctx, 19));
label_661bfc:
    // 0x661bfc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x661bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_661c00:
    // 0x661c00: 0x7fb40500  sq          $s4, 0x500($sp)
    ctx->pc = 0x661c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1280), GPR_VEC(ctx, 20));
label_661c04:
    // 0x661c04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x661c04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661c08:
    // 0x661c08: 0x7fb504f0  sq          $s5, 0x4F0($sp)
    ctx->pc = 0x661c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1264), GPR_VEC(ctx, 21));
label_661c0c:
    // 0x661c0c: 0x7fb604e0  sq          $s6, 0x4E0($sp)
    ctx->pc = 0x661c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1248), GPR_VEC(ctx, 22));
label_661c10:
    // 0x661c10: 0xffbf04b0  sd          $ra, 0x4B0($sp)
    ctx->pc = 0x661c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1200), GPR_U64(ctx, 31));
label_661c14:
    // 0x661c14: 0xc1eb53a  jal         func_7AD4E8
label_661c18:
    if (ctx->pc == 0x661C18u) {
        ctx->pc = 0x661C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661C14u;
        // 0x661c18: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661C1Cu;
        goto label_661c1c;
    }
    ctx->pc = 0x661C14u;
    SET_GPR_U32(ctx, 31, 0x661C1Cu);
    ctx->pc = 0x661C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661C14u;
    // 0x661c18: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x661C14u, 0x661C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661C1Cu;
label_661c1c:
    // 0x661c1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x661c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_661c20:
    // 0x661c20: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x661c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_661c24:
    // 0x661c24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x661c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_661c28:
    // 0x661c28: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x661c28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_661c2c:
    // 0x661c2c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x661c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_661c30:
    // 0x661c30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x661c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661c34:
    // 0x661c34: 0xc1eb53a  jal         func_7AD4E8
label_661c38:
    if (ctx->pc == 0x661C38u) {
        ctx->pc = 0x661C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661C34u;
        // 0x661c38: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661C3Cu;
        goto label_661c3c;
    }
    ctx->pc = 0x661C34u;
    SET_GPR_U32(ctx, 31, 0x661C3Cu);
    ctx->pc = 0x661C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661C34u;
    // 0x661c38: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x661C34u, 0x661C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661C3Cu;
label_661c3c:
    // 0x661c3c: 0x8fa40494  lw          $a0, 0x494($sp)
    ctx->pc = 0x661c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_661c40:
    // 0x661c40: 0x2605bad8  addiu       $a1, $s0, -0x4528
    ctx->pc = 0x661c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949592));
label_661c44:
    // 0x661c44: 0x8fa60498  lw          $a2, 0x498($sp)
    ctx->pc = 0x661c44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
label_661c48:
    // 0x661c48: 0x24100058  addiu       $s0, $zero, 0x58
    ctx->pc = 0x661c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_661c4c:
    // 0x661c4c: 0xafa00470  sw          $zero, 0x470($sp)
    ctx->pc = 0x661c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1136), GPR_U32(ctx, 0));
label_661c50:
    // 0x661c50: 0xafa00474  sw          $zero, 0x474($sp)
    ctx->pc = 0x661c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1140), GPR_U32(ctx, 0));
label_661c54:
    // 0x661c54: 0xafa00454  sw          $zero, 0x454($sp)
    ctx->pc = 0x661c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1108), GPR_U32(ctx, 0));
label_661c58:
    // 0x661c58: 0xc1eb8e2  jal         func_7AE388
label_661c5c:
    if (ctx->pc == 0x661C5Cu) {
        ctx->pc = 0x661C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661C58u;
        // 0x661c5c: 0xafa00458  sw          $zero, 0x458($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661C60u;
        goto label_661c60;
    }
    ctx->pc = 0x661C58u;
    SET_GPR_U32(ctx, 31, 0x661C60u);
    ctx->pc = 0x661C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661C58u;
    // 0x661c5c: 0xafa00458  sw          $zero, 0x458($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 1112), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x661C58u, 0x661C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661C60u;
label_661c60:
    // 0x661c60: 0x27a20458  addiu       $v0, $sp, 0x458
    ctx->pc = 0x661c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1112));
label_661c64:
    // 0x661c64: 0x8fa30498  lw          $v1, 0x498($sp)
    ctx->pc = 0x661c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
label_661c68:
    // 0x661c68: 0xafa2049c  sw          $v0, 0x49C($sp)
    ctx->pc = 0x661c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1180), GPR_U32(ctx, 2));
label_661c6c:
    // 0x661c6c: 0x27b30450  addiu       $s3, $sp, 0x450
    ctx->pc = 0x661c6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 1104));
label_661c70:
    // 0x661c70: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x661c70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_661c74:
    // 0x661c74: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_661c78:
    if (ctx->pc == 0x661C78u) {
        ctx->pc = 0x661C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661C74u;
        // 0x661c78: 0x27b50454  addiu       $s5, $sp, 0x454 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 1108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661C7Cu;
        goto label_661c7c;
    }
    ctx->pc = 0x661C74u;
    {
        const bool branch_taken_0x661c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x661C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661C74u;
        // 0x661c78: 0x27b50454  addiu       $s5, $sp, 0x454 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 1108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661c74) {
            ctx->pc = 0x661CB0u;
            goto label_661cb0;
        }
    }
    ctx->pc = 0x661C7Cu;
label_661c7c:
    // 0x661c7c: 0x8fa40494  lw          $a0, 0x494($sp)
    ctx->pc = 0x661c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_661c80:
    // 0x661c80: 0xc1eb99e  jal         func_7AE678
label_661c84:
    if (ctx->pc == 0x661C84u) {
        ctx->pc = 0x661C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661C80u;
        // 0x661c84: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661C88u;
        goto label_661c88;
    }
    ctx->pc = 0x661C80u;
    SET_GPR_U32(ctx, 31, 0x661C88u);
    ctx->pc = 0x661C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661C80u;
    // 0x661c84: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x661C80u, 0x661C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661C88u;
label_661c88:
    // 0x661c88: 0x8fa30498  lw          $v1, 0x498($sp)
    ctx->pc = 0x661c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
label_661c8c:
    // 0x661c8c: 0x8fa40494  lw          $a0, 0x494($sp)
    ctx->pc = 0x661c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_661c90:
    // 0x661c90: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x661c90u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_661c94:
    // 0x661c94: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x661c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_661c98:
    // 0x661c98: 0xc1eb90a  jal         func_7AE428
label_661c9c:
    if (ctx->pc == 0x661C9Cu) {
        ctx->pc = 0x661C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661C98u;
        // 0x661c9c: 0x2445bad8  addiu       $a1, $v0, -0x4528 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661CA0u;
        goto label_661ca0;
    }
    ctx->pc = 0x661C98u;
    SET_GPR_U32(ctx, 31, 0x661CA0u);
    ctx->pc = 0x661C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661C98u;
    // 0x661c9c: 0x2445bad8  addiu       $a1, $v0, -0x4528 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x661C98u, 0x661CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661CA0u;
label_661ca0:
    // 0x661ca0: 0x8fa20498  lw          $v0, 0x498($sp)
    ctx->pc = 0x661ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
label_661ca4:
    // 0x661ca4: 0x222182b  sltu        $v1, $s1, $v0
    ctx->pc = 0x661ca4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_661ca8:
    // 0x661ca8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
label_661cac:
    if (ctx->pc == 0x661CACu) {
        ctx->pc = 0x661CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661CA8u;
        // 0x661cac: 0x8fa40494  lw          $a0, 0x494($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661CB0u;
        goto label_661cb0;
    }
    ctx->pc = 0x661CA8u;
    {
        const bool branch_taken_0x661ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x661CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661CA8u;
        // 0x661cac: 0x8fa40494  lw          $a0, 0x494($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661ca8) {
            ctx->pc = 0x661C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_661c80;
        }
    }
    ctx->pc = 0x661CB0u;
label_661cb0:
    // 0x661cb0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661cb4:
    // 0x661cb4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x661cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_661cb8:
    // 0x661cb8: 0x24a5c478  addiu       $a1, $a1, -0x3B88
    ctx->pc = 0x661cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952056));
label_661cbc:
    // 0x661cbc: 0xc1ff91c  jal         func_7FE470
label_661cc0:
    if (ctx->pc == 0x661CC0u) {
        ctx->pc = 0x661CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661CBCu;
        // 0x661cc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661CC4u;
        goto label_661cc4;
    }
    ctx->pc = 0x661CBCu;
    SET_GPR_U32(ctx, 31, 0x661CC4u);
    ctx->pc = 0x661CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661CBCu;
    // 0x661cc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661CBCu, 0x661CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661CC4u;
label_661cc4:
    // 0x661cc4: 0x8fa70450  lw          $a3, 0x450($sp)
    ctx->pc = 0x661cc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
label_661cc8:
    // 0x661cc8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661ccc:
    // 0x661ccc: 0x24a5f768  addiu       $a1, $a1, -0x898
    ctx->pc = 0x661cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965096));
label_661cd0:
    // 0x661cd0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x661cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_661cd4:
    // 0x661cd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661cd8:
    // 0x661cd8: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x661cd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_661cdc:
    // 0x661cdc: 0xc1ff91c  jal         func_7FE470
label_661ce0:
    if (ctx->pc == 0x661CE0u) {
        ctx->pc = 0x661CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661CDCu;
        // 0x661ce0: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661CE4u;
        goto label_661ce4;
    }
    ctx->pc = 0x661CDCu;
    SET_GPR_U32(ctx, 31, 0x661CE4u);
    ctx->pc = 0x661CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661CDCu;
    // 0x661ce0: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661CDCu, 0x661CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661CE4u;
label_661ce4:
    // 0x661ce4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661ce8:
    // 0x661ce8: 0x8fa6049c  lw          $a2, 0x49C($sp)
    ctx->pc = 0x661ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1180)));
label_661cec:
    // 0x661cec: 0x24a5f7c0  addiu       $a1, $a1, -0x840
    ctx->pc = 0x661cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965184));
label_661cf0:
    // 0x661cf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661cf4:
    // 0x661cf4: 0xc1ff91c  jal         func_7FE470
label_661cf8:
    if (ctx->pc == 0x661CF8u) {
        ctx->pc = 0x661CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661CF4u;
        // 0x661cf8: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661CFCu;
        goto label_661cfc;
    }
    ctx->pc = 0x661CF4u;
    SET_GPR_U32(ctx, 31, 0x661CFCu);
    ctx->pc = 0x661CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661CF4u;
    // 0x661cf8: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661CF4u, 0x661CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661CFCu;
label_661cfc:
    // 0x661cfc: 0x8fa30454  lw          $v1, 0x454($sp)
    ctx->pc = 0x661cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
label_661d00:
    // 0x661d00: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_661d04:
    if (ctx->pc == 0x661D04u) {
        ctx->pc = 0x661D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D00u;
        // 0x661d04: 0x2ee20005  sltiu       $v0, $s7, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D08u;
        goto label_661d08;
    }
    ctx->pc = 0x661D00u;
    {
        const bool branch_taken_0x661d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x661D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D00u;
        // 0x661d04: 0x2ee20005  sltiu       $v0, $s7, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x661d00) {
            ctx->pc = 0x661D20u;
            goto label_661d20;
        }
    }
    ctx->pc = 0x661D08u;
label_661d08:
    // 0x661d08: 0x8fa40494  lw          $a0, 0x494($sp)
    ctx->pc = 0x661d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_661d0c:
    // 0x661d0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x661d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661d10:
    // 0x661d10: 0xc1eb53a  jal         func_7AD4E8
label_661d14:
    if (ctx->pc == 0x661D14u) {
        ctx->pc = 0x661D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D10u;
        // 0x661d14: 0x8fa60498  lw          $a2, 0x498($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D18u;
        goto label_661d18;
    }
    ctx->pc = 0x661D10u;
    SET_GPR_U32(ctx, 31, 0x661D18u);
    ctx->pc = 0x661D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661D10u;
    // 0x661d14: 0x8fa60498  lw          $a2, 0x498($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x661D10u, 0x661D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661D18u;
label_661d18:
    // 0x661d18: 0x10000218  b           . + 4 + (0x218 << 2)
label_661d1c:
    if (ctx->pc == 0x661D1Cu) {
        ctx->pc = 0x661D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D18u;
        // 0x661d1c: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D20u;
        goto label_661d20;
    }
    ctx->pc = 0x661D18u;
    {
        const bool branch_taken_0x661d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D18u;
        // 0x661d1c: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661d18) {
            ctx->pc = 0x66257Cu;
            goto label_66257c;
        }
    }
    ctx->pc = 0x661D20u;
label_661d20:
    // 0x661d20: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_661d24:
    if (ctx->pc == 0x661D24u) {
        ctx->pc = 0x661D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D20u;
        // 0x661d24: 0x8fa40458  lw          $a0, 0x458($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D28u;
        goto label_661d28;
    }
    ctx->pc = 0x661D20u;
    {
        const bool branch_taken_0x661d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x661D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D20u;
        // 0x661d24: 0x8fa40458  lw          $a0, 0x458($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661d20) {
            ctx->pc = 0x661DCCu;
            goto label_661dcc;
        }
    }
    ctx->pc = 0x661D28u;
label_661d28:
    // 0x661d28: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x661d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_661d2c:
    // 0x661d2c: 0x8fa70494  lw          $a3, 0x494($sp)
    ctx->pc = 0x661d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_661d30:
    // 0x661d30: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x661d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_661d34:
    // 0x661d34: 0xc197e2c  jal         func_65F8B0
label_661d38:
    if (ctx->pc == 0x661D38u) {
        ctx->pc = 0x661D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D34u;
        // 0x661d38: 0x8fa80498  lw          $t0, 0x498($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D3Cu;
        goto label_661d3c;
    }
    ctx->pc = 0x661D34u;
    SET_GPR_U32(ctx, 31, 0x661D3Cu);
    ctx->pc = 0x661D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661D34u;
    // 0x661d38: 0x8fa80498  lw          $t0, 0x498($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F8B0u, 0x661D34u, 0x661D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661D3Cu;
label_661d3c:
    // 0x661d3c: 0x1000020f  b           . + 4 + (0x20F << 2)
label_661d40:
    if (ctx->pc == 0x661D40u) {
        ctx->pc = 0x661D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D3Cu;
        // 0x661d40: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D44u;
        goto label_661d44;
    }
    ctx->pc = 0x661D3Cu;
    {
        const bool branch_taken_0x661d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D3Cu;
        // 0x661d40: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661d3c) {
            ctx->pc = 0x66257Cu;
            goto label_66257c;
        }
    }
    ctx->pc = 0x661D44u;
label_661d44:
    // 0x661d44: 0x0  nop
    ctx->pc = 0x661d44u;
    // NOP
label_661d48:
    // 0x661d48: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x661d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_661d4c:
    // 0x661d4c: 0x2442fb60  addiu       $v0, $v0, -0x4A0
    ctx->pc = 0x661d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966112));
label_661d50:
    // 0x661d50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x661d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_661d54:
    // 0x661d54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x661d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_661d58:
    // 0x661d58: 0x800008  jr          $a0
label_661d5c:
    if (ctx->pc == 0x661D5Cu) {
        ctx->pc = 0x661D60u;
        goto label_661d60;
    }
    ctx->pc = 0x661D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x661D58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x661D60u;
label_661d60:
    // 0x661d60: 0x1000000c  b           . + 4 + (0xC << 2)
label_661d64:
    if (ctx->pc == 0x661D64u) {
        ctx->pc = 0x661D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D60u;
        // 0x661d64: 0x24100018  addiu       $s0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D68u;
        goto label_661d68;
    }
    ctx->pc = 0x661D60u;
    {
        const bool branch_taken_0x661d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D60u;
        // 0x661d64: 0x24100018  addiu       $s0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661d60) {
            ctx->pc = 0x661D94u;
            goto label_661d94;
        }
    }
    ctx->pc = 0x661D68u;
label_661d68:
    // 0x661d68: 0x1000000a  b           . + 4 + (0xA << 2)
label_661d6c:
    if (ctx->pc == 0x661D6Cu) {
        ctx->pc = 0x661D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D68u;
        // 0x661d6c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D70u;
        goto label_661d70;
    }
    ctx->pc = 0x661D68u;
    {
        const bool branch_taken_0x661d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D68u;
        // 0x661d6c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661d68) {
            ctx->pc = 0x661D94u;
            goto label_661d94;
        }
    }
    ctx->pc = 0x661D70u;
label_661d70:
    // 0x661d70: 0x10000008  b           . + 4 + (0x8 << 2)
label_661d74:
    if (ctx->pc == 0x661D74u) {
        ctx->pc = 0x661D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D70u;
        // 0x661d74: 0x2410001a  addiu       $s0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D78u;
        goto label_661d78;
    }
    ctx->pc = 0x661D70u;
    {
        const bool branch_taken_0x661d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D70u;
        // 0x661d74: 0x2410001a  addiu       $s0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661d70) {
            ctx->pc = 0x661D94u;
            goto label_661d94;
        }
    }
    ctx->pc = 0x661D78u;
label_661d78:
    // 0x661d78: 0x10000006  b           . + 4 + (0x6 << 2)
label_661d7c:
    if (ctx->pc == 0x661D7Cu) {
        ctx->pc = 0x661D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D78u;
        // 0x661d7c: 0x2410002e  addiu       $s0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D80u;
        goto label_661d80;
    }
    ctx->pc = 0x661D78u;
    {
        const bool branch_taken_0x661d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D78u;
        // 0x661d7c: 0x2410002e  addiu       $s0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661d78) {
            ctx->pc = 0x661D94u;
            goto label_661d94;
        }
    }
    ctx->pc = 0x661D80u;
label_661d80:
    // 0x661d80: 0x10000004  b           . + 4 + (0x4 << 2)
label_661d84:
    if (ctx->pc == 0x661D84u) {
        ctx->pc = 0x661D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D80u;
        // 0x661d84: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D88u;
        goto label_661d88;
    }
    ctx->pc = 0x661D80u;
    {
        const bool branch_taken_0x661d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D80u;
        // 0x661d84: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661d80) {
            ctx->pc = 0x661D94u;
            goto label_661d94;
        }
    }
    ctx->pc = 0x661D88u;
label_661d88:
    // 0x661d88: 0x10000002  b           . + 4 + (0x2 << 2)
label_661d8c:
    if (ctx->pc == 0x661D8Cu) {
        ctx->pc = 0x661D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D88u;
        // 0x661d8c: 0x24100028  addiu       $s0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661D90u;
        goto label_661d90;
    }
    ctx->pc = 0x661D88u;
    {
        const bool branch_taken_0x661d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661D88u;
        // 0x661d8c: 0x24100028  addiu       $s0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661d88) {
            ctx->pc = 0x661D94u;
            goto label_661d94;
        }
    }
    ctx->pc = 0x661D90u;
label_661d90:
    // 0x661d90: 0x24100027  addiu       $s0, $zero, 0x27
    ctx->pc = 0x661d90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_661d94:
    // 0x661d94: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661d98:
    // 0x661d98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661d9c:
    // 0x661d9c: 0x24a5f7f8  addiu       $a1, $a1, -0x808
    ctx->pc = 0x661d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965240));
label_661da0:
    // 0x661da0: 0x27a6045c  addiu       $a2, $sp, 0x45C
    ctx->pc = 0x661da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1116));
label_661da4:
    // 0x661da4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x661da4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_661da8:
    // 0x661da8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x661da8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661dac:
    // 0x661dac: 0xc1ff91c  jal         func_7FE470
label_661db0:
    if (ctx->pc == 0x661DB0u) {
        ctx->pc = 0x661DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661DACu;
        // 0x661db0: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661DB4u;
        goto label_661db4;
    }
    ctx->pc = 0x661DACu;
    SET_GPR_U32(ctx, 31, 0x661DB4u);
    ctx->pc = 0x661DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661DACu;
    // 0x661db0: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661DACu, 0x661DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661DB4u;
label_661db4:
    // 0x661db4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x661db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_661db8:
    // 0x661db8: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
label_661dbc:
    if (ctx->pc == 0x661DBCu) {
        ctx->pc = 0x661DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661DB8u;
        // 0x661dbc: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661DC0u;
        goto label_661dc0;
    }
    ctx->pc = 0x661DB8u;
    {
        const bool branch_taken_0x661db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x661db8) {
            ctx->pc = 0x661DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x661DB8u;
            // 0x661dbc: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x661DC4u;
            goto label_661dc4;
        }
    }
    ctx->pc = 0x661DC0u;
label_661dc0:
    // 0x661dc0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x661dc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_661dc4:
    // 0x661dc4: 0x16c00006  bnez        $s6, . + 4 + (0x6 << 2)
label_661dc8:
    if (ctx->pc == 0x661DC8u) {
        ctx->pc = 0x661DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661DC4u;
        // 0x661dc8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661DCCu;
        goto label_661dcc;
    }
    ctx->pc = 0x661DC4u;
    {
        const bool branch_taken_0x661dc4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x661DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661DC4u;
        // 0x661dc8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661dc4) {
            ctx->pc = 0x661DE0u;
            goto label_661de0;
        }
    }
    ctx->pc = 0x661DCCu;
label_661dcc:
    // 0x661dcc: 0x2e420007  sltiu       $v0, $s2, 0x7
    ctx->pc = 0x661dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_661dd0:
    // 0x661dd0: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
label_661dd4:
    if (ctx->pc == 0x661DD4u) {
        ctx->pc = 0x661DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661DD0u;
        // 0x661dd4: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661DD8u;
        goto label_661dd8;
    }
    ctx->pc = 0x661DD0u;
    {
        const bool branch_taken_0x661dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x661DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661DD0u;
        // 0x661dd4: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661dd0) {
            ctx->pc = 0x661D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_661d48;
        }
    }
    ctx->pc = 0x661DD8u;
label_661dd8:
    // 0x661dd8: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_661ddc:
    if (ctx->pc == 0x661DDCu) {
        ctx->pc = 0x661DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661DD8u;
        // 0x661ddc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661DE0u;
        goto label_661de0;
    }
    ctx->pc = 0x661DD8u;
    {
        const bool branch_taken_0x661dd8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x661DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661DD8u;
        // 0x661ddc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661dd8) {
            ctx->pc = 0x661E08u;
            goto label_661e08;
        }
    }
    ctx->pc = 0x661DE0u;
label_661de0:
    // 0x661de0: 0x8fa9045c  lw          $t1, 0x45C($sp)
    ctx->pc = 0x661de0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_661de4:
    // 0x661de4: 0x24a5e848  addiu       $a1, $a1, -0x17B8
    ctx->pc = 0x661de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961224));
label_661de8:
    // 0x661de8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x661de8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_661dec:
    // 0x661dec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661df0:
    // 0x661df0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x661df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_661df4:
    // 0x661df4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x661df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661df8:
    // 0x661df8: 0xc1ff91c  jal         func_7FE470
label_661dfc:
    if (ctx->pc == 0x661DFCu) {
        ctx->pc = 0x661DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661DF8u;
        // 0x661dfc: 0x3c0502d  daddu       $t2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661E00u;
        goto label_661e00;
    }
    ctx->pc = 0x661DF8u;
    SET_GPR_U32(ctx, 31, 0x661E00u);
    ctx->pc = 0x661DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661DF8u;
    // 0x661dfc: 0x3c0502d  daddu       $t2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661DF8u, 0x661E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661E00u;
label_661e00:
    // 0x661e00: 0x1000000a  b           . + 4 + (0xA << 2)
label_661e04:
    if (ctx->pc == 0x661E04u) {
        ctx->pc = 0x661E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661E00u;
        // 0x661e04: 0x2e420008  sltiu       $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x661E08u;
        goto label_661e08;
    }
    ctx->pc = 0x661E00u;
    {
        const bool branch_taken_0x661e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661E00u;
        // 0x661e04: 0x2e420008  sltiu       $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x661e00) {
            ctx->pc = 0x661E2Cu;
            goto label_661e2c;
        }
    }
    ctx->pc = 0x661E08u;
label_661e08:
    // 0x661e08: 0x8fa40458  lw          $a0, 0x458($sp)
    ctx->pc = 0x661e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1112)));
label_661e0c:
    // 0x661e0c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x661e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_661e10:
    // 0x661e10: 0x8fa70494  lw          $a3, 0x494($sp)
    ctx->pc = 0x661e10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_661e14:
    // 0x661e14: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x661e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_661e18:
    // 0x661e18: 0xc197e2c  jal         func_65F8B0
label_661e1c:
    if (ctx->pc == 0x661E1Cu) {
        ctx->pc = 0x661E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661E18u;
        // 0x661e1c: 0x8fa80498  lw          $t0, 0x498($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661E20u;
        goto label_661e20;
    }
    ctx->pc = 0x661E18u;
    SET_GPR_U32(ctx, 31, 0x661E20u);
    ctx->pc = 0x661E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661E18u;
    // 0x661e1c: 0x8fa80498  lw          $t0, 0x498($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F8B0u, 0x661E18u, 0x661E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661E20u;
label_661e20:
    // 0x661e20: 0xc198c18  jal         func_663060
label_661e24:
    if (ctx->pc == 0x661E24u) {
        ctx->pc = 0x661E28u;
        goto label_661e28;
    }
    ctx->pc = 0x661E20u;
    SET_GPR_U32(ctx, 31, 0x661E28u);
    ctx->pc = 0x663060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663060u, 0x661E20u, 0x661E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661E28u;
label_661e28:
    // 0x661e28: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x661e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_661e2c:
    // 0x661e2c: 0x104001d2  beqz        $v0, . + 4 + (0x1D2 << 2)
label_661e30:
    if (ctx->pc == 0x661E30u) {
        ctx->pc = 0x661E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661E2Cu;
        // 0x661e30: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661E34u;
        goto label_661e34;
    }
    ctx->pc = 0x661E2Cu;
    {
        const bool branch_taken_0x661e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x661E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661E2Cu;
        // 0x661e30: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661e2c) {
            ctx->pc = 0x662578u;
            goto label_662578;
        }
    }
    ctx->pc = 0x661E34u;
label_661e34:
    // 0x661e34: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x661e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_661e38:
    // 0x661e38: 0x2442fb80  addiu       $v0, $v0, -0x480
    ctx->pc = 0x661e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966144));
label_661e3c:
    // 0x661e3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x661e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_661e40:
    // 0x661e40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x661e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_661e44:
    // 0x661e44: 0x800008  jr          $a0
label_661e48:
    if (ctx->pc == 0x661E48u) {
        ctx->pc = 0x661E4Cu;
        goto label_661e4c;
    }
    ctx->pc = 0x661E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x661E4Cu: goto label_661e4c;
            case 0x662200u: goto label_662200;
            case 0x6622B4u: goto label_6622b4;
            case 0x662438u: goto label_662438;
            case 0x66249Cu: goto label_66249c;
            case 0x6624F0u: goto label_6624f0;
            case 0x66252Cu: goto label_66252c;
            case 0x662578u: goto label_662578;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x661E44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x661E4Cu;
label_661e4c:
    // 0x661e4c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661e50:
    // 0x661e50: 0x8fa7045c  lw          $a3, 0x45C($sp)
    ctx->pc = 0x661e50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_661e54:
    // 0x661e54: 0x24a5e8a8  addiu       $a1, $a1, -0x1758
    ctx->pc = 0x661e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961320));
label_661e58:
    // 0x661e58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661e5c:
    // 0x661e5c: 0xc1ff91c  jal         func_7FE470
label_661e60:
    if (ctx->pc == 0x661E60u) {
        ctx->pc = 0x661E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661E5Cu;
        // 0x661e60: 0x27a60460  addiu       $a2, $sp, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661E64u;
        goto label_661e64;
    }
    ctx->pc = 0x661E5Cu;
    SET_GPR_U32(ctx, 31, 0x661E64u);
    ctx->pc = 0x661E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661E5Cu;
    // 0x661e60: 0x27a60460  addiu       $a2, $sp, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661E5Cu, 0x661E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661E64u;
label_661e64:
    // 0x661e64: 0x8fa30460  lw          $v1, 0x460($sp)
    ctx->pc = 0x661e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1120)));
label_661e68:
    // 0x661e68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x661e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_661e6c:
    // 0x661e6c: 0x1462003a  bne         $v1, $v0, . + 4 + (0x3A << 2)
label_661e70:
    if (ctx->pc == 0x661E70u) {
        ctx->pc = 0x661E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661E6Cu;
        // 0x661e70: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x661E74u;
        goto label_661e74;
    }
    ctx->pc = 0x661E6Cu;
    {
        const bool branch_taken_0x661e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x661E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661E6Cu;
        // 0x661e70: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x661e6c) {
            ctx->pc = 0x661F58u;
            goto label_661f58;
        }
    }
    ctx->pc = 0x661E74u;
label_661e74:
    // 0x661e74: 0x27b20410  addiu       $s2, $sp, 0x410
    ctx->pc = 0x661e74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_661e78:
    // 0x661e78: 0x8faa045c  lw          $t2, 0x45C($sp)
    ctx->pc = 0x661e78u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_661e7c:
    // 0x661e7c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661e80:
    // 0x661e80: 0x27a60464  addiu       $a2, $sp, 0x464
    ctx->pc = 0x661e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1124));
label_661e84:
    // 0x661e84: 0x27a70468  addiu       $a3, $sp, 0x468
    ctx->pc = 0x661e84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1128));
label_661e88:
    // 0x661e88: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x661e88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661e8c:
    // 0x661e8c: 0x27a9046c  addiu       $t1, $sp, 0x46C
    ctx->pc = 0x661e8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1132));
label_661e90:
    // 0x661e90: 0x24a5e8e0  addiu       $a1, $a1, -0x1720
    ctx->pc = 0x661e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961376));
label_661e94:
    // 0x661e94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661e98:
    // 0x661e98: 0xc1ff91c  jal         func_7FE470
label_661e9c:
    if (ctx->pc == 0x661E9Cu) {
        ctx->pc = 0x661E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661E98u;
        // 0x661e9c: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661EA0u;
        goto label_661ea0;
    }
    ctx->pc = 0x661E98u;
    SET_GPR_U32(ctx, 31, 0x661EA0u);
    ctx->pc = 0x661E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661E98u;
    // 0x661e9c: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661E98u, 0x661EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661EA0u;
label_661ea0:
    // 0x661ea0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661ea4:
    // 0x661ea4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x661ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_661ea8:
    // 0x661ea8: 0x24a5f850  addiu       $a1, $a1, -0x7B0
    ctx->pc = 0x661ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965328));
label_661eac:
    // 0x661eac: 0xc1eb8e2  jal         func_7AE388
label_661eb0:
    if (ctx->pc == 0x661EB0u) {
        ctx->pc = 0x661EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661EACu;
        // 0x661eb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661EB4u;
        goto label_661eb4;
    }
    ctx->pc = 0x661EACu;
    SET_GPR_U32(ctx, 31, 0x661EB4u);
    ctx->pc = 0x661EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661EACu;
    // 0x661eb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x661EACu, 0x661EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661EB4u;
label_661eb4:
    // 0x661eb4: 0x8fb00464  lw          $s0, 0x464($sp)
    ctx->pc = 0x661eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1124)));
label_661eb8:
    // 0x661eb8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x661eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_661ebc:
    // 0x661ebc: 0x2442a1b0  addiu       $v0, $v0, -0x5E50
    ctx->pc = 0x661ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943152));
label_661ec0:
    // 0x661ec0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x661ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_661ec4:
    // 0x661ec4: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x661ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_661ec8:
    // 0x661ec8: 0xc1eb99e  jal         func_7AE678
label_661ecc:
    if (ctx->pc == 0x661ECCu) {
        ctx->pc = 0x661ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661EC8u;
        // 0x661ecc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661ED0u;
        goto label_661ed0;
    }
    ctx->pc = 0x661EC8u;
    SET_GPR_U32(ctx, 31, 0x661ED0u);
    ctx->pc = 0x661ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661EC8u;
    // 0x661ecc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x661EC8u, 0x661ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661ED0u;
label_661ed0:
    // 0x661ed0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x661ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_661ed4:
    // 0x661ed4: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x661ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_661ed8:
    // 0x661ed8: 0xc1eb90a  jal         func_7AE428
label_661edc:
    if (ctx->pc == 0x661EDCu) {
        ctx->pc = 0x661EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661ED8u;
        // 0x661edc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661EE0u;
        goto label_661ee0;
    }
    ctx->pc = 0x661ED8u;
    SET_GPR_U32(ctx, 31, 0x661EE0u);
    ctx->pc = 0x661EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661ED8u;
    // 0x661edc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x661ED8u, 0x661EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661EE0u;
label_661ee0:
    // 0x661ee0: 0x8fa3046c  lw          $v1, 0x46C($sp)
    ctx->pc = 0x661ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1132)));
label_661ee4:
    // 0x661ee4: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
label_661ee8:
    if (ctx->pc == 0x661EE8u) {
        ctx->pc = 0x661EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661EE4u;
        // 0x661ee8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661EECu;
        goto label_661eec;
    }
    ctx->pc = 0x661EE4u;
    {
        const bool branch_taken_0x661ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x661EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661EE4u;
        // 0x661ee8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661ee4) {
            ctx->pc = 0x661F3Cu;
            goto label_661f3c;
        }
    }
    ctx->pc = 0x661EECu;
label_661eec:
    // 0x661eec: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x661eecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
label_661ef0:
    // 0x661ef0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x661ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_661ef4:
    // 0x661ef4: 0xc1eb99e  jal         func_7AE678
label_661ef8:
    if (ctx->pc == 0x661EF8u) {
        ctx->pc = 0x661EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661EF4u;
        // 0x661ef8: 0x261079e0  addiu       $s0, $s0, 0x79E0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661EFCu;
        goto label_661efc;
    }
    ctx->pc = 0x661EF4u;
    SET_GPR_U32(ctx, 31, 0x661EFCu);
    ctx->pc = 0x661EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661EF4u;
    // 0x661ef8: 0x261079e0  addiu       $s0, $s0, 0x79E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x661EF4u, 0x661EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661EFCu;
label_661efc:
    // 0x661efc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x661efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_661f00:
    // 0x661f00: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x661f00u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_661f04:
    // 0x661f04: 0xc1eb90a  jal         func_7AE428
label_661f08:
    if (ctx->pc == 0x661F08u) {
        ctx->pc = 0x661F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F04u;
        // 0x661f08: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661F0Cu;
        goto label_661f0c;
    }
    ctx->pc = 0x661F04u;
    SET_GPR_U32(ctx, 31, 0x661F0Cu);
    ctx->pc = 0x661F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661F04u;
    // 0x661f08: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x661F04u, 0x661F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661F0Cu;
label_661f0c:
    // 0x661f0c: 0xc1eb99e  jal         func_7AE678
label_661f10:
    if (ctx->pc == 0x661F10u) {
        ctx->pc = 0x661F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F0Cu;
        // 0x661f10: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661F14u;
        goto label_661f14;
    }
    ctx->pc = 0x661F0Cu;
    SET_GPR_U32(ctx, 31, 0x661F14u);
    ctx->pc = 0x661F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661F0Cu;
    // 0x661f10: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x661F0Cu, 0x661F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661F14u;
label_661f14:
    // 0x661f14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x661f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661f18:
    // 0x661f18: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x661f18u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_661f1c:
    // 0x661f1c: 0xc1eb90a  jal         func_7AE428
label_661f20:
    if (ctx->pc == 0x661F20u) {
        ctx->pc = 0x661F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F1Cu;
        // 0x661f20: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661F24u;
        goto label_661f24;
    }
    ctx->pc = 0x661F1Cu;
    SET_GPR_U32(ctx, 31, 0x661F24u);
    ctx->pc = 0x661F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661F1Cu;
    // 0x661f20: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x661F1Cu, 0x661F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661F24u;
label_661f24:
    // 0x661f24: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x661f24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_661f28:
    // 0x661f28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x661f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_661f2c:
    // 0x661f2c: 0xc1eb99e  jal         func_7AE678
label_661f30:
    if (ctx->pc == 0x661F30u) {
        ctx->pc = 0x661F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F2Cu;
        // 0x661f30: 0x2610e9f0  addiu       $s0, $s0, -0x1610 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961648));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661F34u;
        goto label_661f34;
    }
    ctx->pc = 0x661F2Cu;
    SET_GPR_U32(ctx, 31, 0x661F34u);
    ctx->pc = 0x661F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661F2Cu;
    // 0x661f30: 0x2610e9f0  addiu       $s0, $s0, -0x1610 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x661F2Cu, 0x661F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661F34u;
label_661f34:
    // 0x661f34: 0x1000009f  b           . + 4 + (0x9F << 2)
label_661f38:
    if (ctx->pc == 0x661F38u) {
        ctx->pc = 0x661F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F34u;
        // 0x661f38: 0x2223023  subu        $a2, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661F3Cu;
        goto label_661f3c;
    }
    ctx->pc = 0x661F34u;
    {
        const bool branch_taken_0x661f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F34u;
        // 0x661f38: 0x2223023  subu        $a2, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661f34) {
            ctx->pc = 0x6621B4u;
            goto label_6621b4;
        }
    }
    ctx->pc = 0x661F3Cu;
label_661f3c:
    // 0x661f3c: 0x146200a2  bne         $v1, $v0, . + 4 + (0xA2 << 2)
label_661f40:
    if (ctx->pc == 0x661F40u) {
        ctx->pc = 0x661F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F3Cu;
        // 0x661f40: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661F44u;
        goto label_661f44;
    }
    ctx->pc = 0x661F3Cu;
    {
        const bool branch_taken_0x661f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x661F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F3Cu;
        // 0x661f40: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661f3c) {
            ctx->pc = 0x6621C8u;
            goto label_6621c8;
        }
    }
    ctx->pc = 0x661F44u;
label_661f44:
    // 0x661f44: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x661f44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_661f48:
    // 0x661f48: 0xc1eb99e  jal         func_7AE678
label_661f4c:
    if (ctx->pc == 0x661F4Cu) {
        ctx->pc = 0x661F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F48u;
        // 0x661f4c: 0x2610ea00  addiu       $s0, $s0, -0x1600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661F50u;
        goto label_661f50;
    }
    ctx->pc = 0x661F48u;
    SET_GPR_U32(ctx, 31, 0x661F50u);
    ctx->pc = 0x661F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661F48u;
    // 0x661f4c: 0x2610ea00  addiu       $s0, $s0, -0x1600 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x661F48u, 0x661F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661F50u;
label_661f50:
    // 0x661f50: 0x10000098  b           . + 4 + (0x98 << 2)
label_661f54:
    if (ctx->pc == 0x661F54u) {
        ctx->pc = 0x661F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F50u;
        // 0x661f54: 0x2223023  subu        $a2, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661F58u;
        goto label_661f58;
    }
    ctx->pc = 0x661F50u;
    {
        const bool branch_taken_0x661f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F50u;
        // 0x661f54: 0x2223023  subu        $a2, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661f50) {
            ctx->pc = 0x6621B4u;
            goto label_6621b4;
        }
    }
    ctx->pc = 0x661F58u;
label_661f58:
    // 0x661f58: 0x144000a0  bnez        $v0, . + 4 + (0xA0 << 2)
label_661f5c:
    if (ctx->pc == 0x661F5Cu) {
        ctx->pc = 0x661F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F58u;
        // 0x661f5c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661F60u;
        goto label_661f60;
    }
    ctx->pc = 0x661F58u;
    {
        const bool branch_taken_0x661f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x661F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F58u;
        // 0x661f5c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661f58) {
            ctx->pc = 0x6621DCu;
            goto label_6621dc;
        }
    }
    ctx->pc = 0x661F60u;
label_661f60:
    // 0x661f60: 0x8fa7045c  lw          $a3, 0x45C($sp)
    ctx->pc = 0x661f60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_661f64:
    // 0x661f64: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661f68:
    // 0x661f68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x661f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_661f6c:
    // 0x661f6c: 0x24a5ea20  addiu       $a1, $a1, -0x15E0
    ctx->pc = 0x661f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961696));
label_661f70:
    // 0x661f70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661f74:
    // 0x661f74: 0xc1ff91c  jal         func_7FE470
label_661f78:
    if (ctx->pc == 0x661F78u) {
        ctx->pc = 0x661F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F74u;
        // 0x661f78: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661F7Cu;
        goto label_661f7c;
    }
    ctx->pc = 0x661F74u;
    SET_GPR_U32(ctx, 31, 0x661F7Cu);
    ctx->pc = 0x661F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661F74u;
    // 0x661f78: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661F74u, 0x661F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661F7Cu;
label_661f7c:
    // 0x661f7c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x661f7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661f80:
    // 0x661f80: 0x27b10410  addiu       $s1, $sp, 0x410
    ctx->pc = 0x661f80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_661f84:
    // 0x661f84: 0x27a70464  addiu       $a3, $sp, 0x464
    ctx->pc = 0x661f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1124));
label_661f88:
    // 0x661f88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661f8c:
    // 0x661f8c: 0x2605ea60  addiu       $a1, $s0, -0x15A0
    ctx->pc = 0x661f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961760));
label_661f90:
    // 0x661f90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x661f90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_661f94:
    // 0x661f94: 0xc1ff91c  jal         func_7FE470
label_661f98:
    if (ctx->pc == 0x661F98u) {
        ctx->pc = 0x661F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661F94u;
        // 0x661f98: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661F9Cu;
        goto label_661f9c;
    }
    ctx->pc = 0x661F94u;
    SET_GPR_U32(ctx, 31, 0x661F9Cu);
    ctx->pc = 0x661F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661F94u;
    // 0x661f98: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661F94u, 0x661F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661F9Cu;
label_661f9c:
    // 0x661f9c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x661f9cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661fa0:
    // 0x661fa0: 0x27a30468  addiu       $v1, $sp, 0x468
    ctx->pc = 0x661fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1128));
label_661fa4:
    // 0x661fa4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x661fa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661fa8:
    // 0x661fa8: 0xafa304a0  sw          $v1, 0x4A0($sp)
    ctx->pc = 0x661fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1184), GPR_U32(ctx, 3));
label_661fac:
    // 0x661fac: 0x27a3046c  addiu       $v1, $sp, 0x46C
    ctx->pc = 0x661facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1132));
label_661fb0:
    // 0x661fb0: 0xafa304a4  sw          $v1, 0x4A4($sp)
    ctx->pc = 0x661fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1188), GPR_U32(ctx, 3));
label_661fb4:
    // 0x661fb4: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x661fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_661fb8:
    // 0x661fb8: 0x10430044  beq         $v0, $v1, . + 4 + (0x44 << 2)
label_661fbc:
    if (ctx->pc == 0x661FBCu) {
        ctx->pc = 0x661FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661FB8u;
        // 0x661fbc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661FC0u;
        goto label_661fc0;
    }
    ctx->pc = 0x661FB8u;
    {
        const bool branch_taken_0x661fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x661FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661FB8u;
        // 0x661fbc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661fb8) {
            ctx->pc = 0x6620CCu;
            goto label_6620cc;
        }
    }
    ctx->pc = 0x661FC0u;
label_661fc0:
    // 0x661fc0: 0x2785a278  addiu       $a1, $gp, -0x5D88
    ctx->pc = 0x661fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943352));
label_661fc4:
    // 0x661fc4: 0xc1eb9ac  jal         func_7AE6B0
label_661fc8:
    if (ctx->pc == 0x661FC8u) {
        ctx->pc = 0x661FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661FC4u;
        // 0x661fc8: 0x27a40410  addiu       $a0, $sp, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661FCCu;
        goto label_661fcc;
    }
    ctx->pc = 0x661FC4u;
    SET_GPR_U32(ctx, 31, 0x661FCCu);
    ctx->pc = 0x661FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661FC4u;
    // 0x661fc8: 0x27a40410  addiu       $a0, $sp, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x661FC4u, 0x661FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661FCCu;
label_661fcc:
    // 0x661fcc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x661fccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661fd0:
    // 0x661fd0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x661fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661fd4:
    // 0x661fd4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x661fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661fd8:
    // 0x661fd8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_661fdc:
    if (ctx->pc == 0x661FDCu) {
        ctx->pc = 0x661FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661FD8u;
        // 0x661fdc: 0x27a40410  addiu       $a0, $sp, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661FE0u;
        goto label_661fe0;
    }
    ctx->pc = 0x661FD8u;
    {
        const bool branch_taken_0x661fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x661FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661FD8u;
        // 0x661fdc: 0x27a40410  addiu       $a0, $sp, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661fd8) {
            ctx->pc = 0x662024u;
            goto label_662024;
        }
    }
    ctx->pc = 0x661FE0u;
label_661fe0:
    // 0x661fe0: 0xc1eba78  jal         func_7AE9E0
label_661fe4:
    if (ctx->pc == 0x661FE4u) {
        ctx->pc = 0x661FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661FE0u;
        // 0x661fe4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661FE8u;
        goto label_661fe8;
    }
    ctx->pc = 0x661FE0u;
    SET_GPR_U32(ctx, 31, 0x661FE8u);
    ctx->pc = 0x661FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661FE0u;
    // 0x661fe4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x661FE0u, 0x661FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661FE8u;
label_661fe8:
    // 0x661fe8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x661fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_661fec:
    // 0x661fec: 0x2785a278  addiu       $a1, $gp, -0x5D88
    ctx->pc = 0x661fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943352));
label_661ff0:
    // 0x661ff0: 0xc1eb9ac  jal         func_7AE6B0
label_661ff4:
    if (ctx->pc == 0x661FF4u) {
        ctx->pc = 0x661FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661FF0u;
        // 0x661ff4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661FF8u;
        goto label_661ff8;
    }
    ctx->pc = 0x661FF0u;
    SET_GPR_U32(ctx, 31, 0x661FF8u);
    ctx->pc = 0x661FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661FF0u;
    // 0x661ff4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x661FF0u, 0x661FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661FF8u;
label_661ff8:
    // 0x661ff8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_661ffc:
    if (ctx->pc == 0x661FFCu) {
        ctx->pc = 0x661FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661FF8u;
        // 0x661ffc: 0x8fa30464  lw          $v1, 0x464($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662000u;
        goto label_662000;
    }
    ctx->pc = 0x661FF8u;
    {
        const bool branch_taken_0x661ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x661FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661FF8u;
        // 0x661ffc: 0x8fa30464  lw          $v1, 0x464($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661ff8) {
            ctx->pc = 0x662034u;
            goto label_662034;
        }
    }
    ctx->pc = 0x662000u;
label_662000:
    // 0x662000: 0xc1eba78  jal         func_7AE9E0
label_662004:
    if (ctx->pc == 0x662004u) {
        ctx->pc = 0x662004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662000u;
        // 0x662004: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662008u;
        goto label_662008;
    }
    ctx->pc = 0x662000u;
    SET_GPR_U32(ctx, 31, 0x662008u);
    ctx->pc = 0x662004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662000u;
    // 0x662004: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x662000u, 0x662008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662008u;
label_662008:
    // 0x662008: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x662008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66200c:
    // 0x66200c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66200cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662010:
    // 0x662010: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x662010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_662014:
    // 0x662014: 0xc1eb9ac  jal         func_7AE6B0
label_662018:
    if (ctx->pc == 0x662018u) {
        ctx->pc = 0x662018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662014u;
        // 0x662018: 0x244579f0  addiu       $a1, $v0, 0x79F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 31216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66201Cu;
        goto label_66201c;
    }
    ctx->pc = 0x662014u;
    SET_GPR_U32(ctx, 31, 0x66201Cu);
    ctx->pc = 0x662018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662014u;
    // 0x662018: 0x244579f0  addiu       $a1, $v0, 0x79F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 31216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x662014u, 0x66201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66201Cu;
label_66201c:
    // 0x66201c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_662020:
    if (ctx->pc == 0x662020u) {
        ctx->pc = 0x662020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66201Cu;
        // 0x662020: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662024u;
        goto label_662024;
    }
    ctx->pc = 0x66201Cu;
    {
        const bool branch_taken_0x66201c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x662020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66201Cu;
        // 0x662020: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66201c) {
            ctx->pc = 0x662030u;
            goto label_662030;
        }
    }
    ctx->pc = 0x662024u;
label_662024:
    // 0x662024: 0xc1eba78  jal         func_7AE9E0
label_662028:
    if (ctx->pc == 0x662028u) {
        ctx->pc = 0x66202Cu;
        goto label_66202c;
    }
    ctx->pc = 0x662024u;
    SET_GPR_U32(ctx, 31, 0x66202Cu);
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x662024u, 0x66202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66202Cu;
label_66202c:
    // 0x66202c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66202cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_662030:
    // 0x662030: 0x8fa30464  lw          $v1, 0x464($sp)
    ctx->pc = 0x662030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1124)));
label_662034:
    // 0x662034: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x662034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_662038:
    // 0x662038: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_66203c:
    if (ctx->pc == 0x66203Cu) {
        ctx->pc = 0x66203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662038u;
        // 0x66203c: 0x270102b  sltu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x662040u;
        goto label_662040;
    }
    ctx->pc = 0x662038u;
    {
        const bool branch_taken_0x662038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662038u;
        // 0x66203c: 0x270102b  sltu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x662038) {
            ctx->pc = 0x662094u;
            goto label_662094;
        }
    }
    ctx->pc = 0x662040u;
label_662040:
    // 0x662040: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_662044:
    if (ctx->pc == 0x662044u) {
        ctx->pc = 0x662048u;
        goto label_662048;
    }
    ctx->pc = 0x662040u;
    {
        const bool branch_taken_0x662040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x662040) {
            ctx->pc = 0x662058u;
            goto label_662058;
        }
    }
    ctx->pc = 0x662048u;
label_662048:
    // 0x662048: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x662048u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66204c:
    // 0x66204c: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x66204cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_662050:
    // 0x662050: 0x10000013  b           . + 4 + (0x13 << 2)
label_662054:
    if (ctx->pc == 0x662054u) {
        ctx->pc = 0x662054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662050u;
        // 0x662054: 0x240b02d  daddu       $s6, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662058u;
        goto label_662058;
    }
    ctx->pc = 0x662050u;
    {
        const bool branch_taken_0x662050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662050u;
        // 0x662054: 0x240b02d  daddu       $s6, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662050) {
            ctx->pc = 0x6620A0u;
            goto label_6620a0;
        }
    }
    ctx->pc = 0x662058u;
label_662058:
    // 0x662058: 0x56700013  bnel        $s3, $s0, . + 4 + (0x13 << 2)
label_66205c:
    if (ctx->pc == 0x66205Cu) {
        ctx->pc = 0x66205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662058u;
        // 0x66205c: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662060u;
        goto label_662060;
    }
    ctx->pc = 0x662058u;
    {
        const bool branch_taken_0x662058 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        if (branch_taken_0x662058) {
            ctx->pc = 0x66205Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x662058u;
            // 0x66205c: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6620A8u;
            goto label_6620a8;
        }
    }
    ctx->pc = 0x662060u;
label_662060:
    // 0x662060: 0x2f1102b  sltu        $v0, $s7, $s1
    ctx->pc = 0x662060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_662064:
    // 0x662064: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_662068:
    if (ctx->pc == 0x662068u) {
        ctx->pc = 0x66206Cu;
        goto label_66206c;
    }
    ctx->pc = 0x662064u;
    {
        const bool branch_taken_0x662064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x662064) {
            ctx->pc = 0x662078u;
            goto label_662078;
        }
    }
    ctx->pc = 0x66206Cu;
label_66206c:
    // 0x66206c: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x66206cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_662070:
    // 0x662070: 0x1000000b  b           . + 4 + (0xB << 2)
label_662074:
    if (ctx->pc == 0x662074u) {
        ctx->pc = 0x662074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662070u;
        // 0x662074: 0x240b02d  daddu       $s6, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662078u;
        goto label_662078;
    }
    ctx->pc = 0x662070u;
    {
        const bool branch_taken_0x662070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662070u;
        // 0x662074: 0x240b02d  daddu       $s6, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662070) {
            ctx->pc = 0x6620A0u;
            goto label_6620a0;
        }
    }
    ctx->pc = 0x662078u;
label_662078:
    // 0x662078: 0x56f1000b  bnel        $s7, $s1, . + 4 + (0xB << 2)
label_66207c:
    if (ctx->pc == 0x66207Cu) {
        ctx->pc = 0x66207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662078u;
        // 0x66207c: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662080u;
        goto label_662080;
    }
    ctx->pc = 0x662078u;
    {
        const bool branch_taken_0x662078 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 17));
        if (branch_taken_0x662078) {
            ctx->pc = 0x66207Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x662078u;
            // 0x66207c: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6620A8u;
            goto label_6620a8;
        }
    }
    ctx->pc = 0x662080u;
label_662080:
    // 0x662080: 0x2d2102b  sltu        $v0, $s6, $s2
    ctx->pc = 0x662080u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_662084:
    // 0x662084: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_662088:
    if (ctx->pc == 0x662088u) {
        ctx->pc = 0x662088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662084u;
        // 0x662088: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66208Cu;
        goto label_66208c;
    }
    ctx->pc = 0x662084u;
    {
        const bool branch_taken_0x662084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x662084) {
            ctx->pc = 0x662088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x662084u;
            // 0x662088: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6620A8u;
            goto label_6620a8;
        }
    }
    ctx->pc = 0x66208Cu;
label_66208c:
    // 0x66208c: 0x10000004  b           . + 4 + (0x4 << 2)
label_662090:
    if (ctx->pc == 0x662090u) {
        ctx->pc = 0x662090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66208Cu;
        // 0x662090: 0x240b02d  daddu       $s6, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662094u;
        goto label_662094;
    }
    ctx->pc = 0x66208Cu;
    {
        const bool branch_taken_0x66208c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66208Cu;
        // 0x662090: 0x240b02d  daddu       $s6, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66208c) {
            ctx->pc = 0x6620A0u;
            goto label_6620a0;
        }
    }
    ctx->pc = 0x662094u;
label_662094:
    // 0x662094: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_662098:
    if (ctx->pc == 0x662098u) {
        ctx->pc = 0x662098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662094u;
        // 0x662098: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66209Cu;
        goto label_66209c;
    }
    ctx->pc = 0x662094u;
    {
        const bool branch_taken_0x662094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x662094) {
            ctx->pc = 0x662098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x662094u;
            // 0x662098: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6620A8u;
            goto label_6620a8;
        }
    }
    ctx->pc = 0x66209Cu;
label_66209c:
    // 0x66209c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x66209cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6620a0:
    // 0x6620a0: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x6620a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6620a4:
    // 0x6620a4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x6620a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
label_6620a8:
    // 0x6620a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6620a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6620ac:
    // 0x6620ac: 0x2465ea60  addiu       $a1, $v1, -0x15A0
    ctx->pc = 0x6620acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961760));
label_6620b0:
    // 0x6620b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6620b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6620b4:
    // 0x6620b4: 0x27a70464  addiu       $a3, $sp, 0x464
    ctx->pc = 0x6620b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1124));
label_6620b8:
    // 0x6620b8: 0xc1ff91c  jal         func_7FE470
label_6620bc:
    if (ctx->pc == 0x6620BCu) {
        ctx->pc = 0x6620BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6620B8u;
        // 0x6620bc: 0x27a80410  addiu       $t0, $sp, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6620C0u;
        goto label_6620c0;
    }
    ctx->pc = 0x6620B8u;
    SET_GPR_U32(ctx, 31, 0x6620C0u);
    ctx->pc = 0x6620BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6620B8u;
    // 0x6620bc: 0x27a80410  addiu       $t0, $sp, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6620B8u, 0x6620C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6620C0u;
label_6620c0:
    // 0x6620c0: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x6620c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_6620c4:
    // 0x6620c4: 0x1443ffbe  bne         $v0, $v1, . + 4 + (-0x42 << 2)
label_6620c8:
    if (ctx->pc == 0x6620C8u) {
        ctx->pc = 0x6620CCu;
        goto label_6620cc;
    }
    ctx->pc = 0x6620C4u;
    {
        const bool branch_taken_0x6620c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6620c4) {
            ctx->pc = 0x661FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_661fc0;
        }
    }
    ctx->pc = 0x6620CCu;
label_6620cc:
    // 0x6620cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6620ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6620d0:
    // 0x6620d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_6620d4:
    if (ctx->pc == 0x6620D4u) {
        ctx->pc = 0x6620D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6620D0u;
        // 0x6620d4: 0x8fa604a0  lw          $a2, 0x4A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6620D8u;
        goto label_6620d8;
    }
    ctx->pc = 0x6620D0u;
    {
        const bool branch_taken_0x6620d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6620D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6620D0u;
        // 0x6620d4: 0x8fa604a0  lw          $a2, 0x4A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6620d0) {
            ctx->pc = 0x6620E4u;
            goto label_6620e4;
        }
    }
    ctx->pc = 0x6620D8u;
label_6620d8:
    // 0x6620d8: 0xc1ff972  jal         func_7FE5C8
label_6620dc:
    if (ctx->pc == 0x6620DCu) {
        ctx->pc = 0x6620DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6620D8u;
        // 0x6620dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6620E0u;
        goto label_6620e0;
    }
    ctx->pc = 0x6620D8u;
    SET_GPR_U32(ctx, 31, 0x6620E0u);
    ctx->pc = 0x6620DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6620D8u;
    // 0x6620dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6620D8u, 0x6620E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6620E0u;
label_6620e0:
    // 0x6620e0: 0x8fa604a0  lw          $a2, 0x4A0($sp)
    ctx->pc = 0x6620e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1184)));
label_6620e4:
    // 0x6620e4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6620e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6620e8:
    // 0x6620e8: 0x8fa9045c  lw          $t1, 0x45C($sp)
    ctx->pc = 0x6620e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_6620ec:
    // 0x6620ec: 0x27a70410  addiu       $a3, $sp, 0x410
    ctx->pc = 0x6620ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_6620f0:
    // 0x6620f0: 0x8fa804a4  lw          $t0, 0x4A4($sp)
    ctx->pc = 0x6620f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1188)));
label_6620f4:
    // 0x6620f4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x6620f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6620f8:
    // 0x6620f8: 0x24a5ea90  addiu       $a1, $a1, -0x1570
    ctx->pc = 0x6620f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961808));
label_6620fc:
    // 0x6620fc: 0xc1ff91c  jal         func_7FE470
label_662100:
    if (ctx->pc == 0x662100u) {
        ctx->pc = 0x662100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6620FCu;
        // 0x662100: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662104u;
        goto label_662104;
    }
    ctx->pc = 0x6620FCu;
    SET_GPR_U32(ctx, 31, 0x662104u);
    ctx->pc = 0x662100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6620FCu;
    // 0x662100: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6620FCu, 0x662104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662104u;
label_662104:
    // 0x662104: 0x24120400  addiu       $s2, $zero, 0x400
    ctx->pc = 0x662104u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_662108:
    // 0x662108: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_66210c:
    // 0x66210c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x66210cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_662110:
    // 0x662110: 0x24a5e9a0  addiu       $a1, $a1, -0x1660
    ctx->pc = 0x662110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961568));
label_662114:
    // 0x662114: 0xc1eb8e2  jal         func_7AE388
label_662118:
    if (ctx->pc == 0x662118u) {
        ctx->pc = 0x662118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662114u;
        // 0x662118: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66211Cu;
        goto label_66211c;
    }
    ctx->pc = 0x662114u;
    SET_GPR_U32(ctx, 31, 0x66211Cu);
    ctx->pc = 0x662118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662114u;
    // 0x662118: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662114u, 0x66211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66211Cu;
label_66211c:
    // 0x66211c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x66211cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
label_662120:
    // 0x662120: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x662120u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_662124:
    // 0x662124: 0x2463a1b0  addiu       $v1, $v1, -0x5E50
    ctx->pc = 0x662124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943152));
label_662128:
    // 0x662128: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x662128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_66212c:
    // 0x66212c: 0xc1eb99e  jal         func_7AE678
label_662130:
    if (ctx->pc == 0x662130u) {
        ctx->pc = 0x662130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66212Cu;
        // 0x662130: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662134u;
        goto label_662134;
    }
    ctx->pc = 0x66212Cu;
    SET_GPR_U32(ctx, 31, 0x662134u);
    ctx->pc = 0x662130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66212Cu;
    // 0x662130: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66212Cu, 0x662134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662134u;
label_662134:
    // 0x662134: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x662134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_662138:
    // 0x662138: 0x2423023  subu        $a2, $s2, $v0
    ctx->pc = 0x662138u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_66213c:
    // 0x66213c: 0xc1eb90a  jal         func_7AE428
label_662140:
    if (ctx->pc == 0x662140u) {
        ctx->pc = 0x662140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66213Cu;
        // 0x662140: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662144u;
        goto label_662144;
    }
    ctx->pc = 0x66213Cu;
    SET_GPR_U32(ctx, 31, 0x662144u);
    ctx->pc = 0x662140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66213Cu;
    // 0x662140: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x66213Cu, 0x662144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662144u;
label_662144:
    // 0x662144: 0x8fa3046c  lw          $v1, 0x46C($sp)
    ctx->pc = 0x662144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1132)));
label_662148:
    // 0x662148: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_66214c:
    if (ctx->pc == 0x66214Cu) {
        ctx->pc = 0x66214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662148u;
        // 0x66214c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662150u;
        goto label_662150;
    }
    ctx->pc = 0x662148u;
    {
        const bool branch_taken_0x662148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662148u;
        // 0x66214c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662148) {
            ctx->pc = 0x662198u;
            goto label_662198;
        }
    }
    ctx->pc = 0x662150u;
label_662150:
    // 0x662150: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x662150u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
label_662154:
    // 0x662154: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x662154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662158:
    // 0x662158: 0xc1eb99e  jal         func_7AE678
label_66215c:
    if (ctx->pc == 0x66215Cu) {
        ctx->pc = 0x66215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662158u;
        // 0x66215c: 0x261079e0  addiu       $s0, $s0, 0x79E0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662160u;
        goto label_662160;
    }
    ctx->pc = 0x662158u;
    SET_GPR_U32(ctx, 31, 0x662160u);
    ctx->pc = 0x66215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662158u;
    // 0x66215c: 0x261079e0  addiu       $s0, $s0, 0x79E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662158u, 0x662160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662160u;
label_662160:
    // 0x662160: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x662160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662164:
    // 0x662164: 0x2423023  subu        $a2, $s2, $v0
    ctx->pc = 0x662164u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_662168:
    // 0x662168: 0xc1eb90a  jal         func_7AE428
label_66216c:
    if (ctx->pc == 0x66216Cu) {
        ctx->pc = 0x66216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662168u;
        // 0x66216c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662170u;
        goto label_662170;
    }
    ctx->pc = 0x662168u;
    SET_GPR_U32(ctx, 31, 0x662170u);
    ctx->pc = 0x66216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662168u;
    // 0x66216c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662168u, 0x662170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662170u;
label_662170:
    // 0x662170: 0xc1eb99e  jal         func_7AE678
label_662174:
    if (ctx->pc == 0x662174u) {
        ctx->pc = 0x662174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662170u;
        // 0x662174: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662178u;
        goto label_662178;
    }
    ctx->pc = 0x662170u;
    SET_GPR_U32(ctx, 31, 0x662178u);
    ctx->pc = 0x662174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662170u;
    // 0x662174: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662170u, 0x662178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662178u;
label_662178:
    // 0x662178: 0x27a50410  addiu       $a1, $sp, 0x410
    ctx->pc = 0x662178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_66217c:
    // 0x66217c: 0x2423023  subu        $a2, $s2, $v0
    ctx->pc = 0x66217cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_662180:
    // 0x662180: 0xc1eb90a  jal         func_7AE428
label_662184:
    if (ctx->pc == 0x662184u) {
        ctx->pc = 0x662184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662180u;
        // 0x662184: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662188u;
        goto label_662188;
    }
    ctx->pc = 0x662180u;
    SET_GPR_U32(ctx, 31, 0x662188u);
    ctx->pc = 0x662184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662180u;
    // 0x662184: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662180u, 0x662188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662188u;
label_662188:
    // 0x662188: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x662188u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_66218c:
    // 0x66218c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x66218cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662190:
    // 0x662190: 0x10000005  b           . + 4 + (0x5 << 2)
label_662194:
    if (ctx->pc == 0x662194u) {
        ctx->pc = 0x662194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662190u;
        // 0x662194: 0x2610e9f0  addiu       $s0, $s0, -0x1610 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961648));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662198u;
        goto label_662198;
    }
    ctx->pc = 0x662190u;
    {
        const bool branch_taken_0x662190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662190u;
        // 0x662194: 0x2610e9f0  addiu       $s0, $s0, -0x1610 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662190) {
            ctx->pc = 0x6621A8u;
            goto label_6621a8;
        }
    }
    ctx->pc = 0x662198u;
label_662198:
    // 0x662198: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_66219c:
    if (ctx->pc == 0x66219Cu) {
        ctx->pc = 0x66219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662198u;
        // 0x66219c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6621A0u;
        goto label_6621a0;
    }
    ctx->pc = 0x662198u;
    {
        const bool branch_taken_0x662198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662198u;
        // 0x66219c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662198) {
            ctx->pc = 0x6621C8u;
            goto label_6621c8;
        }
    }
    ctx->pc = 0x6621A0u;
label_6621a0:
    // 0x6621a0: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x6621a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_6621a4:
    // 0x6621a4: 0x2610ea00  addiu       $s0, $s0, -0x1600
    ctx->pc = 0x6621a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961664));
label_6621a8:
    // 0x6621a8: 0xc1eb99e  jal         func_7AE678
label_6621ac:
    if (ctx->pc == 0x6621ACu) {
        ctx->pc = 0x6621B0u;
        goto label_6621b0;
    }
    ctx->pc = 0x6621A8u;
    SET_GPR_U32(ctx, 31, 0x6621B0u);
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6621A8u, 0x6621B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6621B0u;
label_6621b0:
    // 0x6621b0: 0x2423023  subu        $a2, $s2, $v0
    ctx->pc = 0x6621b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_6621b4:
    // 0x6621b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6621b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6621b8:
    // 0x6621b8: 0xc1eb90a  jal         func_7AE428
label_6621bc:
    if (ctx->pc == 0x6621BCu) {
        ctx->pc = 0x6621BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6621B8u;
        // 0x6621bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6621C0u;
        goto label_6621c0;
    }
    ctx->pc = 0x6621B8u;
    SET_GPR_U32(ctx, 31, 0x6621C0u);
    ctx->pc = 0x6621BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6621B8u;
    // 0x6621bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6621B8u, 0x6621C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6621C0u;
label_6621c0:
    // 0x6621c0: 0x1000000a  b           . + 4 + (0xA << 2)
label_6621c4:
    if (ctx->pc == 0x6621C4u) {
        ctx->pc = 0x6621C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6621C0u;
        // 0x6621c4: 0x8fa8045c  lw          $t0, 0x45C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6621C8u;
        goto label_6621c8;
    }
    ctx->pc = 0x6621C0u;
    {
        const bool branch_taken_0x6621c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6621C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6621C0u;
        // 0x6621c4: 0x8fa8045c  lw          $t0, 0x45C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6621c0) {
            ctx->pc = 0x6621ECu;
            goto label_6621ec;
        }
    }
    ctx->pc = 0x6621C8u;
label_6621c8:
    // 0x6621c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6621c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6621cc:
    // 0x6621cc: 0xc1eb53a  jal         func_7AD4E8
label_6621d0:
    if (ctx->pc == 0x6621D0u) {
        ctx->pc = 0x6621D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6621CCu;
        // 0x6621d0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6621D4u;
        goto label_6621d4;
    }
    ctx->pc = 0x6621CCu;
    SET_GPR_U32(ctx, 31, 0x6621D4u);
    ctx->pc = 0x6621D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6621CCu;
    // 0x6621d0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6621CCu, 0x6621D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6621D4u;
label_6621d4:
    // 0x6621d4: 0x10000005  b           . + 4 + (0x5 << 2)
label_6621d8:
    if (ctx->pc == 0x6621D8u) {
        ctx->pc = 0x6621D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6621D4u;
        // 0x6621d8: 0x8fa8045c  lw          $t0, 0x45C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6621DCu;
        goto label_6621dc;
    }
    ctx->pc = 0x6621D4u;
    {
        const bool branch_taken_0x6621d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6621D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6621D4u;
        // 0x6621d8: 0x8fa8045c  lw          $t0, 0x45C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6621d4) {
            ctx->pc = 0x6621ECu;
            goto label_6621ec;
        }
    }
    ctx->pc = 0x6621DCu;
label_6621dc:
    // 0x6621dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6621dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6621e0:
    // 0x6621e0: 0xc1eb53a  jal         func_7AD4E8
label_6621e4:
    if (ctx->pc == 0x6621E4u) {
        ctx->pc = 0x6621E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6621E0u;
        // 0x6621e4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6621E8u;
        goto label_6621e8;
    }
    ctx->pc = 0x6621E0u;
    SET_GPR_U32(ctx, 31, 0x6621E8u);
    ctx->pc = 0x6621E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6621E0u;
    // 0x6621e4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6621E0u, 0x6621E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6621E8u;
label_6621e8:
    // 0x6621e8: 0x8fa8045c  lw          $t0, 0x45C($sp)
    ctx->pc = 0x6621e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_6621ec:
    // 0x6621ec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6621ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6621f0:
    // 0x6621f0: 0x8fa40494  lw          $a0, 0x494($sp)
    ctx->pc = 0x6621f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_6621f4:
    // 0x6621f4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x6621f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_6621f8:
    // 0x6621f8: 0x100000b8  b           . + 4 + (0xB8 << 2)
label_6621fc:
    if (ctx->pc == 0x6621FCu) {
        ctx->pc = 0x6621FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6621F8u;
        // 0x6621fc: 0x8fa90468  lw          $t1, 0x468($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662200u;
        goto label_662200;
    }
    ctx->pc = 0x6621F8u;
    {
        const bool branch_taken_0x6621f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6621FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6621F8u;
        // 0x6621fc: 0x8fa90468  lw          $t1, 0x468($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6621f8) {
            ctx->pc = 0x6624DCu;
            goto label_6624dc;
        }
    }
    ctx->pc = 0x662200u;
label_662200:
    // 0x662200: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662204:
    // 0x662204: 0x8fa8045c  lw          $t0, 0x45C($sp)
    ctx->pc = 0x662204u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_662208:
    // 0x662208: 0x24a5f888  addiu       $a1, $a1, -0x778
    ctx->pc = 0x662208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965384));
label_66220c:
    // 0x66220c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66220cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662210:
    // 0x662210: 0x27a60470  addiu       $a2, $sp, 0x470
    ctx->pc = 0x662210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
label_662214:
    // 0x662214: 0xc1ff91c  jal         func_7FE470
label_662218:
    if (ctx->pc == 0x662218u) {
        ctx->pc = 0x662218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662214u;
        // 0x662218: 0x27a70474  addiu       $a3, $sp, 0x474 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66221Cu;
        goto label_66221c;
    }
    ctx->pc = 0x662214u;
    SET_GPR_U32(ctx, 31, 0x66221Cu);
    ctx->pc = 0x662218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662214u;
    // 0x662218: 0x27a70474  addiu       $a3, $sp, 0x474 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x662214u, 0x66221Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66221Cu;
label_66221c:
    // 0x66221c: 0x8fa30474  lw          $v1, 0x474($sp)
    ctx->pc = 0x66221cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1140)));
label_662220:
    // 0x662220: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x662220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_662224:
    // 0x662224: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_662228:
    if (ctx->pc == 0x662228u) {
        ctx->pc = 0x662228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662224u;
        // 0x662228: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66222Cu;
        goto label_66222c;
    }
    ctx->pc = 0x662224u;
    {
        const bool branch_taken_0x662224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x662228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662224u;
        // 0x662228: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662224) {
            ctx->pc = 0x66223Cu;
            goto label_66223c;
        }
    }
    ctx->pc = 0x66222Cu;
label_66222c:
    // 0x66222c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66222cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662230:
    // 0x662230: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x662230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662234:
    // 0x662234: 0x10000006  b           . + 4 + (0x6 << 2)
label_662238:
    if (ctx->pc == 0x662238u) {
        ctx->pc = 0x662238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662234u;
        // 0x662238: 0x24a5f8d0  addiu       $a1, $a1, -0x730 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66223Cu;
        goto label_66223c;
    }
    ctx->pc = 0x662234u;
    {
        const bool branch_taken_0x662234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662234u;
        // 0x662238: 0x24a5f8d0  addiu       $a1, $a1, -0x730 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662234) {
            ctx->pc = 0x662250u;
            goto label_662250;
        }
    }
    ctx->pc = 0x66223Cu;
label_66223c:
    // 0x66223c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_662240:
    if (ctx->pc == 0x662240u) {
        ctx->pc = 0x662240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66223Cu;
        // 0x662240: 0x2c620018  sltiu       $v0, $v1, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x662244u;
        goto label_662244;
    }
    ctx->pc = 0x66223Cu;
    {
        const bool branch_taken_0x66223c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x662240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66223Cu;
        // 0x662240: 0x2c620018  sltiu       $v0, $v1, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66223c) {
            ctx->pc = 0x662260u;
            goto label_662260;
        }
    }
    ctx->pc = 0x662244u;
label_662244:
    // 0x662244: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662248:
    // 0x662248: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x662248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_66224c:
    // 0x66224c: 0x24a5f948  addiu       $a1, $a1, -0x6B8
    ctx->pc = 0x66224cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965576));
label_662250:
    // 0x662250: 0xc1eb8e2  jal         func_7AE388
label_662254:
    if (ctx->pc == 0x662254u) {
        ctx->pc = 0x662254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662250u;
        // 0x662254: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662258u;
        goto label_662258;
    }
    ctx->pc = 0x662250u;
    SET_GPR_U32(ctx, 31, 0x662258u);
    ctx->pc = 0x662254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662250u;
    // 0x662254: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662250u, 0x662258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662258u;
label_662258:
    // 0x662258: 0x10000009  b           . + 4 + (0x9 << 2)
label_66225c:
    if (ctx->pc == 0x66225Cu) {
        ctx->pc = 0x66225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662258u;
        // 0x66225c: 0x8fa40474  lw          $a0, 0x474($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662260u;
        goto label_662260;
    }
    ctx->pc = 0x662258u;
    {
        const bool branch_taken_0x662258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662258u;
        // 0x66225c: 0x8fa40474  lw          $a0, 0x474($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662258) {
            ctx->pc = 0x662280u;
            goto label_662280;
        }
    }
    ctx->pc = 0x662260u;
label_662260:
    // 0x662260: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_662264:
    if (ctx->pc == 0x662264u) {
        ctx->pc = 0x662264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662260u;
        // 0x662264: 0x8fa40474  lw          $a0, 0x474($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662268u;
        goto label_662268;
    }
    ctx->pc = 0x662260u;
    {
        const bool branch_taken_0x662260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x662264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662260u;
        // 0x662264: 0x8fa40474  lw          $a0, 0x474($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662260) {
            ctx->pc = 0x662280u;
            goto label_662280;
        }
    }
    ctx->pc = 0x662268u;
label_662268:
    // 0x662268: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_66226c:
    // 0x66226c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x66226cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662270:
    // 0x662270: 0x24a5f9c0  addiu       $a1, $a1, -0x640
    ctx->pc = 0x662270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965696));
label_662274:
    // 0x662274: 0xc1eb8e2  jal         func_7AE388
label_662278:
    if (ctx->pc == 0x662278u) {
        ctx->pc = 0x662278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662274u;
        // 0x662278: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66227Cu;
        goto label_66227c;
    }
    ctx->pc = 0x662274u;
    SET_GPR_U32(ctx, 31, 0x66227Cu);
    ctx->pc = 0x662278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662274u;
    // 0x662278: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662274u, 0x66227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66227Cu;
label_66227c:
    // 0x66227c: 0x8fa40474  lw          $a0, 0x474($sp)
    ctx->pc = 0x66227cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1140)));
label_662280:
    // 0x662280: 0x8fb0045c  lw          $s0, 0x45C($sp)
    ctx->pc = 0x662280u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_662284:
    // 0x662284: 0xc199b0c  jal         func_666C30
label_662288:
    if (ctx->pc == 0x662288u) {
        ctx->pc = 0x662288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662284u;
        // 0x662288: 0x8fb10470  lw          $s1, 0x470($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66228Cu;
        goto label_66228c;
    }
    ctx->pc = 0x662284u;
    SET_GPR_U32(ctx, 31, 0x66228Cu);
    ctx->pc = 0x662288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662284u;
    // 0x662288: 0x8fb10470  lw          $s1, 0x470($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666C30u, 0x662284u, 0x66228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66228Cu;
label_66228c:
    // 0x66228c: 0x8fa40494  lw          $a0, 0x494($sp)
    ctx->pc = 0x66228cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_662290:
    // 0x662290: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x662290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662294:
    // 0x662294: 0x8fa50498  lw          $a1, 0x498($sp)
    ctx->pc = 0x662294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
label_662298:
    // 0x662298: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x662298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_66229c:
    // 0x66229c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x66229cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6622a0:
    // 0x6622a0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6622a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6622a4:
    // 0x6622a4: 0xc19789c  jal         func_65E270
label_6622a8:
    if (ctx->pc == 0x6622A8u) {
        ctx->pc = 0x6622A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6622A4u;
        // 0x6622a8: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6622ACu;
        goto label_6622ac;
    }
    ctx->pc = 0x6622A4u;
    SET_GPR_U32(ctx, 31, 0x6622ACu);
    ctx->pc = 0x6622A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6622A4u;
    // 0x6622a8: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x6622A4u, 0x6622ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6622ACu;
label_6622ac:
    // 0x6622ac: 0x100000b3  b           . + 4 + (0xB3 << 2)
label_6622b0:
    if (ctx->pc == 0x6622B0u) {
        ctx->pc = 0x6622B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6622ACu;
        // 0x6622b0: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6622B4u;
        goto label_6622b4;
    }
    ctx->pc = 0x6622ACu;
    {
        const bool branch_taken_0x6622ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6622B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6622ACu;
        // 0x6622b0: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6622ac) {
            ctx->pc = 0x66257Cu;
            goto label_66257c;
        }
    }
    ctx->pc = 0x6622B4u;
label_6622b4:
    // 0x6622b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6622b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6622b8:
    // 0x6622b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6622b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6622bc:
    // 0x6622bc: 0x24a5fa38  addiu       $a1, $a1, -0x5C8
    ctx->pc = 0x6622bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965816));
label_6622c0:
    // 0x6622c0: 0xc1eb8e2  jal         func_7AE388
label_6622c4:
    if (ctx->pc == 0x6622C4u) {
        ctx->pc = 0x6622C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6622C0u;
        // 0x6622c4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6622C8u;
        goto label_6622c8;
    }
    ctx->pc = 0x6622C0u;
    SET_GPR_U32(ctx, 31, 0x6622C8u);
    ctx->pc = 0x6622C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6622C0u;
    // 0x6622c4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6622C0u, 0x6622C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6622C8u;
label_6622c8:
    // 0x6622c8: 0x27b00478  addiu       $s0, $sp, 0x478
    ctx->pc = 0x6622c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1144));
label_6622cc:
    // 0x6622cc: 0x27b1047c  addiu       $s1, $sp, 0x47C
    ctx->pc = 0x6622ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1148));
label_6622d0:
    // 0x6622d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6622d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6622d4:
    // 0x6622d4: 0x8fa80450  lw          $t0, 0x450($sp)
    ctx->pc = 0x6622d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
label_6622d8:
    // 0x6622d8: 0x8fa9045c  lw          $t1, 0x45C($sp)
    ctx->pc = 0x6622d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_6622dc:
    // 0x6622dc: 0x24a5fa68  addiu       $a1, $a1, -0x598
    ctx->pc = 0x6622dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965864));
label_6622e0:
    // 0x6622e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6622e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6622e4:
    // 0x6622e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6622e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6622e8:
    // 0x6622e8: 0xc1ff91c  jal         func_7FE470
label_6622ec:
    if (ctx->pc == 0x6622ECu) {
        ctx->pc = 0x6622ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6622E8u;
        // 0x6622ec: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6622F0u;
        goto label_6622f0;
    }
    ctx->pc = 0x6622E8u;
    SET_GPR_U32(ctx, 31, 0x6622F0u);
    ctx->pc = 0x6622ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6622E8u;
    // 0x6622ec: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6622E8u, 0x6622F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6622F0u;
label_6622f0:
    // 0x6622f0: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6622f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_6622f4:
    // 0x6622f4: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
label_6622f8:
    if (ctx->pc == 0x6622F8u) {
        ctx->pc = 0x6622F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6622F4u;
        // 0x6622f8: 0x8fa30478  lw          $v1, 0x478($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6622FCu;
        goto label_6622fc;
    }
    ctx->pc = 0x6622F4u;
    {
        const bool branch_taken_0x6622f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6622F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6622F4u;
        // 0x6622f8: 0x8fa30478  lw          $v1, 0x478($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6622f4) {
            ctx->pc = 0x662388u;
            goto label_662388;
        }
    }
    ctx->pc = 0x6622FCu;
label_6622fc:
    // 0x6622fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6622fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_662300:
    // 0x662300: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_662304:
    if (ctx->pc == 0x662304u) {
        ctx->pc = 0x662304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662300u;
        // 0x662304: 0x27a20410  addiu       $v0, $sp, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662308u;
        goto label_662308;
    }
    ctx->pc = 0x662300u;
    {
        const bool branch_taken_0x662300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x662304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662300u;
        // 0x662304: 0x27a20410  addiu       $v0, $sp, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662300) {
            ctx->pc = 0x662324u;
            goto label_662324;
        }
    }
    ctx->pc = 0x662308u;
label_662308:
    // 0x662308: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x662308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_66230c:
    // 0x66230c: 0x24a57a08  addiu       $a1, $a1, 0x7A08
    ctx->pc = 0x66230cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31240));
label_662310:
    // 0x662310: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x662310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_662314:
    // 0x662314: 0xc1eb8e2  jal         func_7AE388
label_662318:
    if (ctx->pc == 0x662318u) {
        ctx->pc = 0x662318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662314u;
        // 0x662318: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66231Cu;
        goto label_66231c;
    }
    ctx->pc = 0x662314u;
    SET_GPR_U32(ctx, 31, 0x66231Cu);
    ctx->pc = 0x662318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662314u;
    // 0x662318: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662314u, 0x66231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66231Cu;
label_66231c:
    // 0x66231c: 0x10000009  b           . + 4 + (0x9 << 2)
label_662320:
    if (ctx->pc == 0x662320u) {
        ctx->pc = 0x662320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66231Cu;
        // 0x662320: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662324u;
        goto label_662324;
    }
    ctx->pc = 0x66231Cu;
    {
        const bool branch_taken_0x66231c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66231Cu;
        // 0x662320: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66231c) {
            ctx->pc = 0x662344u;
            goto label_662344;
        }
    }
    ctx->pc = 0x662324u;
label_662324:
    // 0x662324: 0xc194732  jal         func_651CC8
label_662328:
    if (ctx->pc == 0x662328u) {
        ctx->pc = 0x662328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662324u;
        // 0x662328: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66232Cu;
        goto label_66232c;
    }
    ctx->pc = 0x662324u;
    SET_GPR_U32(ctx, 31, 0x66232Cu);
    ctx->pc = 0x662328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662324u;
    // 0x662328: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651CC8u, 0x662324u, 0x66232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66232Cu;
label_66232c:
    // 0x66232c: 0x27b00410  addiu       $s0, $sp, 0x410
    ctx->pc = 0x66232cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_662330:
    // 0x662330: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x662330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_662334:
    // 0x662334: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x662334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662338:
    // 0x662338: 0xc1b8ffa  jal         func_6E3FE8
label_66233c:
    if (ctx->pc == 0x66233Cu) {
        ctx->pc = 0x66233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662338u;
        // 0x66233c: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662340u;
        goto label_662340;
    }
    ctx->pc = 0x662338u;
    SET_GPR_U32(ctx, 31, 0x662340u);
    ctx->pc = 0x66233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662338u;
    // 0x66233c: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3FE8u, 0x662338u, 0x662340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662340u;
label_662340:
    // 0x662340: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x662340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662344:
    // 0x662344: 0xc1eb99e  jal         func_7AE678
label_662348:
    if (ctx->pc == 0x662348u) {
        ctx->pc = 0x662348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662344u;
        // 0x662348: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66234Cu;
        goto label_66234c;
    }
    ctx->pc = 0x662344u;
    SET_GPR_U32(ctx, 31, 0x66234Cu);
    ctx->pc = 0x662348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662344u;
    // 0x662348: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662344u, 0x66234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66234Cu;
label_66234c:
    // 0x66234c: 0x2023023  subu        $a2, $s0, $v0
    ctx->pc = 0x66234cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_662350:
    // 0x662350: 0x27a50410  addiu       $a1, $sp, 0x410
    ctx->pc = 0x662350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_662354:
    // 0x662354: 0xc1eb90a  jal         func_7AE428
label_662358:
    if (ctx->pc == 0x662358u) {
        ctx->pc = 0x662358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662354u;
        // 0x662358: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66235Cu;
        goto label_66235c;
    }
    ctx->pc = 0x662354u;
    SET_GPR_U32(ctx, 31, 0x66235Cu);
    ctx->pc = 0x662358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662354u;
    // 0x662358: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662354u, 0x66235Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66235Cu;
label_66235c:
    // 0x66235c: 0x8fa4047c  lw          $a0, 0x47C($sp)
    ctx->pc = 0x66235cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1148)));
label_662360:
    // 0x662360: 0xc199b8a  jal         func_666E28
label_662364:
    if (ctx->pc == 0x662364u) {
        ctx->pc = 0x662364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662360u;
        // 0x662364: 0x27a50410  addiu       $a1, $sp, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662368u;
        goto label_662368;
    }
    ctx->pc = 0x662360u;
    SET_GPR_U32(ctx, 31, 0x662368u);
    ctx->pc = 0x662364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662360u;
    // 0x662364: 0x27a50410  addiu       $a1, $sp, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666E28u, 0x662360u, 0x662368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662368u;
label_662368:
    // 0x662368: 0xc1eb99e  jal         func_7AE678
label_66236c:
    if (ctx->pc == 0x66236Cu) {
        ctx->pc = 0x66236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662368u;
        // 0x66236c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662370u;
        goto label_662370;
    }
    ctx->pc = 0x662368u;
    SET_GPR_U32(ctx, 31, 0x662370u);
    ctx->pc = 0x66236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662368u;
    // 0x66236c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662368u, 0x662370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662370u;
label_662370:
    // 0x662370: 0x2023023  subu        $a2, $s0, $v0
    ctx->pc = 0x662370u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_662374:
    // 0x662374: 0x27a50410  addiu       $a1, $sp, 0x410
    ctx->pc = 0x662374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_662378:
    // 0x662378: 0xc1eb90a  jal         func_7AE428
label_66237c:
    if (ctx->pc == 0x66237Cu) {
        ctx->pc = 0x66237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662378u;
        // 0x66237c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662380u;
        goto label_662380;
    }
    ctx->pc = 0x662378u;
    SET_GPR_U32(ctx, 31, 0x662380u);
    ctx->pc = 0x66237Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662378u;
    // 0x66237c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662378u, 0x662380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662380u;
label_662380:
    // 0x662380: 0x10000061  b           . + 4 + (0x61 << 2)
label_662384:
    if (ctx->pc == 0x662384u) {
        ctx->pc = 0x662384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662380u;
        // 0x662384: 0x8fa8045c  lw          $t0, 0x45C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662388u;
        goto label_662388;
    }
    ctx->pc = 0x662380u;
    {
        const bool branch_taken_0x662380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662380u;
        // 0x662384: 0x8fa8045c  lw          $t0, 0x45C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662380) {
            ctx->pc = 0x662508u;
            goto label_662508;
        }
    }
    ctx->pc = 0x662388u;
label_662388:
    // 0x662388: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_66238c:
    // 0x66238c: 0x8fa8045c  lw          $t0, 0x45C($sp)
    ctx->pc = 0x66238cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_662390:
    // 0x662390: 0x24a5fac0  addiu       $a1, $a1, -0x540
    ctx->pc = 0x662390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965952));
label_662394:
    // 0x662394: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x662394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662398:
    // 0x662398: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x662398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_66239c:
    // 0x66239c: 0xc1ff91c  jal         func_7FE470
label_6623a0:
    if (ctx->pc == 0x6623A0u) {
        ctx->pc = 0x6623A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66239Cu;
        // 0x6623a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6623A4u;
        goto label_6623a4;
    }
    ctx->pc = 0x66239Cu;
    SET_GPR_U32(ctx, 31, 0x6623A4u);
    ctx->pc = 0x6623A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66239Cu;
    // 0x6623a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66239Cu, 0x6623A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6623A4u;
label_6623a4:
    // 0x6623a4: 0x8fa30478  lw          $v1, 0x478($sp)
    ctx->pc = 0x6623a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1144)));
label_6623a8:
    // 0x6623a8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6623a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6623ac:
    // 0x6623ac: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_6623b0:
    if (ctx->pc == 0x6623B0u) {
        ctx->pc = 0x6623B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6623ACu;
        // 0x6623b0: 0x27a20410  addiu       $v0, $sp, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6623B4u;
        goto label_6623b4;
    }
    ctx->pc = 0x6623ACu;
    {
        const bool branch_taken_0x6623ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6623B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6623ACu;
        // 0x6623b0: 0x27a20410  addiu       $v0, $sp, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6623ac) {
            ctx->pc = 0x6623D0u;
            goto label_6623d0;
        }
    }
    ctx->pc = 0x6623B4u;
label_6623b4:
    // 0x6623b4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x6623b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_6623b8:
    // 0x6623b8: 0x24a57a08  addiu       $a1, $a1, 0x7A08
    ctx->pc = 0x6623b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31240));
label_6623bc:
    // 0x6623bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6623bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6623c0:
    // 0x6623c0: 0xc1eb8e2  jal         func_7AE388
label_6623c4:
    if (ctx->pc == 0x6623C4u) {
        ctx->pc = 0x6623C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6623C0u;
        // 0x6623c4: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6623C8u;
        goto label_6623c8;
    }
    ctx->pc = 0x6623C0u;
    SET_GPR_U32(ctx, 31, 0x6623C8u);
    ctx->pc = 0x6623C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6623C0u;
    // 0x6623c4: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6623C0u, 0x6623C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6623C8u;
label_6623c8:
    // 0x6623c8: 0x10000009  b           . + 4 + (0x9 << 2)
label_6623cc:
    if (ctx->pc == 0x6623CCu) {
        ctx->pc = 0x6623CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6623C8u;
        // 0x6623cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6623D0u;
        goto label_6623d0;
    }
    ctx->pc = 0x6623C8u;
    {
        const bool branch_taken_0x6623c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6623CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6623C8u;
        // 0x6623cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6623c8) {
            ctx->pc = 0x6623F0u;
            goto label_6623f0;
        }
    }
    ctx->pc = 0x6623D0u;
label_6623d0:
    // 0x6623d0: 0xc194732  jal         func_651CC8
label_6623d4:
    if (ctx->pc == 0x6623D4u) {
        ctx->pc = 0x6623D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6623D0u;
        // 0x6623d4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6623D8u;
        goto label_6623d8;
    }
    ctx->pc = 0x6623D0u;
    SET_GPR_U32(ctx, 31, 0x6623D8u);
    ctx->pc = 0x6623D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6623D0u;
    // 0x6623d4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651CC8u, 0x6623D0u, 0x6623D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6623D8u;
label_6623d8:
    // 0x6623d8: 0x27b00410  addiu       $s0, $sp, 0x410
    ctx->pc = 0x6623d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_6623dc:
    // 0x6623dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6623dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6623e0:
    // 0x6623e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6623e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6623e4:
    // 0x6623e4: 0xc1b8ffa  jal         func_6E3FE8
label_6623e8:
    if (ctx->pc == 0x6623E8u) {
        ctx->pc = 0x6623E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6623E4u;
        // 0x6623e8: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6623ECu;
        goto label_6623ec;
    }
    ctx->pc = 0x6623E4u;
    SET_GPR_U32(ctx, 31, 0x6623ECu);
    ctx->pc = 0x6623E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6623E4u;
    // 0x6623e8: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3FE8u, 0x6623E4u, 0x6623ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6623ECu;
label_6623ec:
    // 0x6623ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6623ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6623f0:
    // 0x6623f0: 0xc1eb99e  jal         func_7AE678
label_6623f4:
    if (ctx->pc == 0x6623F4u) {
        ctx->pc = 0x6623F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6623F0u;
        // 0x6623f4: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6623F8u;
        goto label_6623f8;
    }
    ctx->pc = 0x6623F0u;
    SET_GPR_U32(ctx, 31, 0x6623F8u);
    ctx->pc = 0x6623F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6623F0u;
    // 0x6623f4: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6623F0u, 0x6623F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6623F8u;
label_6623f8:
    // 0x6623f8: 0x27a50410  addiu       $a1, $sp, 0x410
    ctx->pc = 0x6623f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_6623fc:
    // 0x6623fc: 0x2023023  subu        $a2, $s0, $v0
    ctx->pc = 0x6623fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_662400:
    // 0x662400: 0xc1eb90a  jal         func_7AE428
label_662404:
    if (ctx->pc == 0x662404u) {
        ctx->pc = 0x662404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662400u;
        // 0x662404: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662408u;
        goto label_662408;
    }
    ctx->pc = 0x662400u;
    SET_GPR_U32(ctx, 31, 0x662408u);
    ctx->pc = 0x662404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662400u;
    // 0x662404: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662400u, 0x662408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662408u;
label_662408:
    // 0x662408: 0x8fa4047c  lw          $a0, 0x47C($sp)
    ctx->pc = 0x662408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1148)));
label_66240c:
    // 0x66240c: 0x27a50410  addiu       $a1, $sp, 0x410
    ctx->pc = 0x66240cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_662410:
    // 0x662410: 0xc199b96  jal         func_666E58
label_662414:
    if (ctx->pc == 0x662414u) {
        ctx->pc = 0x662414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662410u;
        // 0x662414: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662418u;
        goto label_662418;
    }
    ctx->pc = 0x662410u;
    SET_GPR_U32(ctx, 31, 0x662418u);
    ctx->pc = 0x662414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662410u;
    // 0x662414: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666E58u, 0x662410u, 0x662418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662418u;
label_662418:
    // 0x662418: 0xc1eb99e  jal         func_7AE678
label_66241c:
    if (ctx->pc == 0x66241Cu) {
        ctx->pc = 0x66241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662418u;
        // 0x66241c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662420u;
        goto label_662420;
    }
    ctx->pc = 0x662418u;
    SET_GPR_U32(ctx, 31, 0x662420u);
    ctx->pc = 0x66241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662418u;
    // 0x66241c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662418u, 0x662420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662420u;
label_662420:
    // 0x662420: 0x2023023  subu        $a2, $s0, $v0
    ctx->pc = 0x662420u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_662424:
    // 0x662424: 0x27a50410  addiu       $a1, $sp, 0x410
    ctx->pc = 0x662424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_662428:
    // 0x662428: 0xc1eb90a  jal         func_7AE428
label_66242c:
    if (ctx->pc == 0x66242Cu) {
        ctx->pc = 0x66242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662428u;
        // 0x66242c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662430u;
        goto label_662430;
    }
    ctx->pc = 0x662428u;
    SET_GPR_U32(ctx, 31, 0x662430u);
    ctx->pc = 0x66242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662428u;
    // 0x66242c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662428u, 0x662430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662430u;
label_662430:
    // 0x662430: 0x10000035  b           . + 4 + (0x35 << 2)
label_662434:
    if (ctx->pc == 0x662434u) {
        ctx->pc = 0x662434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662430u;
        // 0x662434: 0x8fa8045c  lw          $t0, 0x45C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662438u;
        goto label_662438;
    }
    ctx->pc = 0x662430u;
    {
        const bool branch_taken_0x662430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662430u;
        // 0x662434: 0x8fa8045c  lw          $t0, 0x45C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662430) {
            ctx->pc = 0x662508u;
            goto label_662508;
        }
    }
    ctx->pc = 0x662438u;
label_662438:
    // 0x662438: 0x8fa9045c  lw          $t1, 0x45C($sp)
    ctx->pc = 0x662438u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_66243c:
    // 0x66243c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66243cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662440:
    // 0x662440: 0x24a5fb08  addiu       $a1, $a1, -0x4F8
    ctx->pc = 0x662440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966024));
label_662444:
    // 0x662444: 0x27a60480  addiu       $a2, $sp, 0x480
    ctx->pc = 0x662444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
label_662448:
    // 0x662448: 0x27a70484  addiu       $a3, $sp, 0x484
    ctx->pc = 0x662448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1156));
label_66244c:
    // 0x66244c: 0x27a80488  addiu       $t0, $sp, 0x488
    ctx->pc = 0x66244cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1160));
label_662450:
    // 0x662450: 0xc1ff91c  jal         func_7FE470
label_662454:
    if (ctx->pc == 0x662454u) {
        ctx->pc = 0x662454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662450u;
        // 0x662454: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662458u;
        goto label_662458;
    }
    ctx->pc = 0x662450u;
    SET_GPR_U32(ctx, 31, 0x662458u);
    ctx->pc = 0x662454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662450u;
    // 0x662454: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x662450u, 0x662458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662458u;
label_662458:
    // 0x662458: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_66245c:
    // 0x66245c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x66245cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662460:
    // 0x662460: 0x24a5ec68  addiu       $a1, $a1, -0x1398
    ctx->pc = 0x662460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962280));
label_662464:
    // 0x662464: 0xc1eb8e2  jal         func_7AE388
label_662468:
    if (ctx->pc == 0x662468u) {
        ctx->pc = 0x662468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662464u;
        // 0x662468: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66246Cu;
        goto label_66246c;
    }
    ctx->pc = 0x662464u;
    SET_GPR_U32(ctx, 31, 0x66246Cu);
    ctx->pc = 0x662468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662464u;
    // 0x662468: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662464u, 0x66246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66246Cu;
label_66246c:
    // 0x66246c: 0x8fa30484  lw          $v1, 0x484($sp)
    ctx->pc = 0x66246cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1156)));
label_662470:
    // 0x662470: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x662470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662474:
    // 0x662474: 0x8faa0488  lw          $t2, 0x488($sp)
    ctx->pc = 0x662474u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1160)));
label_662478:
    // 0x662478: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x662478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_66247c:
    // 0x66247c: 0x8fa40494  lw          $a0, 0x494($sp)
    ctx->pc = 0x66247cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_662480:
    // 0x662480: 0x8fa50498  lw          $a1, 0x498($sp)
    ctx->pc = 0x662480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
label_662484:
    // 0x662484: 0x6a5021  addu        $t2, $v1, $t2
    ctx->pc = 0x662484u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_662488:
    // 0x662488: 0x8fa8045c  lw          $t0, 0x45C($sp)
    ctx->pc = 0x662488u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_66248c:
    // 0x66248c: 0xc19789c  jal         func_65E270
label_662490:
    if (ctx->pc == 0x662490u) {
        ctx->pc = 0x662490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66248Cu;
        // 0x662490: 0x8fa90480  lw          $t1, 0x480($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662494u;
        goto label_662494;
    }
    ctx->pc = 0x66248Cu;
    SET_GPR_U32(ctx, 31, 0x662494u);
    ctx->pc = 0x662490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66248Cu;
    // 0x662490: 0x8fa90480  lw          $t1, 0x480($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x66248Cu, 0x662494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662494u;
label_662494:
    // 0x662494: 0x10000039  b           . + 4 + (0x39 << 2)
label_662498:
    if (ctx->pc == 0x662498u) {
        ctx->pc = 0x662498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662494u;
        // 0x662498: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66249Cu;
        goto label_66249c;
    }
    ctx->pc = 0x662494u;
    {
        const bool branch_taken_0x662494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662494u;
        // 0x662498: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662494) {
            ctx->pc = 0x66257Cu;
            goto label_66257c;
        }
    }
    ctx->pc = 0x66249Cu;
label_66249c:
    // 0x66249c: 0x8fa7045c  lw          $a3, 0x45C($sp)
    ctx->pc = 0x66249cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_6624a0:
    // 0x6624a0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6624a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6624a4:
    // 0x6624a4: 0x24a5ecf8  addiu       $a1, $a1, -0x1308
    ctx->pc = 0x6624a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962424));
label_6624a8:
    // 0x6624a8: 0x27a6048c  addiu       $a2, $sp, 0x48C
    ctx->pc = 0x6624a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1164));
label_6624ac:
    // 0x6624ac: 0xc1ff91c  jal         func_7FE470
label_6624b0:
    if (ctx->pc == 0x6624B0u) {
        ctx->pc = 0x6624B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6624ACu;
        // 0x6624b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6624B4u;
        goto label_6624b4;
    }
    ctx->pc = 0x6624ACu;
    SET_GPR_U32(ctx, 31, 0x6624B4u);
    ctx->pc = 0x6624B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6624ACu;
    // 0x6624b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6624ACu, 0x6624B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6624B4u;
label_6624b4:
    // 0x6624b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6624b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6624b8:
    // 0x6624b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6624b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6624bc:
    // 0x6624bc: 0x24a5ed30  addiu       $a1, $a1, -0x12D0
    ctx->pc = 0x6624bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962480));
label_6624c0:
    // 0x6624c0: 0xc1eb8e2  jal         func_7AE388
label_6624c4:
    if (ctx->pc == 0x6624C4u) {
        ctx->pc = 0x6624C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6624C0u;
        // 0x6624c4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6624C8u;
        goto label_6624c8;
    }
    ctx->pc = 0x6624C0u;
    SET_GPR_U32(ctx, 31, 0x6624C8u);
    ctx->pc = 0x6624C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6624C0u;
    // 0x6624c4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6624C0u, 0x6624C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6624C8u;
label_6624c8:
    // 0x6624c8: 0x8fa8045c  lw          $t0, 0x45C($sp)
    ctx->pc = 0x6624c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_6624cc:
    // 0x6624cc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6624ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6624d0:
    // 0x6624d0: 0x8fa40494  lw          $a0, 0x494($sp)
    ctx->pc = 0x6624d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_6624d4:
    // 0x6624d4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x6624d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_6624d8:
    // 0x6624d8: 0x8fa9048c  lw          $t1, 0x48C($sp)
    ctx->pc = 0x6624d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
label_6624dc:
    // 0x6624dc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6624dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6624e0:
    // 0x6624e0: 0xc19789c  jal         func_65E270
label_6624e4:
    if (ctx->pc == 0x6624E4u) {
        ctx->pc = 0x6624E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6624E0u;
        // 0x6624e4: 0x8fa50498  lw          $a1, 0x498($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6624E8u;
        goto label_6624e8;
    }
    ctx->pc = 0x6624E0u;
    SET_GPR_U32(ctx, 31, 0x6624E8u);
    ctx->pc = 0x6624E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6624E0u;
    // 0x6624e4: 0x8fa50498  lw          $a1, 0x498($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x6624E0u, 0x6624E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6624E8u;
label_6624e8:
    // 0x6624e8: 0x10000024  b           . + 4 + (0x24 << 2)
label_6624ec:
    if (ctx->pc == 0x6624ECu) {
        ctx->pc = 0x6624ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6624E8u;
        // 0x6624ec: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6624F0u;
        goto label_6624f0;
    }
    ctx->pc = 0x6624E8u;
    {
        const bool branch_taken_0x6624e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6624ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6624E8u;
        // 0x6624ec: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6624e8) {
            ctx->pc = 0x66257Cu;
            goto label_66257c;
        }
    }
    ctx->pc = 0x6624F0u;
label_6624f0:
    // 0x6624f0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6624f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6624f4:
    // 0x6624f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6624f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6624f8:
    // 0x6624f8: 0x24a5eda8  addiu       $a1, $a1, -0x1258
    ctx->pc = 0x6624f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962600));
label_6624fc:
    // 0x6624fc: 0xc1eb8e2  jal         func_7AE388
label_662500:
    if (ctx->pc == 0x662500u) {
        ctx->pc = 0x662500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6624FCu;
        // 0x662500: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662504u;
        goto label_662504;
    }
    ctx->pc = 0x6624FCu;
    SET_GPR_U32(ctx, 31, 0x662504u);
    ctx->pc = 0x662500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6624FCu;
    // 0x662500: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6624FCu, 0x662504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662504u;
label_662504:
    // 0x662504: 0x8fa8045c  lw          $t0, 0x45C($sp)
    ctx->pc = 0x662504u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_662508:
    // 0x662508: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x662508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_66250c:
    // 0x66250c: 0x8fa40494  lw          $a0, 0x494($sp)
    ctx->pc = 0x66250cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_662510:
    // 0x662510: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x662510u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_662514:
    // 0x662514: 0x8fa50498  lw          $a1, 0x498($sp)
    ctx->pc = 0x662514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
label_662518:
    // 0x662518: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x662518u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66251c:
    // 0x66251c: 0xc19789c  jal         func_65E270
label_662520:
    if (ctx->pc == 0x662520u) {
        ctx->pc = 0x662520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66251Cu;
        // 0x662520: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662524u;
        goto label_662524;
    }
    ctx->pc = 0x66251Cu;
    SET_GPR_U32(ctx, 31, 0x662524u);
    ctx->pc = 0x662520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66251Cu;
    // 0x662520: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x66251Cu, 0x662524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662524u;
label_662524:
    // 0x662524: 0x10000015  b           . + 4 + (0x15 << 2)
label_662528:
    if (ctx->pc == 0x662528u) {
        ctx->pc = 0x662528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662524u;
        // 0x662528: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66252Cu;
        goto label_66252c;
    }
    ctx->pc = 0x662524u;
    {
        const bool branch_taken_0x662524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662524u;
        // 0x662528: 0x7bb00540  lq          $s0, 0x540($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662524) {
            ctx->pc = 0x66257Cu;
            goto label_66257c;
        }
    }
    ctx->pc = 0x66252Cu;
label_66252c:
    // 0x66252c: 0x8fa7045c  lw          $a3, 0x45C($sp)
    ctx->pc = 0x66252cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_662530:
    // 0x662530: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662534:
    // 0x662534: 0x24a5ee08  addiu       $a1, $a1, -0x11F8
    ctx->pc = 0x662534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962696));
label_662538:
    // 0x662538: 0x27a60490  addiu       $a2, $sp, 0x490
    ctx->pc = 0x662538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1168));
label_66253c:
    // 0x66253c: 0xc1ff91c  jal         func_7FE470
label_662540:
    if (ctx->pc == 0x662540u) {
        ctx->pc = 0x662540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66253Cu;
        // 0x662540: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662544u;
        goto label_662544;
    }
    ctx->pc = 0x66253Cu;
    SET_GPR_U32(ctx, 31, 0x662544u);
    ctx->pc = 0x662540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66253Cu;
    // 0x662540: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66253Cu, 0x662544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662544u;
label_662544:
    // 0x662544: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662548:
    // 0x662548: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x662548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_66254c:
    // 0x66254c: 0x24a5ee40  addiu       $a1, $a1, -0x11C0
    ctx->pc = 0x66254cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962752));
label_662550:
    // 0x662550: 0xc1eb8e2  jal         func_7AE388
label_662554:
    if (ctx->pc == 0x662554u) {
        ctx->pc = 0x662554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662550u;
        // 0x662554: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662558u;
        goto label_662558;
    }
    ctx->pc = 0x662550u;
    SET_GPR_U32(ctx, 31, 0x662558u);
    ctx->pc = 0x662554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662550u;
    // 0x662554: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662550u, 0x662558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662558u;
label_662558:
    // 0x662558: 0x8fa8045c  lw          $t0, 0x45C($sp)
    ctx->pc = 0x662558u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_66255c:
    // 0x66255c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x66255cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662560:
    // 0x662560: 0x8fa40494  lw          $a0, 0x494($sp)
    ctx->pc = 0x662560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_662564:
    // 0x662564: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x662564u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_662568:
    // 0x662568: 0x8fa90490  lw          $t1, 0x490($sp)
    ctx->pc = 0x662568u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
label_66256c:
    // 0x66256c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66256cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662570:
    // 0x662570: 0xc19789c  jal         func_65E270
label_662574:
    if (ctx->pc == 0x662574u) {
        ctx->pc = 0x662574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662570u;
        // 0x662574: 0x8fa50498  lw          $a1, 0x498($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662578u;
        goto label_662578;
    }
    ctx->pc = 0x662570u;
    SET_GPR_U32(ctx, 31, 0x662578u);
    ctx->pc = 0x662574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662570u;
    // 0x662574: 0x8fa50498  lw          $a1, 0x498($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x662570u, 0x662578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662578u;
label_662578:
    // 0x662578: 0x7bb00540  lq          $s0, 0x540($sp)
    ctx->pc = 0x662578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
label_66257c:
    // 0x66257c: 0x7bb10530  lq          $s1, 0x530($sp)
    ctx->pc = 0x66257cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
label_662580:
    // 0x662580: 0x7bb20520  lq          $s2, 0x520($sp)
    ctx->pc = 0x662580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1312)));
label_662584:
    // 0x662584: 0x7bb30510  lq          $s3, 0x510($sp)
    ctx->pc = 0x662584u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1296)));
label_662588:
    // 0x662588: 0x7bb40500  lq          $s4, 0x500($sp)
    ctx->pc = 0x662588u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
label_66258c:
    // 0x66258c: 0x7bb504f0  lq          $s5, 0x4F0($sp)
    ctx->pc = 0x66258cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1264)));
label_662590:
    // 0x662590: 0x7bb604e0  lq          $s6, 0x4E0($sp)
    ctx->pc = 0x662590u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
label_662594:
    // 0x662594: 0x7bb704d0  lq          $s7, 0x4D0($sp)
    ctx->pc = 0x662594u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
label_662598:
    // 0x662598: 0x7bbe04c0  lq          $fp, 0x4C0($sp)
    ctx->pc = 0x662598u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1216)));
label_66259c:
    // 0x66259c: 0xdfbf04b0  ld          $ra, 0x4B0($sp)
    ctx->pc = 0x66259cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1200)));
label_6625a0:
    // 0x6625a0: 0x3e00008  jr          $ra
label_6625a4:
    if (ctx->pc == 0x6625A4u) {
        ctx->pc = 0x6625A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6625A0u;
        // 0x6625a4: 0x27bd0550  addiu       $sp, $sp, 0x550 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1360));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6625A8u;
        goto label_fallthrough_0x6625a0;
    }
    ctx->pc = 0x6625A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6625A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6625A0u;
        // 0x6625a4: 0x27bd0550  addiu       $sp, $sp, 0x550 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1360));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6625A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6625a0:
    ctx->pc = 0x6625A8u;
}
