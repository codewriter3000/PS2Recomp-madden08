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

// Function: sub_003888E0
// Address: 0x3888e0 - 0x3890b8
void sub_003888E0_0x3888e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003888E0_0x3888e0");
#endif

    switch (ctx->pc) {
        case 0x3888e0u: goto label_3888e0;
        case 0x3888e4u: goto label_3888e4;
        case 0x3888e8u: goto label_3888e8;
        case 0x3888ecu: goto label_3888ec;
        case 0x3888f0u: goto label_3888f0;
        case 0x3888f4u: goto label_3888f4;
        case 0x3888f8u: goto label_3888f8;
        case 0x3888fcu: goto label_3888fc;
        case 0x388900u: goto label_388900;
        case 0x388904u: goto label_388904;
        case 0x388908u: goto label_388908;
        case 0x38890cu: goto label_38890c;
        case 0x388910u: goto label_388910;
        case 0x388914u: goto label_388914;
        case 0x388918u: goto label_388918;
        case 0x38891cu: goto label_38891c;
        case 0x388920u: goto label_388920;
        case 0x388924u: goto label_388924;
        case 0x388928u: goto label_388928;
        case 0x38892cu: goto label_38892c;
        case 0x388930u: goto label_388930;
        case 0x388934u: goto label_388934;
        case 0x388938u: goto label_388938;
        case 0x38893cu: goto label_38893c;
        case 0x388940u: goto label_388940;
        case 0x388944u: goto label_388944;
        case 0x388948u: goto label_388948;
        case 0x38894cu: goto label_38894c;
        case 0x388950u: goto label_388950;
        case 0x388954u: goto label_388954;
        case 0x388958u: goto label_388958;
        case 0x38895cu: goto label_38895c;
        case 0x388960u: goto label_388960;
        case 0x388964u: goto label_388964;
        case 0x388968u: goto label_388968;
        case 0x38896cu: goto label_38896c;
        case 0x388970u: goto label_388970;
        case 0x388974u: goto label_388974;
        case 0x388978u: goto label_388978;
        case 0x38897cu: goto label_38897c;
        case 0x388980u: goto label_388980;
        case 0x388984u: goto label_388984;
        case 0x388988u: goto label_388988;
        case 0x38898cu: goto label_38898c;
        case 0x388990u: goto label_388990;
        case 0x388994u: goto label_388994;
        case 0x388998u: goto label_388998;
        case 0x38899cu: goto label_38899c;
        case 0x3889a0u: goto label_3889a0;
        case 0x3889a4u: goto label_3889a4;
        case 0x3889a8u: goto label_3889a8;
        case 0x3889acu: goto label_3889ac;
        case 0x3889b0u: goto label_3889b0;
        case 0x3889b4u: goto label_3889b4;
        case 0x3889b8u: goto label_3889b8;
        case 0x3889bcu: goto label_3889bc;
        case 0x3889c0u: goto label_3889c0;
        case 0x3889c4u: goto label_3889c4;
        case 0x3889c8u: goto label_3889c8;
        case 0x3889ccu: goto label_3889cc;
        case 0x3889d0u: goto label_3889d0;
        case 0x3889d4u: goto label_3889d4;
        case 0x3889d8u: goto label_3889d8;
        case 0x3889dcu: goto label_3889dc;
        case 0x3889e0u: goto label_3889e0;
        case 0x3889e4u: goto label_3889e4;
        case 0x3889e8u: goto label_3889e8;
        case 0x3889ecu: goto label_3889ec;
        case 0x3889f0u: goto label_3889f0;
        case 0x3889f4u: goto label_3889f4;
        case 0x3889f8u: goto label_3889f8;
        case 0x3889fcu: goto label_3889fc;
        case 0x388a00u: goto label_388a00;
        case 0x388a04u: goto label_388a04;
        case 0x388a08u: goto label_388a08;
        case 0x388a0cu: goto label_388a0c;
        case 0x388a10u: goto label_388a10;
        case 0x388a14u: goto label_388a14;
        case 0x388a18u: goto label_388a18;
        case 0x388a1cu: goto label_388a1c;
        case 0x388a20u: goto label_388a20;
        case 0x388a24u: goto label_388a24;
        case 0x388a28u: goto label_388a28;
        case 0x388a2cu: goto label_388a2c;
        case 0x388a30u: goto label_388a30;
        case 0x388a34u: goto label_388a34;
        case 0x388a38u: goto label_388a38;
        case 0x388a3cu: goto label_388a3c;
        case 0x388a40u: goto label_388a40;
        case 0x388a44u: goto label_388a44;
        case 0x388a48u: goto label_388a48;
        case 0x388a4cu: goto label_388a4c;
        case 0x388a50u: goto label_388a50;
        case 0x388a54u: goto label_388a54;
        case 0x388a58u: goto label_388a58;
        case 0x388a5cu: goto label_388a5c;
        case 0x388a60u: goto label_388a60;
        case 0x388a64u: goto label_388a64;
        case 0x388a68u: goto label_388a68;
        case 0x388a6cu: goto label_388a6c;
        case 0x388a70u: goto label_388a70;
        case 0x388a74u: goto label_388a74;
        case 0x388a78u: goto label_388a78;
        case 0x388a7cu: goto label_388a7c;
        case 0x388a80u: goto label_388a80;
        case 0x388a84u: goto label_388a84;
        case 0x388a88u: goto label_388a88;
        case 0x388a8cu: goto label_388a8c;
        case 0x388a90u: goto label_388a90;
        case 0x388a94u: goto label_388a94;
        case 0x388a98u: goto label_388a98;
        case 0x388a9cu: goto label_388a9c;
        case 0x388aa0u: goto label_388aa0;
        case 0x388aa4u: goto label_388aa4;
        case 0x388aa8u: goto label_388aa8;
        case 0x388aacu: goto label_388aac;
        case 0x388ab0u: goto label_388ab0;
        case 0x388ab4u: goto label_388ab4;
        case 0x388ab8u: goto label_388ab8;
        case 0x388abcu: goto label_388abc;
        case 0x388ac0u: goto label_388ac0;
        case 0x388ac4u: goto label_388ac4;
        case 0x388ac8u: goto label_388ac8;
        case 0x388accu: goto label_388acc;
        case 0x388ad0u: goto label_388ad0;
        case 0x388ad4u: goto label_388ad4;
        case 0x388ad8u: goto label_388ad8;
        case 0x388adcu: goto label_388adc;
        case 0x388ae0u: goto label_388ae0;
        case 0x388ae4u: goto label_388ae4;
        case 0x388ae8u: goto label_388ae8;
        case 0x388aecu: goto label_388aec;
        case 0x388af0u: goto label_388af0;
        case 0x388af4u: goto label_388af4;
        case 0x388af8u: goto label_388af8;
        case 0x388afcu: goto label_388afc;
        case 0x388b00u: goto label_388b00;
        case 0x388b04u: goto label_388b04;
        case 0x388b08u: goto label_388b08;
        case 0x388b0cu: goto label_388b0c;
        case 0x388b10u: goto label_388b10;
        case 0x388b14u: goto label_388b14;
        case 0x388b18u: goto label_388b18;
        case 0x388b1cu: goto label_388b1c;
        case 0x388b20u: goto label_388b20;
        case 0x388b24u: goto label_388b24;
        case 0x388b28u: goto label_388b28;
        case 0x388b2cu: goto label_388b2c;
        case 0x388b30u: goto label_388b30;
        case 0x388b34u: goto label_388b34;
        case 0x388b38u: goto label_388b38;
        case 0x388b3cu: goto label_388b3c;
        case 0x388b40u: goto label_388b40;
        case 0x388b44u: goto label_388b44;
        case 0x388b48u: goto label_388b48;
        case 0x388b4cu: goto label_388b4c;
        case 0x388b50u: goto label_388b50;
        case 0x388b54u: goto label_388b54;
        case 0x388b58u: goto label_388b58;
        case 0x388b5cu: goto label_388b5c;
        case 0x388b60u: goto label_388b60;
        case 0x388b64u: goto label_388b64;
        case 0x388b68u: goto label_388b68;
        case 0x388b6cu: goto label_388b6c;
        case 0x388b70u: goto label_388b70;
        case 0x388b74u: goto label_388b74;
        case 0x388b78u: goto label_388b78;
        case 0x388b7cu: goto label_388b7c;
        case 0x388b80u: goto label_388b80;
        case 0x388b84u: goto label_388b84;
        case 0x388b88u: goto label_388b88;
        case 0x388b8cu: goto label_388b8c;
        case 0x388b90u: goto label_388b90;
        case 0x388b94u: goto label_388b94;
        case 0x388b98u: goto label_388b98;
        case 0x388b9cu: goto label_388b9c;
        case 0x388ba0u: goto label_388ba0;
        case 0x388ba4u: goto label_388ba4;
        case 0x388ba8u: goto label_388ba8;
        case 0x388bacu: goto label_388bac;
        case 0x388bb0u: goto label_388bb0;
        case 0x388bb4u: goto label_388bb4;
        case 0x388bb8u: goto label_388bb8;
        case 0x388bbcu: goto label_388bbc;
        case 0x388bc0u: goto label_388bc0;
        case 0x388bc4u: goto label_388bc4;
        case 0x388bc8u: goto label_388bc8;
        case 0x388bccu: goto label_388bcc;
        case 0x388bd0u: goto label_388bd0;
        case 0x388bd4u: goto label_388bd4;
        case 0x388bd8u: goto label_388bd8;
        case 0x388bdcu: goto label_388bdc;
        case 0x388be0u: goto label_388be0;
        case 0x388be4u: goto label_388be4;
        case 0x388be8u: goto label_388be8;
        case 0x388becu: goto label_388bec;
        case 0x388bf0u: goto label_388bf0;
        case 0x388bf4u: goto label_388bf4;
        case 0x388bf8u: goto label_388bf8;
        case 0x388bfcu: goto label_388bfc;
        case 0x388c00u: goto label_388c00;
        case 0x388c04u: goto label_388c04;
        case 0x388c08u: goto label_388c08;
        case 0x388c0cu: goto label_388c0c;
        case 0x388c10u: goto label_388c10;
        case 0x388c14u: goto label_388c14;
        case 0x388c18u: goto label_388c18;
        case 0x388c1cu: goto label_388c1c;
        case 0x388c20u: goto label_388c20;
        case 0x388c24u: goto label_388c24;
        case 0x388c28u: goto label_388c28;
        case 0x388c2cu: goto label_388c2c;
        case 0x388c30u: goto label_388c30;
        case 0x388c34u: goto label_388c34;
        case 0x388c38u: goto label_388c38;
        case 0x388c3cu: goto label_388c3c;
        case 0x388c40u: goto label_388c40;
        case 0x388c44u: goto label_388c44;
        case 0x388c48u: goto label_388c48;
        case 0x388c4cu: goto label_388c4c;
        case 0x388c50u: goto label_388c50;
        case 0x388c54u: goto label_388c54;
        case 0x388c58u: goto label_388c58;
        case 0x388c5cu: goto label_388c5c;
        case 0x388c60u: goto label_388c60;
        case 0x388c64u: goto label_388c64;
        case 0x388c68u: goto label_388c68;
        case 0x388c6cu: goto label_388c6c;
        case 0x388c70u: goto label_388c70;
        case 0x388c74u: goto label_388c74;
        case 0x388c78u: goto label_388c78;
        case 0x388c7cu: goto label_388c7c;
        case 0x388c80u: goto label_388c80;
        case 0x388c84u: goto label_388c84;
        case 0x388c88u: goto label_388c88;
        case 0x388c8cu: goto label_388c8c;
        case 0x388c90u: goto label_388c90;
        case 0x388c94u: goto label_388c94;
        case 0x388c98u: goto label_388c98;
        case 0x388c9cu: goto label_388c9c;
        case 0x388ca0u: goto label_388ca0;
        case 0x388ca4u: goto label_388ca4;
        case 0x388ca8u: goto label_388ca8;
        case 0x388cacu: goto label_388cac;
        case 0x388cb0u: goto label_388cb0;
        case 0x388cb4u: goto label_388cb4;
        case 0x388cb8u: goto label_388cb8;
        case 0x388cbcu: goto label_388cbc;
        case 0x388cc0u: goto label_388cc0;
        case 0x388cc4u: goto label_388cc4;
        case 0x388cc8u: goto label_388cc8;
        case 0x388cccu: goto label_388ccc;
        case 0x388cd0u: goto label_388cd0;
        case 0x388cd4u: goto label_388cd4;
        case 0x388cd8u: goto label_388cd8;
        case 0x388cdcu: goto label_388cdc;
        case 0x388ce0u: goto label_388ce0;
        case 0x388ce4u: goto label_388ce4;
        case 0x388ce8u: goto label_388ce8;
        case 0x388cecu: goto label_388cec;
        case 0x388cf0u: goto label_388cf0;
        case 0x388cf4u: goto label_388cf4;
        case 0x388cf8u: goto label_388cf8;
        case 0x388cfcu: goto label_388cfc;
        case 0x388d00u: goto label_388d00;
        case 0x388d04u: goto label_388d04;
        case 0x388d08u: goto label_388d08;
        case 0x388d0cu: goto label_388d0c;
        case 0x388d10u: goto label_388d10;
        case 0x388d14u: goto label_388d14;
        case 0x388d18u: goto label_388d18;
        case 0x388d1cu: goto label_388d1c;
        case 0x388d20u: goto label_388d20;
        case 0x388d24u: goto label_388d24;
        case 0x388d28u: goto label_388d28;
        case 0x388d2cu: goto label_388d2c;
        case 0x388d30u: goto label_388d30;
        case 0x388d34u: goto label_388d34;
        case 0x388d38u: goto label_388d38;
        case 0x388d3cu: goto label_388d3c;
        case 0x388d40u: goto label_388d40;
        case 0x388d44u: goto label_388d44;
        case 0x388d48u: goto label_388d48;
        case 0x388d4cu: goto label_388d4c;
        case 0x388d50u: goto label_388d50;
        case 0x388d54u: goto label_388d54;
        case 0x388d58u: goto label_388d58;
        case 0x388d5cu: goto label_388d5c;
        case 0x388d60u: goto label_388d60;
        case 0x388d64u: goto label_388d64;
        case 0x388d68u: goto label_388d68;
        case 0x388d6cu: goto label_388d6c;
        case 0x388d70u: goto label_388d70;
        case 0x388d74u: goto label_388d74;
        case 0x388d78u: goto label_388d78;
        case 0x388d7cu: goto label_388d7c;
        case 0x388d80u: goto label_388d80;
        case 0x388d84u: goto label_388d84;
        case 0x388d88u: goto label_388d88;
        case 0x388d8cu: goto label_388d8c;
        case 0x388d90u: goto label_388d90;
        case 0x388d94u: goto label_388d94;
        case 0x388d98u: goto label_388d98;
        case 0x388d9cu: goto label_388d9c;
        case 0x388da0u: goto label_388da0;
        case 0x388da4u: goto label_388da4;
        case 0x388da8u: goto label_388da8;
        case 0x388dacu: goto label_388dac;
        case 0x388db0u: goto label_388db0;
        case 0x388db4u: goto label_388db4;
        case 0x388db8u: goto label_388db8;
        case 0x388dbcu: goto label_388dbc;
        case 0x388dc0u: goto label_388dc0;
        case 0x388dc4u: goto label_388dc4;
        case 0x388dc8u: goto label_388dc8;
        case 0x388dccu: goto label_388dcc;
        case 0x388dd0u: goto label_388dd0;
        case 0x388dd4u: goto label_388dd4;
        case 0x388dd8u: goto label_388dd8;
        case 0x388ddcu: goto label_388ddc;
        case 0x388de0u: goto label_388de0;
        case 0x388de4u: goto label_388de4;
        case 0x388de8u: goto label_388de8;
        case 0x388decu: goto label_388dec;
        case 0x388df0u: goto label_388df0;
        case 0x388df4u: goto label_388df4;
        case 0x388df8u: goto label_388df8;
        case 0x388dfcu: goto label_388dfc;
        case 0x388e00u: goto label_388e00;
        case 0x388e04u: goto label_388e04;
        case 0x388e08u: goto label_388e08;
        case 0x388e0cu: goto label_388e0c;
        case 0x388e10u: goto label_388e10;
        case 0x388e14u: goto label_388e14;
        case 0x388e18u: goto label_388e18;
        case 0x388e1cu: goto label_388e1c;
        case 0x388e20u: goto label_388e20;
        case 0x388e24u: goto label_388e24;
        case 0x388e28u: goto label_388e28;
        case 0x388e2cu: goto label_388e2c;
        case 0x388e30u: goto label_388e30;
        case 0x388e34u: goto label_388e34;
        case 0x388e38u: goto label_388e38;
        case 0x388e3cu: goto label_388e3c;
        case 0x388e40u: goto label_388e40;
        case 0x388e44u: goto label_388e44;
        case 0x388e48u: goto label_388e48;
        case 0x388e4cu: goto label_388e4c;
        case 0x388e50u: goto label_388e50;
        case 0x388e54u: goto label_388e54;
        case 0x388e58u: goto label_388e58;
        case 0x388e5cu: goto label_388e5c;
        case 0x388e60u: goto label_388e60;
        case 0x388e64u: goto label_388e64;
        case 0x388e68u: goto label_388e68;
        case 0x388e6cu: goto label_388e6c;
        case 0x388e70u: goto label_388e70;
        case 0x388e74u: goto label_388e74;
        case 0x388e78u: goto label_388e78;
        case 0x388e7cu: goto label_388e7c;
        case 0x388e80u: goto label_388e80;
        case 0x388e84u: goto label_388e84;
        case 0x388e88u: goto label_388e88;
        case 0x388e8cu: goto label_388e8c;
        case 0x388e90u: goto label_388e90;
        case 0x388e94u: goto label_388e94;
        case 0x388e98u: goto label_388e98;
        case 0x388e9cu: goto label_388e9c;
        case 0x388ea0u: goto label_388ea0;
        case 0x388ea4u: goto label_388ea4;
        case 0x388ea8u: goto label_388ea8;
        case 0x388eacu: goto label_388eac;
        case 0x388eb0u: goto label_388eb0;
        case 0x388eb4u: goto label_388eb4;
        case 0x388eb8u: goto label_388eb8;
        case 0x388ebcu: goto label_388ebc;
        case 0x388ec0u: goto label_388ec0;
        case 0x388ec4u: goto label_388ec4;
        case 0x388ec8u: goto label_388ec8;
        case 0x388eccu: goto label_388ecc;
        case 0x388ed0u: goto label_388ed0;
        case 0x388ed4u: goto label_388ed4;
        case 0x388ed8u: goto label_388ed8;
        case 0x388edcu: goto label_388edc;
        case 0x388ee0u: goto label_388ee0;
        case 0x388ee4u: goto label_388ee4;
        case 0x388ee8u: goto label_388ee8;
        case 0x388eecu: goto label_388eec;
        case 0x388ef0u: goto label_388ef0;
        case 0x388ef4u: goto label_388ef4;
        case 0x388ef8u: goto label_388ef8;
        case 0x388efcu: goto label_388efc;
        case 0x388f00u: goto label_388f00;
        case 0x388f04u: goto label_388f04;
        case 0x388f08u: goto label_388f08;
        case 0x388f0cu: goto label_388f0c;
        case 0x388f10u: goto label_388f10;
        case 0x388f14u: goto label_388f14;
        case 0x388f18u: goto label_388f18;
        case 0x388f1cu: goto label_388f1c;
        case 0x388f20u: goto label_388f20;
        case 0x388f24u: goto label_388f24;
        case 0x388f28u: goto label_388f28;
        case 0x388f2cu: goto label_388f2c;
        case 0x388f30u: goto label_388f30;
        case 0x388f34u: goto label_388f34;
        case 0x388f38u: goto label_388f38;
        case 0x388f3cu: goto label_388f3c;
        case 0x388f40u: goto label_388f40;
        case 0x388f44u: goto label_388f44;
        case 0x388f48u: goto label_388f48;
        case 0x388f4cu: goto label_388f4c;
        case 0x388f50u: goto label_388f50;
        case 0x388f54u: goto label_388f54;
        case 0x388f58u: goto label_388f58;
        case 0x388f5cu: goto label_388f5c;
        case 0x388f60u: goto label_388f60;
        case 0x388f64u: goto label_388f64;
        case 0x388f68u: goto label_388f68;
        case 0x388f6cu: goto label_388f6c;
        case 0x388f70u: goto label_388f70;
        case 0x388f74u: goto label_388f74;
        case 0x388f78u: goto label_388f78;
        case 0x388f7cu: goto label_388f7c;
        case 0x388f80u: goto label_388f80;
        case 0x388f84u: goto label_388f84;
        case 0x388f88u: goto label_388f88;
        case 0x388f8cu: goto label_388f8c;
        case 0x388f90u: goto label_388f90;
        case 0x388f94u: goto label_388f94;
        case 0x388f98u: goto label_388f98;
        case 0x388f9cu: goto label_388f9c;
        case 0x388fa0u: goto label_388fa0;
        case 0x388fa4u: goto label_388fa4;
        case 0x388fa8u: goto label_388fa8;
        case 0x388facu: goto label_388fac;
        case 0x388fb0u: goto label_388fb0;
        case 0x388fb4u: goto label_388fb4;
        case 0x388fb8u: goto label_388fb8;
        case 0x388fbcu: goto label_388fbc;
        case 0x388fc0u: goto label_388fc0;
        case 0x388fc4u: goto label_388fc4;
        case 0x388fc8u: goto label_388fc8;
        case 0x388fccu: goto label_388fcc;
        case 0x388fd0u: goto label_388fd0;
        case 0x388fd4u: goto label_388fd4;
        case 0x388fd8u: goto label_388fd8;
        case 0x388fdcu: goto label_388fdc;
        case 0x388fe0u: goto label_388fe0;
        case 0x388fe4u: goto label_388fe4;
        case 0x388fe8u: goto label_388fe8;
        case 0x388fecu: goto label_388fec;
        case 0x388ff0u: goto label_388ff0;
        case 0x388ff4u: goto label_388ff4;
        case 0x388ff8u: goto label_388ff8;
        case 0x388ffcu: goto label_388ffc;
        case 0x389000u: goto label_389000;
        case 0x389004u: goto label_389004;
        case 0x389008u: goto label_389008;
        case 0x38900cu: goto label_38900c;
        case 0x389010u: goto label_389010;
        case 0x389014u: goto label_389014;
        case 0x389018u: goto label_389018;
        case 0x38901cu: goto label_38901c;
        case 0x389020u: goto label_389020;
        case 0x389024u: goto label_389024;
        case 0x389028u: goto label_389028;
        case 0x38902cu: goto label_38902c;
        case 0x389030u: goto label_389030;
        case 0x389034u: goto label_389034;
        case 0x389038u: goto label_389038;
        case 0x38903cu: goto label_38903c;
        case 0x389040u: goto label_389040;
        case 0x389044u: goto label_389044;
        case 0x389048u: goto label_389048;
        case 0x38904cu: goto label_38904c;
        case 0x389050u: goto label_389050;
        case 0x389054u: goto label_389054;
        case 0x389058u: goto label_389058;
        case 0x38905cu: goto label_38905c;
        case 0x389060u: goto label_389060;
        case 0x389064u: goto label_389064;
        case 0x389068u: goto label_389068;
        case 0x38906cu: goto label_38906c;
        case 0x389070u: goto label_389070;
        case 0x389074u: goto label_389074;
        case 0x389078u: goto label_389078;
        case 0x38907cu: goto label_38907c;
        case 0x389080u: goto label_389080;
        case 0x389084u: goto label_389084;
        case 0x389088u: goto label_389088;
        case 0x38908cu: goto label_38908c;
        case 0x389090u: goto label_389090;
        case 0x389094u: goto label_389094;
        case 0x389098u: goto label_389098;
        case 0x38909cu: goto label_38909c;
        case 0x3890a0u: goto label_3890a0;
        case 0x3890a4u: goto label_3890a4;
        case 0x3890a8u: goto label_3890a8;
        case 0x3890acu: goto label_3890ac;
        case 0x3890b0u: goto label_3890b0;
        case 0x3890b4u: goto label_3890b4;
        default: break;
    }

    ctx->pc = 0x3888e0u;

