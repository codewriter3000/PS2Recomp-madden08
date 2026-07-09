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

// Function: sub_00831B20
// Address: 0x831b20 - 0x832270
void sub_00831B20_0x831b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00831B20_0x831b20");
#endif

    switch (ctx->pc) {
        case 0x831b20u: goto label_831b20;
        case 0x831b24u: goto label_831b24;
        case 0x831b28u: goto label_831b28;
        case 0x831b2cu: goto label_831b2c;
        case 0x831b30u: goto label_831b30;
        case 0x831b34u: goto label_831b34;
        case 0x831b38u: goto label_831b38;
        case 0x831b3cu: goto label_831b3c;
        case 0x831b40u: goto label_831b40;
        case 0x831b44u: goto label_831b44;
        case 0x831b48u: goto label_831b48;
        case 0x831b4cu: goto label_831b4c;
        case 0x831b50u: goto label_831b50;
        case 0x831b54u: goto label_831b54;
        case 0x831b58u: goto label_831b58;
        case 0x831b5cu: goto label_831b5c;
        case 0x831b60u: goto label_831b60;
        case 0x831b64u: goto label_831b64;
        case 0x831b68u: goto label_831b68;
        case 0x831b6cu: goto label_831b6c;
        case 0x831b70u: goto label_831b70;
        case 0x831b74u: goto label_831b74;
        case 0x831b78u: goto label_831b78;
        case 0x831b7cu: goto label_831b7c;
        case 0x831b80u: goto label_831b80;
        case 0x831b84u: goto label_831b84;
        case 0x831b88u: goto label_831b88;
        case 0x831b8cu: goto label_831b8c;
        case 0x831b90u: goto label_831b90;
        case 0x831b94u: goto label_831b94;
        case 0x831b98u: goto label_831b98;
        case 0x831b9cu: goto label_831b9c;
        case 0x831ba0u: goto label_831ba0;
        case 0x831ba4u: goto label_831ba4;
        case 0x831ba8u: goto label_831ba8;
        case 0x831bacu: goto label_831bac;
        case 0x831bb0u: goto label_831bb0;
        case 0x831bb4u: goto label_831bb4;
        case 0x831bb8u: goto label_831bb8;
        case 0x831bbcu: goto label_831bbc;
        case 0x831bc0u: goto label_831bc0;
        case 0x831bc4u: goto label_831bc4;
        case 0x831bc8u: goto label_831bc8;
        case 0x831bccu: goto label_831bcc;
        case 0x831bd0u: goto label_831bd0;
        case 0x831bd4u: goto label_831bd4;
        case 0x831bd8u: goto label_831bd8;
        case 0x831bdcu: goto label_831bdc;
        case 0x831be0u: goto label_831be0;
        case 0x831be4u: goto label_831be4;
        case 0x831be8u: goto label_831be8;
        case 0x831becu: goto label_831bec;
        case 0x831bf0u: goto label_831bf0;
        case 0x831bf4u: goto label_831bf4;
        case 0x831bf8u: goto label_831bf8;
        case 0x831bfcu: goto label_831bfc;
        case 0x831c00u: goto label_831c00;
        case 0x831c04u: goto label_831c04;
        case 0x831c08u: goto label_831c08;
        case 0x831c0cu: goto label_831c0c;
        case 0x831c10u: goto label_831c10;
        case 0x831c14u: goto label_831c14;
        case 0x831c18u: goto label_831c18;
        case 0x831c1cu: goto label_831c1c;
        case 0x831c20u: goto label_831c20;
        case 0x831c24u: goto label_831c24;
        case 0x831c28u: goto label_831c28;
        case 0x831c2cu: goto label_831c2c;
        case 0x831c30u: goto label_831c30;
        case 0x831c34u: goto label_831c34;
        case 0x831c38u: goto label_831c38;
        case 0x831c3cu: goto label_831c3c;
        case 0x831c40u: goto label_831c40;
        case 0x831c44u: goto label_831c44;
        case 0x831c48u: goto label_831c48;
        case 0x831c4cu: goto label_831c4c;
        case 0x831c50u: goto label_831c50;
        case 0x831c54u: goto label_831c54;
        case 0x831c58u: goto label_831c58;
        case 0x831c5cu: goto label_831c5c;
        case 0x831c60u: goto label_831c60;
        case 0x831c64u: goto label_831c64;
        case 0x831c68u: goto label_831c68;
        case 0x831c6cu: goto label_831c6c;
        case 0x831c70u: goto label_831c70;
        case 0x831c74u: goto label_831c74;
        case 0x831c78u: goto label_831c78;
        case 0x831c7cu: goto label_831c7c;
        case 0x831c80u: goto label_831c80;
        case 0x831c84u: goto label_831c84;
        case 0x831c88u: goto label_831c88;
        case 0x831c8cu: goto label_831c8c;
        case 0x831c90u: goto label_831c90;
        case 0x831c94u: goto label_831c94;
        case 0x831c98u: goto label_831c98;
        case 0x831c9cu: goto label_831c9c;
        case 0x831ca0u: goto label_831ca0;
        case 0x831ca4u: goto label_831ca4;
        case 0x831ca8u: goto label_831ca8;
        case 0x831cacu: goto label_831cac;
        case 0x831cb0u: goto label_831cb0;
        case 0x831cb4u: goto label_831cb4;
        case 0x831cb8u: goto label_831cb8;
        case 0x831cbcu: goto label_831cbc;
        case 0x831cc0u: goto label_831cc0;
        case 0x831cc4u: goto label_831cc4;
        case 0x831cc8u: goto label_831cc8;
        case 0x831cccu: goto label_831ccc;
        case 0x831cd0u: goto label_831cd0;
        case 0x831cd4u: goto label_831cd4;
        case 0x831cd8u: goto label_831cd8;
        case 0x831cdcu: goto label_831cdc;
        case 0x831ce0u: goto label_831ce0;
        case 0x831ce4u: goto label_831ce4;
        case 0x831ce8u: goto label_831ce8;
        case 0x831cecu: goto label_831cec;
        case 0x831cf0u: goto label_831cf0;
        case 0x831cf4u: goto label_831cf4;
        case 0x831cf8u: goto label_831cf8;
        case 0x831cfcu: goto label_831cfc;
        case 0x831d00u: goto label_831d00;
        case 0x831d04u: goto label_831d04;
        case 0x831d08u: goto label_831d08;
        case 0x831d0cu: goto label_831d0c;
        case 0x831d10u: goto label_831d10;
        case 0x831d14u: goto label_831d14;
        case 0x831d18u: goto label_831d18;
        case 0x831d1cu: goto label_831d1c;
        case 0x831d20u: goto label_831d20;
        case 0x831d24u: goto label_831d24;
        case 0x831d28u: goto label_831d28;
        case 0x831d2cu: goto label_831d2c;
        case 0x831d30u: goto label_831d30;
        case 0x831d34u: goto label_831d34;
        case 0x831d38u: goto label_831d38;
        case 0x831d3cu: goto label_831d3c;
        case 0x831d40u: goto label_831d40;
        case 0x831d44u: goto label_831d44;
        case 0x831d48u: goto label_831d48;
        case 0x831d4cu: goto label_831d4c;
        case 0x831d50u: goto label_831d50;
        case 0x831d54u: goto label_831d54;
        case 0x831d58u: goto label_831d58;
        case 0x831d5cu: goto label_831d5c;
        case 0x831d60u: goto label_831d60;
        case 0x831d64u: goto label_831d64;
        case 0x831d68u: goto label_831d68;
        case 0x831d6cu: goto label_831d6c;
        case 0x831d70u: goto label_831d70;
        case 0x831d74u: goto label_831d74;
        case 0x831d78u: goto label_831d78;
        case 0x831d7cu: goto label_831d7c;
        case 0x831d80u: goto label_831d80;
        case 0x831d84u: goto label_831d84;
        case 0x831d88u: goto label_831d88;
        case 0x831d8cu: goto label_831d8c;
        case 0x831d90u: goto label_831d90;
        case 0x831d94u: goto label_831d94;
        case 0x831d98u: goto label_831d98;
        case 0x831d9cu: goto label_831d9c;
        case 0x831da0u: goto label_831da0;
        case 0x831da4u: goto label_831da4;
        case 0x831da8u: goto label_831da8;
        case 0x831dacu: goto label_831dac;
        case 0x831db0u: goto label_831db0;
        case 0x831db4u: goto label_831db4;
        case 0x831db8u: goto label_831db8;
        case 0x831dbcu: goto label_831dbc;
        case 0x831dc0u: goto label_831dc0;
        case 0x831dc4u: goto label_831dc4;
        case 0x831dc8u: goto label_831dc8;
        case 0x831dccu: goto label_831dcc;
        case 0x831dd0u: goto label_831dd0;
        case 0x831dd4u: goto label_831dd4;
        case 0x831dd8u: goto label_831dd8;
        case 0x831ddcu: goto label_831ddc;
        case 0x831de0u: goto label_831de0;
        case 0x831de4u: goto label_831de4;
        case 0x831de8u: goto label_831de8;
        case 0x831decu: goto label_831dec;
        case 0x831df0u: goto label_831df0;
        case 0x831df4u: goto label_831df4;
        case 0x831df8u: goto label_831df8;
        case 0x831dfcu: goto label_831dfc;
        case 0x831e00u: goto label_831e00;
        case 0x831e04u: goto label_831e04;
        case 0x831e08u: goto label_831e08;
        case 0x831e0cu: goto label_831e0c;
        case 0x831e10u: goto label_831e10;
        case 0x831e14u: goto label_831e14;
        case 0x831e18u: goto label_831e18;
        case 0x831e1cu: goto label_831e1c;
        case 0x831e20u: goto label_831e20;
        case 0x831e24u: goto label_831e24;
        case 0x831e28u: goto label_831e28;
        case 0x831e2cu: goto label_831e2c;
        case 0x831e30u: goto label_831e30;
        case 0x831e34u: goto label_831e34;
        case 0x831e38u: goto label_831e38;
        case 0x831e3cu: goto label_831e3c;
        case 0x831e40u: goto label_831e40;
        case 0x831e44u: goto label_831e44;
        case 0x831e48u: goto label_831e48;
        case 0x831e4cu: goto label_831e4c;
        case 0x831e50u: goto label_831e50;
        case 0x831e54u: goto label_831e54;
        case 0x831e58u: goto label_831e58;
        case 0x831e5cu: goto label_831e5c;
        case 0x831e60u: goto label_831e60;
        case 0x831e64u: goto label_831e64;
        case 0x831e68u: goto label_831e68;
        case 0x831e6cu: goto label_831e6c;
        case 0x831e70u: goto label_831e70;
        case 0x831e74u: goto label_831e74;
        case 0x831e78u: goto label_831e78;
        case 0x831e7cu: goto label_831e7c;
        case 0x831e80u: goto label_831e80;
        case 0x831e84u: goto label_831e84;
        case 0x831e88u: goto label_831e88;
        case 0x831e8cu: goto label_831e8c;
        case 0x831e90u: goto label_831e90;
        case 0x831e94u: goto label_831e94;
        case 0x831e98u: goto label_831e98;
        case 0x831e9cu: goto label_831e9c;
        case 0x831ea0u: goto label_831ea0;
        case 0x831ea4u: goto label_831ea4;
        case 0x831ea8u: goto label_831ea8;
        case 0x831eacu: goto label_831eac;
        case 0x831eb0u: goto label_831eb0;
        case 0x831eb4u: goto label_831eb4;
        case 0x831eb8u: goto label_831eb8;
        case 0x831ebcu: goto label_831ebc;
        case 0x831ec0u: goto label_831ec0;
        case 0x831ec4u: goto label_831ec4;
        case 0x831ec8u: goto label_831ec8;
        case 0x831eccu: goto label_831ecc;
        case 0x831ed0u: goto label_831ed0;
        case 0x831ed4u: goto label_831ed4;
        case 0x831ed8u: goto label_831ed8;
        case 0x831edcu: goto label_831edc;
        case 0x831ee0u: goto label_831ee0;
        case 0x831ee4u: goto label_831ee4;
        case 0x831ee8u: goto label_831ee8;
        case 0x831eecu: goto label_831eec;
        case 0x831ef0u: goto label_831ef0;
        case 0x831ef4u: goto label_831ef4;
        case 0x831ef8u: goto label_831ef8;
        case 0x831efcu: goto label_831efc;
        case 0x831f00u: goto label_831f00;
        case 0x831f04u: goto label_831f04;
        case 0x831f08u: goto label_831f08;
        case 0x831f0cu: goto label_831f0c;
        case 0x831f10u: goto label_831f10;
        case 0x831f14u: goto label_831f14;
        case 0x831f18u: goto label_831f18;
        case 0x831f1cu: goto label_831f1c;
        case 0x831f20u: goto label_831f20;
        case 0x831f24u: goto label_831f24;
        case 0x831f28u: goto label_831f28;
        case 0x831f2cu: goto label_831f2c;
        case 0x831f30u: goto label_831f30;
        case 0x831f34u: goto label_831f34;
        case 0x831f38u: goto label_831f38;
        case 0x831f3cu: goto label_831f3c;
        case 0x831f40u: goto label_831f40;
        case 0x831f44u: goto label_831f44;
        case 0x831f48u: goto label_831f48;
        case 0x831f4cu: goto label_831f4c;
        case 0x831f50u: goto label_831f50;
        case 0x831f54u: goto label_831f54;
        case 0x831f58u: goto label_831f58;
        case 0x831f5cu: goto label_831f5c;
        case 0x831f60u: goto label_831f60;
        case 0x831f64u: goto label_831f64;
        case 0x831f68u: goto label_831f68;
        case 0x831f6cu: goto label_831f6c;
        case 0x831f70u: goto label_831f70;
        case 0x831f74u: goto label_831f74;
        case 0x831f78u: goto label_831f78;
        case 0x831f7cu: goto label_831f7c;
        case 0x831f80u: goto label_831f80;
        case 0x831f84u: goto label_831f84;
        case 0x831f88u: goto label_831f88;
        case 0x831f8cu: goto label_831f8c;
        case 0x831f90u: goto label_831f90;
        case 0x831f94u: goto label_831f94;
        case 0x831f98u: goto label_831f98;
        case 0x831f9cu: goto label_831f9c;
        case 0x831fa0u: goto label_831fa0;
        case 0x831fa4u: goto label_831fa4;
        case 0x831fa8u: goto label_831fa8;
        case 0x831facu: goto label_831fac;
        case 0x831fb0u: goto label_831fb0;
        case 0x831fb4u: goto label_831fb4;
        case 0x831fb8u: goto label_831fb8;
        case 0x831fbcu: goto label_831fbc;
        case 0x831fc0u: goto label_831fc0;
        case 0x831fc4u: goto label_831fc4;
        case 0x831fc8u: goto label_831fc8;
        case 0x831fccu: goto label_831fcc;
        case 0x831fd0u: goto label_831fd0;
        case 0x831fd4u: goto label_831fd4;
        case 0x831fd8u: goto label_831fd8;
        case 0x831fdcu: goto label_831fdc;
        case 0x831fe0u: goto label_831fe0;
        case 0x831fe4u: goto label_831fe4;
        case 0x831fe8u: goto label_831fe8;
        case 0x831fecu: goto label_831fec;
        case 0x831ff0u: goto label_831ff0;
        case 0x831ff4u: goto label_831ff4;
        case 0x831ff8u: goto label_831ff8;
        case 0x831ffcu: goto label_831ffc;
        case 0x832000u: goto label_832000;
        case 0x832004u: goto label_832004;
        case 0x832008u: goto label_832008;
        case 0x83200cu: goto label_83200c;
        case 0x832010u: goto label_832010;
        case 0x832014u: goto label_832014;
        case 0x832018u: goto label_832018;
        case 0x83201cu: goto label_83201c;
        case 0x832020u: goto label_832020;
        case 0x832024u: goto label_832024;
        case 0x832028u: goto label_832028;
        case 0x83202cu: goto label_83202c;
        case 0x832030u: goto label_832030;
        case 0x832034u: goto label_832034;
        case 0x832038u: goto label_832038;
        case 0x83203cu: goto label_83203c;
        case 0x832040u: goto label_832040;
        case 0x832044u: goto label_832044;
        case 0x832048u: goto label_832048;
        case 0x83204cu: goto label_83204c;
        case 0x832050u: goto label_832050;
        case 0x832054u: goto label_832054;
        case 0x832058u: goto label_832058;
        case 0x83205cu: goto label_83205c;
        case 0x832060u: goto label_832060;
        case 0x832064u: goto label_832064;
        case 0x832068u: goto label_832068;
        case 0x83206cu: goto label_83206c;
        case 0x832070u: goto label_832070;
        case 0x832074u: goto label_832074;
        case 0x832078u: goto label_832078;
        case 0x83207cu: goto label_83207c;
        case 0x832080u: goto label_832080;
        case 0x832084u: goto label_832084;
        case 0x832088u: goto label_832088;
        case 0x83208cu: goto label_83208c;
        case 0x832090u: goto label_832090;
        case 0x832094u: goto label_832094;
        case 0x832098u: goto label_832098;
        case 0x83209cu: goto label_83209c;
        case 0x8320a0u: goto label_8320a0;
        case 0x8320a4u: goto label_8320a4;
        case 0x8320a8u: goto label_8320a8;
        case 0x8320acu: goto label_8320ac;
        case 0x8320b0u: goto label_8320b0;
        case 0x8320b4u: goto label_8320b4;
        case 0x8320b8u: goto label_8320b8;
        case 0x8320bcu: goto label_8320bc;
        case 0x8320c0u: goto label_8320c0;
        case 0x8320c4u: goto label_8320c4;
        case 0x8320c8u: goto label_8320c8;
        case 0x8320ccu: goto label_8320cc;
        case 0x8320d0u: goto label_8320d0;
        case 0x8320d4u: goto label_8320d4;
        case 0x8320d8u: goto label_8320d8;
        case 0x8320dcu: goto label_8320dc;
        case 0x8320e0u: goto label_8320e0;
        case 0x8320e4u: goto label_8320e4;
        case 0x8320e8u: goto label_8320e8;
        case 0x8320ecu: goto label_8320ec;
        case 0x8320f0u: goto label_8320f0;
        case 0x8320f4u: goto label_8320f4;
        case 0x8320f8u: goto label_8320f8;
        case 0x8320fcu: goto label_8320fc;
        case 0x832100u: goto label_832100;
        case 0x832104u: goto label_832104;
        case 0x832108u: goto label_832108;
        case 0x83210cu: goto label_83210c;
        case 0x832110u: goto label_832110;
        case 0x832114u: goto label_832114;
        case 0x832118u: goto label_832118;
        case 0x83211cu: goto label_83211c;
        case 0x832120u: goto label_832120;
        case 0x832124u: goto label_832124;
        case 0x832128u: goto label_832128;
        case 0x83212cu: goto label_83212c;
        case 0x832130u: goto label_832130;
        case 0x832134u: goto label_832134;
        case 0x832138u: goto label_832138;
        case 0x83213cu: goto label_83213c;
        case 0x832140u: goto label_832140;
        case 0x832144u: goto label_832144;
        case 0x832148u: goto label_832148;
        case 0x83214cu: goto label_83214c;
        case 0x832150u: goto label_832150;
        case 0x832154u: goto label_832154;
        case 0x832158u: goto label_832158;
        case 0x83215cu: goto label_83215c;
        case 0x832160u: goto label_832160;
        case 0x832164u: goto label_832164;
        case 0x832168u: goto label_832168;
        case 0x83216cu: goto label_83216c;
        case 0x832170u: goto label_832170;
        case 0x832174u: goto label_832174;
        case 0x832178u: goto label_832178;
        case 0x83217cu: goto label_83217c;
        case 0x832180u: goto label_832180;
        case 0x832184u: goto label_832184;
        case 0x832188u: goto label_832188;
        case 0x83218cu: goto label_83218c;
        case 0x832190u: goto label_832190;
        case 0x832194u: goto label_832194;
        case 0x832198u: goto label_832198;
        case 0x83219cu: goto label_83219c;
        case 0x8321a0u: goto label_8321a0;
        case 0x8321a4u: goto label_8321a4;
        case 0x8321a8u: goto label_8321a8;
        case 0x8321acu: goto label_8321ac;
        case 0x8321b0u: goto label_8321b0;
        case 0x8321b4u: goto label_8321b4;
        case 0x8321b8u: goto label_8321b8;
        case 0x8321bcu: goto label_8321bc;
        case 0x8321c0u: goto label_8321c0;
        case 0x8321c4u: goto label_8321c4;
        case 0x8321c8u: goto label_8321c8;
        case 0x8321ccu: goto label_8321cc;
        case 0x8321d0u: goto label_8321d0;
        case 0x8321d4u: goto label_8321d4;
        case 0x8321d8u: goto label_8321d8;
        case 0x8321dcu: goto label_8321dc;
        case 0x8321e0u: goto label_8321e0;
        case 0x8321e4u: goto label_8321e4;
        case 0x8321e8u: goto label_8321e8;
        case 0x8321ecu: goto label_8321ec;
        case 0x8321f0u: goto label_8321f0;
        case 0x8321f4u: goto label_8321f4;
        case 0x8321f8u: goto label_8321f8;
        case 0x8321fcu: goto label_8321fc;
        case 0x832200u: goto label_832200;
        case 0x832204u: goto label_832204;
        case 0x832208u: goto label_832208;
        case 0x83220cu: goto label_83220c;
        case 0x832210u: goto label_832210;
        case 0x832214u: goto label_832214;
        case 0x832218u: goto label_832218;
        case 0x83221cu: goto label_83221c;
        case 0x832220u: goto label_832220;
        case 0x832224u: goto label_832224;
        case 0x832228u: goto label_832228;
        case 0x83222cu: goto label_83222c;
        case 0x832230u: goto label_832230;
        case 0x832234u: goto label_832234;
        case 0x832238u: goto label_832238;
        case 0x83223cu: goto label_83223c;
        case 0x832240u: goto label_832240;
        case 0x832244u: goto label_832244;
        case 0x832248u: goto label_832248;
        case 0x83224cu: goto label_83224c;
        case 0x832250u: goto label_832250;
        case 0x832254u: goto label_832254;
        case 0x832258u: goto label_832258;
        case 0x83225cu: goto label_83225c;
        case 0x832260u: goto label_832260;
        case 0x832264u: goto label_832264;
        case 0x832268u: goto label_832268;
        case 0x83226cu: goto label_83226c;
        default: break;
    }

    ctx->pc = 0x831b20u;

