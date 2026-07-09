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

// Function: sub_003C7AE0
// Address: 0x3c7ae0 - 0x3c80d8
void sub_003C7AE0_0x3c7ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C7AE0_0x3c7ae0");
#endif

    switch (ctx->pc) {
        case 0x3c7ae0u: goto label_3c7ae0;
        case 0x3c7ae4u: goto label_3c7ae4;
        case 0x3c7ae8u: goto label_3c7ae8;
        case 0x3c7aecu: goto label_3c7aec;
        case 0x3c7af0u: goto label_3c7af0;
        case 0x3c7af4u: goto label_3c7af4;
        case 0x3c7af8u: goto label_3c7af8;
        case 0x3c7afcu: goto label_3c7afc;
        case 0x3c7b00u: goto label_3c7b00;
        case 0x3c7b04u: goto label_3c7b04;
        case 0x3c7b08u: goto label_3c7b08;
        case 0x3c7b0cu: goto label_3c7b0c;
        case 0x3c7b10u: goto label_3c7b10;
        case 0x3c7b14u: goto label_3c7b14;
        case 0x3c7b18u: goto label_3c7b18;
        case 0x3c7b1cu: goto label_3c7b1c;
        case 0x3c7b20u: goto label_3c7b20;
        case 0x3c7b24u: goto label_3c7b24;
        case 0x3c7b28u: goto label_3c7b28;
        case 0x3c7b2cu: goto label_3c7b2c;
        case 0x3c7b30u: goto label_3c7b30;
        case 0x3c7b34u: goto label_3c7b34;
        case 0x3c7b38u: goto label_3c7b38;
        case 0x3c7b3cu: goto label_3c7b3c;
        case 0x3c7b40u: goto label_3c7b40;
        case 0x3c7b44u: goto label_3c7b44;
        case 0x3c7b48u: goto label_3c7b48;
        case 0x3c7b4cu: goto label_3c7b4c;
        case 0x3c7b50u: goto label_3c7b50;
        case 0x3c7b54u: goto label_3c7b54;
        case 0x3c7b58u: goto label_3c7b58;
        case 0x3c7b5cu: goto label_3c7b5c;
        case 0x3c7b60u: goto label_3c7b60;
        case 0x3c7b64u: goto label_3c7b64;
        case 0x3c7b68u: goto label_3c7b68;
        case 0x3c7b6cu: goto label_3c7b6c;
        case 0x3c7b70u: goto label_3c7b70;
        case 0x3c7b74u: goto label_3c7b74;
        case 0x3c7b78u: goto label_3c7b78;
        case 0x3c7b7cu: goto label_3c7b7c;
        case 0x3c7b80u: goto label_3c7b80;
        case 0x3c7b84u: goto label_3c7b84;
        case 0x3c7b88u: goto label_3c7b88;
        case 0x3c7b8cu: goto label_3c7b8c;
        case 0x3c7b90u: goto label_3c7b90;
        case 0x3c7b94u: goto label_3c7b94;
        case 0x3c7b98u: goto label_3c7b98;
        case 0x3c7b9cu: goto label_3c7b9c;
        case 0x3c7ba0u: goto label_3c7ba0;
        case 0x3c7ba4u: goto label_3c7ba4;
        case 0x3c7ba8u: goto label_3c7ba8;
        case 0x3c7bacu: goto label_3c7bac;
        case 0x3c7bb0u: goto label_3c7bb0;
        case 0x3c7bb4u: goto label_3c7bb4;
        case 0x3c7bb8u: goto label_3c7bb8;
        case 0x3c7bbcu: goto label_3c7bbc;
        case 0x3c7bc0u: goto label_3c7bc0;
        case 0x3c7bc4u: goto label_3c7bc4;
        case 0x3c7bc8u: goto label_3c7bc8;
        case 0x3c7bccu: goto label_3c7bcc;
        case 0x3c7bd0u: goto label_3c7bd0;
        case 0x3c7bd4u: goto label_3c7bd4;
        case 0x3c7bd8u: goto label_3c7bd8;
        case 0x3c7bdcu: goto label_3c7bdc;
        case 0x3c7be0u: goto label_3c7be0;
        case 0x3c7be4u: goto label_3c7be4;
        case 0x3c7be8u: goto label_3c7be8;
        case 0x3c7becu: goto label_3c7bec;
        case 0x3c7bf0u: goto label_3c7bf0;
        case 0x3c7bf4u: goto label_3c7bf4;
        case 0x3c7bf8u: goto label_3c7bf8;
        case 0x3c7bfcu: goto label_3c7bfc;
        case 0x3c7c00u: goto label_3c7c00;
        case 0x3c7c04u: goto label_3c7c04;
        case 0x3c7c08u: goto label_3c7c08;
        case 0x3c7c0cu: goto label_3c7c0c;
        case 0x3c7c10u: goto label_3c7c10;
        case 0x3c7c14u: goto label_3c7c14;
        case 0x3c7c18u: goto label_3c7c18;
        case 0x3c7c1cu: goto label_3c7c1c;
        case 0x3c7c20u: goto label_3c7c20;
        case 0x3c7c24u: goto label_3c7c24;
        case 0x3c7c28u: goto label_3c7c28;
        case 0x3c7c2cu: goto label_3c7c2c;
        case 0x3c7c30u: goto label_3c7c30;
        case 0x3c7c34u: goto label_3c7c34;
        case 0x3c7c38u: goto label_3c7c38;
        case 0x3c7c3cu: goto label_3c7c3c;
        case 0x3c7c40u: goto label_3c7c40;
        case 0x3c7c44u: goto label_3c7c44;
        case 0x3c7c48u: goto label_3c7c48;
        case 0x3c7c4cu: goto label_3c7c4c;
        case 0x3c7c50u: goto label_3c7c50;
        case 0x3c7c54u: goto label_3c7c54;
        case 0x3c7c58u: goto label_3c7c58;
        case 0x3c7c5cu: goto label_3c7c5c;
        case 0x3c7c60u: goto label_3c7c60;
        case 0x3c7c64u: goto label_3c7c64;
        case 0x3c7c68u: goto label_3c7c68;
        case 0x3c7c6cu: goto label_3c7c6c;
        case 0x3c7c70u: goto label_3c7c70;
        case 0x3c7c74u: goto label_3c7c74;
        case 0x3c7c78u: goto label_3c7c78;
        case 0x3c7c7cu: goto label_3c7c7c;
        case 0x3c7c80u: goto label_3c7c80;
        case 0x3c7c84u: goto label_3c7c84;
        case 0x3c7c88u: goto label_3c7c88;
        case 0x3c7c8cu: goto label_3c7c8c;
        case 0x3c7c90u: goto label_3c7c90;
        case 0x3c7c94u: goto label_3c7c94;
        case 0x3c7c98u: goto label_3c7c98;
        case 0x3c7c9cu: goto label_3c7c9c;
        case 0x3c7ca0u: goto label_3c7ca0;
        case 0x3c7ca4u: goto label_3c7ca4;
        case 0x3c7ca8u: goto label_3c7ca8;
        case 0x3c7cacu: goto label_3c7cac;
        case 0x3c7cb0u: goto label_3c7cb0;
        case 0x3c7cb4u: goto label_3c7cb4;
        case 0x3c7cb8u: goto label_3c7cb8;
        case 0x3c7cbcu: goto label_3c7cbc;
        case 0x3c7cc0u: goto label_3c7cc0;
        case 0x3c7cc4u: goto label_3c7cc4;
        case 0x3c7cc8u: goto label_3c7cc8;
        case 0x3c7cccu: goto label_3c7ccc;
        case 0x3c7cd0u: goto label_3c7cd0;
        case 0x3c7cd4u: goto label_3c7cd4;
        case 0x3c7cd8u: goto label_3c7cd8;
        case 0x3c7cdcu: goto label_3c7cdc;
        case 0x3c7ce0u: goto label_3c7ce0;
        case 0x3c7ce4u: goto label_3c7ce4;
        case 0x3c7ce8u: goto label_3c7ce8;
        case 0x3c7cecu: goto label_3c7cec;
        case 0x3c7cf0u: goto label_3c7cf0;
        case 0x3c7cf4u: goto label_3c7cf4;
        case 0x3c7cf8u: goto label_3c7cf8;
        case 0x3c7cfcu: goto label_3c7cfc;
        case 0x3c7d00u: goto label_3c7d00;
        case 0x3c7d04u: goto label_3c7d04;
        case 0x3c7d08u: goto label_3c7d08;
        case 0x3c7d0cu: goto label_3c7d0c;
        case 0x3c7d10u: goto label_3c7d10;
        case 0x3c7d14u: goto label_3c7d14;
        case 0x3c7d18u: goto label_3c7d18;
        case 0x3c7d1cu: goto label_3c7d1c;
        case 0x3c7d20u: goto label_3c7d20;
        case 0x3c7d24u: goto label_3c7d24;
        case 0x3c7d28u: goto label_3c7d28;
        case 0x3c7d2cu: goto label_3c7d2c;
        case 0x3c7d30u: goto label_3c7d30;
        case 0x3c7d34u: goto label_3c7d34;
        case 0x3c7d38u: goto label_3c7d38;
        case 0x3c7d3cu: goto label_3c7d3c;
        case 0x3c7d40u: goto label_3c7d40;
        case 0x3c7d44u: goto label_3c7d44;
        case 0x3c7d48u: goto label_3c7d48;
        case 0x3c7d4cu: goto label_3c7d4c;
        case 0x3c7d50u: goto label_3c7d50;
        case 0x3c7d54u: goto label_3c7d54;
        case 0x3c7d58u: goto label_3c7d58;
        case 0x3c7d5cu: goto label_3c7d5c;
        case 0x3c7d60u: goto label_3c7d60;
        case 0x3c7d64u: goto label_3c7d64;
        case 0x3c7d68u: goto label_3c7d68;
        case 0x3c7d6cu: goto label_3c7d6c;
        case 0x3c7d70u: goto label_3c7d70;
        case 0x3c7d74u: goto label_3c7d74;
        case 0x3c7d78u: goto label_3c7d78;
        case 0x3c7d7cu: goto label_3c7d7c;
        case 0x3c7d80u: goto label_3c7d80;
        case 0x3c7d84u: goto label_3c7d84;
        case 0x3c7d88u: goto label_3c7d88;
        case 0x3c7d8cu: goto label_3c7d8c;
        case 0x3c7d90u: goto label_3c7d90;
        case 0x3c7d94u: goto label_3c7d94;
        case 0x3c7d98u: goto label_3c7d98;
        case 0x3c7d9cu: goto label_3c7d9c;
        case 0x3c7da0u: goto label_3c7da0;
        case 0x3c7da4u: goto label_3c7da4;
        case 0x3c7da8u: goto label_3c7da8;
        case 0x3c7dacu: goto label_3c7dac;
        case 0x3c7db0u: goto label_3c7db0;
        case 0x3c7db4u: goto label_3c7db4;
        case 0x3c7db8u: goto label_3c7db8;
        case 0x3c7dbcu: goto label_3c7dbc;
        case 0x3c7dc0u: goto label_3c7dc0;
        case 0x3c7dc4u: goto label_3c7dc4;
        case 0x3c7dc8u: goto label_3c7dc8;
        case 0x3c7dccu: goto label_3c7dcc;
        case 0x3c7dd0u: goto label_3c7dd0;
        case 0x3c7dd4u: goto label_3c7dd4;
        case 0x3c7dd8u: goto label_3c7dd8;
        case 0x3c7ddcu: goto label_3c7ddc;
        case 0x3c7de0u: goto label_3c7de0;
        case 0x3c7de4u: goto label_3c7de4;
        case 0x3c7de8u: goto label_3c7de8;
        case 0x3c7decu: goto label_3c7dec;
        case 0x3c7df0u: goto label_3c7df0;
        case 0x3c7df4u: goto label_3c7df4;
        case 0x3c7df8u: goto label_3c7df8;
        case 0x3c7dfcu: goto label_3c7dfc;
        case 0x3c7e00u: goto label_3c7e00;
        case 0x3c7e04u: goto label_3c7e04;
        case 0x3c7e08u: goto label_3c7e08;
        case 0x3c7e0cu: goto label_3c7e0c;
        case 0x3c7e10u: goto label_3c7e10;
        case 0x3c7e14u: goto label_3c7e14;
        case 0x3c7e18u: goto label_3c7e18;
        case 0x3c7e1cu: goto label_3c7e1c;
        case 0x3c7e20u: goto label_3c7e20;
        case 0x3c7e24u: goto label_3c7e24;
        case 0x3c7e28u: goto label_3c7e28;
        case 0x3c7e2cu: goto label_3c7e2c;
        case 0x3c7e30u: goto label_3c7e30;
        case 0x3c7e34u: goto label_3c7e34;
        case 0x3c7e38u: goto label_3c7e38;
        case 0x3c7e3cu: goto label_3c7e3c;
        case 0x3c7e40u: goto label_3c7e40;
        case 0x3c7e44u: goto label_3c7e44;
        case 0x3c7e48u: goto label_3c7e48;
        case 0x3c7e4cu: goto label_3c7e4c;
        case 0x3c7e50u: goto label_3c7e50;
        case 0x3c7e54u: goto label_3c7e54;
        case 0x3c7e58u: goto label_3c7e58;
        case 0x3c7e5cu: goto label_3c7e5c;
        case 0x3c7e60u: goto label_3c7e60;
        case 0x3c7e64u: goto label_3c7e64;
        case 0x3c7e68u: goto label_3c7e68;
        case 0x3c7e6cu: goto label_3c7e6c;
        case 0x3c7e70u: goto label_3c7e70;
        case 0x3c7e74u: goto label_3c7e74;
        case 0x3c7e78u: goto label_3c7e78;
        case 0x3c7e7cu: goto label_3c7e7c;
        case 0x3c7e80u: goto label_3c7e80;
        case 0x3c7e84u: goto label_3c7e84;
        case 0x3c7e88u: goto label_3c7e88;
        case 0x3c7e8cu: goto label_3c7e8c;
        case 0x3c7e90u: goto label_3c7e90;
        case 0x3c7e94u: goto label_3c7e94;
        case 0x3c7e98u: goto label_3c7e98;
        case 0x3c7e9cu: goto label_3c7e9c;
        case 0x3c7ea0u: goto label_3c7ea0;
        case 0x3c7ea4u: goto label_3c7ea4;
        case 0x3c7ea8u: goto label_3c7ea8;
        case 0x3c7eacu: goto label_3c7eac;
        case 0x3c7eb0u: goto label_3c7eb0;
        case 0x3c7eb4u: goto label_3c7eb4;
        case 0x3c7eb8u: goto label_3c7eb8;
        case 0x3c7ebcu: goto label_3c7ebc;
        case 0x3c7ec0u: goto label_3c7ec0;
        case 0x3c7ec4u: goto label_3c7ec4;
        case 0x3c7ec8u: goto label_3c7ec8;
        case 0x3c7eccu: goto label_3c7ecc;
        case 0x3c7ed0u: goto label_3c7ed0;
        case 0x3c7ed4u: goto label_3c7ed4;
        case 0x3c7ed8u: goto label_3c7ed8;
        case 0x3c7edcu: goto label_3c7edc;
        case 0x3c7ee0u: goto label_3c7ee0;
        case 0x3c7ee4u: goto label_3c7ee4;
        case 0x3c7ee8u: goto label_3c7ee8;
        case 0x3c7eecu: goto label_3c7eec;
        case 0x3c7ef0u: goto label_3c7ef0;
        case 0x3c7ef4u: goto label_3c7ef4;
        case 0x3c7ef8u: goto label_3c7ef8;
        case 0x3c7efcu: goto label_3c7efc;
        case 0x3c7f00u: goto label_3c7f00;
        case 0x3c7f04u: goto label_3c7f04;
        case 0x3c7f08u: goto label_3c7f08;
        case 0x3c7f0cu: goto label_3c7f0c;
        case 0x3c7f10u: goto label_3c7f10;
        case 0x3c7f14u: goto label_3c7f14;
        case 0x3c7f18u: goto label_3c7f18;
        case 0x3c7f1cu: goto label_3c7f1c;
        case 0x3c7f20u: goto label_3c7f20;
        case 0x3c7f24u: goto label_3c7f24;
        case 0x3c7f28u: goto label_3c7f28;
        case 0x3c7f2cu: goto label_3c7f2c;
        case 0x3c7f30u: goto label_3c7f30;
        case 0x3c7f34u: goto label_3c7f34;
        case 0x3c7f38u: goto label_3c7f38;
        case 0x3c7f3cu: goto label_3c7f3c;
        case 0x3c7f40u: goto label_3c7f40;
        case 0x3c7f44u: goto label_3c7f44;
        case 0x3c7f48u: goto label_3c7f48;
        case 0x3c7f4cu: goto label_3c7f4c;
        case 0x3c7f50u: goto label_3c7f50;
        case 0x3c7f54u: goto label_3c7f54;
        case 0x3c7f58u: goto label_3c7f58;
        case 0x3c7f5cu: goto label_3c7f5c;
        case 0x3c7f60u: goto label_3c7f60;
        case 0x3c7f64u: goto label_3c7f64;
        case 0x3c7f68u: goto label_3c7f68;
        case 0x3c7f6cu: goto label_3c7f6c;
        case 0x3c7f70u: goto label_3c7f70;
        case 0x3c7f74u: goto label_3c7f74;
        case 0x3c7f78u: goto label_3c7f78;
        case 0x3c7f7cu: goto label_3c7f7c;
        case 0x3c7f80u: goto label_3c7f80;
        case 0x3c7f84u: goto label_3c7f84;
        case 0x3c7f88u: goto label_3c7f88;
        case 0x3c7f8cu: goto label_3c7f8c;
        case 0x3c7f90u: goto label_3c7f90;
        case 0x3c7f94u: goto label_3c7f94;
        case 0x3c7f98u: goto label_3c7f98;
        case 0x3c7f9cu: goto label_3c7f9c;
        case 0x3c7fa0u: goto label_3c7fa0;
        case 0x3c7fa4u: goto label_3c7fa4;
        case 0x3c7fa8u: goto label_3c7fa8;
        case 0x3c7facu: goto label_3c7fac;
        case 0x3c7fb0u: goto label_3c7fb0;
        case 0x3c7fb4u: goto label_3c7fb4;
        case 0x3c7fb8u: goto label_3c7fb8;
        case 0x3c7fbcu: goto label_3c7fbc;
        case 0x3c7fc0u: goto label_3c7fc0;
        case 0x3c7fc4u: goto label_3c7fc4;
        case 0x3c7fc8u: goto label_3c7fc8;
        case 0x3c7fccu: goto label_3c7fcc;
        case 0x3c7fd0u: goto label_3c7fd0;
        case 0x3c7fd4u: goto label_3c7fd4;
        case 0x3c7fd8u: goto label_3c7fd8;
        case 0x3c7fdcu: goto label_3c7fdc;
        case 0x3c7fe0u: goto label_3c7fe0;
        case 0x3c7fe4u: goto label_3c7fe4;
        case 0x3c7fe8u: goto label_3c7fe8;
        case 0x3c7fecu: goto label_3c7fec;
        case 0x3c7ff0u: goto label_3c7ff0;
        case 0x3c7ff4u: goto label_3c7ff4;
        case 0x3c7ff8u: goto label_3c7ff8;
        case 0x3c7ffcu: goto label_3c7ffc;
        case 0x3c8000u: goto label_3c8000;
        case 0x3c8004u: goto label_3c8004;
        case 0x3c8008u: goto label_3c8008;
        case 0x3c800cu: goto label_3c800c;
        case 0x3c8010u: goto label_3c8010;
        case 0x3c8014u: goto label_3c8014;
        case 0x3c8018u: goto label_3c8018;
        case 0x3c801cu: goto label_3c801c;
        case 0x3c8020u: goto label_3c8020;
        case 0x3c8024u: goto label_3c8024;
        case 0x3c8028u: goto label_3c8028;
        case 0x3c802cu: goto label_3c802c;
        case 0x3c8030u: goto label_3c8030;
        case 0x3c8034u: goto label_3c8034;
        case 0x3c8038u: goto label_3c8038;
        case 0x3c803cu: goto label_3c803c;
        case 0x3c8040u: goto label_3c8040;
        case 0x3c8044u: goto label_3c8044;
        case 0x3c8048u: goto label_3c8048;
        case 0x3c804cu: goto label_3c804c;
        case 0x3c8050u: goto label_3c8050;
        case 0x3c8054u: goto label_3c8054;
        case 0x3c8058u: goto label_3c8058;
        case 0x3c805cu: goto label_3c805c;
        case 0x3c8060u: goto label_3c8060;
        case 0x3c8064u: goto label_3c8064;
        case 0x3c8068u: goto label_3c8068;
        case 0x3c806cu: goto label_3c806c;
        case 0x3c8070u: goto label_3c8070;
        case 0x3c8074u: goto label_3c8074;
        case 0x3c8078u: goto label_3c8078;
        case 0x3c807cu: goto label_3c807c;
        case 0x3c8080u: goto label_3c8080;
        case 0x3c8084u: goto label_3c8084;
        case 0x3c8088u: goto label_3c8088;
        case 0x3c808cu: goto label_3c808c;
        case 0x3c8090u: goto label_3c8090;
        case 0x3c8094u: goto label_3c8094;
        case 0x3c8098u: goto label_3c8098;
        case 0x3c809cu: goto label_3c809c;
        case 0x3c80a0u: goto label_3c80a0;
        case 0x3c80a4u: goto label_3c80a4;
        case 0x3c80a8u: goto label_3c80a8;
        case 0x3c80acu: goto label_3c80ac;
        case 0x3c80b0u: goto label_3c80b0;
        case 0x3c80b4u: goto label_3c80b4;
        case 0x3c80b8u: goto label_3c80b8;
        case 0x3c80bcu: goto label_3c80bc;
        case 0x3c80c0u: goto label_3c80c0;
        case 0x3c80c4u: goto label_3c80c4;
        case 0x3c80c8u: goto label_3c80c8;
        case 0x3c80ccu: goto label_3c80cc;
        case 0x3c80d0u: goto label_3c80d0;
        case 0x3c80d4u: goto label_3c80d4;
        default: break;
    }

    ctx->pc = 0x3c7ae0u;