label_3888e0:
    // 0x3888e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3888e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3888e4:
    // 0x3888e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3888e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3888e8:
    // 0x3888e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3888e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3888ec:
    // 0x3888ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3888ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3888f0:
    // 0x3888f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3888f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3888f4:
    // 0x3888f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3888f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3888f8:
    // 0x3888f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3888f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3888fc:
    // 0x3888fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3888fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_388900:
    // 0x388900: 0xc20f070  jal         func_83C1C0
label_388904:
    if (ctx->pc == 0x388904u) {
        ctx->pc = 0x388904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388900u;
        // 0x388904: 0x24450bb8  addiu       $a1, $v0, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388908u;
        goto label_388908;
    }
    ctx->pc = 0x388900u;
    SET_GPR_U32(ctx, 31, 0x388908u);
    ctx->pc = 0x388904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388900u;
    // 0x388904: 0x24450bb8  addiu       $a1, $v0, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C1C0u, 0x388900u, 0x388908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388908u;
label_388908:
    // 0x388908: 0xc115ad6  jal         func_456B58
label_38890c:
    if (ctx->pc == 0x38890Cu) {
        ctx->pc = 0x388910u;
        goto label_388910;
    }
    ctx->pc = 0x388908u;
    SET_GPR_U32(ctx, 31, 0x388910u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x388908u, 0x388910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388910u;
label_388910:
    // 0x388910: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x388910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_388914:
    // 0x388914: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x388914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_388918:
    // 0x388918: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x388918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38891c:
    // 0x38891c: 0xa0f809  jalr        $a1
label_388920:
    if (ctx->pc == 0x388920u) {
        ctx->pc = 0x388920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38891Cu;
        // 0x388920: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388924u;
        goto label_388924;
    }
    ctx->pc = 0x38891Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x388924u);
        ctx->pc = 0x388920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38891Cu;
        // 0x388920: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38891Cu, 0x388924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388924u;