label_831b20:
    // 0x831b20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x831b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_831b24:
    // 0x831b24: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x831b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_831b28:
    // 0x831b28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x831b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_831b2c:
    // 0x831b2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x831b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_831b30:
    // 0x831b30: 0x245012c0  addiu       $s0, $v0, 0x12C0
    ctx->pc = 0x831b30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4800));
label_831b34:
    // 0x831b34: 0x8e030090  lw          $v1, 0x90($s0)
    ctx->pc = 0x831b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_831b38:
    // 0x831b38: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x831b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_831b3c:
    // 0x831b3c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x831b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_831b40:
    // 0x831b40: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_831b44:
    if (ctx->pc == 0x831B44u) {
        ctx->pc = 0x831B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831B40u;
        // 0x831b44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831B48u;
        goto label_831b48;
    }
    ctx->pc = 0x831B40u;
    {
        const bool branch_taken_0x831b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831B40u;
        // 0x831b44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831b40) {
            ctx->pc = 0x831B68u;
            goto label_831b68;
        }
    }
    ctx->pc = 0x831B48u;
label_831b48:
    // 0x831b48: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x831b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_831b4c:
    // 0x831b4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x831b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_831b50:
    // 0x831b50: 0x24421608  addiu       $v0, $v0, 0x1608
    ctx->pc = 0x831b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5640));