label_3c7ae0:
    // 0x3c7ae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c7ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c7ae4:
    // 0x3c7ae4: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c7ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c7ae8:
    // 0x3c7ae8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c7ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c7aec:
    // 0x3c7aec: 0x24c6a9a0  addiu       $a2, $a2, -0x5660
    ctx->pc = 0x3c7aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945184));
label_3c7af0:
    // 0x3c7af0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c7af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c7af4:
    // 0x3c7af4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c7af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c7af8:
    // 0x3c7af8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c7af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c7afc:
    // 0x3c7afc: 0xc0e3caa  jal         func_38F2A8
label_3c7b00:
    if (ctx->pc == 0x3C7B00u) {
        ctx->pc = 0x3C7B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7AFCu;
        // 0x3c7b00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7B04u;
        goto label_3c7b04;
    }
    ctx->pc = 0x3C7AFCu;
    SET_GPR_U32(ctx, 31, 0x3C7B04u);
    ctx->pc = 0x3C7B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7AFCu;
    // 0x3c7b00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3C7AFCu, 0x3C7B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7B04u;
label_3c7b04:
    // 0x3c7b04: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c7b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c7b08:
    // 0x3c7b08: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c7b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c7b0c:
    // 0x3c7b0c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3c7b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3c7b10:
    // 0x3c7b10: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c7b10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c7b14:
    // 0x3c7b14: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3c7b14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3c7b18:
    // 0x3c7b18: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3c7b18u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3c7b1c:
    // 0x3c7b1c: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x3c7b1cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_3c7b20:
    // 0x3c7b20: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x3c7b20u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_3c7b24:
    // 0x3c7b24: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x3c7b24u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_3c7b28:
    // 0x3c7b28: 0x3c0c008a  lui         $t4, 0x8A
    ctx->pc = 0x3c7b28u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)138 << 16));