label_388924:
    // 0x388924: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x388924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_388928:
    // 0x388928: 0x26260028  addiu       $a2, $s1, 0x28
    ctx->pc = 0x388928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_38892c:
    // 0x38892c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x38892cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_388930:
    // 0x388930: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x388930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_388934:
    // 0x388934: 0x8c67004c  lw          $a3, 0x4C($v1)
    ctx->pc = 0x388934u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_388938:
    // 0x388938: 0xe0f809  jalr        $a3
label_38893c:
    if (ctx->pc == 0x38893Cu) {
        ctx->pc = 0x38893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388938u;
        // 0x38893c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388940u;
        goto label_388940;
    }
    ctx->pc = 0x388938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x388940u);
        ctx->pc = 0x38893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388938u;
        // 0x38893c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388938u, 0x388940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388940u;
label_388940:
    // 0x388940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388944:
    // 0x388944: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x388944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_388948:
    // 0x388948: 0xc115d5a  jal         func_457568
label_38894c:
    if (ctx->pc == 0x38894Cu) {
        ctx->pc = 0x38894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388948u;
        // 0x38894c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388950u;
        goto label_388950;
    }
    ctx->pc = 0x388948u;
    SET_GPR_U32(ctx, 31, 0x388950u);
    ctx->pc = 0x38894Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388948u;
    // 0x38894c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388948u, 0x388950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388950u;
label_388950:
    // 0x388950: 0xae300040  sw          $s0, 0x40($s1)
    ctx->pc = 0x388950u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
label_388954:
    // 0x388954: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x388954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_388958:
    // 0x388958: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x388958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38895c:
    // 0x38895c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38895cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_388960:
    // 0x388960: 0x3e00008  jr          $ra
label_388964:
    if (ctx->pc == 0x388964u) {
        ctx->pc = 0x388964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388960u;
        // 0x388964: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388968u;
        goto label_388968;
    }
    ctx->pc = 0x388960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388960u;
        // 0x388964: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388968u;
label_388968:
    // 0x388968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x388968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38896c:
    // 0x38896c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38896cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388970:
    // 0x388970: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388970u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388974:
    // 0x388974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388978:
    // 0x388978: 0x24a50928  addiu       $a1, $a1, 0x928
    ctx->pc = 0x388978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2344));
label_38897c:
    // 0x38897c: 0xc0e3cea  jal         func_38F3A8
label_388980:
    if (ctx->pc == 0x388980u) {
        ctx->pc = 0x388980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38897Cu;
        // 0x388980: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388984u;
        goto label_388984;
    }
    ctx->pc = 0x38897Cu;
    SET_GPR_U32(ctx, 31, 0x388984u);
    ctx->pc = 0x388980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38897Cu;
    // 0x388980: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38897Cu, 0x388984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388984u;
label_388984:
    // 0x388984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388988:
    // 0x388988: 0x3e00008  jr          $ra
label_38898c:
    if (ctx->pc == 0x38898Cu) {
        ctx->pc = 0x38898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388988u;
        // 0x38898c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388990u;
        goto label_388990;
    }
    ctx->pc = 0x388988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388988u;
        // 0x38898c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388990u;
label_388990:
    // 0x388990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x388990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_388994:
    // 0x388994: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388998:
    // 0x388998: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x388998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38899c:
    // 0x38899c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38899cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3889a0:
    // 0x3889a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3889a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3889a4:
    // 0x3889a4: 0xc115d5a  jal         func_457568
label_3889a8:
    if (ctx->pc == 0x3889A8u) {
        ctx->pc = 0x3889A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3889A4u;
        // 0x3889a8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3889ACu;
        goto label_3889ac;
    }
    ctx->pc = 0x3889A4u;
    SET_GPR_U32(ctx, 31, 0x3889ACu);
    ctx->pc = 0x3889A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3889A4u;
    // 0x3889a8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3889A4u, 0x3889ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3889ACu;
label_3889ac:
    // 0x3889ac: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x3889acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_3889b0:
    // 0x3889b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3889b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3889b4:
    // 0x3889b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3889b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3889b8:
    // 0x3889b8: 0x3e00008  jr          $ra
label_3889bc:
    if (ctx->pc == 0x3889BCu) {
        ctx->pc = 0x3889BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3889B8u;
        // 0x3889bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3889C0u;
        goto label_3889c0;
    }
    ctx->pc = 0x3889B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3889BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3889B8u;
        // 0x3889bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3889B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3889C0u;
label_3889c0:
    // 0x3889c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3889c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3889c4:
    // 0x3889c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3889c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3889c8:
    // 0x3889c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3889c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3889cc:
    // 0x3889cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3889ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3889d0:
    // 0x3889d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3889d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3889d4:
    // 0x3889d4: 0xc115d5a  jal         func_457568
label_3889d8:
    if (ctx->pc == 0x3889D8u) {
        ctx->pc = 0x3889D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3889D4u;
        // 0x3889d8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3889DCu;
        goto label_3889dc;
    }
    ctx->pc = 0x3889D4u;
    SET_GPR_U32(ctx, 31, 0x3889DCu);
    ctx->pc = 0x3889D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3889D4u;
    // 0x3889d8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3889D4u, 0x3889DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3889DCu;
label_3889dc:
    // 0x3889dc: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x3889dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_3889e0:
    // 0x3889e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3889e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3889e4:
    // 0x3889e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3889e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3889e8:
    // 0x3889e8: 0x3e00008  jr          $ra
label_3889ec:
    if (ctx->pc == 0x3889ECu) {
        ctx->pc = 0x3889ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3889E8u;
        // 0x3889ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3889F0u;
        goto label_3889f0;
    }
    ctx->pc = 0x3889E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3889ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3889E8u;
        // 0x3889ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3889E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3889F0u;