label_831b54:
    // 0x831b54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x831b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_831b58:
    // 0x831b58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x831b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_831b5c:
    // 0x831b5c: 0x40f809  jalr        $v0
label_831b60:
    if (ctx->pc == 0x831B60u) {
        ctx->pc = 0x831B64u;
        goto label_831b64;
    }
    ctx->pc = 0x831B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x831B64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831B5Cu, 0x831B64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x831B64u;
label_831b64:
    // 0x831b64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x831b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_831b68:
    // 0x831b68: 0xae000098  sw          $zero, 0x98($s0)
    ctx->pc = 0x831b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 0));
label_831b6c:
    // 0x831b6c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x831b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_831b70:
    // 0x831b70: 0xae000090  sw          $zero, 0x90($s0)
    ctx->pc = 0x831b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0));
label_831b74:
    // 0x831b74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x831b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_831b78:
    // 0x831b78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x831b78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_831b7c:
    // 0x831b7c: 0x3e00008  jr          $ra
label_831b80:
    if (ctx->pc == 0x831B80u) {
        ctx->pc = 0x831B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831B7Cu;
        // 0x831b80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831B84u;
        goto label_831b84;
    }
    ctx->pc = 0x831B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x831B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831B7Cu;
        // 0x831b80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831B84u;
label_831b84:
    // 0x831b84: 0x0  nop
    ctx->pc = 0x831b84u;
    // NOP
label_831b88:
    // 0x831b88: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x831b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_831b8c:
    // 0x831b8c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x831b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_831b90:
    // 0x831b90: 0x8c471358  lw          $a3, 0x1358($v0)
    ctx->pc = 0x831b90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4952)));
label_831b94:
    // 0x831b94: 0x24681400  addiu       $t0, $v1, 0x1400
    ctx->pc = 0x831b94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 5120));
label_831b98:
    // 0x831b98: 0x90641400  lbu         $a0, 0x1400($v1)
    ctx->pc = 0x831b98u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5120)));
label_831b9c:
    // 0x831b9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x831b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_831ba0:
    // 0x831ba0: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x831ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
label_831ba4:
    // 0x831ba4: 0x91020001  lbu         $v0, 0x1($t0)
    ctx->pc = 0x831ba4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
label_831ba8:
    // 0x831ba8: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_831bac:
    if (ctx->pc == 0x831BACu) {
        ctx->pc = 0x831BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831BA8u;
        // 0x831bac: 0xace20004  sw          $v0, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831BB0u;
        goto label_831bb0;
    }
    ctx->pc = 0x831BA8u;
    {
        const bool branch_taken_0x831ba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x831BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831BA8u;
        // 0x831bac: 0xace20004  sw          $v0, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ba8) {
            ctx->pc = 0x831BD8u;
            goto label_831bd8;
        }
    }
    ctx->pc = 0x831BB0u;
label_831bb0:
    // 0x831bb0: 0x24e60008  addiu       $a2, $a3, 0x8
    ctx->pc = 0x831bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_831bb4:
    // 0x831bb4: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x831bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_831bb8:
    // 0x831bb8: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x831bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_831bbc:
    // 0x831bbc: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x831bbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_831bc0:
    // 0x831bc0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x831bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_831bc4:
    // 0x831bc4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x831bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_831bc8:
    // 0x831bc8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x831bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_831bcc:
    // 0x831bcc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x831bccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_831bd0:
    // 0x831bd0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_831bd4:
    if (ctx->pc == 0x831BD4u) {
        ctx->pc = 0x831BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831BD0u;
        // 0x831bd4: 0xa81021  addu        $v0, $a1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831BD8u;
        goto label_831bd8;
    }
    ctx->pc = 0x831BD0u;
    {
        const bool branch_taken_0x831bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831BD0u;
        // 0x831bd4: 0xa81021  addu        $v0, $a1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831bd0) {
            ctx->pc = 0x831BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831bb8;
        }
    }
    ctx->pc = 0x831BD8u;
label_831bd8:
    // 0x831bd8: 0x3e00008  jr          $ra
label_831bdc:
    if (ctx->pc == 0x831BDCu) {
        ctx->pc = 0x831BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831BD8u;
        // 0x831bdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831BE0u;
        goto label_831be0;
    }
    ctx->pc = 0x831BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x831BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831BD8u;
        // 0x831bdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831BE0u;
label_831be0:
    // 0x831be0: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x831be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
label_831be4:
    // 0x831be4: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x831be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_831be8:
    // 0x831be8: 0xffb50170  sd          $s5, 0x170($sp)
    ctx->pc = 0x831be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 21));
label_831bec:
    // 0x831bec: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x831becu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
label_831bf0:
    // 0x831bf0: 0xffb40160  sd          $s4, 0x160($sp)
    ctx->pc = 0x831bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 20));
label_831bf4:
    // 0x831bf4: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x831bf4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_831bf8:
    // 0x831bf8: 0xffb30150  sd          $s3, 0x150($sp)
    ctx->pc = 0x831bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 19));
label_831bfc:
    // 0x831bfc: 0x24d41400  addiu       $s4, $a2, 0x1400
    ctx->pc = 0x831bfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), 5120));
label_831c00:
    // 0x831c00: 0xffb20140  sd          $s2, 0x140($sp)
    ctx->pc = 0x831c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 18));
label_831c04:
    // 0x831c04: 0x26b312c0  addiu       $s3, $s5, 0x12C0
    ctx->pc = 0x831c04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_831c08:
    // 0x831c08: 0xffb00120  sd          $s0, 0x120($sp)
    ctx->pc = 0x831c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 16));
label_831c0c:
    // 0x831c0c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x831c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_831c10:
    // 0x831c10: 0xffbf0190  sd          $ra, 0x190($sp)
    ctx->pc = 0x831c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 31));
label_831c14:
    // 0x831c14: 0xffb60180  sd          $s6, 0x180($sp)
    ctx->pc = 0x831c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 22));
label_831c18:
    // 0x831c18: 0xffb10130  sd          $s1, 0x130($sp)
    ctx->pc = 0x831c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 17));
label_831c1c:
    // 0x831c1c: 0x8e710098  lw          $s1, 0x98($s3)
    ctx->pc = 0x831c1cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 152)));
label_831c20:
    // 0x831c20: 0x8e620094  lw          $v0, 0x94($s3)
    ctx->pc = 0x831c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
label_831c24:
    // 0x831c24: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x831c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_831c28:
    // 0x831c28: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x831c28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_831c2c:
    // 0x831c2c: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x831c2cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_831c30:
    // 0x831c30: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x831c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_831c34:
    // 0x831c34: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x831c34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_831c38:
    // 0x831c38: 0x10a4013c  beq         $a1, $a0, . + 4 + (0x13C << 2)
label_831c3c:
    if (ctx->pc == 0x831C3Cu) {
        ctx->pc = 0x831C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C38u;
        // 0x831c3c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831C40u;
        goto label_831c40;
    }
    ctx->pc = 0x831C38u;
    {
        const bool branch_taken_0x831c38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x831C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C38u;
        // 0x831c3c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831c38) {
            ctx->pc = 0x83212Cu;
            goto label_83212c;
        }
    }
    ctx->pc = 0x831C40u;
label_831c40:
    // 0x831c40: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x831c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_831c44:
    // 0x831c44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x831c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_831c48:
    // 0x831c48: 0x5444002d  bnel        $v0, $a0, . + 4 + (0x2D << 2)
label_831c4c:
    if (ctx->pc == 0x831C4Cu) {
        ctx->pc = 0x831C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C48u;
        // 0x831c4c: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831C50u;
        goto label_831c50;
    }
    ctx->pc = 0x831C48u;
    {
        const bool branch_taken_0x831c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x831c48) {
            ctx->pc = 0x831C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831C48u;
            // 0x831c4c: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831D00u;
            goto label_831d00;
        }
    }
    ctx->pc = 0x831C50u;
label_831c50:
    // 0x831c50: 0x90c21400  lbu         $v0, 0x1400($a2)
    ctx->pc = 0x831c50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5120)));
label_831c54:
    // 0x831c54: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x831c54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_831c58:
    // 0x831c58: 0x92830001  lbu         $v1, 0x1($s4)
    ctx->pc = 0x831c58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_831c5c:
    // 0x831c5c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x831c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_831c60:
    // 0x831c60: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x831c60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
label_831c64:
    // 0x831c64: 0x10600130  beqz        $v1, . + 4 + (0x130 << 2)
label_831c68:
    if (ctx->pc == 0x831C68u) {
        ctx->pc = 0x831C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C64u;
        // 0x831c68: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831C6Cu;
        goto label_831c6c;
    }
    ctx->pc = 0x831C64u;
    {
        const bool branch_taken_0x831c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x831C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C64u;
        // 0x831c68: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831c64) {
            ctx->pc = 0x832128u;
            goto label_832128;
        }
    }
    ctx->pc = 0x831C6Cu;
label_831c6c:
    // 0x831c6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x831c6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_831c70:
    // 0x831c70: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_831c74:
    if (ctx->pc == 0x831C74u) {
        ctx->pc = 0x831C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C70u;
        // 0x831c74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831C78u;
        goto label_831c78;
    }
    ctx->pc = 0x831C70u;
    {
        const bool branch_taken_0x831c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x831C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C70u;
        // 0x831c74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831c70) {
            ctx->pc = 0x831CBCu;
            goto label_831cbc;
        }
    }
    ctx->pc = 0x831C78u;
label_831c78:
    // 0x831c78: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x831c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_831c7c:
    // 0x831c7c: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x831c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_831c80:
    // 0x831c80: 0xd41821  addu        $v1, $a2, $s4
    ctx->pc = 0x831c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
label_831c84:
    // 0x831c84: 0x0  nop
    ctx->pc = 0x831c84u;
    // NOP
label_831c88:
    // 0x831c88: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x831c88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_831c8c:
    // 0x831c8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_831c90:
    if (ctx->pc == 0x831C90u) {
        ctx->pc = 0x831C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C8Cu;
        // 0x831c90: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831C94u;
        goto label_831c94;
    }
    ctx->pc = 0x831C8Cu;
    {
        const bool branch_taken_0x831c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C8Cu;
        // 0x831c90: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831c8c) {
            ctx->pc = 0x831CA4u;
            goto label_831ca4;
        }
    }
    ctx->pc = 0x831C94u;