label_3c7b2c:
    // 0x3c7b2c: 0x24633b68  addiu       $v1, $v1, 0x3B68
    ctx->pc = 0x3c7b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15208));
label_3c7b30:
    // 0x3c7b30: 0x24a53ae8  addiu       $a1, $a1, 0x3AE8
    ctx->pc = 0x3c7b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15080));
label_3c7b34:
    // 0x3c7b34: 0x24c63b08  addiu       $a2, $a2, 0x3B08
    ctx->pc = 0x3c7b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15112));
label_3c7b38:
    // 0x3c7b38: 0x24e73ac8  addiu       $a3, $a3, 0x3AC8
    ctx->pc = 0x3c7b38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 15048));
label_3c7b3c:
    // 0x3c7b3c: 0x25083ba8  addiu       $t0, $t0, 0x3BA8
    ctx->pc = 0x3c7b3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15272));
label_3c7b40:
    // 0x3c7b40: 0x25293b88  addiu       $t1, $t1, 0x3B88
    ctx->pc = 0x3c7b40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 15240));
label_3c7b44:
    // 0x3c7b44: 0x254a3b28  addiu       $t2, $t2, 0x3B28
    ctx->pc = 0x3c7b44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 15144));
label_3c7b48:
    // 0x3c7b48: 0x256b3aa8  addiu       $t3, $t3, 0x3AA8
    ctx->pc = 0x3c7b48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 15016));
label_3c7b4c:
    // 0x3c7b4c: 0x258c3a88  addiu       $t4, $t4, 0x3A88
    ctx->pc = 0x3c7b4cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 14984));
label_3c7b50:
    // 0x3c7b50: 0x24423b48  addiu       $v0, $v0, 0x3B48
    ctx->pc = 0x3c7b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15176));
label_3c7b54:
    // 0x3c7b54: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3c7b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3c7b58:
    // 0x3c7b58: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x3c7b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_3c7b5c:
    // 0x3c7b5c: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x3c7b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_3c7b60:
    // 0x3c7b60: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x3c7b60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_3c7b64:
    // 0x3c7b64: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x3c7b64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
label_3c7b68:
    // 0x3c7b68: 0xae08002c  sw          $t0, 0x2C($s0)
    ctx->pc = 0x3c7b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 8));
label_3c7b6c:
    // 0x3c7b6c: 0xae090030  sw          $t1, 0x30($s0)
    ctx->pc = 0x3c7b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 9));
label_3c7b70:
    // 0x3c7b70: 0xae0a0034  sw          $t2, 0x34($s0)
    ctx->pc = 0x3c7b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 10));
label_3c7b74:
    // 0x3c7b74: 0xae0b0038  sw          $t3, 0x38($s0)
    ctx->pc = 0x3c7b74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 11));
label_3c7b78:
    // 0x3c7b78: 0xae0c003c  sw          $t4, 0x3C($s0)
    ctx->pc = 0x3c7b78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 12));
label_3c7b7c:
    // 0x3c7b7c: 0xc0dda32  jal         func_3768C8
label_3c7b80:
    if (ctx->pc == 0x3C7B80u) {
        ctx->pc = 0x3C7B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7B7Cu;
        // 0x3c7b80: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7B84u;
        goto label_3c7b84;
    }
    ctx->pc = 0x3C7B7Cu;
    SET_GPR_U32(ctx, 31, 0x3C7B84u);
    ctx->pc = 0x3C7B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7B7Cu;
    // 0x3c7b80: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3768C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3768C8u, 0x3C7B7Cu, 0x3C7B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7B84u;
label_3c7b84:
    // 0x3c7b84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c7b84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c7b88:
    // 0x3c7b88: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c7b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c7b8c:
    // 0x3c7b8c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3c7b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3c7b90:
    // 0x3c7b90: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c7b90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c7b94:
    // 0x3c7b94: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3c7b94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3c7b98:
    // 0x3c7b98: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3c7b98u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3c7b9c:
    // 0x3c7b9c: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x3c7b9cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_3c7ba0:
    // 0x3c7ba0: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x3c7ba0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_3c7ba4:
    // 0x3c7ba4: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x3c7ba4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_3c7ba8:
    // 0x3c7ba8: 0x3c0c008a  lui         $t4, 0x8A
    ctx->pc = 0x3c7ba8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)138 << 16));
label_3c7bac:
    // 0x3c7bac: 0x3c0d008a  lui         $t5, 0x8A
    ctx->pc = 0x3c7bacu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)138 << 16));
label_3c7bb0:
    // 0x3c7bb0: 0x3c0e008a  lui         $t6, 0x8A
    ctx->pc = 0x3c7bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)138 << 16));
label_3c7bb4:
    // 0x3c7bb4: 0x24633a50  addiu       $v1, $v1, 0x3A50
    ctx->pc = 0x3c7bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14928));
label_3c7bb8:
    // 0x3c7bb8: 0x24423a30  addiu       $v0, $v0, 0x3A30
    ctx->pc = 0x3c7bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14896));
label_3c7bbc:
    // 0x3c7bbc: 0x24a53a10  addiu       $a1, $a1, 0x3A10
    ctx->pc = 0x3c7bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14864));
label_3c7bc0:
    // 0x3c7bc0: 0x24c639f0  addiu       $a2, $a2, 0x39F0
    ctx->pc = 0x3c7bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14832));
label_3c7bc4:
    // 0x3c7bc4: 0x24e739d0  addiu       $a3, $a3, 0x39D0
    ctx->pc = 0x3c7bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14800));
label_3c7bc8:
    // 0x3c7bc8: 0x250839b0  addiu       $t0, $t0, 0x39B0
    ctx->pc = 0x3c7bc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14768));
label_3c7bcc:
    // 0x3c7bcc: 0x25293990  addiu       $t1, $t1, 0x3990
    ctx->pc = 0x3c7bccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 14736));
label_3c7bd0:
    // 0x3c7bd0: 0x254a3970  addiu       $t2, $t2, 0x3970
    ctx->pc = 0x3c7bd0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 14704));
label_3c7bd4:
    // 0x3c7bd4: 0x256b3950  addiu       $t3, $t3, 0x3950
    ctx->pc = 0x3c7bd4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 14672));
label_3c7bd8:
    // 0x3c7bd8: 0x258c3930  addiu       $t4, $t4, 0x3930
    ctx->pc = 0x3c7bd8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 14640));
label_3c7bdc:
    // 0x3c7bdc: 0x25ad3910  addiu       $t5, $t5, 0x3910
    ctx->pc = 0x3c7bdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14608));