label_3889f0:
    // 0x3889f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3889f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3889f4:
    // 0x3889f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3889f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3889f8:
    // 0x3889f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3889f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3889fc:
    // 0x3889fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3889fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388a00:
    // 0x388a00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x388a00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388a04:
    // 0x388a04: 0xc115d5a  jal         func_457568
label_388a08:
    if (ctx->pc == 0x388A08u) {
        ctx->pc = 0x388A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A04u;
        // 0x388a08: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388A0Cu;
        goto label_388a0c;
    }
    ctx->pc = 0x388A04u;
    SET_GPR_U32(ctx, 31, 0x388A0Cu);
    ctx->pc = 0x388A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388A04u;
    // 0x388a08: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388A04u, 0x388A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388A0Cu;
label_388a0c:
    // 0x388a0c: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x388a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_388a10:
    // 0x388a10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x388a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388a14:
    // 0x388a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388a18:
    // 0x388a18: 0x3e00008  jr          $ra
label_388a1c:
    if (ctx->pc == 0x388A1Cu) {
        ctx->pc = 0x388A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A18u;
        // 0x388a1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388A20u;
        goto label_388a20;
    }
    ctx->pc = 0x388A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A18u;
        // 0x388a1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388A20u;
label_388a20:
    // 0x388a20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388a24:
    // 0x388a24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388a28:
    // 0x388a28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388a2c:
    // 0x388a2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x388a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_388a30:
    // 0x388a30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388a34:
    // 0x388a34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388a38:
    // 0x388a38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388a3c:
    // 0x388a3c: 0xc115d5a  jal         func_457568
label_388a40:
    if (ctx->pc == 0x388A40u) {
        ctx->pc = 0x388A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A3Cu;
        // 0x388a40: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388A44u;
        goto label_388a44;
    }
    ctx->pc = 0x388A3Cu;
    SET_GPR_U32(ctx, 31, 0x388A44u);
    ctx->pc = 0x388A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388A3Cu;
    // 0x388a40: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388A3Cu, 0x388A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388A44u;
label_388a44:
    // 0x388a44: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x388a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_388a48:
    // 0x388a48: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
label_388a4c:
    if (ctx->pc == 0x388A4Cu) {
        ctx->pc = 0x388A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A48u;
        // 0x388a4c: 0xae20004c  sw          $zero, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388A50u;
        goto label_388a50;
    }
    ctx->pc = 0x388A48u;
    {
        const bool branch_taken_0x388a48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x388A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A48u;
        // 0x388a4c: 0xae20004c  sw          $zero, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388a48) {
            ctx->pc = 0x388A6Cu;
            goto label_388a6c;
        }
    }
    ctx->pc = 0x388A50u;
label_388a50:
    // 0x388a50: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x388a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_388a54:
    // 0x388a54: 0x2626001c  addiu       $a2, $s1, 0x1C
    ctx->pc = 0x388a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_388a58:
    // 0x388a58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388a5c:
    // 0x388a5c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x388a5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_388a60:
    // 0x388a60: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x388a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_388a64:
    // 0x388a64: 0x40f809  jalr        $v0
label_388a68:
    if (ctx->pc == 0x388A68u) {
        ctx->pc = 0x388A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A64u;
        // 0x388a68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388A6Cu;
        goto label_388a6c;
    }
    ctx->pc = 0x388A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388A6Cu);
        ctx->pc = 0x388A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A64u;
        // 0x388a68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388A64u, 0x388A6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388A6Cu;
label_388a6c:
    // 0x388a6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388a70:
    // 0x388a70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388a74:
    // 0x388a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388a78:
    // 0x388a78: 0x3e00008  jr          $ra
label_388a7c:
    if (ctx->pc == 0x388A7Cu) {
        ctx->pc = 0x388A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A78u;
        // 0x388a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388A80u;
        goto label_388a80;
    }
    ctx->pc = 0x388A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A78u;
        // 0x388a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388A80u;
label_388a80:
    // 0x388a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x388a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_388a84:
    // 0x388a84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388a88:
    // 0x388a88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x388a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_388a8c:
    // 0x388a8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388a90:
    // 0x388a90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x388a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388a94:
    // 0x388a94: 0xc115d5a  jal         func_457568
label_388a98:
    if (ctx->pc == 0x388A98u) {
        ctx->pc = 0x388A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A94u;
        // 0x388a98: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388A9Cu;
        goto label_388a9c;
    }
    ctx->pc = 0x388A94u;
    SET_GPR_U32(ctx, 31, 0x388A9Cu);
    ctx->pc = 0x388A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388A94u;
    // 0x388a98: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388A94u, 0x388A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388A9Cu;
label_388a9c:
    // 0x388a9c: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x388a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_388aa0:
    // 0x388aa0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x388aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388aa4:
    // 0x388aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388aa8:
    // 0x388aa8: 0x3e00008  jr          $ra
label_388aac:
    if (ctx->pc == 0x388AACu) {
        ctx->pc = 0x388AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388AA8u;
        // 0x388aac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388AB0u;
        goto label_388ab0;
    }
    ctx->pc = 0x388AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388AA8u;
        // 0x388aac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388AB0u;
label_388ab0:
    // 0x388ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x388ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_388ab4:
    // 0x388ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388ab8:
    // 0x388ab8: 0xc0e265c  jal         func_389970
label_388abc:
    if (ctx->pc == 0x388ABCu) {
        ctx->pc = 0x388ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388AB8u;
        // 0x388abc: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388AC0u;
        goto label_388ac0;
    }
    ctx->pc = 0x388AB8u;
    SET_GPR_U32(ctx, 31, 0x388AC0u);
    ctx->pc = 0x388ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388AB8u;
    // 0x388abc: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389970u, 0x388AB8u, 0x388AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388AC0u;
label_388ac0:
    // 0x388ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388ac4:
    // 0x388ac4: 0x3e00008  jr          $ra
label_388ac8:
    if (ctx->pc == 0x388AC8u) {
        ctx->pc = 0x388AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388AC4u;
        // 0x388ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388ACCu;
        goto label_388acc;
    }
    ctx->pc = 0x388AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388AC4u;
        // 0x388ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388ACCu;
label_388acc:
    // 0x388acc: 0x0  nop
    ctx->pc = 0x388accu;
    // NOP
label_388ad0:
    // 0x388ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x388ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_388ad4:
    // 0x388ad4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388ad8:
    // 0x388ad8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x388ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_388adc:
    // 0x388adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388ae0:
    // 0x388ae0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x388ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388ae4:
    // 0x388ae4: 0xc115d5a  jal         func_457568
label_388ae8:
    if (ctx->pc == 0x388AE8u) {
        ctx->pc = 0x388AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388AE4u;
        // 0x388ae8: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388AECu;
        goto label_388aec;
    }
    ctx->pc = 0x388AE4u;
    SET_GPR_U32(ctx, 31, 0x388AECu);
    ctx->pc = 0x388AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388AE4u;
    // 0x388ae8: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388AE4u, 0x388AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388AECu;
label_388aec:
    // 0x388aec: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x388aecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_388af0:
    // 0x388af0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x388af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388af4:
    // 0x388af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388af8:
    // 0x388af8: 0x3e00008  jr          $ra
label_388afc:
    if (ctx->pc == 0x388AFCu) {
        ctx->pc = 0x388AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388AF8u;
        // 0x388afc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388B00u;
        goto label_388b00;
    }
    ctx->pc = 0x388AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388AF8u;
        // 0x388afc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388B00u;
label_388b00:
    // 0x388b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x388b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_388b04:
    // 0x388b04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388b08:
    // 0x388b08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x388b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_388b0c:
    // 0x388b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388b10:
    // 0x388b10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x388b10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388b14:
    // 0x388b14: 0xc115d5a  jal         func_457568
label_388b18:
    if (ctx->pc == 0x388B18u) {
        ctx->pc = 0x388B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B14u;
        // 0x388b18: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388B1Cu;
        goto label_388b1c;
    }
    ctx->pc = 0x388B14u;
    SET_GPR_U32(ctx, 31, 0x388B1Cu);
    ctx->pc = 0x388B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388B14u;
    // 0x388b18: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388B14u, 0x388B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388B1Cu;
label_388b1c:
    // 0x388b1c: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x388b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_388b20:
    // 0x388b20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x388b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388b24:
    // 0x388b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388b28:
    // 0x388b28: 0x3e00008  jr          $ra
label_388b2c:
    if (ctx->pc == 0x388B2Cu) {
        ctx->pc = 0x388B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B28u;
        // 0x388b2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388B30u;
        goto label_388b30;
    }
    ctx->pc = 0x388B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B28u;
        // 0x388b2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388B30u;
label_388b30:
    // 0x388b30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388b34:
    // 0x388b34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388b38:
    // 0x388b38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388b3c:
    // 0x388b3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388b40:
    // 0x388b40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388b40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388b44:
    // 0x388b44: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388b48:
    // 0x388b48: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388b48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388b4c:
    // 0x388b4c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388b50:
    // 0x388b50: 0x40f809  jalr        $v0
label_388b54:
    if (ctx->pc == 0x388B54u) {
        ctx->pc = 0x388B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B50u;
        // 0x388b54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388B58u;
        goto label_388b58;
    }
    ctx->pc = 0x388B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388B58u);
        ctx->pc = 0x388B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B50u;
        // 0x388b54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388B50u, 0x388B58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388B58u;
label_388b58:
    // 0x388b58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388b5c:
    // 0x388b5c: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x388b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_388b60:
    // 0x388b60: 0xc115d5a  jal         func_457568
label_388b64:
    if (ctx->pc == 0x388B64u) {
        ctx->pc = 0x388B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B60u;
        // 0x388b64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388B68u;
        goto label_388b68;
    }
    ctx->pc = 0x388B60u;
    SET_GPR_U32(ctx, 31, 0x388B68u);
    ctx->pc = 0x388B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388B60u;
    // 0x388b64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388B60u, 0x388B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388B68u;
label_388b68:
    // 0x388b68: 0xae300054  sw          $s0, 0x54($s1)
    ctx->pc = 0x388b68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
label_388b6c:
    // 0x388b6c: 0x8e250070  lw          $a1, 0x70($s1)
    ctx->pc = 0x388b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_388b70:
    // 0x388b70: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388b74:
    // 0x388b74: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x388b74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_388b78:
    // 0x388b78: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x388b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_388b7c:
    // 0x388b7c: 0x40f809  jalr        $v0
label_388b80:
    if (ctx->pc == 0x388B80u) {
        ctx->pc = 0x388B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B7Cu;
        // 0x388b80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388B84u;
        goto label_388b84;
    }
    ctx->pc = 0x388B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388B84u);
        ctx->pc = 0x388B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B7Cu;
        // 0x388b80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388B7Cu, 0x388B84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388B84u;