label_831c94:
    // 0x831c94: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x831c94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_831c98:
    // 0x831c98: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x831c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_831c9c:
    // 0x831c9c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x831c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_831ca0:
    // 0x831ca0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x831ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_831ca4:
    // 0x831ca4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x831ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_831ca8:
    // 0x831ca8: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x831ca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_831cac:
    // 0x831cac: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_831cb0:
    if (ctx->pc == 0x831CB0u) {
        ctx->pc = 0x831CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CACu;
        // 0x831cb0: 0xd41821  addu        $v1, $a2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831CB4u;
        goto label_831cb4;
    }
    ctx->pc = 0x831CACu;
    {
        const bool branch_taken_0x831cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CACu;
        // 0x831cb0: 0xd41821  addu        $v1, $a2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831cac) {
            ctx->pc = 0x831C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831c88;
        }
    }
    ctx->pc = 0x831CB4u;
label_831cb4:
    // 0x831cb4: 0x10000003  b           . + 4 + (0x3 << 2)
label_831cb8:
    if (ctx->pc == 0x831CB8u) {
        ctx->pc = 0x831CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CB4u;
        // 0x831cb8: 0xae270008  sw          $a3, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831CBCu;
        goto label_831cbc;
    }
    ctx->pc = 0x831CB4u;
    {
        const bool branch_taken_0x831cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CB4u;
        // 0x831cb8: 0xae270008  sw          $a3, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831cb4) {
            ctx->pc = 0x831CC4u;
            goto label_831cc4;
        }
    }
    ctx->pc = 0x831CBCu;
label_831cbc:
    // 0x831cbc: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x831cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_831cc0:
    // 0x831cc0: 0xae270008  sw          $a3, 0x8($s1)
    ctx->pc = 0x831cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 7));
label_831cc4:
    // 0x831cc4: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
label_831cc8:
    if (ctx->pc == 0x831CC8u) {
        ctx->pc = 0x831CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CC4u;
        // 0x831cc8: 0x26a212c0  addiu       $v0, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831CCCu;
        goto label_831ccc;
    }
    ctx->pc = 0x831CC4u;
    {
        const bool branch_taken_0x831cc4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x831CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CC4u;
        // 0x831cc8: 0x26a212c0  addiu       $v0, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831cc4) {
            ctx->pc = 0x831CDCu;
            goto label_831cdc;
        }
    }
    ctx->pc = 0x831CCCu;
label_831ccc:
    // 0x831ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x831cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_831cd0:
    // 0x831cd0: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x831cd0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
label_831cd4:
    // 0x831cd4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x831cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_831cd8:
    // 0x831cd8: 0x26a212c0  addiu       $v0, $s5, 0x12C0
    ctx->pc = 0x831cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_831cdc:
    // 0x831cdc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x831cdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_831ce0:
    // 0x831ce0: 0x8c440094  lw          $a0, 0x94($v0)
    ctx->pc = 0x831ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_831ce4:
    // 0x831ce4: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x831ce4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_831ce8:
    // 0x831ce8: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x831ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_831cec:
    // 0x831cec: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x831cecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_831cf0:
    // 0x831cf0: 0xc20c8de  jal         func_832378
label_831cf4:
    if (ctx->pc == 0x831CF4u) {
        ctx->pc = 0x831CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CF0u;
        // 0x831cf4: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831CF8u;
        goto label_831cf8;
    }
    ctx->pc = 0x831CF0u;
    SET_GPR_U32(ctx, 31, 0x831CF8u);
    ctx->pc = 0x831CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831CF0u;
    // 0x831cf4: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832378u, 0x831CF0u, 0x831CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831CF8u;
label_831cf8:
    // 0x831cf8: 0x1000010c  b           . + 4 + (0x10C << 2)
label_831cfc:
    if (ctx->pc == 0x831CFCu) {
        ctx->pc = 0x831CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CF8u;
        // 0x831cfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831D00u;
        goto label_831d00;
    }
    ctx->pc = 0x831CF8u;
    {
        const bool branch_taken_0x831cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CF8u;
        // 0x831cfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831cf8) {
            ctx->pc = 0x83212Cu;
            goto label_83212c;
        }
    }
    ctx->pc = 0x831D00u;
label_831d00:
    // 0x831d00: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
label_831d04:
    if (ctx->pc == 0x831D04u) {
        ctx->pc = 0x831D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D00u;
        // 0x831d04: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x831D08u;
        goto label_831d08;
    }
    ctx->pc = 0x831D00u;
    {
        const bool branch_taken_0x831d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x831D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D00u;
        // 0x831d04: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x831d00) {
            ctx->pc = 0x831D20u;
            goto label_831d20;
        }
    }
    ctx->pc = 0x831D08u;
label_831d08:
    // 0x831d08: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
label_831d0c:
    if (ctx->pc == 0x831D0Cu) {
        ctx->pc = 0x831D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D08u;
        // 0x831d0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831D10u;
        goto label_831d10;
    }
    ctx->pc = 0x831D08u;
    {
        const bool branch_taken_0x831d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D08u;
        // 0x831d0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831d08) {
            ctx->pc = 0x831DCCu;
            goto label_831dcc;
        }
    }
    ctx->pc = 0x831D10u;
label_831d10:
    // 0x831d10: 0x5062001e  beql        $v1, $v0, . + 4 + (0x1E << 2)
label_831d14:
    if (ctx->pc == 0x831D14u) {
        ctx->pc = 0x831D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D10u;
        // 0x831d14: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831D18u;
        goto label_831d18;
    }
    ctx->pc = 0x831D10u;
    {
        const bool branch_taken_0x831d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x831d10) {
            ctx->pc = 0x831D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831D10u;
            // 0x831d14: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831D8Cu;
            goto label_831d8c;
        }
    }
    ctx->pc = 0x831D18u;
label_831d18:
    // 0x831d18: 0x1000002c  b           . + 4 + (0x2C << 2)
label_831d1c:
    if (ctx->pc == 0x831D1Cu) {
        ctx->pc = 0x831D20u;
        goto label_831d20;
    }
    ctx->pc = 0x831D18u;
    {
        const bool branch_taken_0x831d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x831d18) {
            ctx->pc = 0x831DCCu;
            goto label_831dcc;
        }
    }
    ctx->pc = 0x831D20u;
label_831d20:
    // 0x831d20: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x831d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_831d24:
    // 0x831d24: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x831d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_831d28:
    // 0x831d28: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x831d28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_831d2c:
    // 0x831d2c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_831d30:
    if (ctx->pc == 0x831D30u) {
        ctx->pc = 0x831D34u;
        goto label_831d34;
    }
    ctx->pc = 0x831D2Cu;
    {
        const bool branch_taken_0x831d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x831d2c) {
            ctx->pc = 0x831DCCu;
            goto label_831dcc;
        }
    }
    ctx->pc = 0x831D34u;
label_831d34:
    // 0x831d34: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x831d34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_831d38:
    // 0x831d38: 0xc20c89c  jal         func_832270
label_831d3c:
    if (ctx->pc == 0x831D3Cu) {
        ctx->pc = 0x831D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D38u;
        // 0x831d3c: 0x8e640094  lw          $a0, 0x94($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831D40u;
        goto label_831d40;
    }
    ctx->pc = 0x831D38u;
    SET_GPR_U32(ctx, 31, 0x831D40u);
    ctx->pc = 0x831D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831D38u;
    // 0x831d3c: 0x8e640094  lw          $a0, 0x94($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832270u, 0x831D38u, 0x831D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831D40u;
label_831d40:
    // 0x831d40: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x831d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_831d44:
    // 0x831d44: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x831d44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_831d48:
    // 0x831d48: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_831d4c:
    if (ctx->pc == 0x831D4Cu) {
        ctx->pc = 0x831D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D48u;
        // 0x831d4c: 0x8e640094  lw          $a0, 0x94($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831D50u;
        goto label_831d50;
    }
    ctx->pc = 0x831D48u;
    {
        const bool branch_taken_0x831d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x831D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D48u;
        // 0x831d4c: 0x8e640094  lw          $a0, 0x94($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831d48) {
            ctx->pc = 0x831D5Cu;
            goto label_831d5c;
        }
    }
    ctx->pc = 0x831D50u;
label_831d50:
    // 0x831d50: 0xc20c8a8  jal         func_8322A0
label_831d54:
    if (ctx->pc == 0x831D54u) {
        ctx->pc = 0x831D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D50u;
        // 0x831d54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831D58u;
        goto label_831d58;
    }
    ctx->pc = 0x831D50u;
    SET_GPR_U32(ctx, 31, 0x831D58u);
    ctx->pc = 0x831D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831D50u;
    // 0x831d54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8322A0u, 0x831D50u, 0x831D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831D58u;
label_831d58:
    // 0x831d58: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x831d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
label_831d5c:
    // 0x831d5c: 0xc20c8a8  jal         func_8322A0
label_831d60:
    if (ctx->pc == 0x831D60u) {
        ctx->pc = 0x831D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D5Cu;
        // 0x831d60: 0x96450010  lhu         $a1, 0x10($s2) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831D64u;
        goto label_831d64;
    }
    ctx->pc = 0x831D5Cu;
    SET_GPR_U32(ctx, 31, 0x831D64u);
    ctx->pc = 0x831D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831D5Cu;
    // 0x831d60: 0x96450010  lhu         $a1, 0x10($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8322A0u, 0x831D5Cu, 0x831D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831D64u;
label_831d64:
    // 0x831d64: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x831d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_831d68:
    // 0x831d68: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x831d68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_831d6c:
    // 0x831d6c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_831d70:
    if (ctx->pc == 0x831D70u) {
        ctx->pc = 0x831D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D6Cu;
        // 0x831d70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831D74u;
        goto label_831d74;
    }
    ctx->pc = 0x831D6Cu;
    {
        const bool branch_taken_0x831d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x831D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D6Cu;
        // 0x831d70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831d6c) {
            ctx->pc = 0x831D84u;
            goto label_831d84;
        }
    }
    ctx->pc = 0x831D74u;
label_831d74:
    // 0x831d74: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x831d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
label_831d78:
    // 0x831d78: 0xc20c8a8  jal         func_8322A0
label_831d7c:
    if (ctx->pc == 0x831D7Cu) {
        ctx->pc = 0x831D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D78u;
        // 0x831d7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831D80u;
        goto label_831d80;
    }
    ctx->pc = 0x831D78u;
    SET_GPR_U32(ctx, 31, 0x831D80u);
    ctx->pc = 0x831D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831D78u;
    // 0x831d7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8322A0u, 0x831D78u, 0x831D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831D80u;
label_831d80:
    // 0x831d80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x831d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_831d84:
    // 0x831d84: 0x10000010  b           . + 4 + (0x10 << 2)
label_831d88:
    if (ctx->pc == 0x831D88u) {
        ctx->pc = 0x831D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D84u;
        // 0x831d88: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831D8Cu;
        goto label_831d8c;
    }
    ctx->pc = 0x831D84u;
    {
        const bool branch_taken_0x831d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D84u;
        // 0x831d88: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831d84) {
            ctx->pc = 0x831DC8u;
            goto label_831dc8;
        }
    }
    ctx->pc = 0x831D8Cu;
label_831d8c:
    // 0x831d8c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x831d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_831d90:
    // 0x831d90: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x831d90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_831d94:
    // 0x831d94: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_831d98:
    if (ctx->pc == 0x831D98u) {
        ctx->pc = 0x831D9Cu;
        goto label_831d9c;
    }
    ctx->pc = 0x831D94u;
    {
        const bool branch_taken_0x831d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x831d94) {
            ctx->pc = 0x831DCCu;
            goto label_831dcc;
        }
    }
    ctx->pc = 0x831D9Cu;
label_831d9c:
    // 0x831d9c: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x831d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_831da0:
    // 0x831da0: 0x96450010  lhu         $a1, 0x10($s2)
    ctx->pc = 0x831da0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
label_831da4:
    // 0x831da4: 0xc20c8a8  jal         func_8322A0