label_3c7be0:
    // 0x3c7be0: 0x25ce3a70  addiu       $t6, $t6, 0x3A70
    ctx->pc = 0x3c7be0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14960));
label_3c7be4:
    // 0x3c7be4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3c7be4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3c7be8:
    // 0x3c7be8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3c7be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c7bec:
    // 0x3c7bec: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x3c7becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_3c7bf0:
    // 0x3c7bf0: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x3c7bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_3c7bf4:
    // 0x3c7bf4: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x3c7bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
label_3c7bf8:
    // 0x3c7bf8: 0xae08002c  sw          $t0, 0x2C($s0)
    ctx->pc = 0x3c7bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 8));
label_3c7bfc:
    // 0x3c7bfc: 0xae090030  sw          $t1, 0x30($s0)
    ctx->pc = 0x3c7bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 9));
label_3c7c00:
    // 0x3c7c00: 0xae0a0034  sw          $t2, 0x34($s0)
    ctx->pc = 0x3c7c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 10));
label_3c7c04:
    // 0x3c7c04: 0xae0b0038  sw          $t3, 0x38($s0)
    ctx->pc = 0x3c7c04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 11));
label_3c7c08:
    // 0x3c7c08: 0xae0c003c  sw          $t4, 0x3C($s0)
    ctx->pc = 0x3c7c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 12));
label_3c7c0c:
    // 0x3c7c0c: 0xae0d0040  sw          $t5, 0x40($s0)
    ctx->pc = 0x3c7c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 13));
label_3c7c10:
    // 0x3c7c10: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x3c7c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
label_3c7c14:
    // 0x3c7c14: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3c7c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3c7c18:
    // 0x3c7c18: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3c7c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3c7c1c:
    // 0x3c7c1c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x3c7c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_3c7c20:
    // 0x3c7c20: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x3c7c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_3c7c24:
    // 0x3c7c24: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x3c7c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_3c7c28:
    // 0x3c7c28: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x3c7c28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
label_3c7c2c:
    // 0x3c7c2c: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x3c7c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
label_3c7c30:
    // 0x3c7c30: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x3c7c30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_3c7c34:
    // 0x3c7c34: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x3c7c34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_3c7c38:
    // 0x3c7c38: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x3c7c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
label_3c7c3c:
    // 0x3c7c3c: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x3c7c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_3c7c40:
    // 0x3c7c40: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x3c7c40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
label_3c7c44:
    // 0x3c7c44: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x3c7c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
label_3c7c48:
    // 0x3c7c48: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c7c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c7c4c:
    // 0x3c7c4c: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x3c7c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c7c50:
    // 0x3c7c50: 0xc115d5a  jal         func_457568
label_3c7c54:
    if (ctx->pc == 0x3C7C54u) {
        ctx->pc = 0x3C7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7C50u;
        // 0x3c7c54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7C58u;
        goto label_3c7c58;
    }
    ctx->pc = 0x3C7C50u;
    SET_GPR_U32(ctx, 31, 0x3C7C58u);
    ctx->pc = 0x3C7C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7C50u;
    // 0x3c7c54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7C50u, 0x3C7C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7C58u;
label_3c7c58:
    // 0x3c7c58: 0xae110044  sw          $s1, 0x44($s0)
    ctx->pc = 0x3c7c58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 17));
label_3c7c5c:
    // 0x3c7c5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c7c5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c7c60:
    // 0x3c7c60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c7c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c7c64:
    // 0x3c7c64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c7c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7c68:
    // 0x3c7c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7c6c:
    // 0x3c7c6c: 0x3e00008  jr          $ra
label_3c7c70:
    if (ctx->pc == 0x3C7C70u) {
        ctx->pc = 0x3C7C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7C6Cu;
        // 0x3c7c70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7C74u;
        goto label_3c7c74;
    }
    ctx->pc = 0x3C7C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7C6Cu;
        // 0x3c7c70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7C74u;
label_3c7c74:
    // 0x3c7c74: 0x0  nop
    ctx->pc = 0x3c7c74u;
    // NOP
label_3c7c78:
    // 0x3c7c78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c7c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c7c7c:
    // 0x3c7c7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c7c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c7c80:
    // 0x3c7c80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c7c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c7c84:
    // 0x3c7c84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c7c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c7c88:
    // 0x3c7c88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c7c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c7c8c:
    // 0x3c7c8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c7c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c7c90:
    // 0x3c7c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c7c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c7c94:
    // 0x3c7c94: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c7c94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c7c98:
    // 0x3c7c98: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c7c98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c7c9c:
    // 0x3c7c9c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3c7c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3c7ca0:
    // 0x3c7ca0: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3c7ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3c7ca4:
    // 0x3c7ca4: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x3c7ca4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_3c7ca8:
    // 0x3c7ca8: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x3c7ca8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_3c7cac:
    // 0x3c7cac: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x3c7cacu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_3c7cb0:
    // 0x3c7cb0: 0x3c0c008a  lui         $t4, 0x8A
    ctx->pc = 0x3c7cb0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)138 << 16));
label_3c7cb4:
    // 0x3c7cb4: 0x3c0d008a  lui         $t5, 0x8A
    ctx->pc = 0x3c7cb4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)138 << 16));
label_3c7cb8:
    // 0x3c7cb8: 0x3c0e008a  lui         $t6, 0x8A
    ctx->pc = 0x3c7cb8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)138 << 16));
label_3c7cbc:
    // 0x3c7cbc: 0x24423a50  addiu       $v0, $v0, 0x3A50
    ctx->pc = 0x3c7cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14928));
label_3c7cc0:
    // 0x3c7cc0: 0x24633a30  addiu       $v1, $v1, 0x3A30
    ctx->pc = 0x3c7cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14896));
label_3c7cc4:
    // 0x3c7cc4: 0x24843a10  addiu       $a0, $a0, 0x3A10
    ctx->pc = 0x3c7cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14864));
label_3c7cc8:
    // 0x3c7cc8: 0x24c639f0  addiu       $a2, $a2, 0x39F0
    ctx->pc = 0x3c7cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14832));
label_3c7ccc:
    // 0x3c7ccc: 0x24e739d0  addiu       $a3, $a3, 0x39D0
    ctx->pc = 0x3c7cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14800));
label_3c7cd0:
    // 0x3c7cd0: 0x250839b0  addiu       $t0, $t0, 0x39B0
    ctx->pc = 0x3c7cd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14768));
label_3c7cd4:
    // 0x3c7cd4: 0x25293990  addiu       $t1, $t1, 0x3990
    ctx->pc = 0x3c7cd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 14736));
label_3c7cd8:
    // 0x3c7cd8: 0x254a3970  addiu       $t2, $t2, 0x3970
    ctx->pc = 0x3c7cd8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 14704));
label_3c7cdc:
    // 0x3c7cdc: 0x256b3950  addiu       $t3, $t3, 0x3950
    ctx->pc = 0x3c7cdcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 14672));
label_3c7ce0:
    // 0x3c7ce0: 0x258c3930  addiu       $t4, $t4, 0x3930
    ctx->pc = 0x3c7ce0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 14640));
label_3c7ce4:
    // 0x3c7ce4: 0x25ad3910  addiu       $t5, $t5, 0x3910
    ctx->pc = 0x3c7ce4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14608));
label_3c7ce8:
    // 0x3c7ce8: 0x25ce3a70  addiu       $t6, $t6, 0x3A70
    ctx->pc = 0x3c7ce8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14960));
label_3c7cec:
    // 0x3c7cec: 0x8e0f0048  lw          $t7, 0x48($s0)
    ctx->pc = 0x3c7cecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3c7cf0:
    // 0x3c7cf0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c7cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c7cf4:
    // 0x3c7cf4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3c7cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3c7cf8:
    // 0x3c7cf8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3c7cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3c7cfc:
    // 0x3c7cfc: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x3c7cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_3c7d00:
    // 0x3c7d00: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x3c7d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_3c7d04:
    // 0x3c7d04: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x3c7d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
label_3c7d08:
    // 0x3c7d08: 0xae08002c  sw          $t0, 0x2C($s0)
    ctx->pc = 0x3c7d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 8));
label_3c7d0c:
    // 0x3c7d0c: 0xae090030  sw          $t1, 0x30($s0)
    ctx->pc = 0x3c7d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 9));
label_3c7d10:
    // 0x3c7d10: 0xae0a0034  sw          $t2, 0x34($s0)
    ctx->pc = 0x3c7d10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 10));
label_3c7d14:
    // 0x3c7d14: 0xae0b0038  sw          $t3, 0x38($s0)
    ctx->pc = 0x3c7d14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 11));
label_3c7d18:
    // 0x3c7d18: 0xae0c003c  sw          $t4, 0x3C($s0)
    ctx->pc = 0x3c7d18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 12));
label_3c7d1c:
    // 0x3c7d1c: 0xae0d0040  sw          $t5, 0x40($s0)
    ctx->pc = 0x3c7d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 13));
label_3c7d20:
    // 0x3c7d20: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
label_3c7d24:
    if (ctx->pc == 0x3C7D24u) {
        ctx->pc = 0x3C7D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D20u;
        // 0x3c7d24: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7D28u;
        goto label_3c7d28;
    }
    ctx->pc = 0x3C7D20u;
    {
        const bool branch_taken_0x3c7d20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D20u;
        // 0x3c7d24: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7d20) {
            ctx->pc = 0x3C7D4Cu;
            goto label_3c7d4c;
        }
    }
    ctx->pc = 0x3C7D28u;
label_3c7d28:
    // 0x3c7d28: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x3c7d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_3c7d2c:
    // 0x3c7d2c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c7d2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7d30:
    // 0x3c7d30: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7d34:
    // 0x3c7d34: 0x60f809  jalr        $v1
label_3c7d38:
    if (ctx->pc == 0x3C7D38u) {
        ctx->pc = 0x3C7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D34u;
        // 0x3c7d38: 0x1e42021  addu        $a0, $t7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7D3Cu;
        goto label_3c7d3c;
    }
    ctx->pc = 0x3C7D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7D3Cu);
        ctx->pc = 0x3C7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D34u;
        // 0x3c7d38: 0x1e42021  addu        $a0, $t7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7D34u, 0x3C7D3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7D3Cu;
label_3c7d3c:
    // 0x3c7d3c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x3c7d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3c7d40:
    // 0x3c7d40: 0xc115d5a  jal         func_457568