label_388b84:
    // 0x388b84: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x388b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_388b88:
    // 0x388b88: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x388b88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_388b8c:
    // 0x388b8c: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x388b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_388b90:
    // 0x388b90: 0xa0f809  jalr        $a1
label_388b94:
    if (ctx->pc == 0x388B94u) {
        ctx->pc = 0x388B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B90u;
        // 0x388b94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388B98u;
        goto label_388b98;
    }
    ctx->pc = 0x388B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x388B98u);
        ctx->pc = 0x388B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B90u;
        // 0x388b94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388B90u, 0x388B98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388B98u;
label_388b98:
    // 0x388b98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x388b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_388b9c:
    // 0x388b9c: 0x8e27007c  lw          $a3, 0x7C($s1)
    ctx->pc = 0x388b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_388ba0:
    // 0x388ba0: 0xae23005c  sw          $v1, 0x5C($s1)
    ctx->pc = 0x388ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 3));
label_388ba4:
    // 0x388ba4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x388ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388ba8:
    // 0x388ba8: 0x8f86298c  lw          $a2, 0x298C($gp)
    ctx->pc = 0x388ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_388bac:
    // 0x388bac: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x388bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_388bb0:
    // 0x388bb0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x388bb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_388bb4:
    // 0x388bb4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x388bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_388bb8:
    // 0x388bb8: 0x60f809  jalr        $v1
label_388bbc:
    if (ctx->pc == 0x388BBCu) {
        ctx->pc = 0x388BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388BB8u;
        // 0x388bbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388BC0u;
        goto label_388bc0;
    }
    ctx->pc = 0x388BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x388BC0u);
        ctx->pc = 0x388BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388BB8u;
        // 0x388bbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388BB8u, 0x388BC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388BC0u;
label_388bc0:
    // 0x388bc0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388bc4:
    // 0x388bc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388bc8:
    // 0x388bc8: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x388bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
label_388bcc:
    // 0x388bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388bd0:
    // 0x388bd0: 0x24a50940  addiu       $a1, $a1, 0x940
    ctx->pc = 0x388bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2368));
label_388bd4:
    // 0x388bd4: 0xc0e3cea  jal         func_38F3A8
label_388bd8:
    if (ctx->pc == 0x388BD8u) {
        ctx->pc = 0x388BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388BD4u;
        // 0x388bd8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388BDCu;
        goto label_388bdc;
    }
    ctx->pc = 0x388BD4u;
    SET_GPR_U32(ctx, 31, 0x388BDCu);
    ctx->pc = 0x388BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388BD4u;
    // 0x388bd8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388BD4u, 0x388BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388BDCu;
label_388bdc:
    // 0x388bdc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388bdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388be0:
    // 0x388be0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388be0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388be4:
    // 0x388be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388be8:
    // 0x388be8: 0x3e00008  jr          $ra
label_388bec:
    if (ctx->pc == 0x388BECu) {
        ctx->pc = 0x388BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388BE8u;
        // 0x388bec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388BF0u;
        goto label_388bf0;
    }
    ctx->pc = 0x388BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388BE8u;
        // 0x388bec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388BF0u;
label_388bf0:
    // 0x388bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388bf4:
    // 0x388bf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388bf8:
    // 0x388bf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388bfc:
    // 0x388bfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x388bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388c00:
    // 0x388c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388c04:
    // 0x388c04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x388c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_388c08:
    // 0x388c08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x388c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388c0c:
    // 0x388c0c: 0xc115d5a  jal         func_457568
label_388c10:
    if (ctx->pc == 0x388C10u) {
        ctx->pc = 0x388C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C0Cu;
        // 0x388c10: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388C14u;
        goto label_388c14;
    }
    ctx->pc = 0x388C0Cu;
    SET_GPR_U32(ctx, 31, 0x388C14u);
    ctx->pc = 0x388C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388C0Cu;
    // 0x388c10: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388C0Cu, 0x388C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388C14u;
label_388c14:
    // 0x388c14: 0xae110048  sw          $s1, 0x48($s0)
    ctx->pc = 0x388c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 17));
label_388c18:
    // 0x388c18: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388c1c:
    // 0x388c1c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388c20:
    // 0x388c20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x388c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388c24:
    // 0x388c24: 0x24a50958  addiu       $a1, $a1, 0x958
    ctx->pc = 0x388c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2392));
label_388c28:
    // 0x388c28: 0xc0e3cea  jal         func_38F3A8
label_388c2c:
    if (ctx->pc == 0x388C2Cu) {
        ctx->pc = 0x388C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C28u;
        // 0x388c2c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388C30u;
        goto label_388c30;
    }
    ctx->pc = 0x388C28u;
    SET_GPR_U32(ctx, 31, 0x388C30u);
    ctx->pc = 0x388C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388C28u;
    // 0x388c2c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388C28u, 0x388C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388C30u;
label_388c30:
    // 0x388c30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388c34:
    // 0x388c34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388c38:
    // 0x388c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388c3c:
    // 0x388c3c: 0x3e00008  jr          $ra
label_388c40:
    if (ctx->pc == 0x388C40u) {
        ctx->pc = 0x388C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C3Cu;
        // 0x388c40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388C44u;
        goto label_388c44;
    }
    ctx->pc = 0x388C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C3Cu;
        // 0x388c40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388C44u;
label_388c44:
    // 0x388c44: 0x0  nop
    ctx->pc = 0x388c44u;
    // NOP
label_388c48:
    // 0x388c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x388c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_388c4c:
    // 0x388c4c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388c50:
    // 0x388c50: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388c50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388c54:
    // 0x388c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388c58:
    // 0x388c58: 0x24a50968  addiu       $a1, $a1, 0x968
    ctx->pc = 0x388c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2408));
label_388c5c:
    // 0x388c5c: 0xc0e3cea  jal         func_38F3A8
label_388c60:
    if (ctx->pc == 0x388C60u) {
        ctx->pc = 0x388C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C5Cu;
        // 0x388c60: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388C64u;
        goto label_388c64;
    }
    ctx->pc = 0x388C5Cu;
    SET_GPR_U32(ctx, 31, 0x388C64u);
    ctx->pc = 0x388C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388C5Cu;
    // 0x388c60: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388C5Cu, 0x388C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388C64u;
label_388c64:
    // 0x388c64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388c68:
    // 0x388c68: 0x3e00008  jr          $ra
label_388c6c:
    if (ctx->pc == 0x388C6Cu) {
        ctx->pc = 0x388C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C68u;
        // 0x388c6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388C70u;
        goto label_388c70;
    }
    ctx->pc = 0x388C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C68u;
        // 0x388c6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388C70u;
label_388c70:
    // 0x388c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388c74:
    // 0x388c74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388c78:
    // 0x388c78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388c7c:
    // 0x388c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388c80:
    // 0x388c80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388c80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388c84:
    // 0x388c84: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388c88:
    // 0x388c88: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388c8c:
    // 0x388c8c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388c90:
    // 0x388c90: 0x40f809  jalr        $v0
label_388c94:
    if (ctx->pc == 0x388C94u) {
        ctx->pc = 0x388C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C90u;
        // 0x388c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388C98u;
        goto label_388c98;
    }
    ctx->pc = 0x388C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388C98u);
        ctx->pc = 0x388C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C90u;
        // 0x388c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388C90u, 0x388C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388C98u;
label_388c98:
    // 0x388c98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388c9c:
    // 0x388c9c: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x388c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_388ca0:
    // 0x388ca0: 0xc115d5a  jal         func_457568
label_388ca4:
    if (ctx->pc == 0x388CA4u) {
        ctx->pc = 0x388CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CA0u;
        // 0x388ca4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388CA8u;
        goto label_388ca8;
    }
    ctx->pc = 0x388CA0u;
    SET_GPR_U32(ctx, 31, 0x388CA8u);
    ctx->pc = 0x388CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388CA0u;
    // 0x388ca4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388CA0u, 0x388CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388CA8u;
label_388ca8:
    // 0x388ca8: 0xae300054  sw          $s0, 0x54($s1)
    ctx->pc = 0x388ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
label_388cac:
    // 0x388cac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388cb0:
    // 0x388cb0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388cb4:
    // 0x388cb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388cb8:
    // 0x388cb8: 0x24a50988  addiu       $a1, $a1, 0x988
    ctx->pc = 0x388cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2440));
label_388cbc:
    // 0x388cbc: 0xc0e3cea  jal         func_38F3A8
label_388cc0:
    if (ctx->pc == 0x388CC0u) {
        ctx->pc = 0x388CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CBCu;
        // 0x388cc0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388CC4u;
        goto label_388cc4;
    }
    ctx->pc = 0x388CBCu;
    SET_GPR_U32(ctx, 31, 0x388CC4u);
    ctx->pc = 0x388CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388CBCu;
    // 0x388cc0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388CBCu, 0x388CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388CC4u;
label_388cc4:
    // 0x388cc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388cc8:
    // 0x388cc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388cc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388ccc:
    // 0x388ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388cd0:
    // 0x388cd0: 0x3e00008  jr          $ra
label_388cd4:
    if (ctx->pc == 0x388CD4u) {
        ctx->pc = 0x388CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CD0u;
        // 0x388cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388CD8u;
        goto label_388cd8;
    }
    ctx->pc = 0x388CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CD0u;
        // 0x388cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388CD8u;
label_388cd8:
    // 0x388cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388cdc:
    // 0x388cdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388ce0:
    // 0x388ce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388ce4:
    // 0x388ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388ce8:
    // 0x388ce8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388cec:
    // 0x388cec: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388cf0:
    // 0x388cf0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388cf4:
    // 0x388cf4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388cf8:
    // 0x388cf8: 0x40f809  jalr        $v0
label_388cfc:
    if (ctx->pc == 0x388CFCu) {
        ctx->pc = 0x388CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CF8u;
        // 0x388cfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D00u;
        goto label_388d00;
    }
    ctx->pc = 0x388CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388D00u);
        ctx->pc = 0x388CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CF8u;
        // 0x388cfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388CF8u, 0x388D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388D00u;
label_388d00:
    // 0x388d00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388d00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388d04:
    // 0x388d04: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x388d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_388d08:
    // 0x388d08: 0xc115d5a  jal         func_457568
label_388d0c:
    if (ctx->pc == 0x388D0Cu) {
        ctx->pc = 0x388D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D08u;
        // 0x388d0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D10u;
        goto label_388d10;
    }
    ctx->pc = 0x388D08u;
    SET_GPR_U32(ctx, 31, 0x388D10u);
    ctx->pc = 0x388D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388D08u;
    // 0x388d0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388D08u, 0x388D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388D10u;