label_831da8:
    if (ctx->pc == 0x831DA8u) {
        ctx->pc = 0x831DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831DA4u;
        // 0x831da8: 0x8e640094  lw          $a0, 0x94($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831DACu;
        goto label_831dac;
    }
    ctx->pc = 0x831DA4u;
    SET_GPR_U32(ctx, 31, 0x831DACu);
    ctx->pc = 0x831DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831DA4u;
    // 0x831da8: 0x8e640094  lw          $a0, 0x94($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8322A0u, 0x831DA4u, 0x831DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831DACu;
label_831dac:
    // 0x831dac: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x831dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_831db0:
    // 0x831db0: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x831db0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_831db4:
    // 0x831db4: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
label_831db8:
    if (ctx->pc == 0x831DB8u) {
        ctx->pc = 0x831DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831DB4u;
        // 0x831db8: 0x92850001  lbu         $a1, 0x1($s4) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831DBCu;
        goto label_831dbc;
    }
    ctx->pc = 0x831DB4u;
    {
        const bool branch_taken_0x831db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x831db4) {
            ctx->pc = 0x831DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831DB4u;
            // 0x831db8: 0x92850001  lbu         $a1, 0x1($s4) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831DCCu;
            goto label_831dcc;
        }
    }
    ctx->pc = 0x831DBCu;
label_831dbc:
    // 0x831dbc: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x831dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
label_831dc0:
    // 0x831dc0: 0xc20c8a8  jal         func_8322A0
label_831dc4:
    if (ctx->pc == 0x831DC4u) {
        ctx->pc = 0x831DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831DC0u;
        // 0x831dc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831DC8u;
        goto label_831dc8;
    }
    ctx->pc = 0x831DC0u;
    SET_GPR_U32(ctx, 31, 0x831DC8u);
    ctx->pc = 0x831DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831DC0u;
    // 0x831dc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8322A0u, 0x831DC0u, 0x831DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831DC8u;
label_831dc8:
    // 0x831dc8: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x831dc8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_831dcc:
    // 0x831dcc: 0x54a00010  bnel        $a1, $zero, . + 4 + (0x10 << 2)
label_831dd0:
    if (ctx->pc == 0x831DD0u) {
        ctx->pc = 0x831DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831DCCu;
        // 0x831dd0: 0x92830004  lbu         $v1, 0x4($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831DD4u;
        goto label_831dd4;
    }
    ctx->pc = 0x831DCCu;
    {
        const bool branch_taken_0x831dcc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x831dcc) {
            ctx->pc = 0x831DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831DCCu;
            // 0x831dd0: 0x92830004  lbu         $v1, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831E10u;
            goto label_831e10;
        }
    }
    ctx->pc = 0x831DD4u;
label_831dd4:
    // 0x831dd4: 0x26b012c0  addiu       $s0, $s5, 0x12C0
    ctx->pc = 0x831dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_831dd8:
    // 0x831dd8: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x831dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_831ddc:
    // 0x831ddc: 0xc20c8c4  jal         func_832310
label_831de0:
    if (ctx->pc == 0x831DE0u) {
        ctx->pc = 0x831DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831DDCu;
        // 0x831de0: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831DE4u;
        goto label_831de4;
    }
    ctx->pc = 0x831DDCu;
    SET_GPR_U32(ctx, 31, 0x831DE4u);
    ctx->pc = 0x831DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831DDCu;
    // 0x831de0: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832310u, 0x831DDCu, 0x831DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831DE4u;
label_831de4:
    // 0x831de4: 0x544000d0  bnel        $v0, $zero, . + 4 + (0xD0 << 2)
label_831de8:
    if (ctx->pc == 0x831DE8u) {
        ctx->pc = 0x831DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831DE4u;
        // 0x831de8: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831DECu;
        goto label_831dec;
    }
    ctx->pc = 0x831DE4u;
    {
        const bool branch_taken_0x831de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x831de4) {
            ctx->pc = 0x831DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831DE4u;
            // 0x831de8: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x832128u;
            goto label_832128;
        }
    }
    ctx->pc = 0x831DECu;
label_831dec:
    // 0x831dec: 0x97a30110  lhu         $v1, 0x110($sp)
    ctx->pc = 0x831decu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 272)));
label_831df0:
    // 0x831df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x831df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_831df4:
    // 0x831df4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x831df4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_831df8:
    // 0x831df8: 0xa623000c  sh          $v1, 0xC($s1)
    ctx->pc = 0x831df8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 3));
label_831dfc:
    // 0x831dfc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x831dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_831e00:
    // 0x831e00: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x831e00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_831e04:
    // 0x831e04: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x831e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_831e08:
    // 0x831e08: 0x100000c7  b           . + 4 + (0xC7 << 2)
label_831e0c:
    if (ctx->pc == 0x831E0Cu) {
        ctx->pc = 0x831E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E08u;
        // 0x831e0c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831E10u;
        goto label_831e10;
    }
    ctx->pc = 0x831E08u;
    {
        const bool branch_taken_0x831e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E08u;
        // 0x831e0c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e08) {
            ctx->pc = 0x832128u;
            goto label_832128;
        }
    }
    ctx->pc = 0x831E10u;
label_831e10:
    // 0x831e10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x831e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_831e14:
    // 0x831e14: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
label_831e18:
    if (ctx->pc == 0x831E18u) {
        ctx->pc = 0x831E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E14u;
        // 0x831e18: 0x92830000  lbu         $v1, 0x0($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831E1Cu;
        goto label_831e1c;
    }
    ctx->pc = 0x831E14u;
    {
        const bool branch_taken_0x831e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x831e14) {
            ctx->pc = 0x831E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831E14u;
            // 0x831e18: 0x92830000  lbu         $v1, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831E2Cu;
            goto label_831e2c;
        }
    }
    ctx->pc = 0x831E1Cu;
label_831e1c:
    // 0x831e1c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x831e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_831e20:
    // 0x831e20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x831e20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_831e24:
    // 0x831e24: 0x100000c1  b           . + 4 + (0xC1 << 2)
label_831e28:
    if (ctx->pc == 0x831E28u) {
        ctx->pc = 0x831E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E24u;
        // 0x831e28: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831E2Cu;
        goto label_831e2c;
    }
    ctx->pc = 0x831E24u;
    {
        const bool branch_taken_0x831e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E24u;
        // 0x831e28: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e24) {
            ctx->pc = 0x83212Cu;
            goto label_83212c;
        }
    }
    ctx->pc = 0x831E2Cu;
label_831e2c:
    // 0x831e2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x831e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_831e30:
    // 0x831e30: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x831e30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_831e34:
    // 0x831e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x831e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_831e38:
    // 0x831e38: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x831e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
label_831e3c:
    // 0x831e3c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x831e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_831e40:
    // 0x831e40: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x831e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_831e44:
    // 0x831e44: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
label_831e48:
    if (ctx->pc == 0x831E48u) {
        ctx->pc = 0x831E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E44u;
        // 0x831e48: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831E4Cu;
        goto label_831e4c;
    }
    ctx->pc = 0x831E44u;
    {
        const bool branch_taken_0x831e44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x831E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E44u;
        // 0x831e48: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e44) {
            ctx->pc = 0x831E90u;
            goto label_831e90;
        }
    }
    ctx->pc = 0x831E4Cu;
label_831e4c:
    // 0x831e4c: 0x3c160097  lui         $s6, 0x97
    ctx->pc = 0x831e4cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
label_831e50:
    // 0x831e50: 0xd41821  addu        $v1, $a2, $s4
    ctx->pc = 0x831e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
label_831e54:
    // 0x831e54: 0x0  nop
    ctx->pc = 0x831e54u;
    // NOP
label_831e58:
    // 0x831e58: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x831e58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_831e5c:
    // 0x831e5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_831e60:
    if (ctx->pc == 0x831E60u) {
        ctx->pc = 0x831E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E5Cu;
        // 0x831e60: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831E64u;
        goto label_831e64;
    }
    ctx->pc = 0x831E5Cu;
    {
        const bool branch_taken_0x831e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E5Cu;
        // 0x831e60: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e5c) {
            ctx->pc = 0x831E78u;
            goto label_831e78;
        }
    }
    ctx->pc = 0x831E64u;
label_831e64:
    // 0x831e64: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x831e64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_831e68:
    // 0x831e68: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x831e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_831e6c:
    // 0x831e6c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x831e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_831e70:
    // 0x831e70: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x831e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_831e74:
    // 0x831e74: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x831e74u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_831e78:
    // 0x831e78: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x831e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_831e7c:
    // 0x831e7c: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x831e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_831e80:
    // 0x831e80: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_831e84:
    if (ctx->pc == 0x831E84u) {
        ctx->pc = 0x831E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E80u;
        // 0x831e84: 0xd41821  addu        $v1, $a2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831E88u;
        goto label_831e88;
    }
    ctx->pc = 0x831E80u;
    {
        const bool branch_taken_0x831e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E80u;
        // 0x831e84: 0xd41821  addu        $v1, $a2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e80) {
            ctx->pc = 0x831E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831e58;
        }
    }
    ctx->pc = 0x831E88u;
label_831e88:
    // 0x831e88: 0x10000003  b           . + 4 + (0x3 << 2)
label_831e8c:
    if (ctx->pc == 0x831E8Cu) {
        ctx->pc = 0x831E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E88u;
        // 0x831e8c: 0xafa70008  sw          $a3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831E90u;
        goto label_831e90;
    }
    ctx->pc = 0x831E88u;
    {
        const bool branch_taken_0x831e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E88u;
        // 0x831e8c: 0xafa70008  sw          $a3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e88) {
            ctx->pc = 0x831E98u;
            goto label_831e98;
        }
    }
    ctx->pc = 0x831E90u;
label_831e90:
    // 0x831e90: 0x3c160097  lui         $s6, 0x97
    ctx->pc = 0x831e90u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
label_831e94:
    // 0x831e94: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x831e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
label_831e98:
    // 0x831e98: 0x26b012c0  addiu       $s0, $s5, 0x12C0
    ctx->pc = 0x831e98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_831e9c:
    // 0x831e9c: 0xc20c89c  jal         func_832270
label_831ea0:
    if (ctx->pc == 0x831EA0u) {
        ctx->pc = 0x831EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E9Cu;
        // 0x831ea0: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831EA4u;
        goto label_831ea4;
    }
    ctx->pc = 0x831E9Cu;
    SET_GPR_U32(ctx, 31, 0x831EA4u);
    ctx->pc = 0x831EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831E9Cu;
    // 0x831ea0: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832270u, 0x831E9Cu, 0x831EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831EA4u;
label_831ea4:
    // 0x831ea4: 0x97a3000c  lhu         $v1, 0xC($sp)
    ctx->pc = 0x831ea4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
label_831ea8:
    // 0x831ea8: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
label_831eac:
    if (ctx->pc == 0x831EACu) {
        ctx->pc = 0x831EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EA8u;
        // 0x831eac: 0xa620000c  sh          $zero, 0xC($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831EB0u;
        goto label_831eb0;
    }
    ctx->pc = 0x831EA8u;
    {
        const bool branch_taken_0x831ea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x831ea8) {
            ctx->pc = 0x831EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831EA8u;
            // 0x831eac: 0xa620000c  sh          $zero, 0xC($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831ECCu;
            goto label_831ecc;
        }
    }
    ctx->pc = 0x831EB0u;
label_831eb0:
    // 0x831eb0: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x831eb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
label_831eb4:
    // 0x831eb4: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