label_3c7d44:
    if (ctx->pc == 0x3C7D44u) {
        ctx->pc = 0x3C7D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D40u;
        // 0x3c7d44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7D48u;
        goto label_3c7d48;
    }
    ctx->pc = 0x3C7D40u;
    SET_GPR_U32(ctx, 31, 0x3C7D48u);
    ctx->pc = 0x3C7D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7D40u;
    // 0x3c7d44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7D40u, 0x3C7D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7D48u;
label_3c7d48:
    // 0x3c7d48: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x3c7d48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_3c7d4c:
    // 0x3c7d4c: 0x8e05004c  lw          $a1, 0x4C($s0)
    ctx->pc = 0x3c7d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3c7d50:
    // 0x3c7d50: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7d54:
    if (ctx->pc == 0x3C7D54u) {
        ctx->pc = 0x3C7D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D50u;
        // 0x3c7d54: 0x8e050050  lw          $a1, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7D58u;
        goto label_3c7d58;
    }
    ctx->pc = 0x3C7D50u;
    {
        const bool branch_taken_0x3c7d50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7d50) {
            ctx->pc = 0x3C7D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7D50u;
            // 0x3c7d54: 0x8e050050  lw          $a1, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7D80u;
            goto label_3c7d80;
        }
    }
    ctx->pc = 0x3C7D58u;
label_3c7d58:
    // 0x3c7d58: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c7d5c:
    // 0x3c7d5c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c7d5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7d60:
    // 0x3c7d60: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7d64:
    // 0x3c7d64: 0x60f809  jalr        $v1
label_3c7d68:
    if (ctx->pc == 0x3C7D68u) {
        ctx->pc = 0x3C7D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D64u;
        // 0x3c7d68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7D6Cu;
        goto label_3c7d6c;
    }
    ctx->pc = 0x3C7D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7D6Cu);
        ctx->pc = 0x3C7D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D64u;
        // 0x3c7d68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7D64u, 0x3C7D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7D6Cu;
label_3c7d6c:
    // 0x3c7d6c: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x3c7d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3c7d70:
    // 0x3c7d70: 0xc115d5a  jal         func_457568
label_3c7d74:
    if (ctx->pc == 0x3C7D74u) {
        ctx->pc = 0x3C7D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D70u;
        // 0x3c7d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7D78u;
        goto label_3c7d78;
    }
    ctx->pc = 0x3C7D70u;
    SET_GPR_U32(ctx, 31, 0x3C7D78u);
    ctx->pc = 0x3C7D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7D70u;
    // 0x3c7d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7D70u, 0x3C7D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7D78u;
label_3c7d78:
    // 0x3c7d78: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x3c7d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_3c7d7c:
    // 0x3c7d7c: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x3c7d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3c7d80:
    // 0x3c7d80: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7d84:
    if (ctx->pc == 0x3C7D84u) {
        ctx->pc = 0x3C7D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D80u;
        // 0x3c7d84: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7D88u;
        goto label_3c7d88;
    }
    ctx->pc = 0x3C7D80u;
    {
        const bool branch_taken_0x3c7d80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7d80) {
            ctx->pc = 0x3C7D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7D80u;
            // 0x3c7d84: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7DB0u;
            goto label_3c7db0;
        }
    }
    ctx->pc = 0x3C7D88u;
label_3c7d88:
    // 0x3c7d88: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c7d8c:
    // 0x3c7d8c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c7d8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7d90:
    // 0x3c7d90: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7d94:
    // 0x3c7d94: 0x60f809  jalr        $v1
label_3c7d98:
    if (ctx->pc == 0x3C7D98u) {
        ctx->pc = 0x3C7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D94u;
        // 0x3c7d98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7D9Cu;
        goto label_3c7d9c;
    }
    ctx->pc = 0x3C7D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7D9Cu);
        ctx->pc = 0x3C7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7D94u;
        // 0x3c7d98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7D94u, 0x3C7D9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7D9Cu;
label_3c7d9c:
    // 0x3c7d9c: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x3c7d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3c7da0:
    // 0x3c7da0: 0xc115d5a  jal         func_457568
label_3c7da4:
    if (ctx->pc == 0x3C7DA4u) {
        ctx->pc = 0x3C7DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7DA0u;
        // 0x3c7da4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7DA8u;
        goto label_3c7da8;
    }
    ctx->pc = 0x3C7DA0u;
    SET_GPR_U32(ctx, 31, 0x3C7DA8u);
    ctx->pc = 0x3C7DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7DA0u;
    // 0x3c7da4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7DA0u, 0x3C7DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7DA8u;
label_3c7da8:
    // 0x3c7da8: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x3c7da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_3c7dac:
    // 0x3c7dac: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x3c7dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_3c7db0:
    // 0x3c7db0: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7db4:
    if (ctx->pc == 0x3C7DB4u) {
        ctx->pc = 0x3C7DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7DB0u;
        // 0x3c7db4: 0x8e050058  lw          $a1, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7DB8u;
        goto label_3c7db8;
    }
    ctx->pc = 0x3C7DB0u;
    {
        const bool branch_taken_0x3c7db0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7db0) {
            ctx->pc = 0x3C7DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7DB0u;
            // 0x3c7db4: 0x8e050058  lw          $a1, 0x58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7DE0u;
            goto label_3c7de0;
        }
    }
    ctx->pc = 0x3C7DB8u;
label_3c7db8:
    // 0x3c7db8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c7dbc:
    // 0x3c7dbc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c7dbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7dc0:
    // 0x3c7dc0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7dc4:
    // 0x3c7dc4: 0x60f809  jalr        $v1
label_3c7dc8:
    if (ctx->pc == 0x3C7DC8u) {
        ctx->pc = 0x3C7DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7DC4u;
        // 0x3c7dc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7DCCu;
        goto label_3c7dcc;
    }
    ctx->pc = 0x3C7DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7DCCu);
        ctx->pc = 0x3C7DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7DC4u;
        // 0x3c7dc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7DC4u, 0x3C7DCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7DCCu;
label_3c7dcc:
    // 0x3c7dcc: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x3c7dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_3c7dd0:
    // 0x3c7dd0: 0xc115d5a  jal         func_457568
label_3c7dd4:
    if (ctx->pc == 0x3C7DD4u) {
        ctx->pc = 0x3C7DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7DD0u;
        // 0x3c7dd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7DD8u;
        goto label_3c7dd8;
    }
    ctx->pc = 0x3C7DD0u;
    SET_GPR_U32(ctx, 31, 0x3C7DD8u);
    ctx->pc = 0x3C7DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7DD0u;
    // 0x3c7dd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7DD0u, 0x3C7DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7DD8u;
label_3c7dd8:
    // 0x3c7dd8: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x3c7dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
label_3c7ddc:
    // 0x3c7ddc: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x3c7ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_3c7de0:
    // 0x3c7de0: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7de4:
    if (ctx->pc == 0x3C7DE4u) {
        ctx->pc = 0x3C7DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7DE0u;
        // 0x3c7de4: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7DE8u;
        goto label_3c7de8;
    }
    ctx->pc = 0x3C7DE0u;
    {
        const bool branch_taken_0x3c7de0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7de0) {
            ctx->pc = 0x3C7DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7DE0u;
            // 0x3c7de4: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7E10u;
            goto label_3c7e10;
        }
    }
    ctx->pc = 0x3C7DE8u;
label_3c7de8:
    // 0x3c7de8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c7dec:
    // 0x3c7dec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c7decu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7df0:
    // 0x3c7df0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7df4:
    // 0x3c7df4: 0x60f809  jalr        $v1
label_3c7df8:
    if (ctx->pc == 0x3C7DF8u) {
        ctx->pc = 0x3C7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7DF4u;
        // 0x3c7df8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7DFCu;
        goto label_3c7dfc;
    }
    ctx->pc = 0x3C7DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7DFCu);
        ctx->pc = 0x3C7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7DF4u;
        // 0x3c7df8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7DF4u, 0x3C7DFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7DFCu;
label_3c7dfc:
    // 0x3c7dfc: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x3c7dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_3c7e00:
    // 0x3c7e00: 0xc115d5a  jal         func_457568
label_3c7e04:
    if (ctx->pc == 0x3C7E04u) {
        ctx->pc = 0x3C7E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E00u;
        // 0x3c7e04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7E08u;
        goto label_3c7e08;
    }
    ctx->pc = 0x3C7E00u;
    SET_GPR_U32(ctx, 31, 0x3C7E08u);
    ctx->pc = 0x3C7E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7E00u;
    // 0x3c7e04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7E00u, 0x3C7E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7E08u;
label_3c7e08:
    // 0x3c7e08: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x3c7e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
label_3c7e0c:
    // 0x3c7e0c: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x3c7e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_3c7e10:
    // 0x3c7e10: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7e14:
    if (ctx->pc == 0x3C7E14u) {
        ctx->pc = 0x3C7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E10u;
        // 0x3c7e14: 0x8e050060  lw          $a1, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7E18u;
        goto label_3c7e18;
    }
    ctx->pc = 0x3C7E10u;
    {
        const bool branch_taken_0x3c7e10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7e10) {
            ctx->pc = 0x3C7E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7E10u;
            // 0x3c7e14: 0x8e050060  lw          $a1, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7E40u;
            goto label_3c7e40;
        }
    }
    ctx->pc = 0x3C7E18u;
label_3c7e18:
    // 0x3c7e18: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c7e1c:
    // 0x3c7e1c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c7e1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7e20:
    // 0x3c7e20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7e24:
    // 0x3c7e24: 0x60f809  jalr        $v1
label_3c7e28:
    if (ctx->pc == 0x3C7E28u) {
        ctx->pc = 0x3C7E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E24u;
        // 0x3c7e28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7E2Cu;
        goto label_3c7e2c;
    }
    ctx->pc = 0x3C7E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7E2Cu);
        ctx->pc = 0x3C7E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E24u;
        // 0x3c7e28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7E24u, 0x3C7E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7E2Cu;
label_3c7e2c:
    // 0x3c7e2c: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x3c7e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_3c7e30:
    // 0x3c7e30: 0xc115d5a  jal         func_457568