label_388d10:
    // 0x388d10: 0xae300054  sw          $s0, 0x54($s1)
    ctx->pc = 0x388d10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
label_388d14:
    // 0x388d14: 0xc0e261c  jal         func_389870
label_388d18:
    if (ctx->pc == 0x388D18u) {
        ctx->pc = 0x388D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D14u;
        // 0x388d18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D1Cu;
        goto label_388d1c;
    }
    ctx->pc = 0x388D14u;
    SET_GPR_U32(ctx, 31, 0x388D1Cu);
    ctx->pc = 0x388D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388D14u;
    // 0x388d18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389870u, 0x388D14u, 0x388D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388D1Cu;
label_388d1c:
    // 0x388d1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388d20:
    // 0x388d20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388d20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388d24:
    // 0x388d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388d28:
    // 0x388d28: 0x3e00008  jr          $ra
label_388d2c:
    if (ctx->pc == 0x388D2Cu) {
        ctx->pc = 0x388D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D28u;
        // 0x388d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D30u;
        goto label_388d30;
    }
    ctx->pc = 0x388D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D28u;
        // 0x388d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388D30u;
label_388d30:
    // 0x388d30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388d34:
    // 0x388d34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388d38:
    // 0x388d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388d3c:
    // 0x388d3c: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x388d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_388d40:
    // 0x388d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388d44:
    // 0x388d44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388d44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388d48:
    // 0x388d48: 0x26100998  addiu       $s0, $s0, 0x998
    ctx->pc = 0x388d48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2456));
label_388d4c:
    // 0x388d4c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x388d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_388d50:
    // 0x388d50: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388d50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388d54:
    // 0x388d54: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388d58:
    // 0x388d58: 0x40f809  jalr        $v0
label_388d5c:
    if (ctx->pc == 0x388D5Cu) {
        ctx->pc = 0x388D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D58u;
        // 0x388d5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D60u;
        goto label_388d60;
    }
    ctx->pc = 0x388D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388D60u);
        ctx->pc = 0x388D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D58u;
        // 0x388d5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388D58u, 0x388D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388D60u;
label_388d60:
    // 0x388d60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388d64:
    // 0x388d64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x388d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388d68:
    // 0x388d68: 0xc0e3cea  jal         func_38F3A8
label_388d6c:
    if (ctx->pc == 0x388D6Cu) {
        ctx->pc = 0x388D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D68u;
        // 0x388d6c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D70u;
        goto label_388d70;
    }
    ctx->pc = 0x388D68u;
    SET_GPR_U32(ctx, 31, 0x388D70u);
    ctx->pc = 0x388D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388D68u;
    // 0x388d6c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388D68u, 0x388D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388D70u;
label_388d70:
    // 0x388d70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388d74:
    // 0x388d74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388d78:
    // 0x388d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388d7c:
    // 0x388d7c: 0x3e00008  jr          $ra
label_388d80:
    if (ctx->pc == 0x388D80u) {
        ctx->pc = 0x388D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D7Cu;
        // 0x388d80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D84u;
        goto label_388d84;
    }
    ctx->pc = 0x388D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D7Cu;
        // 0x388d80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388D84u;
label_388d84:
    // 0x388d84: 0x0  nop
    ctx->pc = 0x388d84u;
    // NOP
label_388d88:
    // 0x388d88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388d8c:
    // 0x388d8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388d90:
    // 0x388d90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388d94:
    // 0x388d94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388d98:
    // 0x388d98: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_388d9c:
    if (ctx->pc == 0x388D9Cu) {
        ctx->pc = 0x388D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D98u;
        // 0x388d9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DA0u;
        goto label_388da0;
    }
    ctx->pc = 0x388D98u;
    {
        const bool branch_taken_0x388d98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x388D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D98u;
        // 0x388d9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388d98) {
            ctx->pc = 0x388DCCu;
            goto label_388dcc;
        }
    }
    ctx->pc = 0x388DA0u;
label_388da0:
    // 0x388da0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388da4:
    // 0x388da4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388da4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388da8:
    // 0x388da8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388dac:
    // 0x388dac: 0x40f809  jalr        $v0
label_388db0:
    if (ctx->pc == 0x388DB0u) {
        ctx->pc = 0x388DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DACu;
        // 0x388db0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DB4u;
        goto label_388db4;
    }
    ctx->pc = 0x388DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388DB4u);
        ctx->pc = 0x388DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DACu;
        // 0x388db0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388DACu, 0x388DB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388DB4u;
label_388db4:
    // 0x388db4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388db8:
    // 0x388db8: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x388db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_388dbc:
    // 0x388dbc: 0xc115d5a  jal         func_457568
label_388dc0:
    if (ctx->pc == 0x388DC0u) {
        ctx->pc = 0x388DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DBCu;
        // 0x388dc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DC4u;
        goto label_388dc4;
    }
    ctx->pc = 0x388DBCu;
    SET_GPR_U32(ctx, 31, 0x388DC4u);
    ctx->pc = 0x388DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388DBCu;
    // 0x388dc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388DBCu, 0x388DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388DC4u;
label_388dc4:
    // 0x388dc4: 0x10000005  b           . + 4 + (0x5 << 2)
label_388dc8:
    if (ctx->pc == 0x388DC8u) {
        ctx->pc = 0x388DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DC4u;
        // 0x388dc8: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DCCu;
        goto label_388dcc;
    }
    ctx->pc = 0x388DC4u;
    {
        const bool branch_taken_0x388dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DC4u;
        // 0x388dc8: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388dc4) {
            ctx->pc = 0x388DDCu;
            goto label_388ddc;
        }
    }
    ctx->pc = 0x388DCCu;
label_388dcc:
    // 0x388dcc: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x388dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_388dd0:
    // 0x388dd0: 0xc115d5a  jal         func_457568
label_388dd4:
    if (ctx->pc == 0x388DD4u) {
        ctx->pc = 0x388DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DD0u;
        // 0x388dd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DD8u;
        goto label_388dd8;
    }
    ctx->pc = 0x388DD0u;
    SET_GPR_U32(ctx, 31, 0x388DD8u);
    ctx->pc = 0x388DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388DD0u;
    // 0x388dd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388DD0u, 0x388DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388DD8u;
label_388dd8:
    // 0x388dd8: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x388dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
label_388ddc:
    // 0x388ddc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388de0:
    // 0x388de0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388de0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388de4:
    // 0x388de4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388de8:
    // 0x388de8: 0x24a509a8  addiu       $a1, $a1, 0x9A8
    ctx->pc = 0x388de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2472));
label_388dec:
    // 0x388dec: 0xc0e3cea  jal         func_38F3A8
label_388df0:
    if (ctx->pc == 0x388DF0u) {
        ctx->pc = 0x388DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DECu;
        // 0x388df0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DF4u;
        goto label_388df4;
    }
    ctx->pc = 0x388DECu;
    SET_GPR_U32(ctx, 31, 0x388DF4u);
    ctx->pc = 0x388DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388DECu;
    // 0x388df0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388DECu, 0x388DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388DF4u;
label_388df4:
    // 0x388df4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388df8:
    // 0x388df8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388dfc:
    // 0x388dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388e00:
    // 0x388e00: 0x3e00008  jr          $ra
label_388e04:
    if (ctx->pc == 0x388E04u) {
        ctx->pc = 0x388E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E00u;
        // 0x388e04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E08u;
        goto label_388e08;
    }
    ctx->pc = 0x388E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E00u;
        // 0x388e04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388E08u;
label_388e08:
    // 0x388e08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x388e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_388e0c:
    // 0x388e0c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x388e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_388e10:
    // 0x388e10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x388e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_388e14:
    // 0x388e14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x388e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_388e18:
    // 0x388e18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x388e18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388e1c:
    // 0x388e1c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x388e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_388e20:
    // 0x388e20: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x388e20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_388e24:
    // 0x388e24: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x388e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_388e28:
    // 0x388e28: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x388e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_388e2c:
    // 0x388e2c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x388e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_388e30:
    // 0x388e30: 0x14c20097  bne         $a2, $v0, . + 4 + (0x97 << 2)
label_388e34:
    if (ctx->pc == 0x388E34u) {
        ctx->pc = 0x388E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E30u;
        // 0x388e34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E38u;
        goto label_388e38;
    }
    ctx->pc = 0x388E30u;
    {
        const bool branch_taken_0x388e30 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x388E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E30u;
        // 0x388e34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388e30) {
            ctx->pc = 0x389090u;
            goto label_389090;
        }
    }
    ctx->pc = 0x388E38u;
label_388e38:
    // 0x388e38: 0x8e42005c  lw          $v0, 0x5C($s2)
    ctx->pc = 0x388e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
label_388e3c:
    // 0x388e3c: 0x14400095  bnez        $v0, . + 4 + (0x95 << 2)
label_388e40:
    if (ctx->pc == 0x388E40u) {
        ctx->pc = 0x388E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E3Cu;
        // 0x388e40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E44u;
        goto label_388e44;
    }
    ctx->pc = 0x388E3Cu;
    {
        const bool branch_taken_0x388e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x388E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E3Cu;
        // 0x388e40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388e3c) {
            ctx->pc = 0x389094u;
            goto label_389094;
        }
    }
    ctx->pc = 0x388E44u;
label_388e44:
    // 0x388e44: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x388e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_388e48:
    // 0x388e48: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x388e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_388e4c:
    // 0x388e4c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x388e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_388e50:
    // 0x388e50: 0x40f809  jalr        $v0
label_388e54:
    if (ctx->pc == 0x388E54u) {
        ctx->pc = 0x388E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E50u;
        // 0x388e54: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E58u;
        goto label_388e58;
    }
    ctx->pc = 0x388E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388E58u);
        ctx->pc = 0x388E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E50u;
        // 0x388e54: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388E50u, 0x388E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388E58u;
label_388e58:
    // 0x388e58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388e5c:
    // 0x388e5c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x388e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_388e60:
    // 0x388e60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388e60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388e64:
    // 0x388e64: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388e68:
    // 0x388e68: 0x40f809  jalr        $v0
label_388e6c:
    if (ctx->pc == 0x388E6Cu) {
        ctx->pc = 0x388E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E68u;
        // 0x388e6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E70u;
        goto label_388e70;
    }
    ctx->pc = 0x388E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388E70u);
        ctx->pc = 0x388E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E68u;
        // 0x388e6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388E68u, 0x388E70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388E70u;
label_388e70:
    // 0x388e70: 0x8f85298c  lw          $a1, 0x298C($gp)
    ctx->pc = 0x388e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_388e74:
    // 0x388e74: 0xc1eb932  jal         func_7AE4C8