label_831eb8:
    if (ctx->pc == 0x831EB8u) {
        ctx->pc = 0x831EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EB4u;
        // 0x831eb8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831EBCu;
        goto label_831ebc;
    }
    ctx->pc = 0x831EB4u;
    {
        const bool branch_taken_0x831eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EB4u;
        // 0x831eb8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831eb4) {
            ctx->pc = 0x831FC4u;
            goto label_831fc4;
        }
    }
    ctx->pc = 0x831EBCu;
label_831ebc:
    // 0x831ebc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x831ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_831ec0:
    // 0x831ec0: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_831ec4:
    if (ctx->pc == 0x831EC4u) {
        ctx->pc = 0x831EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EC0u;
        // 0x831ec4: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831EC8u;
        goto label_831ec8;
    }
    ctx->pc = 0x831EC0u;
    {
        const bool branch_taken_0x831ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x831EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EC0u;
        // 0x831ec4: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ec0) {
            ctx->pc = 0x831EF0u;
            goto label_831ef0;
        }
    }
    ctx->pc = 0x831EC8u;
label_831ec8:
    // 0x831ec8: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x831ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
label_831ecc:
    // 0x831ecc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x831eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_831ed0:
    // 0x831ed0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x831ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_831ed4:
    // 0x831ed4: 0xa6400010  sh          $zero, 0x10($s2)
    ctx->pc = 0x831ed4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 0));
label_831ed8:
    // 0x831ed8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x831ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_831edc:
    // 0x831edc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x831edcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_831ee0:
    // 0x831ee0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x831ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_831ee4:
    // 0x831ee4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x831ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_831ee8:
    // 0x831ee8: 0x10000083  b           . + 4 + (0x83 << 2)
label_831eec:
    if (ctx->pc == 0x831EECu) {
        ctx->pc = 0x831EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EE8u;
        // 0x831eec: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831EF0u;
        goto label_831ef0;
    }
    ctx->pc = 0x831EE8u;
    {
        const bool branch_taken_0x831ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EE8u;
        // 0x831eec: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ee8) {
            ctx->pc = 0x8320F8u;
            goto label_8320f8;
        }
    }
    ctx->pc = 0x831EF0u;
label_831ef0:
    // 0x831ef0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x831ef0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_831ef4:
    // 0x831ef4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x831ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_831ef8:
    // 0x831ef8: 0x1880002f  blez        $a0, . + 4 + (0x2F << 2)
label_831efc:
    if (ctx->pc == 0x831EFCu) {
        ctx->pc = 0x831EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EF8u;
        // 0x831efc: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831F00u;
        goto label_831f00;
    }
    ctx->pc = 0x831EF8u;
    {
        const bool branch_taken_0x831ef8 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x831EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EF8u;
        // 0x831efc: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ef8) {
            ctx->pc = 0x831FB8u;
            goto label_831fb8;
        }
    }
    ctx->pc = 0x831F00u;
label_831f00:
    // 0x831f00: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x831f00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_831f04:
    // 0x831f04: 0x26a312c0  addiu       $v1, $s5, 0x12C0
    ctx->pc = 0x831f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_831f08:
    // 0x831f08: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x831f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_831f0c:
    // 0x831f0c: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
label_831f10:
    if (ctx->pc == 0x831F10u) {
        ctx->pc = 0x831F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F0Cu;
        // 0x831f10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831F14u;
        goto label_831f14;
    }
    ctx->pc = 0x831F0Cu;
    {
        const bool branch_taken_0x831f0c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x831F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F0Cu;
        // 0x831f10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831f0c) {
            ctx->pc = 0x831F6Cu;
            goto label_831f6c;
        }
    }
    ctx->pc = 0x831F14u;
label_831f14:
    // 0x831f14: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x831f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_831f18:
    // 0x831f18: 0x64840  sll         $t1, $a2, 1
    ctx->pc = 0x831f18u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_831f1c:
    // 0x831f1c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x831f1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_831f20:
    // 0x831f20: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x831f20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
label_831f24:
    // 0x831f24: 0x1491821  addu        $v1, $t2, $t1
    ctx->pc = 0x831f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
label_831f28:
    // 0x831f28: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x831f28u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_831f2c:
    // 0x831f2c: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
label_831f30:
    if (ctx->pc == 0x831F30u) {
        ctx->pc = 0x831F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F2Cu;
        // 0x831f30: 0x24c80001  addiu       $t0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831F34u;
        goto label_831f34;
    }
    ctx->pc = 0x831F2Cu;
    {
        const bool branch_taken_0x831f2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x831F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F2Cu;
        // 0x831f30: 0x24c80001  addiu       $t0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831f2c) {
            ctx->pc = 0x831F6Cu;
            goto label_831f6c;
        }
    }
    ctx->pc = 0x831F34u;
label_831f34:
    // 0x831f34: 0x26a512c0  addiu       $a1, $s5, 0x12C0
    ctx->pc = 0x831f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_831f38:
    // 0x831f38: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x831f38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_831f3c:
    // 0x831f3c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x831f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_831f40:
    // 0x831f40: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x831f40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_831f44:
    // 0x831f44: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_831f48:
    if (ctx->pc == 0x831F48u) {
        ctx->pc = 0x831F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F44u;
        // 0x831f48: 0x71840  sll         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831F4Cu;
        goto label_831f4c;
    }
    ctx->pc = 0x831F44u;
    {
        const bool branch_taken_0x831f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F44u;
        // 0x831f48: 0x71840  sll         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831f44) {
            ctx->pc = 0x831F70u;
            goto label_831f70;
        }
    }
    ctx->pc = 0x831F4Cu;
label_831f4c:
    // 0x831f4c: 0x1492021  addu        $a0, $t2, $t1
    ctx->pc = 0x831f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
label_831f50:
    // 0x831f50: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x831f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_831f54:
    // 0x831f54: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x831f54u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_831f58:
    // 0x831f58: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x831f58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
label_831f5c:
    // 0x831f5c: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
label_831f60:
    if (ctx->pc == 0x831F60u) {
        ctx->pc = 0x831F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F5Cu;
        // 0x831f60: 0x26a512c0  addiu       $a1, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831F64u;
        goto label_831f64;
    }
    ctx->pc = 0x831F5Cu;
    {
        const bool branch_taken_0x831f5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x831F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F5Cu;
        // 0x831f60: 0x26a512c0  addiu       $a1, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831f5c) {
            ctx->pc = 0x831F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831f38;
        }
    }
    ctx->pc = 0x831F64u;
label_831f64:
    // 0x831f64: 0x10000003  b           . + 4 + (0x3 << 2)
label_831f68:
    if (ctx->pc == 0x831F68u) {
        ctx->pc = 0x831F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F64u;
        // 0x831f68: 0x26a212c0  addiu       $v0, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831F6Cu;
        goto label_831f6c;
    }
    ctx->pc = 0x831F64u;
    {
        const bool branch_taken_0x831f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F64u;
        // 0x831f68: 0x26a212c0  addiu       $v0, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831f64) {
            ctx->pc = 0x831F74u;
            goto label_831f74;
        }
    }
    ctx->pc = 0x831F6Cu;
label_831f6c:
    // 0x831f6c: 0x24c80001  addiu       $t0, $a2, 0x1
    ctx->pc = 0x831f6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_831f70:
    // 0x831f70: 0x26a212c0  addiu       $v0, $s5, 0x12C0
    ctx->pc = 0x831f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_831f74:
    // 0x831f74: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x831f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_831f78:
    // 0x831f78: 0x54e3000a  bnel        $a3, $v1, . + 4 + (0xA << 2)
label_831f7c:
    if (ctx->pc == 0x831F7Cu) {
        ctx->pc = 0x831F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F78u;
        // 0x831f7c: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831F80u;
        goto label_831f80;
    }
    ctx->pc = 0x831F78u;
    {
        const bool branch_taken_0x831f78 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x831f78) {
            ctx->pc = 0x831F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831F78u;
            // 0x831f7c: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831FA4u;
            goto label_831fa4;
        }
    }
    ctx->pc = 0x831F80u;
label_831f80:
    // 0x831f80: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x831f80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_831f84:
    // 0x831f84: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x831f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_831f88:
    // 0x831f88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x831f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_831f8c:
    // 0x831f8c: 0xb1840  sll         $v1, $t3, 1
    ctx->pc = 0x831f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
label_831f90:
    // 0x831f90: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x831f90u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_831f94:
    // 0x831f94: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x831f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_831f98:
    // 0x831f98: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x831f98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_831f9c:
    // 0x831f9c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x831f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_831fa0:
    // 0x831fa0: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x831fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_831fa4:
    // 0x831fa4: 0xcc102a  slt         $v0, $a2, $t4
    ctx->pc = 0x831fa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
label_831fa8:
    // 0x831fa8: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
label_831fac:
    if (ctx->pc == 0x831FACu) {
        ctx->pc = 0x831FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FA8u;
        // 0x831fac: 0x26a312c0  addiu       $v1, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831FB0u;
        goto label_831fb0;
    }
    ctx->pc = 0x831FA8u;
    {
        const bool branch_taken_0x831fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FA8u;
        // 0x831fac: 0x26a312c0  addiu       $v1, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831fa8) {
            ctx->pc = 0x831F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831f08;
        }
    }
    ctx->pc = 0x831FB0u;
label_831fb0:
    // 0x831fb0: 0x10000015  b           . + 4 + (0x15 << 2)
label_831fb4:
    if (ctx->pc == 0x831FB4u) {
        ctx->pc = 0x831FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FB0u;
        // 0x831fb4: 0xae2b0008  sw          $t3, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831FB8u;
        goto label_831fb8;
    }
    ctx->pc = 0x831FB0u;
    {
        const bool branch_taken_0x831fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FB0u;
        // 0x831fb4: 0xae2b0008  sw          $t3, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831fb0) {
            ctx->pc = 0x832008u;
            goto label_832008;
        }
    }
    ctx->pc = 0x831FB8u;
label_831fb8:
    // 0x831fb8: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x831fb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_831fbc:
    // 0x831fbc: 0x10000012  b           . + 4 + (0x12 << 2)
label_831fc0:
    if (ctx->pc == 0x831FC0u) {
        ctx->pc = 0x831FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FBCu;
        // 0x831fc0: 0xae2b0008  sw          $t3, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831FC4u;
        goto label_831fc4;
    }
    ctx->pc = 0x831FBCu;
    {
        const bool branch_taken_0x831fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FBCu;
        // 0x831fc0: 0xae2b0008  sw          $t3, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831fbc) {
            ctx->pc = 0x832008u;
            goto label_832008;
        }
    }
    ctx->pc = 0x831FC4u;
label_831fc4:
    // 0x831fc4: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x831fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_831fc8:
    // 0x831fc8: 0x18e0000d  blez        $a3, . + 4 + (0xD << 2)
label_831fcc:
    if (ctx->pc == 0x831FCCu) {
        ctx->pc = 0x831FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FC8u;
        // 0x831fcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831FD0u;
        goto label_831fd0;
    }
    ctx->pc = 0x831FC8u;
    {
        const bool branch_taken_0x831fc8 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x831FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FC8u;
        // 0x831fcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831fc8) {
            ctx->pc = 0x832000u;
            goto label_832000;
        }
    }
    ctx->pc = 0x831FD0u;
label_831fd0:
    // 0x831fd0: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x831fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_831fd4:
    // 0x831fd4: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x831fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_831fd8:
    // 0x831fd8: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x831fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_831fdc:
    // 0x831fdc: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x831fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_831fe0:
    // 0x831fe0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x831fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_831fe4:
    // 0x831fe4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x831fe4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_831fe8:
    // 0x831fe8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x831fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_831fec:
    // 0x831fec: 0xc7182a  slt         $v1, $a2, $a3
    ctx->pc = 0x831fecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_831ff0:
    // 0x831ff0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