label_3c7e34:
    if (ctx->pc == 0x3C7E34u) {
        ctx->pc = 0x3C7E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E30u;
        // 0x3c7e34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7E38u;
        goto label_3c7e38;
    }
    ctx->pc = 0x3C7E30u;
    SET_GPR_U32(ctx, 31, 0x3C7E38u);
    ctx->pc = 0x3C7E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7E30u;
    // 0x3c7e34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7E30u, 0x3C7E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7E38u;
label_3c7e38:
    // 0x3c7e38: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x3c7e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_3c7e3c:
    // 0x3c7e3c: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x3c7e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_3c7e40:
    // 0x3c7e40: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7e44:
    if (ctx->pc == 0x3C7E44u) {
        ctx->pc = 0x3C7E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E40u;
        // 0x3c7e44: 0x8e050064  lw          $a1, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7E48u;
        goto label_3c7e48;
    }
    ctx->pc = 0x3C7E40u;
    {
        const bool branch_taken_0x3c7e40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7e40) {
            ctx->pc = 0x3C7E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7E40u;
            // 0x3c7e44: 0x8e050064  lw          $a1, 0x64($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7E70u;
            goto label_3c7e70;
        }
    }
    ctx->pc = 0x3C7E48u;
label_3c7e48:
    // 0x3c7e48: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c7e4c:
    // 0x3c7e4c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c7e4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7e50:
    // 0x3c7e50: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7e54:
    // 0x3c7e54: 0x60f809  jalr        $v1
label_3c7e58:
    if (ctx->pc == 0x3C7E58u) {
        ctx->pc = 0x3C7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E54u;
        // 0x3c7e58: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7E5Cu;
        goto label_3c7e5c;
    }
    ctx->pc = 0x3C7E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7E5Cu);
        ctx->pc = 0x3C7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E54u;
        // 0x3c7e58: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7E54u, 0x3C7E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7E5Cu;
label_3c7e5c:
    // 0x3c7e5c: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x3c7e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_3c7e60:
    // 0x3c7e60: 0xc115d5a  jal         func_457568
label_3c7e64:
    if (ctx->pc == 0x3C7E64u) {
        ctx->pc = 0x3C7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E60u;
        // 0x3c7e64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7E68u;
        goto label_3c7e68;
    }
    ctx->pc = 0x3C7E60u;
    SET_GPR_U32(ctx, 31, 0x3C7E68u);
    ctx->pc = 0x3C7E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7E60u;
    // 0x3c7e64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7E60u, 0x3C7E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7E68u;
label_3c7e68:
    // 0x3c7e68: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x3c7e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_3c7e6c:
    // 0x3c7e6c: 0x8e050064  lw          $a1, 0x64($s0)
    ctx->pc = 0x3c7e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_3c7e70:
    // 0x3c7e70: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7e74:
    if (ctx->pc == 0x3C7E74u) {
        ctx->pc = 0x3C7E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E70u;
        // 0x3c7e74: 0x8e050068  lw          $a1, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7E78u;
        goto label_3c7e78;
    }
    ctx->pc = 0x3C7E70u;
    {
        const bool branch_taken_0x3c7e70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7e70) {
            ctx->pc = 0x3C7E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7E70u;
            // 0x3c7e74: 0x8e050068  lw          $a1, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7EA0u;
            goto label_3c7ea0;
        }
    }
    ctx->pc = 0x3C7E78u;
label_3c7e78:
    // 0x3c7e78: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c7e7c:
    // 0x3c7e7c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c7e7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7e80:
    // 0x3c7e80: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7e84:
    // 0x3c7e84: 0x60f809  jalr        $v1
label_3c7e88:
    if (ctx->pc == 0x3C7E88u) {
        ctx->pc = 0x3C7E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E84u;
        // 0x3c7e88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7E8Cu;
        goto label_3c7e8c;
    }
    ctx->pc = 0x3C7E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7E8Cu);
        ctx->pc = 0x3C7E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E84u;
        // 0x3c7e88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7E84u, 0x3C7E8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7E8Cu;
label_3c7e8c:
    // 0x3c7e8c: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x3c7e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_3c7e90:
    // 0x3c7e90: 0xc115d5a  jal         func_457568
label_3c7e94:
    if (ctx->pc == 0x3C7E94u) {
        ctx->pc = 0x3C7E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7E90u;
        // 0x3c7e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7E98u;
        goto label_3c7e98;
    }
    ctx->pc = 0x3C7E90u;
    SET_GPR_U32(ctx, 31, 0x3C7E98u);
    ctx->pc = 0x3C7E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7E90u;
    // 0x3c7e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7E90u, 0x3C7E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7E98u;
label_3c7e98:
    // 0x3c7e98: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x3c7e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
label_3c7e9c:
    // 0x3c7e9c: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x3c7e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_3c7ea0:
    // 0x3c7ea0: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7ea4:
    if (ctx->pc == 0x3C7EA4u) {
        ctx->pc = 0x3C7EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7EA0u;
        // 0x3c7ea4: 0x8e050070  lw          $a1, 0x70($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7EA8u;
        goto label_3c7ea8;
    }
    ctx->pc = 0x3C7EA0u;
    {
        const bool branch_taken_0x3c7ea0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7ea0) {
            ctx->pc = 0x3C7EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7EA0u;
            // 0x3c7ea4: 0x8e050070  lw          $a1, 0x70($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7ED0u;
            goto label_3c7ed0;
        }
    }
    ctx->pc = 0x3C7EA8u;
label_3c7ea8:
    // 0x3c7ea8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c7eac:
    // 0x3c7eac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c7eacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7eb0:
    // 0x3c7eb0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7eb4:
    // 0x3c7eb4: 0x60f809  jalr        $v1
label_3c7eb8:
    if (ctx->pc == 0x3C7EB8u) {
        ctx->pc = 0x3C7EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7EB4u;
        // 0x3c7eb8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7EBCu;
        goto label_3c7ebc;
    }
    ctx->pc = 0x3C7EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7EBCu);
        ctx->pc = 0x3C7EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7EB4u;
        // 0x3c7eb8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7EB4u, 0x3C7EBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7EBCu;
label_3c7ebc:
    // 0x3c7ebc: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x3c7ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_3c7ec0:
    // 0x3c7ec0: 0xc115d5a  jal         func_457568
label_3c7ec4:
    if (ctx->pc == 0x3C7EC4u) {
        ctx->pc = 0x3C7EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7EC0u;
        // 0x3c7ec4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7EC8u;
        goto label_3c7ec8;
    }
    ctx->pc = 0x3C7EC0u;
    SET_GPR_U32(ctx, 31, 0x3C7EC8u);
    ctx->pc = 0x3C7EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7EC0u;
    // 0x3c7ec4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7EC0u, 0x3C7EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7EC8u;
label_3c7ec8:
    // 0x3c7ec8: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x3c7ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_3c7ecc:
    // 0x3c7ecc: 0x8e050070  lw          $a1, 0x70($s0)
    ctx->pc = 0x3c7eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_3c7ed0:
    // 0x3c7ed0: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7ed4:
    if (ctx->pc == 0x3C7ED4u) {
        ctx->pc = 0x3C7ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7ED0u;
        // 0x3c7ed4: 0x8e05006c  lw          $a1, 0x6C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7ED8u;
        goto label_3c7ed8;
    }
    ctx->pc = 0x3C7ED0u;
    {
        const bool branch_taken_0x3c7ed0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7ed0) {
            ctx->pc = 0x3C7ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7ED0u;
            // 0x3c7ed4: 0x8e05006c  lw          $a1, 0x6C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7F00u;
            goto label_3c7f00;
        }
    }
    ctx->pc = 0x3C7ED8u;
label_3c7ed8:
    // 0x3c7ed8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c7edc:
    // 0x3c7edc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c7edcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7ee0:
    // 0x3c7ee0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7ee4:
    // 0x3c7ee4: 0x60f809  jalr        $v1
label_3c7ee8:
    if (ctx->pc == 0x3C7EE8u) {
        ctx->pc = 0x3C7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7EE4u;
        // 0x3c7ee8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7EECu;
        goto label_3c7eec;
    }
    ctx->pc = 0x3C7EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7EECu);
        ctx->pc = 0x3C7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7EE4u;
        // 0x3c7ee8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7EE4u, 0x3C7EECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7EECu;
label_3c7eec:
    // 0x3c7eec: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x3c7eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_3c7ef0:
    // 0x3c7ef0: 0xc115d5a  jal         func_457568
label_3c7ef4:
    if (ctx->pc == 0x3C7EF4u) {
        ctx->pc = 0x3C7EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7EF0u;
        // 0x3c7ef4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7EF8u;
        goto label_3c7ef8;
    }
    ctx->pc = 0x3C7EF0u;
    SET_GPR_U32(ctx, 31, 0x3C7EF8u);
    ctx->pc = 0x3C7EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7EF0u;
    // 0x3c7ef4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7EF0u, 0x3C7EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7EF8u;
label_3c7ef8:
    // 0x3c7ef8: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x3c7ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
label_3c7efc:
    // 0x3c7efc: 0x8e05006c  lw          $a1, 0x6C($s0)
    ctx->pc = 0x3c7efcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_3c7f00:
    // 0x3c7f00: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7f04:
    if (ctx->pc == 0x3C7F04u) {
        ctx->pc = 0x3C7F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7F00u;
        // 0x3c7f04: 0x8e040070  lw          $a0, 0x70($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7F08u;
        goto label_3c7f08;
    }
    ctx->pc = 0x3C7F00u;
    {
        const bool branch_taken_0x3c7f00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7f00) {
            ctx->pc = 0x3C7F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7F00u;
            // 0x3c7f04: 0x8e040070  lw          $a0, 0x70($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7F30u;
            goto label_3c7f30;
        }
    }
    ctx->pc = 0x3C7F08u;
label_3c7f08:
    // 0x3c7f08: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c7f0c:
    // 0x3c7f0c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c7f0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7f10:
    // 0x3c7f10: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7f14:
    // 0x3c7f14: 0x60f809  jalr        $v1
label_3c7f18:
    if (ctx->pc == 0x3C7F18u) {
        ctx->pc = 0x3C7F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7F14u;
        // 0x3c7f18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7F1Cu;
        goto label_3c7f1c;
    }
    ctx->pc = 0x3C7F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7F1Cu);
        ctx->pc = 0x3C7F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7F14u;
        // 0x3c7f18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7F14u, 0x3C7F1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7F1Cu;