label_388e78:
    if (ctx->pc == 0x388E78u) {
        ctx->pc = 0x388E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E74u;
        // 0x388e78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E7Cu;
        goto label_388e7c;
    }
    ctx->pc = 0x388E74u;
    SET_GPR_U32(ctx, 31, 0x388E7Cu);
    ctx->pc = 0x388E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388E74u;
    // 0x388e78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x388E74u, 0x388E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388E7Cu;
label_388e7c:
    // 0x388e7c: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
label_388e80:
    if (ctx->pc == 0x388E80u) {
        ctx->pc = 0x388E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E7Cu;
        // 0x388e80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E84u;
        goto label_388e84;
    }
    ctx->pc = 0x388E7Cu;
    {
        const bool branch_taken_0x388e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x388e7c) {
            ctx->pc = 0x388E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388E7Cu;
            // 0x388e80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388F3Cu;
            goto label_388f3c;
        }
    }
    ctx->pc = 0x388E84u;
label_388e84:
    // 0x388e84: 0xc0e26b6  jal         func_389AD8
label_388e88:
    if (ctx->pc == 0x388E88u) {
        ctx->pc = 0x388E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E84u;
        // 0x388e88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E8Cu;
        goto label_388e8c;
    }
    ctx->pc = 0x388E84u;
    SET_GPR_U32(ctx, 31, 0x388E8Cu);
    ctx->pc = 0x388E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388E84u;
    // 0x388e88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389AD8u, 0x388E84u, 0x388E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388E8Cu;
label_388e8c:
    // 0x388e8c: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
label_388e90:
    if (ctx->pc == 0x388E90u) {
        ctx->pc = 0x388E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E8Cu;
        // 0x388e90: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E94u;
        goto label_388e94;
    }
    ctx->pc = 0x388E8Cu;
    {
        const bool branch_taken_0x388e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x388E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E8Cu;
        // 0x388e90: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388e8c) {
            ctx->pc = 0x389094u;
            goto label_389094;
        }
    }
    ctx->pc = 0x388E94u;
label_388e94:
    // 0x388e94: 0x8e450070  lw          $a1, 0x70($s2)
    ctx->pc = 0x388e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
label_388e98:
    // 0x388e98: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388e9c:
    // 0x388e9c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x388e9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_388ea0:
    // 0x388ea0: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x388ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_388ea4:
    // 0x388ea4: 0x40f809  jalr        $v0
label_388ea8:
    if (ctx->pc == 0x388EA8u) {
        ctx->pc = 0x388EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EA4u;
        // 0x388ea8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388EACu;
        goto label_388eac;
    }
    ctx->pc = 0x388EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388EACu);
        ctx->pc = 0x388EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EA4u;
        // 0x388ea8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388EA4u, 0x388EACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388EACu;
label_388eac:
    // 0x388eac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x388eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_388eb0:
    // 0x388eb0: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x388eb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_388eb4:
    // 0x388eb4: 0x8c650064  lw          $a1, 0x64($v1)
    ctx->pc = 0x388eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_388eb8:
    // 0x388eb8: 0xa0f809  jalr        $a1
label_388ebc:
    if (ctx->pc == 0x388EBCu) {
        ctx->pc = 0x388EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EB8u;
        // 0x388ebc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388EC0u;
        goto label_388ec0;
    }
    ctx->pc = 0x388EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x388EC0u);
        ctx->pc = 0x388EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EB8u;
        // 0x388ebc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388EB8u, 0x388EC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388EC0u;
label_388ec0:
    // 0x388ec0: 0x8e46007c  lw          $a2, 0x7C($s2)
    ctx->pc = 0x388ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 124)));
label_388ec4:
    // 0x388ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388ec8:
    // 0x388ec8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x388ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388ecc:
    // 0x388ecc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x388eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_388ed0:
    // 0x388ed0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x388ed0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_388ed4:
    // 0x388ed4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x388ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_388ed8:
    // 0x388ed8: 0x60f809  jalr        $v1
label_388edc:
    if (ctx->pc == 0x388EDCu) {
        ctx->pc = 0x388EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388ED8u;
        // 0x388edc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388EE0u;
        goto label_388ee0;
    }
    ctx->pc = 0x388ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x388EE0u);
        ctx->pc = 0x388EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388ED8u;
        // 0x388edc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388ED8u, 0x388EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388EE0u;
label_388ee0:
    // 0x388ee0: 0x8e45004c  lw          $a1, 0x4C($s2)
    ctx->pc = 0x388ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_388ee4:
    // 0x388ee4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_388ee8:
    if (ctx->pc == 0x388EE8u) {
        ctx->pc = 0x388EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EE4u;
        // 0x388ee8: 0x8e450068  lw          $a1, 0x68($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388EECu;
        goto label_388eec;
    }
    ctx->pc = 0x388EE4u;
    {
        const bool branch_taken_0x388ee4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x388ee4) {
            ctx->pc = 0x388EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388EE4u;
            // 0x388ee8: 0x8e450068  lw          $a1, 0x68($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388F04u;
            goto label_388f04;
        }
    }
    ctx->pc = 0x388EECu;
label_388eec:
    // 0x388eec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x388eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388ef0:
    // 0x388ef0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x388ef0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_388ef4:
    // 0x388ef4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x388ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_388ef8:
    // 0x388ef8: 0x60f809  jalr        $v1
label_388efc:
    if (ctx->pc == 0x388EFCu) {
        ctx->pc = 0x388EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EF8u;
        // 0x388efc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F00u;
        goto label_388f00;
    }
    ctx->pc = 0x388EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x388F00u);
        ctx->pc = 0x388EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EF8u;
        // 0x388efc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388EF8u, 0x388F00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388F00u;
label_388f00:
    // 0x388f00: 0x8e450068  lw          $a1, 0x68($s2)
    ctx->pc = 0x388f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_388f04:
    // 0x388f04: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388f08:
    // 0x388f08: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x388f08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_388f0c:
    // 0x388f0c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x388f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_388f10:
    // 0x388f10: 0x40f809  jalr        $v0
label_388f14:
    if (ctx->pc == 0x388F14u) {
        ctx->pc = 0x388F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F10u;
        // 0x388f14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F18u;
        goto label_388f18;
    }
    ctx->pc = 0x388F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388F18u);
        ctx->pc = 0x388F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F10u;
        // 0x388f14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388F10u, 0x388F18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388F18u;
label_388f18:
    // 0x388f18: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x388f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_388f1c:
    // 0x388f1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x388f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388f20:
    // 0x388f20: 0x26460034  addiu       $a2, $s2, 0x34
    ctx->pc = 0x388f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
label_388f24:
    // 0x388f24: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x388f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_388f28:
    // 0x388f28: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x388f28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_388f2c:
    // 0x388f2c: 0xe0f809  jalr        $a3
label_388f30:
    if (ctx->pc == 0x388F30u) {
        ctx->pc = 0x388F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F2Cu;
        // 0x388f30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F34u;
        goto label_388f34;
    }
    ctx->pc = 0x388F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x388F34u);
        ctx->pc = 0x388F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F2Cu;
        // 0x388f30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388F2Cu, 0x388F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388F34u;
label_388f34:
    // 0x388f34: 0x10000052  b           . + 4 + (0x52 << 2)
label_388f38:
    if (ctx->pc == 0x388F38u) {
        ctx->pc = 0x388F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F34u;
        // 0x388f38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F3Cu;
        goto label_388f3c;
    }
    ctx->pc = 0x388F34u;
    {
        const bool branch_taken_0x388f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F34u;
        // 0x388f38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388f34) {
            ctx->pc = 0x389080u;
            goto label_389080;
        }
    }
    ctx->pc = 0x388F3Cu;
label_388f3c:
    // 0x388f3c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388f3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388f40:
    // 0x388f40: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388f44:
    // 0x388f44: 0x40f809  jalr        $v0
label_388f48:
    if (ctx->pc == 0x388F48u) {
        ctx->pc = 0x388F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F44u;
        // 0x388f48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F4Cu;
        goto label_388f4c;
    }
    ctx->pc = 0x388F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388F4Cu);
        ctx->pc = 0x388F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F44u;
        // 0x388f48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388F44u, 0x388F4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388F4Cu;
label_388f4c:
    // 0x388f4c: 0x8f852998  lw          $a1, 0x2998($gp)
    ctx->pc = 0x388f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10648)));
label_388f50:
    // 0x388f50: 0xc1eb932  jal         func_7AE4C8
label_388f54:
    if (ctx->pc == 0x388F54u) {
        ctx->pc = 0x388F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F50u;
        // 0x388f54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F58u;
        goto label_388f58;
    }
    ctx->pc = 0x388F50u;
    SET_GPR_U32(ctx, 31, 0x388F58u);
    ctx->pc = 0x388F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388F50u;
    // 0x388f54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x388F50u, 0x388F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388F58u;
label_388f58:
    // 0x388f58: 0x5440004e  bnel        $v0, $zero, . + 4 + (0x4E << 2)
label_388f5c:
    if (ctx->pc == 0x388F5Cu) {
        ctx->pc = 0x388F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F58u;
        // 0x388f5c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F60u;
        goto label_388f60;
    }
    ctx->pc = 0x388F58u;
    {
        const bool branch_taken_0x388f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x388f58) {
            ctx->pc = 0x388F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388F58u;
            // 0x388f5c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389094u;
            goto label_389094;
        }
    }
    ctx->pc = 0x388F60u;
label_388f60:
    // 0x388f60: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x388f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_388f64:
    // 0x388f64: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x388f64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_388f68:
    // 0x388f68: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x388f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_388f6c:
    // 0x388f6c: 0x40f809  jalr        $v0
label_388f70:
    if (ctx->pc == 0x388F70u) {
        ctx->pc = 0x388F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F6Cu;
        // 0x388f70: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F74u;
        goto label_388f74;
    }
    ctx->pc = 0x388F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388F74u);
        ctx->pc = 0x388F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F6Cu;
        // 0x388f70: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388F6Cu, 0x388F74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388F74u;
label_388f74:
    // 0x388f74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x388f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_388f78:
    // 0x388f78: 0x54430046  bnel        $v0, $v1, . + 4 + (0x46 << 2)
label_388f7c:
    if (ctx->pc == 0x388F7Cu) {
        ctx->pc = 0x388F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F78u;
        // 0x388f7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F80u;
        goto label_388f80;
    }
    ctx->pc = 0x388F78u;
    {
        const bool branch_taken_0x388f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x388f78) {
            ctx->pc = 0x388F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388F78u;
            // 0x388f7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389094u;
            goto label_389094;
        }
    }
    ctx->pc = 0x388F80u;
label_388f80:
    // 0x388f80: 0xc1171ac  jal         func_45C6B0