label_831ff4:
    if (ctx->pc == 0x831FF4u) {
        ctx->pc = 0x831FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FF0u;
        // 0x831ff4: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x831FF8u;
        goto label_831ff8;
    }
    ctx->pc = 0x831FF0u;
    {
        const bool branch_taken_0x831ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x831FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FF0u;
        // 0x831ff4: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ff0) {
            ctx->pc = 0x831FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831fd8;
        }
    }
    ctx->pc = 0x831FF8u;
label_831ff8:
    // 0x831ff8: 0x10000003  b           . + 4 + (0x3 << 2)
label_831ffc:
    if (ctx->pc == 0x831FFCu) {
        ctx->pc = 0x831FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FF8u;
        // 0x831ffc: 0xae260008  sw          $a2, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x832000u;
        goto label_832000;
    }
    ctx->pc = 0x831FF8u;
    {
        const bool branch_taken_0x831ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FF8u;
        // 0x831ffc: 0xae260008  sw          $a2, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ff8) {
            ctx->pc = 0x832008u;
            goto label_832008;
        }
    }
    ctx->pc = 0x832000u;
label_832000:
    // 0x832000: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x832000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_832004:
    // 0x832004: 0xae260008  sw          $a2, 0x8($s1)
    ctx->pc = 0x832004u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 6));
label_832008:
    // 0x832008: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x832008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_83200c:
    // 0x83200c: 0x26b312c0  addiu       $s3, $s5, 0x12C0
    ctx->pc = 0x83200cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_832010:
    // 0x832010: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x832010u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_832014:
    // 0x832014: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x832014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_832018:
    // 0x832018: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x832018u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_83201c:
    // 0x83201c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x83201cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_832020:
    // 0x832020: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x832020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_832024:
    // 0x832024: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x832024u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_832028:
    // 0x832028: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x832028u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_83202c:
    // 0x83202c: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x83202cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
label_832030:
    // 0x832030: 0xc20c8de  jal         func_832378
label_832034:
    if (ctx->pc == 0x832034u) {
        ctx->pc = 0x832034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832030u;
        // 0x832034: 0x92250004  lbu         $a1, 0x4($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x832038u;
        goto label_832038;
    }
    ctx->pc = 0x832030u;
    SET_GPR_U32(ctx, 31, 0x832038u);
    ctx->pc = 0x832034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832030u;
    // 0x832034: 0x92250004  lbu         $a1, 0x4($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832378u, 0x832030u, 0x832038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832038u;
label_832038:
    // 0x832038: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x832038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_83203c:
    // 0x83203c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_832040:
    if (ctx->pc == 0x832040u) {
        ctx->pc = 0x832040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83203Cu;
        // 0x832040: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x832044u;
        goto label_832044;
    }
    ctx->pc = 0x83203Cu;
    {
        const bool branch_taken_0x83203c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x832040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83203Cu;
        // 0x832040: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83203c) {
            ctx->pc = 0x832070u;
            goto label_832070;
        }
    }
    ctx->pc = 0x832044u;
label_832044:
    // 0x832044: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x832044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_832048:
    // 0x832048: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x832048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_83204c:
    // 0x83204c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x83204cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_832050:
    // 0x832050: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x832050u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_832054:
    // 0x832054: 0x18800028  blez        $a0, . + 4 + (0x28 << 2)
label_832058:
    if (ctx->pc == 0x832058u) {
        ctx->pc = 0x832058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832054u;
        // 0x832058: 0xa6430010  sh          $v1, 0x10($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83205Cu;
        goto label_83205c;
    }
    ctx->pc = 0x832054u;
    {
        const bool branch_taken_0x832054 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x832058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832054u;
        // 0x832058: 0xa6430010  sh          $v1, 0x10($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832054) {
            ctx->pc = 0x8320F8u;
            goto label_8320f8;
        }
    }
    ctx->pc = 0x83205Cu;
label_83205c:
    // 0x83205c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x83205cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_832060:
    // 0x832060: 0x18400025  blez        $v0, . + 4 + (0x25 << 2)
label_832064:
    if (ctx->pc == 0x832064u) {
        ctx->pc = 0x832064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832060u;
        // 0x832064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x832068u;
        goto label_832068;
    }
    ctx->pc = 0x832060u;
    {
        const bool branch_taken_0x832060 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x832064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832060u;
        // 0x832064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832060) {
            ctx->pc = 0x8320F8u;
            goto label_8320f8;
        }
    }
    ctx->pc = 0x832068u;
label_832068:
    // 0x832068: 0x10000023  b           . + 4 + (0x23 << 2)
label_83206c:
    if (ctx->pc == 0x83206Cu) {
        ctx->pc = 0x83206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832068u;
        // 0x83206c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x832070u;
        goto label_832070;
    }
    ctx->pc = 0x832068u;
    {
        const bool branch_taken_0x832068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832068u;
        // 0x83206c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832068) {
            ctx->pc = 0x8320F8u;
            goto label_8320f8;
        }
    }
    ctx->pc = 0x832070u;
label_832070:
    // 0x832070: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x832070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_832074:
    // 0x832074: 0x93a50004  lbu         $a1, 0x4($sp)
    ctx->pc = 0x832074u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
label_832078:
    // 0x832078: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x832078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
label_83207c:
    // 0x83207c: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x83207cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_832080:
    // 0x832080: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x832080u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_832084:
    // 0x832084: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x832084u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_832088:
    // 0x832088: 0xc20c8de  jal         func_832378
label_83208c:
    if (ctx->pc == 0x83208Cu) {
        ctx->pc = 0x83208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832088u;
        // 0x83208c: 0x8fa70008  lw          $a3, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x832090u;
        goto label_832090;
    }
    ctx->pc = 0x832088u;
    SET_GPR_U32(ctx, 31, 0x832090u);
    ctx->pc = 0x83208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832088u;
    // 0x83208c: 0x8fa70008  lw          $a3, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832378u, 0x832088u, 0x832090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832090u;
label_832090:
    // 0x832090: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x832090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_832094:
    // 0x832094: 0x1880000e  blez        $a0, . + 4 + (0xE << 2)
label_832098:
    if (ctx->pc == 0x832098u) {
        ctx->pc = 0x832098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832094u;
        // 0x832098: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83209Cu;
        goto label_83209c;
    }
    ctx->pc = 0x832094u;
    {
        const bool branch_taken_0x832094 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x832098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832094u;
        // 0x832098: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832094) {
            ctx->pc = 0x8320D0u;
            goto label_8320d0;
        }
    }
    ctx->pc = 0x83209Cu;
label_83209c:
    // 0x83209c: 0x97a20090  lhu         $v0, 0x90($sp)
    ctx->pc = 0x83209cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
label_8320a0:
    // 0x8320a0: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x8320a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
label_8320a4:
    // 0x8320a4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_8320a8:
    if (ctx->pc == 0x8320A8u) {
        ctx->pc = 0x8320A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8320A4u;
        // 0x8320a8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8320ACu;
        goto label_8320ac;
    }
    ctx->pc = 0x8320A4u;
    {
        const bool branch_taken_0x8320a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x8320A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8320A4u;
        // 0x8320a8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8320a4) {
            ctx->pc = 0x8320D0u;
            goto label_8320d0;
        }
    }
    ctx->pc = 0x8320ACu;
label_8320ac:
    // 0x8320ac: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x8320acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8320b0:
    // 0x8320b0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x8320b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8320b4:
    // 0x8320b4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x8320b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_8320b8:
    // 0x8320b8: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x8320b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_8320bc:
    // 0x8320bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_8320c0:
    if (ctx->pc == 0x8320C0u) {
        ctx->pc = 0x8320C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8320BCu;
        // 0x8320c0: 0x25290002  addiu       $t1, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8320C4u;
        goto label_8320c4;
    }
    ctx->pc = 0x8320BCu;
    {
        const bool branch_taken_0x8320bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8320C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8320BCu;
        // 0x8320c0: 0x25290002  addiu       $t1, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8320bc) {
            ctx->pc = 0x8320D0u;
            goto label_8320d0;
        }
    }
    ctx->pc = 0x8320C4u;
label_8320c4:
    // 0x8320c4: 0x95220000  lhu         $v0, 0x0($t1)
    ctx->pc = 0x8320c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
label_8320c8:
    // 0x8320c8: 0x5445fffb  bnel        $v0, $a1, . + 4 + (-0x5 << 2)
label_8320cc:
    if (ctx->pc == 0x8320CCu) {
        ctx->pc = 0x8320CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8320C8u;
        // 0x8320cc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8320D0u;
        goto label_8320d0;
    }
    ctx->pc = 0x8320C8u;
    {
        const bool branch_taken_0x8320c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x8320c8) {
            ctx->pc = 0x8320CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8320C8u;
            // 0x8320cc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8320B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8320b8;
        }
    }
    ctx->pc = 0x8320D0u;
label_8320d0:
    // 0x8320d0: 0x14c4000a  bne         $a2, $a0, . + 4 + (0xA << 2)
label_8320d4:
    if (ctx->pc == 0x8320D4u) {
        ctx->pc = 0x8320D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8320D0u;
        // 0x8320d4: 0x26c512c8  addiu       $a1, $s6, 0x12C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4808));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8320D8u;
        goto label_8320d8;
    }
    ctx->pc = 0x8320D0u;
    {
        const bool branch_taken_0x8320d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x8320D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8320D0u;
        // 0x8320d4: 0x26c512c8  addiu       $a1, $s6, 0x12C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8320d0) {
            ctx->pc = 0x8320FCu;
            goto label_8320fc;
        }
    }
    ctx->pc = 0x8320D8u;
label_8320d8:
    // 0x8320d8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x8320d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_8320dc:
    // 0x8320dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8320dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8320e0:
    // 0x8320e0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x8320e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_8320e4:
    // 0x8320e4: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x8320e4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
label_8320e8:
    // 0x8320e8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x8320e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8320ec:
    // 0x8320ec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x8320ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_8320f0:
    // 0x8320f0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x8320f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_8320f4:
    // 0x8320f4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x8320f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_8320f8:
    // 0x8320f8: 0x26c512c8  addiu       $a1, $s6, 0x12C8
    ctx->pc = 0x8320f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4808));
label_8320fc:
    // 0x8320fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8320fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_832100:
    // 0x832100: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x832100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_832104:
    // 0x832104: 0x0  nop
    ctx->pc = 0x832104u;
    // NOP
label_832108:
    // 0x832108: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x832108u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_83210c:
    // 0x83210c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x83210cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_832110:
    // 0x832110: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x832110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_832114:
    // 0x832114: 0x2cc20088  sltiu       $v0, $a2, 0x88
    ctx->pc = 0x832114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)136) ? 1 : 0);
label_832118:
    // 0x832118: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x832118u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_83211c:
    // 0x83211c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x83211cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_832120:
    // 0x832120: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_832124:
    if (ctx->pc == 0x832124u) {
        ctx->pc = 0x832128u;
        goto label_832128;
    }
    ctx->pc = 0x832120u;
    {
        const bool branch_taken_0x832120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x832120) {
            ctx->pc = 0x832108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_832108;
        }
    }
    ctx->pc = 0x832128u;
label_832128:
    // 0x832128: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x832128u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83212c:
    // 0x83212c: 0xdfbf0190  ld          $ra, 0x190($sp)
    ctx->pc = 0x83212cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 400)));
label_832130:
    // 0x832130: 0xdfb60180  ld          $s6, 0x180($sp)
    ctx->pc = 0x832130u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 384)));