label_3c7f1c:
    // 0x3c7f1c: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x3c7f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_3c7f20:
    // 0x3c7f20: 0xc115d5a  jal         func_457568
label_3c7f24:
    if (ctx->pc == 0x3C7F24u) {
        ctx->pc = 0x3C7F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7F20u;
        // 0x3c7f24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7F28u;
        goto label_3c7f28;
    }
    ctx->pc = 0x3C7F20u;
    SET_GPR_U32(ctx, 31, 0x3C7F28u);
    ctx->pc = 0x3C7F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7F20u;
    // 0x3c7f24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7F20u, 0x3C7F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7F28u;
label_3c7f28:
    // 0x3c7f28: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x3c7f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
label_3c7f2c:
    // 0x3c7f2c: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x3c7f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_3c7f30:
    // 0x3c7f30: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7f34:
    if (ctx->pc == 0x3C7F34u) {
        ctx->pc = 0x3C7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7F30u;
        // 0x3c7f34: 0x8e04006c  lw          $a0, 0x6C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7F38u;
        goto label_3c7f38;
    }
    ctx->pc = 0x3C7F30u;
    {
        const bool branch_taken_0x3c7f30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7f30) {
            ctx->pc = 0x3C7F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7F30u;
            // 0x3c7f34: 0x8e04006c  lw          $a0, 0x6C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7F44u;
            goto label_3c7f44;
        }
    }
    ctx->pc = 0x3C7F38u;
label_3c7f38:
    // 0x3c7f38: 0xc115d3c  jal         func_4574F0
label_3c7f3c:
    if (ctx->pc == 0x3C7F3Cu) {
        ctx->pc = 0x3C7F40u;
        goto label_3c7f40;
    }
    ctx->pc = 0x3C7F38u;
    SET_GPR_U32(ctx, 31, 0x3C7F40u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C7F38u, 0x3C7F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7F40u;
label_3c7f40:
    // 0x3c7f40: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x3c7f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_3c7f44:
    // 0x3c7f44: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7f48:
    if (ctx->pc == 0x3C7F48u) {
        ctx->pc = 0x3C7F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7F44u;
        // 0x3c7f48: 0x8e040068  lw          $a0, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7F4Cu;
        goto label_3c7f4c;
    }
    ctx->pc = 0x3C7F44u;
    {
        const bool branch_taken_0x3c7f44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7f44) {
            ctx->pc = 0x3C7F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7F44u;
            // 0x3c7f48: 0x8e040068  lw          $a0, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7F58u;
            goto label_3c7f58;
        }
    }
    ctx->pc = 0x3C7F4Cu;
label_3c7f4c:
    // 0x3c7f4c: 0xc115d3c  jal         func_4574F0
label_3c7f50:
    if (ctx->pc == 0x3C7F50u) {
        ctx->pc = 0x3C7F54u;
        goto label_3c7f54;
    }
    ctx->pc = 0x3C7F4Cu;
    SET_GPR_U32(ctx, 31, 0x3C7F54u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C7F4Cu, 0x3C7F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7F54u;
label_3c7f54:
    // 0x3c7f54: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x3c7f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_3c7f58:
    // 0x3c7f58: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7f5c:
    if (ctx->pc == 0x3C7F5Cu) {
        ctx->pc = 0x3C7F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7F58u;
        // 0x3c7f5c: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7F60u;
        goto label_3c7f60;
    }
    ctx->pc = 0x3C7F58u;
    {
        const bool branch_taken_0x3c7f58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7f58) {
            ctx->pc = 0x3C7F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7F58u;
            // 0x3c7f5c: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7F6Cu;
            goto label_3c7f6c;
        }
    }
    ctx->pc = 0x3C7F60u;
label_3c7f60:
    // 0x3c7f60: 0xc115d3c  jal         func_4574F0
label_3c7f64:
    if (ctx->pc == 0x3C7F64u) {
        ctx->pc = 0x3C7F68u;
        goto label_3c7f68;
    }
    ctx->pc = 0x3C7F60u;
    SET_GPR_U32(ctx, 31, 0x3C7F68u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C7F60u, 0x3C7F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7F68u;
label_3c7f68:
    // 0x3c7f68: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x3c7f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_3c7f6c:
    // 0x3c7f6c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7f70:
    if (ctx->pc == 0x3C7F70u) {
        ctx->pc = 0x3C7F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7F6Cu;
        // 0x3c7f70: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7F74u;
        goto label_3c7f74;
    }
    ctx->pc = 0x3C7F6Cu;
    {
        const bool branch_taken_0x3c7f6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7f6c) {
            ctx->pc = 0x3C7F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7F6Cu;
            // 0x3c7f70: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7F80u;
            goto label_3c7f80;
        }
    }
    ctx->pc = 0x3C7F74u;
label_3c7f74:
    // 0x3c7f74: 0xc115d3c  jal         func_4574F0
label_3c7f78:
    if (ctx->pc == 0x3C7F78u) {
        ctx->pc = 0x3C7F7Cu;
        goto label_3c7f7c;
    }
    ctx->pc = 0x3C7F74u;
    SET_GPR_U32(ctx, 31, 0x3C7F7Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C7F74u, 0x3C7F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7F7Cu;
label_3c7f7c:
    // 0x3c7f7c: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x3c7f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_3c7f80:
    // 0x3c7f80: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7f84:
    if (ctx->pc == 0x3C7F84u) {
        ctx->pc = 0x3C7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7F80u;
        // 0x3c7f84: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7F88u;
        goto label_3c7f88;
    }
    ctx->pc = 0x3C7F80u;
    {
        const bool branch_taken_0x3c7f80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7f80) {
            ctx->pc = 0x3C7F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7F80u;
            // 0x3c7f84: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7F94u;
            goto label_3c7f94;
        }
    }
    ctx->pc = 0x3C7F88u;
label_3c7f88:
    // 0x3c7f88: 0xc115d3c  jal         func_4574F0
label_3c7f8c:
    if (ctx->pc == 0x3C7F8Cu) {
        ctx->pc = 0x3C7F90u;
        goto label_3c7f90;
    }
    ctx->pc = 0x3C7F88u;
    SET_GPR_U32(ctx, 31, 0x3C7F90u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C7F88u, 0x3C7F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7F90u;
label_3c7f90:
    // 0x3c7f90: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x3c7f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_3c7f94:
    // 0x3c7f94: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7f98:
    if (ctx->pc == 0x3C7F98u) {
        ctx->pc = 0x3C7F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7F94u;
        // 0x3c7f98: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7F9Cu;
        goto label_3c7f9c;
    }
    ctx->pc = 0x3C7F94u;
    {
        const bool branch_taken_0x3c7f94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7f94) {
            ctx->pc = 0x3C7F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7F94u;
            // 0x3c7f98: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7FA8u;
            goto label_3c7fa8;
        }
    }
    ctx->pc = 0x3C7F9Cu;
label_3c7f9c:
    // 0x3c7f9c: 0xc115d3c  jal         func_4574F0
label_3c7fa0:
    if (ctx->pc == 0x3C7FA0u) {
        ctx->pc = 0x3C7FA4u;
        goto label_3c7fa4;
    }
    ctx->pc = 0x3C7F9Cu;
    SET_GPR_U32(ctx, 31, 0x3C7FA4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C7F9Cu, 0x3C7FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7FA4u;
label_3c7fa4:
    // 0x3c7fa4: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x3c7fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_3c7fa8:
    // 0x3c7fa8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7fac:
    if (ctx->pc == 0x3C7FACu) {
        ctx->pc = 0x3C7FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7FA8u;
        // 0x3c7fac: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7FB0u;
        goto label_3c7fb0;
    }
    ctx->pc = 0x3C7FA8u;
    {
        const bool branch_taken_0x3c7fa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7fa8) {
            ctx->pc = 0x3C7FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7FA8u;
            // 0x3c7fac: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7FBCu;
            goto label_3c7fbc;
        }
    }
    ctx->pc = 0x3C7FB0u;
label_3c7fb0:
    // 0x3c7fb0: 0xc115d3c  jal         func_4574F0
label_3c7fb4:
    if (ctx->pc == 0x3C7FB4u) {
        ctx->pc = 0x3C7FB8u;
        goto label_3c7fb8;
    }
    ctx->pc = 0x3C7FB0u;
    SET_GPR_U32(ctx, 31, 0x3C7FB8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C7FB0u, 0x3C7FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7FB8u;
label_3c7fb8:
    // 0x3c7fb8: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x3c7fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_3c7fbc:
    // 0x3c7fbc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7fc0:
    if (ctx->pc == 0x3C7FC0u) {
        ctx->pc = 0x3C7FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7FBCu;
        // 0x3c7fc0: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7FC4u;
        goto label_3c7fc4;
    }
    ctx->pc = 0x3C7FBCu;
    {
        const bool branch_taken_0x3c7fbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7fbc) {
            ctx->pc = 0x3C7FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7FBCu;
            // 0x3c7fc0: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7FD0u;
            goto label_3c7fd0;
        }
    }
    ctx->pc = 0x3C7FC4u;
label_3c7fc4:
    // 0x3c7fc4: 0xc115d3c  jal         func_4574F0
label_3c7fc8:
    if (ctx->pc == 0x3C7FC8u) {
        ctx->pc = 0x3C7FCCu;
        goto label_3c7fcc;
    }
    ctx->pc = 0x3C7FC4u;
    SET_GPR_U32(ctx, 31, 0x3C7FCCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C7FC4u, 0x3C7FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7FCCu;
label_3c7fcc:
    // 0x3c7fcc: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x3c7fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3c7fd0:
    // 0x3c7fd0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7fd4:
    if (ctx->pc == 0x3C7FD4u) {
        ctx->pc = 0x3C7FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7FD0u;
        // 0x3c7fd4: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7FD8u;
        goto label_3c7fd8;
    }
    ctx->pc = 0x3C7FD0u;
    {
        const bool branch_taken_0x3c7fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7fd0) {
            ctx->pc = 0x3C7FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7FD0u;
            // 0x3c7fd4: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7FE4u;
            goto label_3c7fe4;
        }
    }
    ctx->pc = 0x3C7FD8u;
label_3c7fd8:
    // 0x3c7fd8: 0xc115d3c  jal         func_4574F0