label_388f84:
    if (ctx->pc == 0x388F84u) {
        ctx->pc = 0x388F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F80u;
        // 0x388f84: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F88u;
        goto label_388f88;
    }
    ctx->pc = 0x388F80u;
    SET_GPR_U32(ctx, 31, 0x388F88u);
    ctx->pc = 0x388F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388F80u;
    // 0x388f84: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x388F80u, 0x388F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388F88u;
label_388f88:
    // 0x388f88: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x388f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_388f8c:
    // 0x388f8c: 0x2655002c  addiu       $s5, $s2, 0x2C
    ctx->pc = 0x388f8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
label_388f90:
    // 0x388f90: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x388f90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_388f94:
    // 0x388f94: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x388f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_388f98:
    // 0x388f98: 0xa0f809  jalr        $a1
label_388f9c:
    if (ctx->pc == 0x388F9Cu) {
        ctx->pc = 0x388F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F98u;
        // 0x388f9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FA0u;
        goto label_388fa0;
    }
    ctx->pc = 0x388F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x388FA0u);
        ctx->pc = 0x388F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F98u;
        // 0x388f9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388F98u, 0x388FA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388FA0u;
label_388fa0:
    // 0x388fa0: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
label_388fa4:
    if (ctx->pc == 0x388FA4u) {
        ctx->pc = 0x388FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FA0u;
        // 0x388fa4: 0x8e45004c  lw          $a1, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FA8u;
        goto label_388fa8;
    }
    ctx->pc = 0x388FA0u;
    {
        const bool branch_taken_0x388fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x388fa0) {
            ctx->pc = 0x388FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388FA0u;
            // 0x388fa4: 0x8e45004c  lw          $a1, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389004u;
            goto label_389004;
        }
    }
    ctx->pc = 0x388FA8u;
label_388fa8:
    // 0x388fa8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x388fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388fac:
    // 0x388fac: 0x0  nop
    ctx->pc = 0x388facu;
    // NOP
label_388fb0:
    // 0x388fb0: 0xc0e26fc  jal         func_389BF0
label_388fb4:
    if (ctx->pc == 0x388FB4u) {
        ctx->pc = 0x388FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FB0u;
        // 0x388fb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FB8u;
        goto label_388fb8;
    }
    ctx->pc = 0x388FB0u;
    SET_GPR_U32(ctx, 31, 0x388FB8u);
    ctx->pc = 0x388FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388FB0u;
    // 0x388fb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389BF0u, 0x388FB0u, 0x388FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388FB8u;
label_388fb8:
    // 0x388fb8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x388fb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_388fbc:
    // 0x388fbc: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_388fc0:
    if (ctx->pc == 0x388FC0u) {
        ctx->pc = 0x388FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FBCu;
        // 0x388fc0: 0x8e45004c  lw          $a1, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FC4u;
        goto label_388fc4;
    }
    ctx->pc = 0x388FBCu;
    {
        const bool branch_taken_0x388fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x388fbc) {
            ctx->pc = 0x388FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388FBCu;
            // 0x388fc0: 0x8e45004c  lw          $a1, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389004u;
            goto label_389004;
        }
    }
    ctx->pc = 0x388FC4u;
label_388fc4:
    // 0x388fc4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x388fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_388fc8:
    // 0x388fc8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388fc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388fcc:
    // 0x388fcc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388fd0:
    // 0x388fd0: 0x40f809  jalr        $v0
label_388fd4:
    if (ctx->pc == 0x388FD4u) {
        ctx->pc = 0x388FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FD0u;
        // 0x388fd4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FD8u;
        goto label_388fd8;
    }
    ctx->pc = 0x388FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388FD8u);
        ctx->pc = 0x388FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FD0u;
        // 0x388fd4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388FD0u, 0x388FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388FD8u;
label_388fd8:
    // 0x388fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388fdc:
    // 0x388fdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x388fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_388fe0:
    // 0x388fe0: 0xc0e270c  jal         func_389C30
label_388fe4:
    if (ctx->pc == 0x388FE4u) {
        ctx->pc = 0x388FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FE0u;
        // 0x388fe4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FE8u;
        goto label_388fe8;
    }
    ctx->pc = 0x388FE0u;
    SET_GPR_U32(ctx, 31, 0x388FE8u);
    ctx->pc = 0x388FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388FE0u;
    // 0x388fe4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389C30u, 0x388FE0u, 0x388FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388FE8u;
label_388fe8:
    // 0x388fe8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x388fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388fec:
    // 0x388fec: 0xc1eb932  jal         func_7AE4C8
label_388ff0:
    if (ctx->pc == 0x388FF0u) {
        ctx->pc = 0x388FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FECu;
        // 0x388ff0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FF4u;
        goto label_388ff4;
    }
    ctx->pc = 0x388FECu;
    SET_GPR_U32(ctx, 31, 0x388FF4u);
    ctx->pc = 0x388FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388FECu;
    // 0x388ff0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x388FECu, 0x388FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388FF4u;
label_388ff4:
    // 0x388ff4: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
label_388ff8:
    if (ctx->pc == 0x388FF8u) {
        ctx->pc = 0x388FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FF4u;
        // 0x388ff8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FFCu;
        goto label_388ffc;
    }
    ctx->pc = 0x388FF4u;
    {
        const bool branch_taken_0x388ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x388ff4) {
            ctx->pc = 0x388FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388FF4u;
            // 0x388ff8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388FB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_388fb0;
        }
    }
    ctx->pc = 0x388FFCu;
label_388ffc:
    // 0x388ffc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x388ffcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_389000:
    // 0x389000: 0x8e45004c  lw          $a1, 0x4C($s2)
    ctx->pc = 0x389000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_389004:
    // 0x389004: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_389008:
    if (ctx->pc == 0x389008u) {
        ctx->pc = 0x389008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389004u;
        // 0x389008: 0x8e450068  lw          $a1, 0x68($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38900Cu;
        goto label_38900c;
    }
    ctx->pc = 0x389004u;
    {
        const bool branch_taken_0x389004 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x389004) {
            ctx->pc = 0x389008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389004u;
            // 0x389008: 0x8e450068  lw          $a1, 0x68($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389024u;
            goto label_389024;
        }
    }
    ctx->pc = 0x38900Cu;
label_38900c:
    // 0x38900c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38900cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389010:
    // 0x389010: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x389010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_389014:
    // 0x389014: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x389014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_389018:
    // 0x389018: 0x60f809  jalr        $v1
label_38901c:
    if (ctx->pc == 0x38901Cu) {
        ctx->pc = 0x38901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389018u;
        // 0x38901c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389020u;
        goto label_389020;
    }
    ctx->pc = 0x389018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x389020u);
        ctx->pc = 0x38901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389018u;
        // 0x38901c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389018u, 0x389020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389020u;
label_389020:
    // 0x389020: 0x8e450068  lw          $a1, 0x68($s2)
    ctx->pc = 0x389020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_389024:
    // 0x389024: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x389024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389028:
    // 0x389028: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x389028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38902c:
    // 0x38902c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38902cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_389030:
    // 0x389030: 0x40f809  jalr        $v0
label_389034:
    if (ctx->pc == 0x389034u) {
        ctx->pc = 0x389034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389030u;
        // 0x389034: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389038u;
        goto label_389038;
    }
    ctx->pc = 0x389030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389038u);
        ctx->pc = 0x389034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389030u;
        // 0x389034: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389030u, 0x389038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389038u;
label_389038:
    // 0x389038: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x389038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38903c:
    // 0x38903c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x38903cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_389040:
    // 0x389040: 0x86020028  lh          $v0, 0x28($s0)
    ctx->pc = 0x389040u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_389044:
    // 0x389044: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x389044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_389048:
    // 0x389048: 0xc1171ac  jal         func_45C6B0
label_38904c:
    if (ctx->pc == 0x38904Cu) {
        ctx->pc = 0x38904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389048u;
        // 0x38904c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389050u;
        goto label_389050;
    }
    ctx->pc = 0x389048u;
    SET_GPR_U32(ctx, 31, 0x389050u);
    ctx->pc = 0x38904Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389048u;
    // 0x38904c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x389048u, 0x389050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389050u;
label_389050:
    // 0x389050: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x389050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_389054:
    // 0x389054: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x389054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_389058:
    // 0x389058: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x389058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38905c:
    // 0x38905c: 0xa0f809  jalr        $a1
label_389060:
    if (ctx->pc == 0x389060u) {
        ctx->pc = 0x389060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38905Cu;
        // 0x389060: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389064u;
        goto label_389064;
    }
    ctx->pc = 0x38905Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389064u);
        ctx->pc = 0x389060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38905Cu;
        // 0x389060: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38905Cu, 0x389064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389064u;
label_389064:
    // 0x389064: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x389064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_389068:
    // 0x389068: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x389068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_38906c:
    // 0x38906c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38906cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_389070:
    // 0x389070: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x389070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389074:
    // 0x389074: 0x60f809  jalr        $v1
label_389078:
    if (ctx->pc == 0x389078u) {
        ctx->pc = 0x389078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389074u;
        // 0x389078: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38907Cu;
        goto label_38907c;
    }
    ctx->pc = 0x389074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38907Cu);
        ctx->pc = 0x389078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389074u;
        // 0x389078: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389074u, 0x38907Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38907Cu;
label_38907c:
    // 0x38907c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38907cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389080:
    // 0x389080: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x389080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_389084:
    // 0x389084: 0xc115d5a  jal         func_457568
label_389088:
    if (ctx->pc == 0x389088u) {
        ctx->pc = 0x389088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389084u;
        // 0x389088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38908Cu;
        goto label_38908c;
    }
    ctx->pc = 0x389084u;
    SET_GPR_U32(ctx, 31, 0x38908Cu);
    ctx->pc = 0x389088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389084u;
    // 0x389088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x389084u, 0x38908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38908Cu;
label_38908c:
    // 0x38908c: 0xae50004c  sw          $s0, 0x4C($s2)
    ctx->pc = 0x38908cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 16));
label_389090:
    // 0x389090: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x389090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_389094:
    // 0x389094: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x389094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_389098:
    // 0x389098: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x389098u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38909c:
    // 0x38909c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x38909cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3890a0:
    // 0x3890a0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3890a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3890a4:
    // 0x3890a4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3890a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3890a8:
    // 0x3890a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3890a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3890ac:
    // 0x3890ac: 0x3e00008  jr          $ra
label_3890b0:
    if (ctx->pc == 0x3890B0u) {
        ctx->pc = 0x3890B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3890ACu;
        // 0x3890b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3890B4u;
        goto label_3890b4;
    }
    ctx->pc = 0x3890ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3890B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3890ACu;
        // 0x3890b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3890ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3890B4u;
label_3890b4:
    // 0x3890b4: 0x0  nop
    ctx->pc = 0x3890b4u;
    // NOP
}