label_832134:
    // 0x832134: 0xdfb50170  ld          $s5, 0x170($sp)
    ctx->pc = 0x832134u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 368)));
label_832138:
    // 0x832138: 0xdfb40160  ld          $s4, 0x160($sp)
    ctx->pc = 0x832138u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 352)));
label_83213c:
    // 0x83213c: 0xdfb30150  ld          $s3, 0x150($sp)
    ctx->pc = 0x83213cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_832140:
    // 0x832140: 0xdfb20140  ld          $s2, 0x140($sp)
    ctx->pc = 0x832140u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_832144:
    // 0x832144: 0xdfb10130  ld          $s1, 0x130($sp)
    ctx->pc = 0x832144u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_832148:
    // 0x832148: 0xdfb00120  ld          $s0, 0x120($sp)
    ctx->pc = 0x832148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_83214c:
    // 0x83214c: 0x3e00008  jr          $ra
label_832150:
    if (ctx->pc == 0x832150u) {
        ctx->pc = 0x832150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83214Cu;
        // 0x832150: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x832154u;
        goto label_832154;
    }
    ctx->pc = 0x83214Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83214Cu;
        // 0x832150: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83214Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832154u;
label_832154:
    // 0x832154: 0x0  nop
    ctx->pc = 0x832154u;
    // NOP
label_832158:
    // 0x832158: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x832158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_83215c:
    // 0x83215c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x83215cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_832160:
    // 0x832160: 0x24441400  addiu       $a0, $v0, 0x1400
    ctx->pc = 0x832160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5120));
label_832164:
    // 0x832164: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x832164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
label_832168:
    // 0x832168: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_83216c:
    if (ctx->pc == 0x83216Cu) {
        ctx->pc = 0x83216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832168u;
        // 0x83216c: 0x8c631358  lw          $v1, 0x1358($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x832170u;
        goto label_832170;
    }
    ctx->pc = 0x832168u;
    {
        const bool branch_taken_0x832168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832168u;
        // 0x83216c: 0x8c631358  lw          $v1, 0x1358($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832168) {
            ctx->pc = 0x832178u;
            goto label_832178;
        }
    }
    ctx->pc = 0x832170u;
label_832170:
    // 0x832170: 0x3e00008  jr          $ra
label_832174:
    if (ctx->pc == 0x832174u) {
        ctx->pc = 0x832174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832170u;
        // 0x832174: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x832178u;
        goto label_832178;
    }
    ctx->pc = 0x832170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832170u;
        // 0x832174: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832178u;
label_832178:
    // 0x832178: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x832178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_83217c:
    // 0x83217c: 0x0  nop
    ctx->pc = 0x83217cu;
    // NOP
label_832180:
    // 0x832180: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x832180u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_832184:
    // 0x832184: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x832184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_832188:
    // 0x832188: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x832188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_83218c:
    // 0x83218c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x83218cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_832190:
    // 0x832190: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x832190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_832194:
    // 0x832194: 0x4a1fffa  bgez        $a1, . + 4 + (-0x6 << 2)
label_832198:
    if (ctx->pc == 0x832198u) {
        ctx->pc = 0x83219Cu;
        goto label_83219c;
    }
    ctx->pc = 0x832194u;
    {
        const bool branch_taken_0x832194 = (GPR_S32(ctx, 5) >= 0);
        if (branch_taken_0x832194) {
            ctx->pc = 0x832180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_832180;
        }
    }
    ctx->pc = 0x83219Cu;
label_83219c:
    // 0x83219c: 0x3e00008  jr          $ra
label_8321a0:
    if (ctx->pc == 0x8321A0u) {
        ctx->pc = 0x8321A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83219Cu;
        // 0x8321a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8321A4u;
        goto label_8321a4;
    }
    ctx->pc = 0x83219Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8321A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83219Cu;
        // 0x8321a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83219Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8321A4u;
label_8321a4:
    // 0x8321a4: 0x0  nop
    ctx->pc = 0x8321a4u;
    // NOP
label_8321a8:
    // 0x8321a8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x8321a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_8321ac:
    // 0x8321ac: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x8321acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_8321b0:
    // 0x8321b0: 0x90431401  lbu         $v1, 0x1401($v0)
    ctx->pc = 0x8321b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5121)));
label_8321b4:
    // 0x8321b4: 0x90a413c1  lbu         $a0, 0x13C1($a1)
    ctx->pc = 0x8321b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5057)));
label_8321b8:
    // 0x8321b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8321b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8321bc:
    // 0x8321bc: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x8321bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
label_8321c0:
    // 0x8321c0: 0x3e00008  jr          $ra
label_8321c4:
    if (ctx->pc == 0x8321C4u) {
        ctx->pc = 0x8321C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8321C0u;
        // 0x8321c4: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8321C8u;
        goto label_8321c8;
    }
    ctx->pc = 0x8321C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8321C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8321C0u;
        // 0x8321c4: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8321C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8321C8u;
label_8321c8:
    // 0x8321c8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x8321c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_8321cc:
    // 0x8321cc: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x8321ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_8321d0:
    // 0x8321d0: 0x90431401  lbu         $v1, 0x1401($v0)
    ctx->pc = 0x8321d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5121)));
label_8321d4:
    // 0x8321d4: 0x90a413c1  lbu         $a0, 0x13C1($a1)
    ctx->pc = 0x8321d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5057)));
label_8321d8:
    // 0x8321d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8321d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8321dc:
    // 0x8321dc: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x8321dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
label_8321e0:
    // 0x8321e0: 0x3e00008  jr          $ra
label_8321e4:
    if (ctx->pc == 0x8321E4u) {
        ctx->pc = 0x8321E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8321E0u;
        // 0x8321e4: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8321E8u;
        goto label_8321e8;
    }
    ctx->pc = 0x8321E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8321E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8321E0u;
        // 0x8321e4: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8321E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8321E8u;
label_8321e8:
    // 0x8321e8: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x8321e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_8321ec:
    // 0x8321ec: 0x8ca212c0  lw          $v0, 0x12C0($a1)
    ctx->pc = 0x8321ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4800)));
label_8321f0:
    // 0x8321f0: 0x1840001a  blez        $v0, . + 4 + (0x1A << 2)
label_8321f4:
    if (ctx->pc == 0x8321F4u) {
        ctx->pc = 0x8321F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8321F0u;
        // 0x8321f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8321F8u;
        goto label_8321f8;
    }
    ctx->pc = 0x8321F0u;
    {
        const bool branch_taken_0x8321f0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x8321F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8321F0u;
        // 0x8321f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8321f0) {
            ctx->pc = 0x83225Cu;
            goto label_83225c;
        }
    }
    ctx->pc = 0x8321F8u;
label_8321f8:
    // 0x8321f8: 0x24a212c0  addiu       $v0, $a1, 0x12C0
    ctx->pc = 0x8321f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4800));
label_8321fc:
    // 0x8321fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x8321fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_832200:
    // 0x832200: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x832200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_832204:
    // 0x832204: 0x0  nop
    ctx->pc = 0x832204u;
    // NOP
label_832208:
    // 0x832208: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x832208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_83220c:
    // 0x83220c: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
label_832210:
    if (ctx->pc == 0x832210u) {
        ctx->pc = 0x832210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83220Cu;
        // 0x832210: 0x8ca212c0  lw          $v0, 0x12C0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x832214u;
        goto label_832214;
    }
    ctx->pc = 0x83220Cu;
    {
        const bool branch_taken_0x83220c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x832210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83220Cu;
        // 0x832210: 0x8ca212c0  lw          $v0, 0x12C0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83220c) {
            ctx->pc = 0x83224Cu;
            goto label_83224c;
        }
    }
    ctx->pc = 0x832214u;
label_832214:
    // 0x832214: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x832214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_832218:
    // 0x832218: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_83221c:
    if (ctx->pc == 0x83221Cu) {
        ctx->pc = 0x83221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832218u;
        // 0x83221c: 0x8ca212c0  lw          $v0, 0x12C0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x832220u;
        goto label_832220;
    }
    ctx->pc = 0x832218u;
    {
        const bool branch_taken_0x832218 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x83221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832218u;
        // 0x83221c: 0x8ca212c0  lw          $v0, 0x12C0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832218) {
            ctx->pc = 0x83224Cu;
            goto label_83224c;
        }
    }
    ctx->pc = 0x832220u;
label_832220:
    // 0x832220: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x832220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_832224:
    // 0x832224: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_832228:
    if (ctx->pc == 0x832228u) {
        ctx->pc = 0x832228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832224u;
        // 0x832228: 0x8ca212c0  lw          $v0, 0x12C0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83222Cu;
        goto label_83222c;
    }
    ctx->pc = 0x832224u;
    {
        const bool branch_taken_0x832224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x832224) {
            ctx->pc = 0x832228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x832224u;
            // 0x832228: 0x8ca212c0  lw          $v0, 0x12C0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4800)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83224Cu;
            goto label_83224c;
        }
    }
    ctx->pc = 0x83222Cu;
label_83222c:
    // 0x83222c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_832230:
    if (ctx->pc == 0x832230u) {
        ctx->pc = 0x832230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83222Cu;
        // 0x832230: 0x28420003  slti        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x832234u;
        goto label_832234;
    }
    ctx->pc = 0x83222Cu;
    {
        const bool branch_taken_0x83222c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x832230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83222Cu;
        // 0x832230: 0x28420003  slti        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83222c) {
            ctx->pc = 0x832248u;
            goto label_832248;
        }
    }
    ctx->pc = 0x832234u;
label_832234:
    // 0x832234: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_832238:
    if (ctx->pc == 0x832238u) {
        ctx->pc = 0x832238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832234u;
        // 0x832238: 0x8ca212c0  lw          $v0, 0x12C0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83223Cu;
        goto label_83223c;
    }
    ctx->pc = 0x832234u;
    {
        const bool branch_taken_0x832234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x832238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832234u;
        // 0x832238: 0x8ca212c0  lw          $v0, 0x12C0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832234) {
            ctx->pc = 0x83224Cu;
            goto label_83224c;
        }
    }
    ctx->pc = 0x83223Cu;
label_83223c:
    // 0x83223c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83223cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_832240:
    // 0x832240: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x832240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_832244:
    // 0x832244: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x832244u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_832248:
    // 0x832248: 0x8ca212c0  lw          $v0, 0x12C0($a1)
    ctx->pc = 0x832248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4800)));
label_83224c:
    // 0x83224c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x83224cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_832250:
    // 0x832250: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x832250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_832254:
    // 0x832254: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_832258:
    if (ctx->pc == 0x832258u) {
        ctx->pc = 0x832258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832254u;
        // 0x832258: 0x24630038  addiu       $v1, $v1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83225Cu;
        goto label_83225c;
    }
    ctx->pc = 0x832254u;
    {
        const bool branch_taken_0x832254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832254u;
        // 0x832258: 0x24630038  addiu       $v1, $v1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832254) {
            ctx->pc = 0x832208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_832208;
        }
    }
    ctx->pc = 0x83225Cu;
label_83225c:
    // 0x83225c: 0xf  sync
    ctx->pc = 0x83225cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_832260:
    // 0x832260: 0x42000038  ei
    ctx->pc = 0x832260u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_832264:
    // 0x832264: 0x3e00008  jr          $ra
label_832268:
    if (ctx->pc == 0x832268u) {
        ctx->pc = 0x832268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832264u;
        // 0x832268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83226Cu;
        goto label_83226c;
    }
    ctx->pc = 0x832264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832264u;
        // 0x832268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83226Cu;
label_83226c:
    // 0x83226c: 0x0  nop
    ctx->pc = 0x83226cu;
    // NOP
}