label_3c7fdc:
    if (ctx->pc == 0x3C7FDCu) {
        ctx->pc = 0x3C7FE0u;
        goto label_3c7fe0;
    }
    ctx->pc = 0x3C7FD8u;
    SET_GPR_U32(ctx, 31, 0x3C7FE0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C7FD8u, 0x3C7FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7FE0u;
label_3c7fe0:
    // 0x3c7fe0: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x3c7fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3c7fe4:
    // 0x3c7fe4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7fe8:
    if (ctx->pc == 0x3C7FE8u) {
        ctx->pc = 0x3C7FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7FE4u;
        // 0x3c7fe8: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7FECu;
        goto label_3c7fec;
    }
    ctx->pc = 0x3C7FE4u;
    {
        const bool branch_taken_0x3c7fe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7fe4) {
            ctx->pc = 0x3C7FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7FE4u;
            // 0x3c7fe8: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7FF8u;
            goto label_3c7ff8;
        }
    }
    ctx->pc = 0x3C7FECu;
label_3c7fec:
    // 0x3c7fec: 0xc115d3c  jal         func_4574F0
label_3c7ff0:
    if (ctx->pc == 0x3C7FF0u) {
        ctx->pc = 0x3C7FF4u;
        goto label_3c7ff4;
    }
    ctx->pc = 0x3C7FECu;
    SET_GPR_U32(ctx, 31, 0x3C7FF4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C7FECu, 0x3C7FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7FF4u;
label_3c7ff4:
    // 0x3c7ff4: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x3c7ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3c7ff8:
    // 0x3c7ff8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7ffc:
    if (ctx->pc == 0x3C7FFCu) {
        ctx->pc = 0x3C7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7FF8u;
        // 0x3c7ffc: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8000u;
        goto label_3c8000;
    }
    ctx->pc = 0x3C7FF8u;
    {
        const bool branch_taken_0x3c7ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7ff8) {
            ctx->pc = 0x3C7FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7FF8u;
            // 0x3c7ffc: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C800Cu;
            goto label_3c800c;
        }
    }
    ctx->pc = 0x3C8000u;
label_3c8000:
    // 0x3c8000: 0xc115d3c  jal         func_4574F0
label_3c8004:
    if (ctx->pc == 0x3C8004u) {
        ctx->pc = 0x3C8008u;
        goto label_3c8008;
    }
    ctx->pc = 0x3C8000u;
    SET_GPR_U32(ctx, 31, 0x3C8008u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C8000u, 0x3C8008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8008u;
label_3c8008:
    // 0x3c8008: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3c8008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3c800c:
    // 0x3c800c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c8010:
    if (ctx->pc == 0x3C8010u) {
        ctx->pc = 0x3C8010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C800Cu;
        // 0x3c8010: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8014u;
        goto label_3c8014;
    }
    ctx->pc = 0x3C800Cu;
    {
        const bool branch_taken_0x3c800c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c800c) {
            ctx->pc = 0x3C8010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C800Cu;
            // 0x3c8010: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C8020u;
            goto label_3c8020;
        }
    }
    ctx->pc = 0x3C8014u;
label_3c8014:
    // 0x3c8014: 0xc115d3c  jal         func_4574F0
label_3c8018:
    if (ctx->pc == 0x3C8018u) {
        ctx->pc = 0x3C801Cu;
        goto label_3c801c;
    }
    ctx->pc = 0x3C8014u;
    SET_GPR_U32(ctx, 31, 0x3C801Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C8014u, 0x3C801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C801Cu;
label_3c801c:
    // 0x3c801c: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x3c801cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_3c8020:
    // 0x3c8020: 0xc0dda38  jal         func_3768E0
label_3c8024:
    if (ctx->pc == 0x3C8024u) {
        ctx->pc = 0x3C8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8020u;
        // 0x3c8024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8028u;
        goto label_3c8028;
    }
    ctx->pc = 0x3C8020u;
    SET_GPR_U32(ctx, 31, 0x3C8028u);
    ctx->pc = 0x3C8024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8020u;
    // 0x3c8024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3768E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3768E0u, 0x3C8020u, 0x3C8028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8028u;
label_3c8028:
    // 0x3c8028: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c8028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c802c:
    // 0x3c802c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c802cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c8030:
    // 0x3c8030: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c8030u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c8034:
    // 0x3c8034: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3c8034u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3c8038:
    // 0x3c8038: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3c8038u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3c803c:
    // 0x3c803c: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x3c803cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_3c8040:
    // 0x3c8040: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x3c8040u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_3c8044:
    // 0x3c8044: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x3c8044u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_3c8048:
    // 0x3c8048: 0x3c0c008a  lui         $t4, 0x8A
    ctx->pc = 0x3c8048u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)138 << 16));
label_3c804c:
    // 0x3c804c: 0x3c0d008a  lui         $t5, 0x8A
    ctx->pc = 0x3c804cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)138 << 16));
label_3c8050:
    // 0x3c8050: 0x24423a88  addiu       $v0, $v0, 0x3A88
    ctx->pc = 0x3c8050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14984));
label_3c8054:
    // 0x3c8054: 0x24633aa8  addiu       $v1, $v1, 0x3AA8
    ctx->pc = 0x3c8054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15016));
label_3c8058:
    // 0x3c8058: 0x24c63b28  addiu       $a2, $a2, 0x3B28
    ctx->pc = 0x3c8058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15144));
label_3c805c:
    // 0x3c805c: 0x24e73b88  addiu       $a3, $a3, 0x3B88
    ctx->pc = 0x3c805cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 15240));
label_3c8060:
    // 0x3c8060: 0x25083ba8  addiu       $t0, $t0, 0x3BA8
    ctx->pc = 0x3c8060u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15272));
label_3c8064:
    // 0x3c8064: 0x25293ac8  addiu       $t1, $t1, 0x3AC8
    ctx->pc = 0x3c8064u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 15048));
label_3c8068:
    // 0x3c8068: 0x254a3b08  addiu       $t2, $t2, 0x3B08
    ctx->pc = 0x3c8068u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 15112));
label_3c806c:
    // 0x3c806c: 0x256b3ae8  addiu       $t3, $t3, 0x3AE8
    ctx->pc = 0x3c806cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 15080));
label_3c8070:
    // 0x3c8070: 0x258c3b48  addiu       $t4, $t4, 0x3B48
    ctx->pc = 0x3c8070u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 15176));
label_3c8074:
    // 0x3c8074: 0x25ad3b68  addiu       $t5, $t5, 0x3B68
    ctx->pc = 0x3c8074u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 15208));
label_3c8078:
    // 0x3c8078: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x3c8078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_3c807c:
    // 0x3c807c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c807cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c8080:
    // 0x3c8080: 0xae030038  sw          $v1, 0x38($s0)
    ctx->pc = 0x3c8080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
label_3c8084:
    // 0x3c8084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c8088:
    // 0x3c8088: 0xae060034  sw          $a2, 0x34($s0)
    ctx->pc = 0x3c8088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 6));
label_3c808c:
    // 0x3c808c: 0xae070030  sw          $a3, 0x30($s0)
    ctx->pc = 0x3c808cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 7));
label_3c8090:
    // 0x3c8090: 0xae08002c  sw          $t0, 0x2C($s0)
    ctx->pc = 0x3c8090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 8));
label_3c8094:
    // 0x3c8094: 0xae090028  sw          $t1, 0x28($s0)
    ctx->pc = 0x3c8094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 9));
label_3c8098:
    // 0x3c8098: 0xae0a0024  sw          $t2, 0x24($s0)
    ctx->pc = 0x3c8098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 10));
label_3c809c:
    // 0x3c809c: 0xae0b0020  sw          $t3, 0x20($s0)
    ctx->pc = 0x3c809cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 11));
label_3c80a0:
    // 0x3c80a0: 0xae0c001c  sw          $t4, 0x1C($s0)
    ctx->pc = 0x3c80a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 12));
label_3c80a4:
    // 0x3c80a4: 0xc0e3ccc  jal         func_38F330
label_3c80a8:
    if (ctx->pc == 0x3C80A8u) {
        ctx->pc = 0x3C80A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C80A4u;
        // 0x3c80a8: 0xae0d0018  sw          $t5, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C80ACu;
        goto label_3c80ac;
    }
    ctx->pc = 0x3C80A4u;
    SET_GPR_U32(ctx, 31, 0x3C80ACu);
    ctx->pc = 0x3C80A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C80A4u;
    // 0x3c80a8: 0xae0d0018  sw          $t5, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3C80A4u, 0x3C80ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C80ACu;
label_3c80ac:
    // 0x3c80ac: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c80acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c80b0:
    // 0x3c80b0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c80b4:
    if (ctx->pc == 0x3C80B4u) {
        ctx->pc = 0x3C80B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C80B0u;
        // 0x3c80b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C80B8u;
        goto label_3c80b8;
    }
    ctx->pc = 0x3C80B0u;
    {
        const bool branch_taken_0x3c80b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c80b0) {
            ctx->pc = 0x3C80B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C80B0u;
            // 0x3c80b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C80C4u;
            goto label_3c80c4;
        }
    }
    ctx->pc = 0x3C80B8u;
label_3c80b8:
    // 0x3c80b8: 0xc115cfa  jal         func_4573E8
label_3c80bc:
    if (ctx->pc == 0x3C80BCu) {
        ctx->pc = 0x3C80BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C80B8u;
        // 0x3c80bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C80C0u;
        goto label_3c80c0;
    }
    ctx->pc = 0x3C80B8u;
    SET_GPR_U32(ctx, 31, 0x3C80C0u);
    ctx->pc = 0x3C80BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C80B8u;
    // 0x3c80bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C80B8u, 0x3C80C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C80C0u;
label_3c80c0:
    // 0x3c80c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c80c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c80c4:
    // 0x3c80c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c80c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c80c8:
    // 0x3c80c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c80c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c80cc:
    // 0x3c80cc: 0x3e00008  jr          $ra
label_3c80d0:
    if (ctx->pc == 0x3C80D0u) {
        ctx->pc = 0x3C80D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C80CCu;
        // 0x3c80d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C80D4u;
        goto label_3c80d4;
    }
    ctx->pc = 0x3C80CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C80D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C80CCu;
        // 0x3c80d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C80CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C80D4u;
label_3c80d4:
    // 0x3c80d4: 0x0  nop
    ctx->pc = 0x3c80d4u;
    // NOP
}
