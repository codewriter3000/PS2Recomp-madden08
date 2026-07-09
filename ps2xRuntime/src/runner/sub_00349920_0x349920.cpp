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

// Function: sub_00349920
// Address: 0x349920 - 0x34a308
void sub_00349920_0x349920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00349920_0x349920");
#endif

    switch (ctx->pc) {
        case 0x349920u: goto label_349920;
        case 0x349924u: goto label_349924;
        case 0x349928u: goto label_349928;
        case 0x34992cu: goto label_34992c;
        case 0x349930u: goto label_349930;
        case 0x349934u: goto label_349934;
        case 0x349938u: goto label_349938;
        case 0x34993cu: goto label_34993c;
        case 0x349940u: goto label_349940;
        case 0x349944u: goto label_349944;
        case 0x349948u: goto label_349948;
        case 0x34994cu: goto label_34994c;
        case 0x349950u: goto label_349950;
        case 0x349954u: goto label_349954;
        case 0x349958u: goto label_349958;
        case 0x34995cu: goto label_34995c;
        case 0x349960u: goto label_349960;
        case 0x349964u: goto label_349964;
        case 0x349968u: goto label_349968;
        case 0x34996cu: goto label_34996c;
        case 0x349970u: goto label_349970;
        case 0x349974u: goto label_349974;
        case 0x349978u: goto label_349978;
        case 0x34997cu: goto label_34997c;
        case 0x349980u: goto label_349980;
        case 0x349984u: goto label_349984;
        case 0x349988u: goto label_349988;
        case 0x34998cu: goto label_34998c;
        case 0x349990u: goto label_349990;
        case 0x349994u: goto label_349994;
        case 0x349998u: goto label_349998;
        case 0x34999cu: goto label_34999c;
        case 0x3499a0u: goto label_3499a0;
        case 0x3499a4u: goto label_3499a4;
        case 0x3499a8u: goto label_3499a8;
        case 0x3499acu: goto label_3499ac;
        case 0x3499b0u: goto label_3499b0;
        case 0x3499b4u: goto label_3499b4;
        case 0x3499b8u: goto label_3499b8;
        case 0x3499bcu: goto label_3499bc;
        case 0x3499c0u: goto label_3499c0;
        case 0x3499c4u: goto label_3499c4;
        case 0x3499c8u: goto label_3499c8;
        case 0x3499ccu: goto label_3499cc;
        case 0x3499d0u: goto label_3499d0;
        case 0x3499d4u: goto label_3499d4;
        case 0x3499d8u: goto label_3499d8;
        case 0x3499dcu: goto label_3499dc;
        case 0x3499e0u: goto label_3499e0;
        case 0x3499e4u: goto label_3499e4;
        case 0x3499e8u: goto label_3499e8;
        case 0x3499ecu: goto label_3499ec;
        case 0x3499f0u: goto label_3499f0;
        case 0x3499f4u: goto label_3499f4;
        case 0x3499f8u: goto label_3499f8;
        case 0x3499fcu: goto label_3499fc;
        case 0x349a00u: goto label_349a00;
        case 0x349a04u: goto label_349a04;
        case 0x349a08u: goto label_349a08;
        case 0x349a0cu: goto label_349a0c;
        case 0x349a10u: goto label_349a10;
        case 0x349a14u: goto label_349a14;
        case 0x349a18u: goto label_349a18;
        case 0x349a1cu: goto label_349a1c;
        case 0x349a20u: goto label_349a20;
        case 0x349a24u: goto label_349a24;
        case 0x349a28u: goto label_349a28;
        case 0x349a2cu: goto label_349a2c;
        case 0x349a30u: goto label_349a30;
        case 0x349a34u: goto label_349a34;
        case 0x349a38u: goto label_349a38;
        case 0x349a3cu: goto label_349a3c;
        case 0x349a40u: goto label_349a40;
        case 0x349a44u: goto label_349a44;
        case 0x349a48u: goto label_349a48;
        case 0x349a4cu: goto label_349a4c;
        case 0x349a50u: goto label_349a50;
        case 0x349a54u: goto label_349a54;
        case 0x349a58u: goto label_349a58;
        case 0x349a5cu: goto label_349a5c;
        case 0x349a60u: goto label_349a60;
        case 0x349a64u: goto label_349a64;
        case 0x349a68u: goto label_349a68;
        case 0x349a6cu: goto label_349a6c;
        case 0x349a70u: goto label_349a70;
        case 0x349a74u: goto label_349a74;
        case 0x349a78u: goto label_349a78;
        case 0x349a7cu: goto label_349a7c;
        case 0x349a80u: goto label_349a80;
        case 0x349a84u: goto label_349a84;
        case 0x349a88u: goto label_349a88;
        case 0x349a8cu: goto label_349a8c;
        case 0x349a90u: goto label_349a90;
        case 0x349a94u: goto label_349a94;
        case 0x349a98u: goto label_349a98;
        case 0x349a9cu: goto label_349a9c;
        case 0x349aa0u: goto label_349aa0;
        case 0x349aa4u: goto label_349aa4;
        case 0x349aa8u: goto label_349aa8;
        case 0x349aacu: goto label_349aac;
        case 0x349ab0u: goto label_349ab0;
        case 0x349ab4u: goto label_349ab4;
        case 0x349ab8u: goto label_349ab8;
        case 0x349abcu: goto label_349abc;
        case 0x349ac0u: goto label_349ac0;
        case 0x349ac4u: goto label_349ac4;
        case 0x349ac8u: goto label_349ac8;
        case 0x349accu: goto label_349acc;
        case 0x349ad0u: goto label_349ad0;
        case 0x349ad4u: goto label_349ad4;
        case 0x349ad8u: goto label_349ad8;
        case 0x349adcu: goto label_349adc;
        case 0x349ae0u: goto label_349ae0;
        case 0x349ae4u: goto label_349ae4;
        case 0x349ae8u: goto label_349ae8;
        case 0x349aecu: goto label_349aec;
        case 0x349af0u: goto label_349af0;
        case 0x349af4u: goto label_349af4;
        case 0x349af8u: goto label_349af8;
        case 0x349afcu: goto label_349afc;
        case 0x349b00u: goto label_349b00;
        case 0x349b04u: goto label_349b04;
        case 0x349b08u: goto label_349b08;
        case 0x349b0cu: goto label_349b0c;
        case 0x349b10u: goto label_349b10;
        case 0x349b14u: goto label_349b14;
        case 0x349b18u: goto label_349b18;
        case 0x349b1cu: goto label_349b1c;
        case 0x349b20u: goto label_349b20;
        case 0x349b24u: goto label_349b24;
        case 0x349b28u: goto label_349b28;
        case 0x349b2cu: goto label_349b2c;
        case 0x349b30u: goto label_349b30;
        case 0x349b34u: goto label_349b34;
        case 0x349b38u: goto label_349b38;
        case 0x349b3cu: goto label_349b3c;
        case 0x349b40u: goto label_349b40;
        case 0x349b44u: goto label_349b44;
        case 0x349b48u: goto label_349b48;
        case 0x349b4cu: goto label_349b4c;
        case 0x349b50u: goto label_349b50;
        case 0x349b54u: goto label_349b54;
        case 0x349b58u: goto label_349b58;
        case 0x349b5cu: goto label_349b5c;
        case 0x349b60u: goto label_349b60;
        case 0x349b64u: goto label_349b64;
        case 0x349b68u: goto label_349b68;
        case 0x349b6cu: goto label_349b6c;
        case 0x349b70u: goto label_349b70;
        case 0x349b74u: goto label_349b74;
        case 0x349b78u: goto label_349b78;
        case 0x349b7cu: goto label_349b7c;
        case 0x349b80u: goto label_349b80;
        case 0x349b84u: goto label_349b84;
        case 0x349b88u: goto label_349b88;
        case 0x349b8cu: goto label_349b8c;
        case 0x349b90u: goto label_349b90;
        case 0x349b94u: goto label_349b94;
        case 0x349b98u: goto label_349b98;
        case 0x349b9cu: goto label_349b9c;
        case 0x349ba0u: goto label_349ba0;
        case 0x349ba4u: goto label_349ba4;
        case 0x349ba8u: goto label_349ba8;
        case 0x349bacu: goto label_349bac;
        case 0x349bb0u: goto label_349bb0;
        case 0x349bb4u: goto label_349bb4;
        case 0x349bb8u: goto label_349bb8;
        case 0x349bbcu: goto label_349bbc;
        case 0x349bc0u: goto label_349bc0;
        case 0x349bc4u: goto label_349bc4;
        case 0x349bc8u: goto label_349bc8;
        case 0x349bccu: goto label_349bcc;
        case 0x349bd0u: goto label_349bd0;
        case 0x349bd4u: goto label_349bd4;
        case 0x349bd8u: goto label_349bd8;
        case 0x349bdcu: goto label_349bdc;
        case 0x349be0u: goto label_349be0;
        case 0x349be4u: goto label_349be4;
        case 0x349be8u: goto label_349be8;
        case 0x349becu: goto label_349bec;
        case 0x349bf0u: goto label_349bf0;
        case 0x349bf4u: goto label_349bf4;
        case 0x349bf8u: goto label_349bf8;
        case 0x349bfcu: goto label_349bfc;
        case 0x349c00u: goto label_349c00;
        case 0x349c04u: goto label_349c04;
        case 0x349c08u: goto label_349c08;
        case 0x349c0cu: goto label_349c0c;
        case 0x349c10u: goto label_349c10;
        case 0x349c14u: goto label_349c14;
        case 0x349c18u: goto label_349c18;
        case 0x349c1cu: goto label_349c1c;
        case 0x349c20u: goto label_349c20;
        case 0x349c24u: goto label_349c24;
        case 0x349c28u: goto label_349c28;
        case 0x349c2cu: goto label_349c2c;
        case 0x349c30u: goto label_349c30;
        case 0x349c34u: goto label_349c34;
        case 0x349c38u: goto label_349c38;
        case 0x349c3cu: goto label_349c3c;
        case 0x349c40u: goto label_349c40;
        case 0x349c44u: goto label_349c44;
        case 0x349c48u: goto label_349c48;
        case 0x349c4cu: goto label_349c4c;
        case 0x349c50u: goto label_349c50;
        case 0x349c54u: goto label_349c54;
        case 0x349c58u: goto label_349c58;
        case 0x349c5cu: goto label_349c5c;
        case 0x349c60u: goto label_349c60;
        case 0x349c64u: goto label_349c64;
        case 0x349c68u: goto label_349c68;
        case 0x349c6cu: goto label_349c6c;
        case 0x349c70u: goto label_349c70;
        case 0x349c74u: goto label_349c74;
        case 0x349c78u: goto label_349c78;
        case 0x349c7cu: goto label_349c7c;
        case 0x349c80u: goto label_349c80;
        case 0x349c84u: goto label_349c84;
        case 0x349c88u: goto label_349c88;
        case 0x349c8cu: goto label_349c8c;
        case 0x349c90u: goto label_349c90;
        case 0x349c94u: goto label_349c94;
        case 0x349c98u: goto label_349c98;
        case 0x349c9cu: goto label_349c9c;
        case 0x349ca0u: goto label_349ca0;
        case 0x349ca4u: goto label_349ca4;
        case 0x349ca8u: goto label_349ca8;
        case 0x349cacu: goto label_349cac;
        case 0x349cb0u: goto label_349cb0;
        case 0x349cb4u: goto label_349cb4;
        case 0x349cb8u: goto label_349cb8;
        case 0x349cbcu: goto label_349cbc;
        case 0x349cc0u: goto label_349cc0;
        case 0x349cc4u: goto label_349cc4;
        case 0x349cc8u: goto label_349cc8;
        case 0x349cccu: goto label_349ccc;
        case 0x349cd0u: goto label_349cd0;
        case 0x349cd4u: goto label_349cd4;
        case 0x349cd8u: goto label_349cd8;
        case 0x349cdcu: goto label_349cdc;
        case 0x349ce0u: goto label_349ce0;
        case 0x349ce4u: goto label_349ce4;
        case 0x349ce8u: goto label_349ce8;
        case 0x349cecu: goto label_349cec;
        case 0x349cf0u: goto label_349cf0;
        case 0x349cf4u: goto label_349cf4;
        case 0x349cf8u: goto label_349cf8;
        case 0x349cfcu: goto label_349cfc;
        case 0x349d00u: goto label_349d00;
        case 0x349d04u: goto label_349d04;
        case 0x349d08u: goto label_349d08;
        case 0x349d0cu: goto label_349d0c;
        case 0x349d10u: goto label_349d10;
        case 0x349d14u: goto label_349d14;
        case 0x349d18u: goto label_349d18;
        case 0x349d1cu: goto label_349d1c;
        case 0x349d20u: goto label_349d20;
        case 0x349d24u: goto label_349d24;
        case 0x349d28u: goto label_349d28;
        case 0x349d2cu: goto label_349d2c;
        case 0x349d30u: goto label_349d30;
        case 0x349d34u: goto label_349d34;
        case 0x349d38u: goto label_349d38;
        case 0x349d3cu: goto label_349d3c;
        case 0x349d40u: goto label_349d40;
        case 0x349d44u: goto label_349d44;
        case 0x349d48u: goto label_349d48;
        case 0x349d4cu: goto label_349d4c;
        case 0x349d50u: goto label_349d50;
        case 0x349d54u: goto label_349d54;
        case 0x349d58u: goto label_349d58;
        case 0x349d5cu: goto label_349d5c;
        case 0x349d60u: goto label_349d60;
        case 0x349d64u: goto label_349d64;
        case 0x349d68u: goto label_349d68;
        case 0x349d6cu: goto label_349d6c;
        case 0x349d70u: goto label_349d70;
        case 0x349d74u: goto label_349d74;
        case 0x349d78u: goto label_349d78;
        case 0x349d7cu: goto label_349d7c;
        case 0x349d80u: goto label_349d80;
        case 0x349d84u: goto label_349d84;
        case 0x349d88u: goto label_349d88;
        case 0x349d8cu: goto label_349d8c;
        case 0x349d90u: goto label_349d90;
        case 0x349d94u: goto label_349d94;
        case 0x349d98u: goto label_349d98;
        case 0x349d9cu: goto label_349d9c;
        case 0x349da0u: goto label_349da0;
        case 0x349da4u: goto label_349da4;
        case 0x349da8u: goto label_349da8;
        case 0x349dacu: goto label_349dac;
        case 0x349db0u: goto label_349db0;
        case 0x349db4u: goto label_349db4;
        case 0x349db8u: goto label_349db8;
        case 0x349dbcu: goto label_349dbc;
        case 0x349dc0u: goto label_349dc0;
        case 0x349dc4u: goto label_349dc4;
        case 0x349dc8u: goto label_349dc8;
        case 0x349dccu: goto label_349dcc;
        case 0x349dd0u: goto label_349dd0;
        case 0x349dd4u: goto label_349dd4;
        case 0x349dd8u: goto label_349dd8;
        case 0x349ddcu: goto label_349ddc;
        case 0x349de0u: goto label_349de0;
        case 0x349de4u: goto label_349de4;
        case 0x349de8u: goto label_349de8;
        case 0x349decu: goto label_349dec;
        case 0x349df0u: goto label_349df0;
        case 0x349df4u: goto label_349df4;
        case 0x349df8u: goto label_349df8;
        case 0x349dfcu: goto label_349dfc;
        case 0x349e00u: goto label_349e00;
        case 0x349e04u: goto label_349e04;
        case 0x349e08u: goto label_349e08;
        case 0x349e0cu: goto label_349e0c;
        case 0x349e10u: goto label_349e10;
        case 0x349e14u: goto label_349e14;
        case 0x349e18u: goto label_349e18;
        case 0x349e1cu: goto label_349e1c;
        case 0x349e20u: goto label_349e20;
        case 0x349e24u: goto label_349e24;
        case 0x349e28u: goto label_349e28;
        case 0x349e2cu: goto label_349e2c;
        case 0x349e30u: goto label_349e30;
        case 0x349e34u: goto label_349e34;
        case 0x349e38u: goto label_349e38;
        case 0x349e3cu: goto label_349e3c;
        case 0x349e40u: goto label_349e40;
        case 0x349e44u: goto label_349e44;
        case 0x349e48u: goto label_349e48;
        case 0x349e4cu: goto label_349e4c;
        case 0x349e50u: goto label_349e50;
        case 0x349e54u: goto label_349e54;
        case 0x349e58u: goto label_349e58;
        case 0x349e5cu: goto label_349e5c;
        case 0x349e60u: goto label_349e60;
        case 0x349e64u: goto label_349e64;
        case 0x349e68u: goto label_349e68;
        case 0x349e6cu: goto label_349e6c;
        case 0x349e70u: goto label_349e70;
        case 0x349e74u: goto label_349e74;
        case 0x349e78u: goto label_349e78;
        case 0x349e7cu: goto label_349e7c;
        case 0x349e80u: goto label_349e80;
        case 0x349e84u: goto label_349e84;
        case 0x349e88u: goto label_349e88;
        case 0x349e8cu: goto label_349e8c;
        case 0x349e90u: goto label_349e90;
        case 0x349e94u: goto label_349e94;
        case 0x349e98u: goto label_349e98;
        case 0x349e9cu: goto label_349e9c;
        case 0x349ea0u: goto label_349ea0;
        case 0x349ea4u: goto label_349ea4;
        case 0x349ea8u: goto label_349ea8;
        case 0x349eacu: goto label_349eac;
        case 0x349eb0u: goto label_349eb0;
        case 0x349eb4u: goto label_349eb4;
        case 0x349eb8u: goto label_349eb8;
        case 0x349ebcu: goto label_349ebc;
        case 0x349ec0u: goto label_349ec0;
        case 0x349ec4u: goto label_349ec4;
        case 0x349ec8u: goto label_349ec8;
        case 0x349eccu: goto label_349ecc;
        case 0x349ed0u: goto label_349ed0;
        case 0x349ed4u: goto label_349ed4;
        case 0x349ed8u: goto label_349ed8;
        case 0x349edcu: goto label_349edc;
        case 0x349ee0u: goto label_349ee0;
        case 0x349ee4u: goto label_349ee4;
        case 0x349ee8u: goto label_349ee8;
        case 0x349eecu: goto label_349eec;
        case 0x349ef0u: goto label_349ef0;
        case 0x349ef4u: goto label_349ef4;
        case 0x349ef8u: goto label_349ef8;
        case 0x349efcu: goto label_349efc;
        case 0x349f00u: goto label_349f00;
        case 0x349f04u: goto label_349f04;
        case 0x349f08u: goto label_349f08;
        case 0x349f0cu: goto label_349f0c;
        case 0x349f10u: goto label_349f10;
        case 0x349f14u: goto label_349f14;
        case 0x349f18u: goto label_349f18;
        case 0x349f1cu: goto label_349f1c;
        case 0x349f20u: goto label_349f20;
        case 0x349f24u: goto label_349f24;
        case 0x349f28u: goto label_349f28;
        case 0x349f2cu: goto label_349f2c;
        case 0x349f30u: goto label_349f30;
        case 0x349f34u: goto label_349f34;
        case 0x349f38u: goto label_349f38;
        case 0x349f3cu: goto label_349f3c;
        case 0x349f40u: goto label_349f40;
        case 0x349f44u: goto label_349f44;
        case 0x349f48u: goto label_349f48;
        case 0x349f4cu: goto label_349f4c;
        case 0x349f50u: goto label_349f50;
        case 0x349f54u: goto label_349f54;
        case 0x349f58u: goto label_349f58;
        case 0x349f5cu: goto label_349f5c;
        case 0x349f60u: goto label_349f60;
        case 0x349f64u: goto label_349f64;
        case 0x349f68u: goto label_349f68;
        case 0x349f6cu: goto label_349f6c;
        case 0x349f70u: goto label_349f70;
        case 0x349f74u: goto label_349f74;
        case 0x349f78u: goto label_349f78;
        case 0x349f7cu: goto label_349f7c;
        case 0x349f80u: goto label_349f80;
        case 0x349f84u: goto label_349f84;
        case 0x349f88u: goto label_349f88;
        case 0x349f8cu: goto label_349f8c;
        case 0x349f90u: goto label_349f90;
        case 0x349f94u: goto label_349f94;
        case 0x349f98u: goto label_349f98;
        case 0x349f9cu: goto label_349f9c;
        case 0x349fa0u: goto label_349fa0;
        case 0x349fa4u: goto label_349fa4;
        case 0x349fa8u: goto label_349fa8;
        case 0x349facu: goto label_349fac;
        case 0x349fb0u: goto label_349fb0;
        case 0x349fb4u: goto label_349fb4;
        case 0x349fb8u: goto label_349fb8;
        case 0x349fbcu: goto label_349fbc;
        case 0x349fc0u: goto label_349fc0;
        case 0x349fc4u: goto label_349fc4;
        case 0x349fc8u: goto label_349fc8;
        case 0x349fccu: goto label_349fcc;
        case 0x349fd0u: goto label_349fd0;
        case 0x349fd4u: goto label_349fd4;
        case 0x349fd8u: goto label_349fd8;
        case 0x349fdcu: goto label_349fdc;
        case 0x349fe0u: goto label_349fe0;
        case 0x349fe4u: goto label_349fe4;
        case 0x349fe8u: goto label_349fe8;
        case 0x349fecu: goto label_349fec;
        case 0x349ff0u: goto label_349ff0;
        case 0x349ff4u: goto label_349ff4;
        case 0x349ff8u: goto label_349ff8;
        case 0x349ffcu: goto label_349ffc;
        case 0x34a000u: goto label_34a000;
        case 0x34a004u: goto label_34a004;
        case 0x34a008u: goto label_34a008;
        case 0x34a00cu: goto label_34a00c;
        case 0x34a010u: goto label_34a010;
        case 0x34a014u: goto label_34a014;
        case 0x34a018u: goto label_34a018;
        case 0x34a01cu: goto label_34a01c;
        case 0x34a020u: goto label_34a020;
        case 0x34a024u: goto label_34a024;
        case 0x34a028u: goto label_34a028;
        case 0x34a02cu: goto label_34a02c;
        case 0x34a030u: goto label_34a030;
        case 0x34a034u: goto label_34a034;
        case 0x34a038u: goto label_34a038;
        case 0x34a03cu: goto label_34a03c;
        case 0x34a040u: goto label_34a040;
        case 0x34a044u: goto label_34a044;
        case 0x34a048u: goto label_34a048;
        case 0x34a04cu: goto label_34a04c;
        case 0x34a050u: goto label_34a050;
        case 0x34a054u: goto label_34a054;
        case 0x34a058u: goto label_34a058;
        case 0x34a05cu: goto label_34a05c;
        case 0x34a060u: goto label_34a060;
        case 0x34a064u: goto label_34a064;
        case 0x34a068u: goto label_34a068;
        case 0x34a06cu: goto label_34a06c;
        case 0x34a070u: goto label_34a070;
        case 0x34a074u: goto label_34a074;
        case 0x34a078u: goto label_34a078;
        case 0x34a07cu: goto label_34a07c;
        case 0x34a080u: goto label_34a080;
        case 0x34a084u: goto label_34a084;
        case 0x34a088u: goto label_34a088;
        case 0x34a08cu: goto label_34a08c;
        case 0x34a090u: goto label_34a090;
        case 0x34a094u: goto label_34a094;
        case 0x34a098u: goto label_34a098;
        case 0x34a09cu: goto label_34a09c;
        case 0x34a0a0u: goto label_34a0a0;
        case 0x34a0a4u: goto label_34a0a4;
        case 0x34a0a8u: goto label_34a0a8;
        case 0x34a0acu: goto label_34a0ac;
        case 0x34a0b0u: goto label_34a0b0;
        case 0x34a0b4u: goto label_34a0b4;
        case 0x34a0b8u: goto label_34a0b8;
        case 0x34a0bcu: goto label_34a0bc;
        case 0x34a0c0u: goto label_34a0c0;
        case 0x34a0c4u: goto label_34a0c4;
        case 0x34a0c8u: goto label_34a0c8;
        case 0x34a0ccu: goto label_34a0cc;
        case 0x34a0d0u: goto label_34a0d0;
        case 0x34a0d4u: goto label_34a0d4;
        case 0x34a0d8u: goto label_34a0d8;
        case 0x34a0dcu: goto label_34a0dc;
        case 0x34a0e0u: goto label_34a0e0;
        case 0x34a0e4u: goto label_34a0e4;
        case 0x34a0e8u: goto label_34a0e8;
        case 0x34a0ecu: goto label_34a0ec;
        case 0x34a0f0u: goto label_34a0f0;
        case 0x34a0f4u: goto label_34a0f4;
        case 0x34a0f8u: goto label_34a0f8;
        case 0x34a0fcu: goto label_34a0fc;
        case 0x34a100u: goto label_34a100;
        case 0x34a104u: goto label_34a104;
        case 0x34a108u: goto label_34a108;
        case 0x34a10cu: goto label_34a10c;
        case 0x34a110u: goto label_34a110;
        case 0x34a114u: goto label_34a114;
        case 0x34a118u: goto label_34a118;
        case 0x34a11cu: goto label_34a11c;
        case 0x34a120u: goto label_34a120;
        case 0x34a124u: goto label_34a124;
        case 0x34a128u: goto label_34a128;
        case 0x34a12cu: goto label_34a12c;
        case 0x34a130u: goto label_34a130;
        case 0x34a134u: goto label_34a134;
        case 0x34a138u: goto label_34a138;
        case 0x34a13cu: goto label_34a13c;
        case 0x34a140u: goto label_34a140;
        case 0x34a144u: goto label_34a144;
        case 0x34a148u: goto label_34a148;
        case 0x34a14cu: goto label_34a14c;
        case 0x34a150u: goto label_34a150;
        case 0x34a154u: goto label_34a154;
        case 0x34a158u: goto label_34a158;
        case 0x34a15cu: goto label_34a15c;
        case 0x34a160u: goto label_34a160;
        case 0x34a164u: goto label_34a164;
        case 0x34a168u: goto label_34a168;
        case 0x34a16cu: goto label_34a16c;
        case 0x34a170u: goto label_34a170;
        case 0x34a174u: goto label_34a174;
        case 0x34a178u: goto label_34a178;
        case 0x34a17cu: goto label_34a17c;
        case 0x34a180u: goto label_34a180;
        case 0x34a184u: goto label_34a184;
        case 0x34a188u: goto label_34a188;
        case 0x34a18cu: goto label_34a18c;
        case 0x34a190u: goto label_34a190;
        case 0x34a194u: goto label_34a194;
        case 0x34a198u: goto label_34a198;
        case 0x34a19cu: goto label_34a19c;
        case 0x34a1a0u: goto label_34a1a0;
        case 0x34a1a4u: goto label_34a1a4;
        case 0x34a1a8u: goto label_34a1a8;
        case 0x34a1acu: goto label_34a1ac;
        case 0x34a1b0u: goto label_34a1b0;
        case 0x34a1b4u: goto label_34a1b4;
        case 0x34a1b8u: goto label_34a1b8;
        case 0x34a1bcu: goto label_34a1bc;
        case 0x34a1c0u: goto label_34a1c0;
        case 0x34a1c4u: goto label_34a1c4;
        case 0x34a1c8u: goto label_34a1c8;
        case 0x34a1ccu: goto label_34a1cc;
        case 0x34a1d0u: goto label_34a1d0;
        case 0x34a1d4u: goto label_34a1d4;
        case 0x34a1d8u: goto label_34a1d8;
        case 0x34a1dcu: goto label_34a1dc;
        case 0x34a1e0u: goto label_34a1e0;
        case 0x34a1e4u: goto label_34a1e4;
        case 0x34a1e8u: goto label_34a1e8;
        case 0x34a1ecu: goto label_34a1ec;
        case 0x34a1f0u: goto label_34a1f0;
        case 0x34a1f4u: goto label_34a1f4;
        case 0x34a1f8u: goto label_34a1f8;
        case 0x34a1fcu: goto label_34a1fc;
        case 0x34a200u: goto label_34a200;
        case 0x34a204u: goto label_34a204;
        case 0x34a208u: goto label_34a208;
        case 0x34a20cu: goto label_34a20c;
        case 0x34a210u: goto label_34a210;
        case 0x34a214u: goto label_34a214;
        case 0x34a218u: goto label_34a218;
        case 0x34a21cu: goto label_34a21c;
        case 0x34a220u: goto label_34a220;
        case 0x34a224u: goto label_34a224;
        case 0x34a228u: goto label_34a228;
        case 0x34a22cu: goto label_34a22c;
        case 0x34a230u: goto label_34a230;
        case 0x34a234u: goto label_34a234;
        case 0x34a238u: goto label_34a238;
        case 0x34a23cu: goto label_34a23c;
        case 0x34a240u: goto label_34a240;
        case 0x34a244u: goto label_34a244;
        case 0x34a248u: goto label_34a248;
        case 0x34a24cu: goto label_34a24c;
        case 0x34a250u: goto label_34a250;
        case 0x34a254u: goto label_34a254;
        case 0x34a258u: goto label_34a258;
        case 0x34a25cu: goto label_34a25c;
        case 0x34a260u: goto label_34a260;
        case 0x34a264u: goto label_34a264;
        case 0x34a268u: goto label_34a268;
        case 0x34a26cu: goto label_34a26c;
        case 0x34a270u: goto label_34a270;
        case 0x34a274u: goto label_34a274;
        case 0x34a278u: goto label_34a278;
        case 0x34a27cu: goto label_34a27c;
        case 0x34a280u: goto label_34a280;
        case 0x34a284u: goto label_34a284;
        case 0x34a288u: goto label_34a288;
        case 0x34a28cu: goto label_34a28c;
        case 0x34a290u: goto label_34a290;
        case 0x34a294u: goto label_34a294;
        case 0x34a298u: goto label_34a298;
        case 0x34a29cu: goto label_34a29c;
        case 0x34a2a0u: goto label_34a2a0;
        case 0x34a2a4u: goto label_34a2a4;
        case 0x34a2a8u: goto label_34a2a8;
        case 0x34a2acu: goto label_34a2ac;
        case 0x34a2b0u: goto label_34a2b0;
        case 0x34a2b4u: goto label_34a2b4;
        case 0x34a2b8u: goto label_34a2b8;
        case 0x34a2bcu: goto label_34a2bc;
        case 0x34a2c0u: goto label_34a2c0;
        case 0x34a2c4u: goto label_34a2c4;
        case 0x34a2c8u: goto label_34a2c8;
        case 0x34a2ccu: goto label_34a2cc;
        case 0x34a2d0u: goto label_34a2d0;
        case 0x34a2d4u: goto label_34a2d4;
        case 0x34a2d8u: goto label_34a2d8;
        case 0x34a2dcu: goto label_34a2dc;
        case 0x34a2e0u: goto label_34a2e0;
        case 0x34a2e4u: goto label_34a2e4;
        case 0x34a2e8u: goto label_34a2e8;
        case 0x34a2ecu: goto label_34a2ec;
        case 0x34a2f0u: goto label_34a2f0;
        case 0x34a2f4u: goto label_34a2f4;
        case 0x34a2f8u: goto label_34a2f8;
        case 0x34a2fcu: goto label_34a2fc;
        case 0x34a300u: goto label_34a300;
        case 0x34a304u: goto label_34a304;
        default: break;
    }

    ctx->pc = 0x349920u;

label_349920:
    // 0x349920: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x349920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_349924:
    // 0x349924: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x349924u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_349928:
    // 0x349928: 0x244285b0  addiu       $v0, $v0, -0x7A50
    ctx->pc = 0x349928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935984));
label_34992c:
    // 0x34992c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34992cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349930:
    // 0x349930: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x349930u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_349934:
    // 0x349934: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_349938:
    if (ctx->pc == 0x349938u) {
        ctx->pc = 0x349938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349934u;
        // 0x349938: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34993Cu;
        goto label_34993c;
    }
    ctx->pc = 0x349934u;
    {
        const bool branch_taken_0x349934 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x349938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349934u;
        // 0x349938: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349934) {
            ctx->pc = 0x349944u;
            goto label_349944;
        }
    }
    ctx->pc = 0x34993Cu;
label_34993c:
    // 0x34993c: 0xc1f203e  jal         func_7C80F8
label_349940:
    if (ctx->pc == 0x349940u) {
        ctx->pc = 0x349944u;
        goto label_349944;
    }
    ctx->pc = 0x34993Cu;
    SET_GPR_U32(ctx, 31, 0x349944u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x34993Cu, 0x349944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349944u;
label_349944:
    // 0x349944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349948:
    // 0x349948: 0x3e00008  jr          $ra
label_34994c:
    if (ctx->pc == 0x34994Cu) {
        ctx->pc = 0x34994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349948u;
        // 0x34994c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349950u;
        goto label_349950;
    }
    ctx->pc = 0x349948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349948u;
        // 0x34994c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349950u;
label_349950:
    // 0x349950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x349950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_349954:
    // 0x349954: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x349954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_349958:
    // 0x349958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34995c:
    // 0x34995c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x34995cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349960:
    // 0x349960: 0x10c00049  beqz        $a2, . + 4 + (0x49 << 2)
label_349964:
    if (ctx->pc == 0x349964u) {
        ctx->pc = 0x349964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349960u;
        // 0x349964: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349968u;
        goto label_349968;
    }
    ctx->pc = 0x349960u;
    {
        const bool branch_taken_0x349960 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x349964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349960u;
        // 0x349964: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349960) {
            ctx->pc = 0x349A88u;
            goto label_349a88;
        }
    }
    ctx->pc = 0x349968u;
label_349968:
    // 0x349968: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x349968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_34996c:
    // 0x34996c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x34996cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_349970:
    // 0x349970: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349974:
    // 0x349974: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
label_349978:
    if (ctx->pc == 0x349978u) {
        ctx->pc = 0x349978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349974u;
        // 0x349978: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34997Cu;
        goto label_34997c;
    }
    ctx->pc = 0x349974u;
    {
        const bool branch_taken_0x349974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349974u;
        // 0x349978: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349974) {
            ctx->pc = 0x349A30u;
            goto label_349a30;
        }
    }
    ctx->pc = 0x34997Cu;
label_34997c:
    // 0x34997c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_349980:
    if (ctx->pc == 0x349980u) {
        ctx->pc = 0x349980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34997Cu;
        // 0x349980: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349984u;
        goto label_349984;
    }
    ctx->pc = 0x34997Cu;
    {
        const bool branch_taken_0x34997c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34997Cu;
        // 0x349980: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34997c) {
            ctx->pc = 0x3499C0u;
            goto label_3499c0;
        }
    }
    ctx->pc = 0x349984u;
label_349984:
    // 0x349984: 0x3c026173  lui         $v0, 0x6173
    ctx->pc = 0x349984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
label_349988:
    // 0x349988: 0x34427461  ori         $v0, $v0, 0x7461
    ctx->pc = 0x349988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29793);
label_34998c:
    // 0x34998c: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_349990:
    if (ctx->pc == 0x349990u) {
        ctx->pc = 0x349990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34998Cu;
        // 0x349990: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349994u;
        goto label_349994;
    }
    ctx->pc = 0x34998Cu;
    {
        const bool branch_taken_0x34998c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34998Cu;
        // 0x349990: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34998c) {
            ctx->pc = 0x349A50u;
            goto label_349a50;
        }
    }
    ctx->pc = 0x349994u;
label_349994:
    // 0x349994: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_349998:
    if (ctx->pc == 0x349998u) {
        ctx->pc = 0x349998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349994u;
        // 0x349998: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34999Cu;
        goto label_34999c;
    }
    ctx->pc = 0x349994u;
    {
        const bool branch_taken_0x349994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349994u;
        // 0x349998: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349994) {
            ctx->pc = 0x3499ACu;
            goto label_3499ac;
        }
    }
    ctx->pc = 0x34999Cu;
label_34999c:
    // 0x34999c: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_3499a0:
    if (ctx->pc == 0x3499A0u) {
        ctx->pc = 0x3499A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34999Cu;
        // 0x3499a0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499A4u;
        goto label_3499a4;
    }
    ctx->pc = 0x34999Cu;
    {
        const bool branch_taken_0x34999c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3499A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34999Cu;
        // 0x3499a0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34999c) {
            ctx->pc = 0x3499ECu;
            goto label_3499ec;
        }
    }
    ctx->pc = 0x3499A4u;
label_3499a4:
    // 0x3499a4: 0x10000034  b           . + 4 + (0x34 << 2)
label_3499a8:
    if (ctx->pc == 0x3499A8u) {
        ctx->pc = 0x3499A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499A4u;
        // 0x3499a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499ACu;
        goto label_3499ac;
    }
    ctx->pc = 0x3499A4u;
    {
        const bool branch_taken_0x3499a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3499A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499A4u;
        // 0x3499a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499a4) {
            ctx->pc = 0x349A78u;
            goto label_349a78;
        }
    }
    ctx->pc = 0x3499ACu;
label_3499ac:
    // 0x3499ac: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x3499acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_3499b0:
    // 0x3499b0: 0x50620025  beql        $v1, $v0, . + 4 + (0x25 << 2)
label_3499b4:
    if (ctx->pc == 0x3499B4u) {
        ctx->pc = 0x3499B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499B0u;
        // 0x3499b4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499B8u;
        goto label_3499b8;
    }
    ctx->pc = 0x3499B0u;
    {
        const bool branch_taken_0x3499b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3499b0) {
            ctx->pc = 0x3499B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3499B0u;
            // 0x3499b4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349A48u;
            goto label_349a48;
        }
    }
    ctx->pc = 0x3499B8u;
label_3499b8:
    // 0x3499b8: 0x1000002d  b           . + 4 + (0x2D << 2)
label_3499bc:
    if (ctx->pc == 0x3499BCu) {
        ctx->pc = 0x3499BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499B8u;
        // 0x3499bc: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499C0u;
        goto label_3499c0;
    }
    ctx->pc = 0x3499B8u;
    {
        const bool branch_taken_0x3499b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3499BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499B8u;
        // 0x3499bc: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499b8) {
            ctx->pc = 0x349A70u;
            goto label_349a70;
        }
    }
    ctx->pc = 0x3499C0u;
label_3499c0:
    // 0x3499c0: 0x34426874  ori         $v0, $v0, 0x6874
    ctx->pc = 0x3499c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26740);
label_3499c4:
    // 0x3499c4: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
label_3499c8:
    if (ctx->pc == 0x3499C8u) {
        ctx->pc = 0x3499C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499C4u;
        // 0x3499c8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499CCu;
        goto label_3499cc;
    }
    ctx->pc = 0x3499C4u;
    {
        const bool branch_taken_0x3499c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3499C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499C4u;
        // 0x3499c8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499c4) {
            ctx->pc = 0x349A3Cu;
            goto label_349a3c;
        }
    }
    ctx->pc = 0x3499CCu;
label_3499cc:
    // 0x3499cc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_3499d0:
    if (ctx->pc == 0x3499D0u) {
        ctx->pc = 0x3499D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499CCu;
        // 0x3499d0: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499D4u;
        goto label_3499d4;
    }
    ctx->pc = 0x3499CCu;
    {
        const bool branch_taken_0x3499cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3499D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499CCu;
        // 0x3499d0: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499cc) {
            ctx->pc = 0x3499D8u;
            goto label_3499d8;
        }
    }
    ctx->pc = 0x3499D4u;
label_3499d4:
    // 0x3499d4: 0x3c026e67  lui         $v0, 0x6E67
    ctx->pc = 0x3499d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
label_3499d8:
    // 0x3499d8: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x3499d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_3499dc:
    // 0x3499dc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_3499e0:
    if (ctx->pc == 0x3499E0u) {
        ctx->pc = 0x3499E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499DCu;
        // 0x3499e0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499E4u;
        goto label_3499e4;
    }
    ctx->pc = 0x3499DCu;
    {
        const bool branch_taken_0x3499dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3499E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499DCu;
        // 0x3499e0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499dc) {
            ctx->pc = 0x349A24u;
            goto label_349a24;
        }
    }
    ctx->pc = 0x3499E4u;
label_3499e4:
    // 0x3499e4: 0x10000023  b           . + 4 + (0x23 << 2)
label_3499e8:
    if (ctx->pc == 0x3499E8u) {
        ctx->pc = 0x3499E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499E4u;
        // 0x3499e8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499ECu;
        goto label_3499ec;
    }
    ctx->pc = 0x3499E4u;
    {
        const bool branch_taken_0x3499e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3499E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499E4u;
        // 0x3499e8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499e4) {
            ctx->pc = 0x349A74u;
            goto label_349a74;
        }
    }
    ctx->pc = 0x3499ECu;
label_3499ec:
    // 0x3499ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3499ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3499f0:
    // 0x3499f0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3499f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3499f4:
    // 0x3499f4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3499f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3499f8:
    // 0x3499f8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3499f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3499fc:
    // 0x3499fc: 0x60f809  jalr        $v1
label_349a00:
    if (ctx->pc == 0x349A00u) {
        ctx->pc = 0x349A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499FCu;
        // 0x349a00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A04u;
        goto label_349a04;
    }
    ctx->pc = 0x3499FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349A04u);
        ctx->pc = 0x349A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499FCu;
        // 0x349a00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3499FCu, 0x349A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349A04u;
label_349a04:
    // 0x349a04: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x349a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349a08:
    // 0x349a08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x349a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349a0c:
    // 0x349a0c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x349a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349a10:
    // 0x349a10: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x349a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_349a14:
    // 0x349a14: 0xc0d3114  jal         func_34C450
label_349a18:
    if (ctx->pc == 0x349A18u) {
        ctx->pc = 0x349A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A14u;
        // 0x349a18: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A1Cu;
        goto label_349a1c;
    }
    ctx->pc = 0x349A14u;
    SET_GPR_U32(ctx, 31, 0x349A1Cu);
    ctx->pc = 0x349A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349A14u;
    // 0x349a18: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x349A14u, 0x349A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349A1Cu;
label_349a1c:
    // 0x349a1c: 0x1000001b  b           . + 4 + (0x1B << 2)
label_349a20:
    if (ctx->pc == 0x349A20u) {
        ctx->pc = 0x349A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A1Cu;
        // 0x349a20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A24u;
        goto label_349a24;
    }
    ctx->pc = 0x349A1Cu;
    {
        const bool branch_taken_0x349a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A1Cu;
        // 0x349a20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a1c) {
            ctx->pc = 0x349A8Cu;
            goto label_349a8c;
        }
    }
    ctx->pc = 0x349A24u;
label_349a24:
    // 0x349a24: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x349a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_349a28:
    // 0x349a28: 0x1000000b  b           . + 4 + (0xB << 2)
label_349a2c:
    if (ctx->pc == 0x349A2Cu) {
        ctx->pc = 0x349A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A28u;
        // 0x349a2c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A30u;
        goto label_349a30;
    }
    ctx->pc = 0x349A28u;
    {
        const bool branch_taken_0x349a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A28u;
        // 0x349a2c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a28) {
            ctx->pc = 0x349A58u;
            goto label_349a58;
        }
    }
    ctx->pc = 0x349A30u;
label_349a30:
    // 0x349a30: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349a34:
    // 0x349a34: 0x10000008  b           . + 4 + (0x8 << 2)
label_349a38:
    if (ctx->pc == 0x349A38u) {
        ctx->pc = 0x349A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A34u;
        // 0x349a38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A3Cu;
        goto label_349a3c;
    }
    ctx->pc = 0x349A34u;
    {
        const bool branch_taken_0x349a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A34u;
        // 0x349a38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a34) {
            ctx->pc = 0x349A58u;
            goto label_349a58;
        }
    }
    ctx->pc = 0x349A3Cu;
label_349a3c:
    // 0x349a3c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349a40:
    // 0x349a40: 0x10000005  b           . + 4 + (0x5 << 2)
label_349a44:
    if (ctx->pc == 0x349A44u) {
        ctx->pc = 0x349A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A40u;
        // 0x349a44: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A48u;
        goto label_349a48;
    }
    ctx->pc = 0x349A40u;
    {
        const bool branch_taken_0x349a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A40u;
        // 0x349a44: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a40) {
            ctx->pc = 0x349A58u;
            goto label_349a58;
        }
    }
    ctx->pc = 0x349A48u;
label_349a48:
    // 0x349a48: 0x10000003  b           . + 4 + (0x3 << 2)
label_349a4c:
    if (ctx->pc == 0x349A4Cu) {
        ctx->pc = 0x349A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A48u;
        // 0x349a4c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A50u;
        goto label_349a50;
    }
    ctx->pc = 0x349A48u;
    {
        const bool branch_taken_0x349a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A48u;
        // 0x349a4c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a48) {
            ctx->pc = 0x349A58u;
            goto label_349a58;
        }
    }
    ctx->pc = 0x349A50u;
label_349a50:
    // 0x349a50: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349a54:
    // 0x349a54: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x349a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_349a58:
    // 0x349a58: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349a58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349a5c:
    // 0x349a5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349a60:
    // 0x349a60: 0x60f809  jalr        $v1
label_349a64:
    if (ctx->pc == 0x349A64u) {
        ctx->pc = 0x349A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A60u;
        // 0x349a64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A68u;
        goto label_349a68;
    }
    ctx->pc = 0x349A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349A68u);
        ctx->pc = 0x349A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A60u;
        // 0x349a64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349A60u, 0x349A68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349A68u;
label_349a68:
    // 0x349a68: 0x10000008  b           . + 4 + (0x8 << 2)
label_349a6c:
    if (ctx->pc == 0x349A6Cu) {
        ctx->pc = 0x349A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A68u;
        // 0x349a6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A70u;
        goto label_349a70;
    }
    ctx->pc = 0x349A68u;
    {
        const bool branch_taken_0x349a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A68u;
        // 0x349a6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a68) {
            ctx->pc = 0x349A8Cu;
            goto label_349a8c;
        }
    }
    ctx->pc = 0x349A70u;
label_349a70:
    // 0x349a70: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x349a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_349a74:
    // 0x349a74: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349a78:
    // 0x349a78: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349a7c:
    // 0x349a7c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349a80:
    // 0x349a80: 0x60f809  jalr        $v1
label_349a84:
    if (ctx->pc == 0x349A84u) {
        ctx->pc = 0x349A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A80u;
        // 0x349a84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A88u;
        goto label_349a88;
    }
    ctx->pc = 0x349A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349A88u);
        ctx->pc = 0x349A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A80u;
        // 0x349a84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349A80u, 0x349A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349A88u;
label_349a88:
    // 0x349a88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x349a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349a8c:
    // 0x349a8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x349a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349a90:
    // 0x349a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349a94:
    // 0x349a94: 0x3e00008  jr          $ra
label_349a98:
    if (ctx->pc == 0x349A98u) {
        ctx->pc = 0x349A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A94u;
        // 0x349a98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A9Cu;
        goto label_349a9c;
    }
    ctx->pc = 0x349A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A94u;
        // 0x349a98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349A9Cu;
label_349a9c:
    // 0x349a9c: 0x0  nop
    ctx->pc = 0x349a9cu;
    // NOP
label_349aa0:
    // 0x349aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x349aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_349aa4:
    // 0x349aa4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x349aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_349aa8:
    // 0x349aa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349aac:
    // 0x349aac: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x349aacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349ab0:
    // 0x349ab0: 0x10c0003d  beqz        $a2, . + 4 + (0x3D << 2)
label_349ab4:
    if (ctx->pc == 0x349AB4u) {
        ctx->pc = 0x349AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AB0u;
        // 0x349ab4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349AB8u;
        goto label_349ab8;
    }
    ctx->pc = 0x349AB0u;
    {
        const bool branch_taken_0x349ab0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x349AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AB0u;
        // 0x349ab4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ab0) {
            ctx->pc = 0x349BA8u;
            goto label_349ba8;
        }
    }
    ctx->pc = 0x349AB8u;
label_349ab8:
    // 0x349ab8: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x349ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_349abc:
    // 0x349abc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x349abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_349ac0:
    // 0x349ac0: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349ac4:
    // 0x349ac4: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
label_349ac8:
    if (ctx->pc == 0x349AC8u) {
        ctx->pc = 0x349AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AC4u;
        // 0x349ac8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349ACCu;
        goto label_349acc;
    }
    ctx->pc = 0x349AC4u;
    {
        const bool branch_taken_0x349ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AC4u;
        // 0x349ac8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ac4) {
            ctx->pc = 0x349B60u;
            goto label_349b60;
        }
    }
    ctx->pc = 0x349ACCu;
label_349acc:
    // 0x349acc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_349ad0:
    if (ctx->pc == 0x349AD0u) {
        ctx->pc = 0x349AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349ACCu;
        // 0x349ad0: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349AD4u;
        goto label_349ad4;
    }
    ctx->pc = 0x349ACCu;
    {
        const bool branch_taken_0x349acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349ACCu;
        // 0x349ad0: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349acc) {
            ctx->pc = 0x349AF0u;
            goto label_349af0;
        }
    }
    ctx->pc = 0x349AD4u;
label_349ad4:
    // 0x349ad4: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_349ad8:
    if (ctx->pc == 0x349AD8u) {
        ctx->pc = 0x349AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AD4u;
        // 0x349ad8: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349ADCu;
        goto label_349adc;
    }
    ctx->pc = 0x349AD4u;
    {
        const bool branch_taken_0x349ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x349AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AD4u;
        // 0x349ad8: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ad4) {
            ctx->pc = 0x349B1Cu;
            goto label_349b1c;
        }
    }
    ctx->pc = 0x349ADCu;
label_349adc:
    // 0x349adc: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x349adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_349ae0:
    // 0x349ae0: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
label_349ae4:
    if (ctx->pc == 0x349AE4u) {
        ctx->pc = 0x349AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AE0u;
        // 0x349ae4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349AE8u;
        goto label_349ae8;
    }
    ctx->pc = 0x349AE0u;
    {
        const bool branch_taken_0x349ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AE0u;
        // 0x349ae4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ae0) {
            ctx->pc = 0x349B78u;
            goto label_349b78;
        }
    }
    ctx->pc = 0x349AE8u;
label_349ae8:
    // 0x349ae8: 0x1000002b  b           . + 4 + (0x2B << 2)
label_349aec:
    if (ctx->pc == 0x349AECu) {
        ctx->pc = 0x349AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AE8u;
        // 0x349aec: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349AF0u;
        goto label_349af0;
    }
    ctx->pc = 0x349AE8u;
    {
        const bool branch_taken_0x349ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AE8u;
        // 0x349aec: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ae8) {
            ctx->pc = 0x349B98u;
            goto label_349b98;
        }
    }
    ctx->pc = 0x349AF0u;
label_349af0:
    // 0x349af0: 0x34426874  ori         $v0, $v0, 0x6874
    ctx->pc = 0x349af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26740);
label_349af4:
    // 0x349af4: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
label_349af8:
    if (ctx->pc == 0x349AF8u) {
        ctx->pc = 0x349AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AF4u;
        // 0x349af8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349AFCu;
        goto label_349afc;
    }
    ctx->pc = 0x349AF4u;
    {
        const bool branch_taken_0x349af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AF4u;
        // 0x349af8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349af4) {
            ctx->pc = 0x349B6Cu;
            goto label_349b6c;
        }
    }
    ctx->pc = 0x349AFCu;
label_349afc:
    // 0x349afc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_349b00:
    if (ctx->pc == 0x349B00u) {
        ctx->pc = 0x349B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AFCu;
        // 0x349b00: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B04u;
        goto label_349b04;
    }
    ctx->pc = 0x349AFCu;
    {
        const bool branch_taken_0x349afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AFCu;
        // 0x349b00: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349afc) {
            ctx->pc = 0x349B08u;
            goto label_349b08;
        }
    }
    ctx->pc = 0x349B04u;
label_349b04:
    // 0x349b04: 0x3c026e67  lui         $v0, 0x6E67
    ctx->pc = 0x349b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
label_349b08:
    // 0x349b08: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349b0c:
    // 0x349b0c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_349b10:
    if (ctx->pc == 0x349B10u) {
        ctx->pc = 0x349B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B0Cu;
        // 0x349b10: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B14u;
        goto label_349b14;
    }
    ctx->pc = 0x349B0Cu;
    {
        const bool branch_taken_0x349b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B0Cu;
        // 0x349b10: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b0c) {
            ctx->pc = 0x349B54u;
            goto label_349b54;
        }
    }
    ctx->pc = 0x349B14u;
label_349b14:
    // 0x349b14: 0x1000001f  b           . + 4 + (0x1F << 2)
label_349b18:
    if (ctx->pc == 0x349B18u) {
        ctx->pc = 0x349B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B14u;
        // 0x349b18: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B1Cu;
        goto label_349b1c;
    }
    ctx->pc = 0x349B14u;
    {
        const bool branch_taken_0x349b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B14u;
        // 0x349b18: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b14) {
            ctx->pc = 0x349B94u;
            goto label_349b94;
        }
    }
    ctx->pc = 0x349B1Cu;
label_349b1c:
    // 0x349b1c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349b20:
    // 0x349b20: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x349b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_349b24:
    // 0x349b24: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349b24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349b28:
    // 0x349b28: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349b2c:
    // 0x349b2c: 0x60f809  jalr        $v1
label_349b30:
    if (ctx->pc == 0x349B30u) {
        ctx->pc = 0x349B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B2Cu;
        // 0x349b30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B34u;
        goto label_349b34;
    }
    ctx->pc = 0x349B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349B34u);
        ctx->pc = 0x349B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B2Cu;
        // 0x349b30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349B2Cu, 0x349B34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349B34u;
label_349b34:
    // 0x349b34: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x349b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349b38:
    // 0x349b38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x349b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349b3c:
    // 0x349b3c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x349b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349b40:
    // 0x349b40: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x349b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_349b44:
    // 0x349b44: 0xc0d3114  jal         func_34C450
label_349b48:
    if (ctx->pc == 0x349B48u) {
        ctx->pc = 0x349B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B44u;
        // 0x349b48: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B4Cu;
        goto label_349b4c;
    }
    ctx->pc = 0x349B44u;
    SET_GPR_U32(ctx, 31, 0x349B4Cu);
    ctx->pc = 0x349B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349B44u;
    // 0x349b48: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x349B44u, 0x349B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349B4Cu;
label_349b4c:
    // 0x349b4c: 0x10000017  b           . + 4 + (0x17 << 2)
label_349b50:
    if (ctx->pc == 0x349B50u) {
        ctx->pc = 0x349B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B4Cu;
        // 0x349b50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B54u;
        goto label_349b54;
    }
    ctx->pc = 0x349B4Cu;
    {
        const bool branch_taken_0x349b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B4Cu;
        // 0x349b50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b4c) {
            ctx->pc = 0x349BACu;
            goto label_349bac;
        }
    }
    ctx->pc = 0x349B54u;
label_349b54:
    // 0x349b54: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x349b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_349b58:
    // 0x349b58: 0x10000008  b           . + 4 + (0x8 << 2)
label_349b5c:
    if (ctx->pc == 0x349B5Cu) {
        ctx->pc = 0x349B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B58u;
        // 0x349b5c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B60u;
        goto label_349b60;
    }
    ctx->pc = 0x349B58u;
    {
        const bool branch_taken_0x349b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B58u;
        // 0x349b5c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b58) {
            ctx->pc = 0x349B7Cu;
            goto label_349b7c;
        }
    }
    ctx->pc = 0x349B60u;
label_349b60:
    // 0x349b60: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349b64:
    // 0x349b64: 0x10000005  b           . + 4 + (0x5 << 2)
label_349b68:
    if (ctx->pc == 0x349B68u) {
        ctx->pc = 0x349B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B64u;
        // 0x349b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B6Cu;
        goto label_349b6c;
    }
    ctx->pc = 0x349B64u;
    {
        const bool branch_taken_0x349b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B64u;
        // 0x349b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b64) {
            ctx->pc = 0x349B7Cu;
            goto label_349b7c;
        }
    }
    ctx->pc = 0x349B6Cu;
label_349b6c:
    // 0x349b6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349b70:
    // 0x349b70: 0x10000002  b           . + 4 + (0x2 << 2)
label_349b74:
    if (ctx->pc == 0x349B74u) {
        ctx->pc = 0x349B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B70u;
        // 0x349b74: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B78u;
        goto label_349b78;
    }
    ctx->pc = 0x349B70u;
    {
        const bool branch_taken_0x349b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B70u;
        // 0x349b74: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b70) {
            ctx->pc = 0x349B7Cu;
            goto label_349b7c;
        }
    }
    ctx->pc = 0x349B78u;
label_349b78:
    // 0x349b78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349b7c:
    // 0x349b7c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349b7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349b80:
    // 0x349b80: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349b84:
    // 0x349b84: 0x60f809  jalr        $v1
label_349b88:
    if (ctx->pc == 0x349B88u) {
        ctx->pc = 0x349B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B84u;
        // 0x349b88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B8Cu;
        goto label_349b8c;
    }
    ctx->pc = 0x349B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349B8Cu);
        ctx->pc = 0x349B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B84u;
        // 0x349b88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349B84u, 0x349B8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349B8Cu;
label_349b8c:
    // 0x349b8c: 0x10000007  b           . + 4 + (0x7 << 2)
label_349b90:
    if (ctx->pc == 0x349B90u) {
        ctx->pc = 0x349B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B8Cu;
        // 0x349b90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B94u;
        goto label_349b94;
    }
    ctx->pc = 0x349B8Cu;
    {
        const bool branch_taken_0x349b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B8Cu;
        // 0x349b90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b8c) {
            ctx->pc = 0x349BACu;
            goto label_349bac;
        }
    }
    ctx->pc = 0x349B94u;
label_349b94:
    // 0x349b94: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349b98:
    // 0x349b98: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349b9c:
    // 0x349b9c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349ba0:
    // 0x349ba0: 0x60f809  jalr        $v1
label_349ba4:
    if (ctx->pc == 0x349BA4u) {
        ctx->pc = 0x349BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BA0u;
        // 0x349ba4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349BA8u;
        goto label_349ba8;
    }
    ctx->pc = 0x349BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349BA8u);
        ctx->pc = 0x349BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BA0u;
        // 0x349ba4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349BA0u, 0x349BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349BA8u;
label_349ba8:
    // 0x349ba8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x349ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349bac:
    // 0x349bac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x349bacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349bb0:
    // 0x349bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349bb4:
    // 0x349bb4: 0x3e00008  jr          $ra
label_349bb8:
    if (ctx->pc == 0x349BB8u) {
        ctx->pc = 0x349BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BB4u;
        // 0x349bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349BBCu;
        goto label_349bbc;
    }
    ctx->pc = 0x349BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BB4u;
        // 0x349bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349BBCu;
label_349bbc:
    // 0x349bbc: 0x0  nop
    ctx->pc = 0x349bbcu;
    // NOP
label_349bc0:
    // 0x349bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x349bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_349bc4:
    // 0x349bc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x349bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_349bc8:
    // 0x349bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349bcc:
    // 0x349bcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x349bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_349bd0:
    // 0x349bd0: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x349bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_349bd4:
    // 0x349bd4: 0x10c0005d  beqz        $a2, . + 4 + (0x5D << 2)
label_349bd8:
    if (ctx->pc == 0x349BD8u) {
        ctx->pc = 0x349BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BD4u;
        // 0x349bd8: 0x3c026c6f  lui         $v0, 0x6C6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27759 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349BDCu;
        goto label_349bdc;
    }
    ctx->pc = 0x349BD4u;
    {
        const bool branch_taken_0x349bd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x349BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BD4u;
        // 0x349bd8: 0x3c026c6f  lui         $v0, 0x6C6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27759 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349bd4) {
            ctx->pc = 0x349D4Cu;
            goto label_349d4c;
        }
    }
    ctx->pc = 0x349BDCu;
label_349bdc:
    // 0x349bdc: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x349bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_349be0:
    // 0x349be0: 0x3442636b  ori         $v0, $v0, 0x636B
    ctx->pc = 0x349be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25451);
label_349be4:
    // 0x349be4: 0x1062003d  beq         $v1, $v0, . + 4 + (0x3D << 2)
label_349be8:
    if (ctx->pc == 0x349BE8u) {
        ctx->pc = 0x349BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BE4u;
        // 0x349be8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349BECu;
        goto label_349bec;
    }
    ctx->pc = 0x349BE4u;
    {
        const bool branch_taken_0x349be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BE4u;
        // 0x349be8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349be4) {
            ctx->pc = 0x349CDCu;
            goto label_349cdc;
        }
    }
    ctx->pc = 0x349BECu;
label_349bec:
    // 0x349bec: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_349bf0:
    if (ctx->pc == 0x349BF0u) {
        ctx->pc = 0x349BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BECu;
        // 0x349bf0: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349BF4u;
        goto label_349bf4;
    }
    ctx->pc = 0x349BECu;
    {
        const bool branch_taken_0x349bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BECu;
        // 0x349bf0: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349bec) {
            ctx->pc = 0x349C48u;
            goto label_349c48;
        }
    }
    ctx->pc = 0x349BF4u;
label_349bf4:
    // 0x349bf4: 0x3c026675  lui         $v0, 0x6675
    ctx->pc = 0x349bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
label_349bf8:
    // 0x349bf8: 0x34426c6c  ori         $v0, $v0, 0x6C6C
    ctx->pc = 0x349bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27756);
label_349bfc:
    // 0x349bfc: 0x1062003f  beq         $v1, $v0, . + 4 + (0x3F << 2)
label_349c00:
    if (ctx->pc == 0x349C00u) {
        ctx->pc = 0x349C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BFCu;
        // 0x349c00: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C04u;
        goto label_349c04;
    }
    ctx->pc = 0x349BFCu;
    {
        const bool branch_taken_0x349bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BFCu;
        // 0x349c00: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349bfc) {
            ctx->pc = 0x349CFCu;
            goto label_349cfc;
        }
    }
    ctx->pc = 0x349C04u;
label_349c04:
    // 0x349c04: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_349c08:
    if (ctx->pc == 0x349C08u) {
        ctx->pc = 0x349C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C04u;
        // 0x349c08: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C0Cu;
        goto label_349c0c;
    }
    ctx->pc = 0x349C04u;
    {
        const bool branch_taken_0x349c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C04u;
        // 0x349c08: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c04) {
            ctx->pc = 0x349C28u;
            goto label_349c28;
        }
    }
    ctx->pc = 0x349C0Cu;
label_349c0c:
    // 0x349c0c: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
label_349c10:
    if (ctx->pc == 0x349C10u) {
        ctx->pc = 0x349C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C0Cu;
        // 0x349c10: 0x3c026173  lui         $v0, 0x6173 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C14u;
        goto label_349c14;
    }
    ctx->pc = 0x349C0Cu;
    {
        const bool branch_taken_0x349c0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x349C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C0Cu;
        // 0x349c10: 0x3c026173  lui         $v0, 0x6173 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c0c) {
            ctx->pc = 0x349C94u;
            goto label_349c94;
        }
    }
    ctx->pc = 0x349C14u;
label_349c14:
    // 0x349c14: 0x34427461  ori         $v0, $v0, 0x7461
    ctx->pc = 0x349c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29793);
label_349c18:
    // 0x349c18: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_349c1c:
    if (ctx->pc == 0x349C1Cu) {
        ctx->pc = 0x349C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C18u;
        // 0x349c1c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C20u;
        goto label_349c20;
    }
    ctx->pc = 0x349C18u;
    {
        const bool branch_taken_0x349c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C18u;
        // 0x349c1c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c18) {
            ctx->pc = 0x349CDCu;
            goto label_349cdc;
        }
    }
    ctx->pc = 0x349C20u;
label_349c20:
    // 0x349c20: 0x10000046  b           . + 4 + (0x46 << 2)
label_349c24:
    if (ctx->pc == 0x349C24u) {
        ctx->pc = 0x349C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C20u;
        // 0x349c24: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C28u;
        goto label_349c28;
    }
    ctx->pc = 0x349C20u;
    {
        const bool branch_taken_0x349c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C20u;
        // 0x349c24: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c20) {
            ctx->pc = 0x349D3Cu;
            goto label_349d3c;
        }
    }
    ctx->pc = 0x349C28u;
label_349c28:
    // 0x349c28: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x349c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_349c2c:
    // 0x349c2c: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
label_349c30:
    if (ctx->pc == 0x349C30u) {
        ctx->pc = 0x349C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C2Cu;
        // 0x349c30: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C34u;
        goto label_349c34;
    }
    ctx->pc = 0x349C2Cu;
    {
        const bool branch_taken_0x349c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C2Cu;
        // 0x349c30: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c2c) {
            ctx->pc = 0x349CD8u;
            goto label_349cd8;
        }
    }
    ctx->pc = 0x349C34u;
label_349c34:
    // 0x349c34: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x349c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_349c38:
    // 0x349c38: 0x5062002e  beql        $v1, $v0, . + 4 + (0x2E << 2)
label_349c3c:
    if (ctx->pc == 0x349C3Cu) {
        ctx->pc = 0x349C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C38u;
        // 0x349c3c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C40u;
        goto label_349c40;
    }
    ctx->pc = 0x349C38u;
    {
        const bool branch_taken_0x349c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x349c38) {
            ctx->pc = 0x349C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349C38u;
            // 0x349c3c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349CF4u;
            goto label_349cf4;
        }
    }
    ctx->pc = 0x349C40u;
label_349c40:
    // 0x349c40: 0x1000003c  b           . + 4 + (0x3C << 2)
label_349c44:
    if (ctx->pc == 0x349C44u) {
        ctx->pc = 0x349C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C40u;
        // 0x349c44: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C48u;
        goto label_349c48;
    }
    ctx->pc = 0x349C40u;
    {
        const bool branch_taken_0x349c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C40u;
        // 0x349c44: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c40) {
            ctx->pc = 0x349D34u;
            goto label_349d34;
        }
    }
    ctx->pc = 0x349C48u;
label_349c48:
    // 0x349c48: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x349c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_349c4c:
    // 0x349c4c: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
label_349c50:
    if (ctx->pc == 0x349C50u) {
        ctx->pc = 0x349C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C4Cu;
        // 0x349c50: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C54u;
        goto label_349c54;
    }
    ctx->pc = 0x349C4Cu;
    {
        const bool branch_taken_0x349c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C4Cu;
        // 0x349c50: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c4c) {
            ctx->pc = 0x349D08u;
            goto label_349d08;
        }
    }
    ctx->pc = 0x349C54u;
label_349c54:
    // 0x349c54: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_349c58:
    if (ctx->pc == 0x349C58u) {
        ctx->pc = 0x349C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C54u;
        // 0x349c58: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C5Cu;
        goto label_349c5c;
    }
    ctx->pc = 0x349C54u;
    {
        const bool branch_taken_0x349c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C54u;
        // 0x349c58: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c54) {
            ctx->pc = 0x349C74u;
            goto label_349c74;
        }
    }
    ctx->pc = 0x349C5Cu;
label_349c5c:
    // 0x349c5c: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x349c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_349c60:
    // 0x349c60: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349c64:
    // 0x349c64: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
label_349c68:
    if (ctx->pc == 0x349C68u) {
        ctx->pc = 0x349C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C64u;
        // 0x349c68: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C6Cu;
        goto label_349c6c;
    }
    ctx->pc = 0x349C64u;
    {
        const bool branch_taken_0x349c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C64u;
        // 0x349c68: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c64) {
            ctx->pc = 0x349CE8u;
            goto label_349ce8;
        }
    }
    ctx->pc = 0x349C6Cu;
label_349c6c:
    // 0x349c6c: 0x10000005  b           . + 4 + (0x5 << 2)
label_349c70:
    if (ctx->pc == 0x349C70u) {
        ctx->pc = 0x349C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C6Cu;
        // 0x349c70: 0x3442616d  ori         $v0, $v0, 0x616D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C74u;
        goto label_349c74;
    }
    ctx->pc = 0x349C6Cu;
    {
        const bool branch_taken_0x349c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C6Cu;
        // 0x349c70: 0x3442616d  ori         $v0, $v0, 0x616D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c6c) {
            ctx->pc = 0x349C84u;
            goto label_349c84;
        }
    }
    ctx->pc = 0x349C74u;
label_349c74:
    // 0x349c74: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349c78:
    // 0x349c78: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
label_349c7c:
    if (ctx->pc == 0x349C7Cu) {
        ctx->pc = 0x349C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C78u;
        // 0x349c7c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C80u;
        goto label_349c80;
    }
    ctx->pc = 0x349C78u;
    {
        const bool branch_taken_0x349c78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C78u;
        // 0x349c7c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c78) {
            ctx->pc = 0x349D14u;
            goto label_349d14;
        }
    }
    ctx->pc = 0x349C80u;
label_349c80:
    // 0x349c80: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349c84:
    // 0x349c84: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
label_349c88:
    if (ctx->pc == 0x349C88u) {
        ctx->pc = 0x349C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C84u;
        // 0x349c88: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C8Cu;
        goto label_349c8c;
    }
    ctx->pc = 0x349C84u;
    {
        const bool branch_taken_0x349c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C84u;
        // 0x349c88: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c84) {
            ctx->pc = 0x349CDCu;
            goto label_349cdc;
        }
    }
    ctx->pc = 0x349C8Cu;
label_349c8c:
    // 0x349c8c: 0x1000002a  b           . + 4 + (0x2A << 2)
label_349c90:
    if (ctx->pc == 0x349C90u) {
        ctx->pc = 0x349C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C8Cu;
        // 0x349c90: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C94u;
        goto label_349c94;
    }
    ctx->pc = 0x349C8Cu;
    {
        const bool branch_taken_0x349c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C8Cu;
        // 0x349c90: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c8c) {
            ctx->pc = 0x349D38u;
            goto label_349d38;
        }
    }
    ctx->pc = 0x349C94u;
label_349c94:
    // 0x349c94: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x349c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349c98:
    // 0x349c98: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x349c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_349c9c:
    // 0x349c9c: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349ca0:
    // 0x349ca0: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x349ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349ca4:
    // 0x349ca4: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x349ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_349ca8:
    // 0x349ca8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_349cac:
    if (ctx->pc == 0x349CACu) {
        ctx->pc = 0x349CB0u;
        goto label_349cb0;
    }
    ctx->pc = 0x349CA8u;
    {
        const bool branch_taken_0x349ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349ca8) {
            ctx->pc = 0x349CC0u;
            goto label_349cc0;
        }
    }
    ctx->pc = 0x349CB0u;
label_349cb0:
    // 0x349cb0: 0xc0d31dc  jal         func_34C770
label_349cb4:
    if (ctx->pc == 0x349CB4u) {
        ctx->pc = 0x349CB8u;
        goto label_349cb8;
    }
    ctx->pc = 0x349CB0u;
    SET_GPR_U32(ctx, 31, 0x349CB8u);
    ctx->pc = 0x34C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C770u, 0x349CB0u, 0x349CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349CB8u;
label_349cb8:
    // 0x349cb8: 0x10000004  b           . + 4 + (0x4 << 2)
label_349cbc:
    if (ctx->pc == 0x349CBCu) {
        ctx->pc = 0x349CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CB8u;
        // 0x349cbc: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349CC0u;
        goto label_349cc0;
    }
    ctx->pc = 0x349CB8u;
    {
        const bool branch_taken_0x349cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CB8u;
        // 0x349cbc: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349cb8) {
            ctx->pc = 0x349CCCu;
            goto label_349ccc;
        }
    }
    ctx->pc = 0x349CC0u;
label_349cc0:
    // 0x349cc0: 0xc0d3114  jal         func_34C450
label_349cc4:
    if (ctx->pc == 0x349CC4u) {
        ctx->pc = 0x349CC8u;
        goto label_349cc8;
    }
    ctx->pc = 0x349CC0u;
    SET_GPR_U32(ctx, 31, 0x349CC8u);
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x349CC0u, 0x349CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349CC8u;
label_349cc8:
    // 0x349cc8: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x349cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_349ccc:
    // 0x349ccc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x349cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_349cd0:
    // 0x349cd0: 0x10000012  b           . + 4 + (0x12 << 2)
label_349cd4:
    if (ctx->pc == 0x349CD4u) {
        ctx->pc = 0x349CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CD0u;
        // 0x349cd4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349CD8u;
        goto label_349cd8;
    }
    ctx->pc = 0x349CD0u;
    {
        const bool branch_taken_0x349cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CD0u;
        // 0x349cd4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349cd0) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349CD8u;
label_349cd8:
    // 0x349cd8: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x349cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_349cdc:
    // 0x349cdc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x349cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_349ce0:
    // 0x349ce0: 0x1000000e  b           . + 4 + (0xE << 2)
label_349ce4:
    if (ctx->pc == 0x349CE4u) {
        ctx->pc = 0x349CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CE0u;
        // 0x349ce4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349CE8u;
        goto label_349ce8;
    }
    ctx->pc = 0x349CE0u;
    {
        const bool branch_taken_0x349ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CE0u;
        // 0x349ce4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ce0) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349CE8u;
label_349ce8:
    // 0x349ce8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349cec:
    // 0x349cec: 0x1000000b  b           . + 4 + (0xB << 2)
label_349cf0:
    if (ctx->pc == 0x349CF0u) {
        ctx->pc = 0x349CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CECu;
        // 0x349cf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349CF4u;
        goto label_349cf4;
    }
    ctx->pc = 0x349CECu;
    {
        const bool branch_taken_0x349cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CECu;
        // 0x349cf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349cec) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349CF4u;
label_349cf4:
    // 0x349cf4: 0x10000009  b           . + 4 + (0x9 << 2)
label_349cf8:
    if (ctx->pc == 0x349CF8u) {
        ctx->pc = 0x349CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CF4u;
        // 0x349cf8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349CFCu;
        goto label_349cfc;
    }
    ctx->pc = 0x349CF4u;
    {
        const bool branch_taken_0x349cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CF4u;
        // 0x349cf8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349cf4) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349CFCu;
label_349cfc:
    // 0x349cfc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349d00:
    // 0x349d00: 0x10000006  b           . + 4 + (0x6 << 2)
label_349d04:
    if (ctx->pc == 0x349D04u) {
        ctx->pc = 0x349D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D00u;
        // 0x349d04: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D08u;
        goto label_349d08;
    }
    ctx->pc = 0x349D00u;
    {
        const bool branch_taken_0x349d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D00u;
        // 0x349d04: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d00) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349D08u;
label_349d08:
    // 0x349d08: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349d0c:
    // 0x349d0c: 0x10000003  b           . + 4 + (0x3 << 2)
label_349d10:
    if (ctx->pc == 0x349D10u) {
        ctx->pc = 0x349D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D0Cu;
        // 0x349d10: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D14u;
        goto label_349d14;
    }
    ctx->pc = 0x349D0Cu;
    {
        const bool branch_taken_0x349d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D0Cu;
        // 0x349d10: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d0c) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349D14u;
label_349d14:
    // 0x349d14: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349d18:
    // 0x349d18: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x349d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_349d1c:
    // 0x349d1c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349d1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349d20:
    // 0x349d20: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349d24:
    // 0x349d24: 0x60f809  jalr        $v1
label_349d28:
    if (ctx->pc == 0x349D28u) {
        ctx->pc = 0x349D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D24u;
        // 0x349d28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D2Cu;
        goto label_349d2c;
    }
    ctx->pc = 0x349D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349D2Cu);
        ctx->pc = 0x349D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D24u;
        // 0x349d28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349D24u, 0x349D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349D2Cu;
label_349d2c:
    // 0x349d2c: 0x10000008  b           . + 4 + (0x8 << 2)
label_349d30:
    if (ctx->pc == 0x349D30u) {
        ctx->pc = 0x349D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D2Cu;
        // 0x349d30: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D34u;
        goto label_349d34;
    }
    ctx->pc = 0x349D2Cu;
    {
        const bool branch_taken_0x349d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D2Cu;
        // 0x349d30: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d2c) {
            ctx->pc = 0x349D50u;
            goto label_349d50;
        }
    }
    ctx->pc = 0x349D34u;
label_349d34:
    // 0x349d34: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x349d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_349d38:
    // 0x349d38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349d3c:
    // 0x349d3c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349d3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349d40:
    // 0x349d40: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349d44:
    // 0x349d44: 0x60f809  jalr        $v1
label_349d48:
    if (ctx->pc == 0x349D48u) {
        ctx->pc = 0x349D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D44u;
        // 0x349d48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D4Cu;
        goto label_349d4c;
    }
    ctx->pc = 0x349D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349D4Cu);
        ctx->pc = 0x349D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D44u;
        // 0x349d48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349D44u, 0x349D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349D4Cu;
label_349d4c:
    // 0x349d4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x349d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349d50:
    // 0x349d50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x349d50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349d54:
    // 0x349d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349d58:
    // 0x349d58: 0x3e00008  jr          $ra
label_349d5c:
    if (ctx->pc == 0x349D5Cu) {
        ctx->pc = 0x349D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D58u;
        // 0x349d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D60u;
        goto label_349d60;
    }
    ctx->pc = 0x349D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D58u;
        // 0x349d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349D60u;
label_349d60:
    // 0x349d60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x349d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_349d64:
    // 0x349d64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x349d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_349d68:
    // 0x349d68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x349d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_349d6c:
    // 0x349d6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x349d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_349d70:
    // 0x349d70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x349d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_349d74:
    // 0x349d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349d78:
    // 0x349d78: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x349d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349d7c:
    // 0x349d7c: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
label_349d80:
    if (ctx->pc == 0x349D80u) {
        ctx->pc = 0x349D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D7Cu;
        // 0x349d80: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D84u;
        goto label_349d84;
    }
    ctx->pc = 0x349D7Cu;
    {
        const bool branch_taken_0x349d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x349D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D7Cu;
        // 0x349d80: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d7c) {
            ctx->pc = 0x349F24u;
            goto label_349f24;
        }
    }
    ctx->pc = 0x349D84u;
label_349d84:
    // 0x349d84: 0x3c026a6f  lui         $v0, 0x6A6F
    ctx->pc = 0x349d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27247 << 16));
label_349d88:
    // 0x349d88: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x349d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_349d8c:
    // 0x349d8c: 0x3442696e  ori         $v0, $v0, 0x696E
    ctx->pc = 0x349d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26990);
label_349d90:
    // 0x349d90: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
label_349d94:
    if (ctx->pc == 0x349D94u) {
        ctx->pc = 0x349D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D90u;
        // 0x349d94: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D98u;
        goto label_349d98;
    }
    ctx->pc = 0x349D90u;
    {
        const bool branch_taken_0x349d90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D90u;
        // 0x349d94: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d90) {
            ctx->pc = 0x349EA4u;
            goto label_349ea4;
        }
    }
    ctx->pc = 0x349D98u;
label_349d98:
    // 0x349d98: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_349d9c:
    if (ctx->pc == 0x349D9Cu) {
        ctx->pc = 0x349D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D98u;
        // 0x349d9c: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DA0u;
        goto label_349da0;
    }
    ctx->pc = 0x349D98u;
    {
        const bool branch_taken_0x349d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D98u;
        // 0x349d9c: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d98) {
            ctx->pc = 0x349DBCu;
            goto label_349dbc;
        }
    }
    ctx->pc = 0x349DA0u;
label_349da0:
    // 0x349da0: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_349da4:
    if (ctx->pc == 0x349DA4u) {
        ctx->pc = 0x349DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DA0u;
        // 0x349da4: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DA8u;
        goto label_349da8;
    }
    ctx->pc = 0x349DA0u;
    {
        const bool branch_taken_0x349da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x349DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DA0u;
        // 0x349da4: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349da0) {
            ctx->pc = 0x349DFCu;
            goto label_349dfc;
        }
    }
    ctx->pc = 0x349DA8u;
label_349da8:
    // 0x349da8: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x349da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_349dac:
    // 0x349dac: 0x1062003d  beq         $v1, $v0, . + 4 + (0x3D << 2)
label_349db0:
    if (ctx->pc == 0x349DB0u) {
        ctx->pc = 0x349DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DACu;
        // 0x349db0: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DB4u;
        goto label_349db4;
    }
    ctx->pc = 0x349DACu;
    {
        const bool branch_taken_0x349dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DACu;
        // 0x349db0: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349dac) {
            ctx->pc = 0x349EA4u;
            goto label_349ea4;
        }
    }
    ctx->pc = 0x349DB4u;
label_349db4:
    // 0x349db4: 0x1000004d  b           . + 4 + (0x4D << 2)
label_349db8:
    if (ctx->pc == 0x349DB8u) {
        ctx->pc = 0x349DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DB4u;
        // 0x349db8: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DBCu;
        goto label_349dbc;
    }
    ctx->pc = 0x349DB4u;
    {
        const bool branch_taken_0x349db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DB4u;
        // 0x349db8: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349db4) {
            ctx->pc = 0x349EECu;
            goto label_349eec;
        }
    }
    ctx->pc = 0x349DBCu;
label_349dbc:
    // 0x349dbc: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349dc0:
    // 0x349dc0: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
label_349dc4:
    if (ctx->pc == 0x349DC4u) {
        ctx->pc = 0x349DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DC0u;
        // 0x349dc4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DC8u;
        goto label_349dc8;
    }
    ctx->pc = 0x349DC0u;
    {
        const bool branch_taken_0x349dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DC0u;
        // 0x349dc4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349dc0) {
            ctx->pc = 0x349E48u;
            goto label_349e48;
        }
    }
    ctx->pc = 0x349DC8u;
label_349dc8:
    // 0x349dc8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_349dcc:
    if (ctx->pc == 0x349DCCu) {
        ctx->pc = 0x349DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DC8u;
        // 0x349dcc: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DD0u;
        goto label_349dd0;
    }
    ctx->pc = 0x349DC8u;
    {
        const bool branch_taken_0x349dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DC8u;
        // 0x349dcc: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349dc8) {
            ctx->pc = 0x349DE8u;
            goto label_349de8;
        }
    }
    ctx->pc = 0x349DD0u;
label_349dd0:
    // 0x349dd0: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x349dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_349dd4:
    // 0x349dd4: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349dd8:
    // 0x349dd8: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
label_349ddc:
    if (ctx->pc == 0x349DDCu) {
        ctx->pc = 0x349DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DD8u;
        // 0x349ddc: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DE0u;
        goto label_349de0;
    }
    ctx->pc = 0x349DD8u;
    {
        const bool branch_taken_0x349dd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DD8u;
        // 0x349ddc: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349dd8) {
            ctx->pc = 0x349E78u;
            goto label_349e78;
        }
    }
    ctx->pc = 0x349DE0u;
label_349de0:
    // 0x349de0: 0x10000042  b           . + 4 + (0x42 << 2)
label_349de4:
    if (ctx->pc == 0x349DE4u) {
        ctx->pc = 0x349DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DE0u;
        // 0x349de4: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DE8u;
        goto label_349de8;
    }
    ctx->pc = 0x349DE0u;
    {
        const bool branch_taken_0x349de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DE0u;
        // 0x349de4: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349de0) {
            ctx->pc = 0x349EECu;
            goto label_349eec;
        }
    }
    ctx->pc = 0x349DE8u;
label_349de8:
    // 0x349de8: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349dec:
    // 0x349dec: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_349df0:
    if (ctx->pc == 0x349DF0u) {
        ctx->pc = 0x349DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DECu;
        // 0x349df0: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DF4u;
        goto label_349df4;
    }
    ctx->pc = 0x349DECu;
    {
        const bool branch_taken_0x349dec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DECu;
        // 0x349df0: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349dec) {
            ctx->pc = 0x349E48u;
            goto label_349e48;
        }
    }
    ctx->pc = 0x349DF4u;
label_349df4:
    // 0x349df4: 0x1000003d  b           . + 4 + (0x3D << 2)
label_349df8:
    if (ctx->pc == 0x349DF8u) {
        ctx->pc = 0x349DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DF4u;
        // 0x349df8: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DFCu;
        goto label_349dfc;
    }
    ctx->pc = 0x349DF4u;
    {
        const bool branch_taken_0x349df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DF4u;
        // 0x349df8: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349df4) {
            ctx->pc = 0x349EECu;
            goto label_349eec;
        }
    }
    ctx->pc = 0x349DFCu;
label_349dfc:
    // 0x349dfc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x349dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349e00:
    // 0x349e00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x349e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349e04:
    // 0x349e04: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x349e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349e08:
    // 0x349e08: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x349e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_349e0c:
    // 0x349e0c: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x349e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_349e10:
    // 0x349e10: 0xc0d3154  jal         func_34C550
label_349e14:
    if (ctx->pc == 0x349E14u) {
        ctx->pc = 0x349E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E10u;
        // 0x349e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E18u;
        goto label_349e18;
    }
    ctx->pc = 0x349E10u;
    SET_GPR_U32(ctx, 31, 0x349E18u);
    ctx->pc = 0x349E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349E10u;
    // 0x349e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x349E10u, 0x349E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349E18u;
label_349e18:
    // 0x349e18: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x349e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349e1c:
    // 0x349e1c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x349e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_349e20:
    // 0x349e20: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349e24:
    // 0x349e24: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349e24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349e28:
    // 0x349e28: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349e2c:
    // 0x349e2c: 0x60f809  jalr        $v1
label_349e30:
    if (ctx->pc == 0x349E30u) {
        ctx->pc = 0x349E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E2Cu;
        // 0x349e30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E34u;
        goto label_349e34;
    }
    ctx->pc = 0x349E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349E34u);
        ctx->pc = 0x349E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E2Cu;
        // 0x349e30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349E2Cu, 0x349E34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349E34u;
label_349e34:
    // 0x349e34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x349e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349e38:
    // 0x349e38: 0xc0d3114  jal         func_34C450
label_349e3c:
    if (ctx->pc == 0x349E3Cu) {
        ctx->pc = 0x349E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E38u;
        // 0x349e3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E40u;
        goto label_349e40;
    }
    ctx->pc = 0x349E38u;
    SET_GPR_U32(ctx, 31, 0x349E40u);
    ctx->pc = 0x349E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349E38u;
    // 0x349e3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x349E38u, 0x349E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349E40u;
label_349e40:
    // 0x349e40: 0x10000039  b           . + 4 + (0x39 << 2)
label_349e44:
    if (ctx->pc == 0x349E44u) {
        ctx->pc = 0x349E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E40u;
        // 0x349e44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E48u;
        goto label_349e48;
    }
    ctx->pc = 0x349E40u;
    {
        const bool branch_taken_0x349e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E40u;
        // 0x349e44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349e40) {
            ctx->pc = 0x349F28u;
            goto label_349f28;
        }
    }
    ctx->pc = 0x349E48u;
label_349e48:
    // 0x349e48: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x349e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349e4c:
    // 0x349e4c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x349e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_349e50:
    // 0x349e50: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349e54:
    // 0x349e54: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x349e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349e58:
    // 0x349e58: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x349e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_349e5c:
    // 0x349e5c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_349e60:
    if (ctx->pc == 0x349E60u) {
        ctx->pc = 0x349E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E5Cu;
        // 0x349e60: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E64u;
        goto label_349e64;
    }
    ctx->pc = 0x349E5Cu;
    {
        const bool branch_taken_0x349e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349e5c) {
            ctx->pc = 0x349E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349E5Cu;
            // 0x349e60: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349E70u;
            goto label_349e70;
        }
    }
    ctx->pc = 0x349E64u;
label_349e64:
    // 0x349e64: 0xc0d3154  jal         func_34C550
label_349e68:
    if (ctx->pc == 0x349E68u) {
        ctx->pc = 0x349E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E64u;
        // 0x349e68: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E6Cu;
        goto label_349e6c;
    }
    ctx->pc = 0x349E64u;
    SET_GPR_U32(ctx, 31, 0x349E6Cu);
    ctx->pc = 0x349E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349E64u;
    // 0x349e68: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x349E64u, 0x349E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349E6Cu;
label_349e6c:
    // 0x349e6c: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x349e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349e70:
    // 0x349e70: 0x10000017  b           . + 4 + (0x17 << 2)
label_349e74:
    if (ctx->pc == 0x349E74u) {
        ctx->pc = 0x349E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E70u;
        // 0x349e74: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E78u;
        goto label_349e78;
    }
    ctx->pc = 0x349E70u;
    {
        const bool branch_taken_0x349e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E70u;
        // 0x349e74: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349e70) {
            ctx->pc = 0x349ED0u;
            goto label_349ed0;
        }
    }
    ctx->pc = 0x349E78u;
label_349e78:
    // 0x349e78: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x349e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_349e7c:
    // 0x349e7c: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349e80:
    // 0x349e80: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x349e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349e84:
    // 0x349e84: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x349e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_349e88:
    // 0x349e88: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_349e8c:
    if (ctx->pc == 0x349E8Cu) {
        ctx->pc = 0x349E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E88u;
        // 0x349e8c: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E90u;
        goto label_349e90;
    }
    ctx->pc = 0x349E88u;
    {
        const bool branch_taken_0x349e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349e88) {
            ctx->pc = 0x349E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349E88u;
            // 0x349e8c: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349E9Cu;
            goto label_349e9c;
        }
    }
    ctx->pc = 0x349E90u;
label_349e90:
    // 0x349e90: 0xc0d3154  jal         func_34C550
label_349e94:
    if (ctx->pc == 0x349E94u) {
        ctx->pc = 0x349E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E90u;
        // 0x349e94: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E98u;
        goto label_349e98;
    }
    ctx->pc = 0x349E90u;
    SET_GPR_U32(ctx, 31, 0x349E98u);
    ctx->pc = 0x349E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349E90u;
    // 0x349e94: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x349E90u, 0x349E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349E98u;
label_349e98:
    // 0x349e98: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x349e98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349e9c:
    // 0x349e9c: 0x1000000c  b           . + 4 + (0xC << 2)
label_349ea0:
    if (ctx->pc == 0x349EA0u) {
        ctx->pc = 0x349EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E9Cu;
        // 0x349ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349EA4u;
        goto label_349ea4;
    }
    ctx->pc = 0x349E9Cu;
    {
        const bool branch_taken_0x349e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E9Cu;
        // 0x349ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349e9c) {
            ctx->pc = 0x349ED0u;
            goto label_349ed0;
        }
    }
    ctx->pc = 0x349EA4u;
label_349ea4:
    // 0x349ea4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x349ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349ea8:
    // 0x349ea8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x349ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_349eac:
    // 0x349eac: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349eb0:
    // 0x349eb0: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x349eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349eb4:
    // 0x349eb4: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x349eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_349eb8:
    // 0x349eb8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_349ebc:
    if (ctx->pc == 0x349EBCu) {
        ctx->pc = 0x349EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EB8u;
        // 0x349ebc: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349EC0u;
        goto label_349ec0;
    }
    ctx->pc = 0x349EB8u;
    {
        const bool branch_taken_0x349eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349eb8) {
            ctx->pc = 0x349EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349EB8u;
            // 0x349ebc: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349ECCu;
            goto label_349ecc;
        }
    }
    ctx->pc = 0x349EC0u;
label_349ec0:
    // 0x349ec0: 0xc0d3154  jal         func_34C550
label_349ec4:
    if (ctx->pc == 0x349EC4u) {
        ctx->pc = 0x349EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EC0u;
        // 0x349ec4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349EC8u;
        goto label_349ec8;
    }
    ctx->pc = 0x349EC0u;
    SET_GPR_U32(ctx, 31, 0x349EC8u);
    ctx->pc = 0x349EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349EC0u;
    // 0x349ec4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x349EC0u, 0x349EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349EC8u;
label_349ec8:
    // 0x349ec8: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x349ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349ecc:
    // 0x349ecc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x349eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_349ed0:
    // 0x349ed0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349ed4:
    // 0x349ed4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349ed8:
    // 0x349ed8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349edc:
    // 0x349edc: 0x60f809  jalr        $v1
label_349ee0:
    if (ctx->pc == 0x349EE0u) {
        ctx->pc = 0x349EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EDCu;
        // 0x349ee0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349EE4u;
        goto label_349ee4;
    }
    ctx->pc = 0x349EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349EE4u);
        ctx->pc = 0x349EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EDCu;
        // 0x349ee0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349EDCu, 0x349EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349EE4u;
label_349ee4:
    // 0x349ee4: 0x10000010  b           . + 4 + (0x10 << 2)
label_349ee8:
    if (ctx->pc == 0x349EE8u) {
        ctx->pc = 0x349EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EE4u;
        // 0x349ee8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349EECu;
        goto label_349eec;
    }
    ctx->pc = 0x349EE4u;
    {
        const bool branch_taken_0x349ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EE4u;
        // 0x349ee8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ee4) {
            ctx->pc = 0x349F28u;
            goto label_349f28;
        }
    }
    ctx->pc = 0x349EECu;
label_349eec:
    // 0x349eec: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349ef0:
    // 0x349ef0: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x349ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349ef4:
    // 0x349ef4: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x349ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_349ef8:
    // 0x349ef8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_349efc:
    if (ctx->pc == 0x349EFCu) {
        ctx->pc = 0x349EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EF8u;
        // 0x349efc: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F00u;
        goto label_349f00;
    }
    ctx->pc = 0x349EF8u;
    {
        const bool branch_taken_0x349ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349ef8) {
            ctx->pc = 0x349EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349EF8u;
            // 0x349efc: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349F0Cu;
            goto label_349f0c;
        }
    }
    ctx->pc = 0x349F00u;
label_349f00:
    // 0x349f00: 0xc0d3154  jal         func_34C550
label_349f04:
    if (ctx->pc == 0x349F04u) {
        ctx->pc = 0x349F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F00u;
        // 0x349f04: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F08u;
        goto label_349f08;
    }
    ctx->pc = 0x349F00u;
    SET_GPR_U32(ctx, 31, 0x349F08u);
    ctx->pc = 0x349F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349F00u;
    // 0x349f04: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x349F00u, 0x349F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349F08u;
label_349f08:
    // 0x349f08: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x349f08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349f0c:
    // 0x349f0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x349f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_349f10:
    // 0x349f10: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349f14:
    // 0x349f14: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349f14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349f18:
    // 0x349f18: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349f1c:
    // 0x349f1c: 0x60f809  jalr        $v1
label_349f20:
    if (ctx->pc == 0x349F20u) {
        ctx->pc = 0x349F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F1Cu;
        // 0x349f20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F24u;
        goto label_349f24;
    }
    ctx->pc = 0x349F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349F24u);
        ctx->pc = 0x349F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F1Cu;
        // 0x349f20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349F1Cu, 0x349F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349F24u;
label_349f24:
    // 0x349f24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x349f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_349f28:
    // 0x349f28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x349f28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349f2c:
    // 0x349f2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x349f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_349f30:
    // 0x349f30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x349f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349f34:
    // 0x349f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349f38:
    // 0x349f38: 0x3e00008  jr          $ra
label_349f3c:
    if (ctx->pc == 0x349F3Cu) {
        ctx->pc = 0x349F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F38u;
        // 0x349f3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F40u;
        goto label_349f40;
    }
    ctx->pc = 0x349F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F38u;
        // 0x349f3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349F40u;
label_349f40:
    // 0x349f40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x349f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_349f44:
    // 0x349f44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x349f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_349f48:
    // 0x349f48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x349f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_349f4c:
    // 0x349f4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349f50:
    // 0x349f50: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x349f50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349f54:
    // 0x349f54: 0x10c0003e  beqz        $a2, . + 4 + (0x3E << 2)
label_349f58:
    if (ctx->pc == 0x349F58u) {
        ctx->pc = 0x349F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F54u;
        // 0x349f58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F5Cu;
        goto label_349f5c;
    }
    ctx->pc = 0x349F54u;
    {
        const bool branch_taken_0x349f54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x349F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F54u;
        // 0x349f58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f54) {
            ctx->pc = 0x34A050u;
            goto label_34a050;
        }
    }
    ctx->pc = 0x349F5Cu;
label_349f5c:
    // 0x349f5c: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x349f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_349f60:
    // 0x349f60: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x349f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_349f64:
    // 0x349f64: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349f68:
    // 0x349f68: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
label_349f6c:
    if (ctx->pc == 0x349F6Cu) {
        ctx->pc = 0x349F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F68u;
        // 0x349f6c: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F70u;
        goto label_349f70;
    }
    ctx->pc = 0x349F68u;
    {
        const bool branch_taken_0x349f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F68u;
        // 0x349f6c: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f68) {
            ctx->pc = 0x34A014u;
            goto label_34a014;
        }
    }
    ctx->pc = 0x349F70u;
label_349f70:
    // 0x349f70: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_349f74:
    if (ctx->pc == 0x349F74u) {
        ctx->pc = 0x349F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F70u;
        // 0x349f74: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F78u;
        goto label_349f78;
    }
    ctx->pc = 0x349F70u;
    {
        const bool branch_taken_0x349f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F70u;
        // 0x349f74: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f70) {
            ctx->pc = 0x349F94u;
            goto label_349f94;
        }
    }
    ctx->pc = 0x349F78u;
label_349f78:
    // 0x349f78: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_349f7c:
    if (ctx->pc == 0x349F7Cu) {
        ctx->pc = 0x349F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F78u;
        // 0x349f7c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F80u;
        goto label_349f80;
    }
    ctx->pc = 0x349F78u;
    {
        const bool branch_taken_0x349f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x349F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F78u;
        // 0x349f7c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f78) {
            ctx->pc = 0x349FB4u;
            goto label_349fb4;
        }
    }
    ctx->pc = 0x349F80u;
label_349f80:
    // 0x349f80: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x349f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_349f84:
    // 0x349f84: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
label_349f88:
    if (ctx->pc == 0x349F88u) {
        ctx->pc = 0x349F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F84u;
        // 0x349f88: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F8Cu;
        goto label_349f8c;
    }
    ctx->pc = 0x349F84u;
    {
        const bool branch_taken_0x349f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F84u;
        // 0x349f88: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f84) {
            ctx->pc = 0x34A020u;
            goto label_34a020;
        }
    }
    ctx->pc = 0x349F8Cu;
label_349f8c:
    // 0x349f8c: 0x1000002c  b           . + 4 + (0x2C << 2)
label_349f90:
    if (ctx->pc == 0x349F90u) {
        ctx->pc = 0x349F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F8Cu;
        // 0x349f90: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F94u;
        goto label_349f94;
    }
    ctx->pc = 0x349F8Cu;
    {
        const bool branch_taken_0x349f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F8Cu;
        // 0x349f90: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f8c) {
            ctx->pc = 0x34A040u;
            goto label_34a040;
        }
    }
    ctx->pc = 0x349F94u;
label_349f94:
    // 0x349f94: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349f98:
    // 0x349f98: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
label_349f9c:
    if (ctx->pc == 0x349F9Cu) {
        ctx->pc = 0x349F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F98u;
        // 0x349f9c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FA0u;
        goto label_349fa0;
    }
    ctx->pc = 0x349F98u;
    {
        const bool branch_taken_0x349f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F98u;
        // 0x349f9c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f98) {
            ctx->pc = 0x34A004u;
            goto label_34a004;
        }
    }
    ctx->pc = 0x349FA0u;
label_349fa0:
    // 0x349fa0: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349fa4:
    // 0x349fa4: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_349fa8:
    if (ctx->pc == 0x349FA8u) {
        ctx->pc = 0x349FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FA4u;
        // 0x349fa8: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FACu;
        goto label_349fac;
    }
    ctx->pc = 0x349FA4u;
    {
        const bool branch_taken_0x349fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FA4u;
        // 0x349fa8: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349fa4) {
            ctx->pc = 0x34A008u;
            goto label_34a008;
        }
    }
    ctx->pc = 0x349FACu;
label_349fac:
    // 0x349fac: 0x10000023  b           . + 4 + (0x23 << 2)
label_349fb0:
    if (ctx->pc == 0x349FB0u) {
        ctx->pc = 0x349FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FACu;
        // 0x349fb0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FB4u;
        goto label_349fb4;
    }
    ctx->pc = 0x349FACu;
    {
        const bool branch_taken_0x349fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FACu;
        // 0x349fb0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349fac) {
            ctx->pc = 0x34A03Cu;
            goto label_34a03c;
        }
    }
    ctx->pc = 0x349FB4u;
label_349fb4:
    // 0x349fb4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349fb8:
    // 0x349fb8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x349fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_349fbc:
    // 0x349fbc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349fbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349fc0:
    // 0x349fc0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349fc4:
    // 0x349fc4: 0x60f809  jalr        $v1
label_349fc8:
    if (ctx->pc == 0x349FC8u) {
        ctx->pc = 0x349FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FC4u;
        // 0x349fc8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FCCu;
        goto label_349fcc;
    }
    ctx->pc = 0x349FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349FCCu);
        ctx->pc = 0x349FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FC4u;
        // 0x349fc8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349FC4u, 0x349FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349FCCu;
label_349fcc:
    // 0x349fcc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x349fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349fd0:
    // 0x349fd0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x349fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_349fd4:
    // 0x349fd4: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349fd8:
    // 0x349fd8: 0x8c900014  lw          $s0, 0x14($a0)
    ctx->pc = 0x349fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349fdc:
    // 0x349fdc: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x349fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_349fe0:
    // 0x349fe0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_349fe4:
    if (ctx->pc == 0x349FE4u) {
        ctx->pc = 0x349FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FE0u;
        // 0x349fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FE8u;
        goto label_349fe8;
    }
    ctx->pc = 0x349FE0u;
    {
        const bool branch_taken_0x349fe0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x349FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FE0u;
        // 0x349fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349fe0) {
            ctx->pc = 0x349FF4u;
            goto label_349ff4;
        }
    }
    ctx->pc = 0x349FE8u;
label_349fe8:
    // 0x349fe8: 0xc0d318c  jal         func_34C630
label_349fec:
    if (ctx->pc == 0x349FECu) {
        ctx->pc = 0x349FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FE8u;
        // 0x349fec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FF0u;
        goto label_349ff0;
    }
    ctx->pc = 0x349FE8u;
    SET_GPR_U32(ctx, 31, 0x349FF0u);
    ctx->pc = 0x349FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349FE8u;
    // 0x349fec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C630u, 0x349FE8u, 0x349FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349FF0u;
label_349ff0:
    // 0x349ff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x349ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349ff4:
    // 0x349ff4: 0xc0d3114  jal         func_34C450
label_349ff8:
    if (ctx->pc == 0x349FF8u) {
        ctx->pc = 0x349FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FF4u;
        // 0x349ff8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FFCu;
        goto label_349ffc;
    }
    ctx->pc = 0x349FF4u;
    SET_GPR_U32(ctx, 31, 0x349FFCu);
    ctx->pc = 0x349FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349FF4u;
    // 0x349ff8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x349FF4u, 0x349FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349FFCu;
label_349ffc:
    // 0x349ffc: 0x10000015  b           . + 4 + (0x15 << 2)
label_34a000:
    if (ctx->pc == 0x34A000u) {
        ctx->pc = 0x34A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FFCu;
        // 0x34a000: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A004u;
        goto label_34a004;
    }
    ctx->pc = 0x349FFCu;
    {
        const bool branch_taken_0x349ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FFCu;
        // 0x34a000: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ffc) {
            ctx->pc = 0x34A054u;
            goto label_34a054;
        }
    }
    ctx->pc = 0x34A004u;
label_34a004:
    // 0x34a004: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x34a004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34a008:
    // 0x34a008: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x34a008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34a00c:
    // 0x34a00c: 0x10000005  b           . + 4 + (0x5 << 2)
label_34a010:
    if (ctx->pc == 0x34A010u) {
        ctx->pc = 0x34A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A00Cu;
        // 0x34a010: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A014u;
        goto label_34a014;
    }
    ctx->pc = 0x34A00Cu;
    {
        const bool branch_taken_0x34a00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A00Cu;
        // 0x34a010: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a00c) {
            ctx->pc = 0x34A024u;
            goto label_34a024;
        }
    }
    ctx->pc = 0x34A014u;
label_34a014:
    // 0x34a014: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a018:
    // 0x34a018: 0x10000002  b           . + 4 + (0x2 << 2)
label_34a01c:
    if (ctx->pc == 0x34A01Cu) {
        ctx->pc = 0x34A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A018u;
        // 0x34a01c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A020u;
        goto label_34a020;
    }
    ctx->pc = 0x34A018u;
    {
        const bool branch_taken_0x34a018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A018u;
        // 0x34a01c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a018) {
            ctx->pc = 0x34A024u;
            goto label_34a024;
        }
    }
    ctx->pc = 0x34A020u;
label_34a020:
    // 0x34a020: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a024:
    // 0x34a024: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a028:
    // 0x34a028: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a02c:
    // 0x34a02c: 0x60f809  jalr        $v1
label_34a030:
    if (ctx->pc == 0x34A030u) {
        ctx->pc = 0x34A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A02Cu;
        // 0x34a030: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A034u;
        goto label_34a034;
    }
    ctx->pc = 0x34A02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A034u);
        ctx->pc = 0x34A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A02Cu;
        // 0x34a030: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A02Cu, 0x34A034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A034u;
label_34a034:
    // 0x34a034: 0x10000007  b           . + 4 + (0x7 << 2)
label_34a038:
    if (ctx->pc == 0x34A038u) {
        ctx->pc = 0x34A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A034u;
        // 0x34a038: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A03Cu;
        goto label_34a03c;
    }
    ctx->pc = 0x34A034u;
    {
        const bool branch_taken_0x34a034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A034u;
        // 0x34a038: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a034) {
            ctx->pc = 0x34A054u;
            goto label_34a054;
        }
    }
    ctx->pc = 0x34A03Cu;
label_34a03c:
    // 0x34a03c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a040:
    // 0x34a040: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a044:
    // 0x34a044: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a048:
    // 0x34a048: 0x60f809  jalr        $v1
label_34a04c:
    if (ctx->pc == 0x34A04Cu) {
        ctx->pc = 0x34A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A048u;
        // 0x34a04c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A050u;
        goto label_34a050;
    }
    ctx->pc = 0x34A048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A050u);
        ctx->pc = 0x34A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A048u;
        // 0x34a04c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A048u, 0x34A050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A050u;
label_34a050:
    // 0x34a050: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34a050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34a054:
    // 0x34a054: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34a054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a058:
    // 0x34a058: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34a058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34a05c:
    // 0x34a05c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a060:
    // 0x34a060: 0x3e00008  jr          $ra
label_34a064:
    if (ctx->pc == 0x34A064u) {
        ctx->pc = 0x34A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A060u;
        // 0x34a064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A068u;
        goto label_34a068;
    }
    ctx->pc = 0x34A060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A060u;
        // 0x34a064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A068u;
label_34a068:
    // 0x34a068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34a068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34a06c:
    // 0x34a06c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34a06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34a070:
    // 0x34a070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a074:
    // 0x34a074: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x34a074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34a078:
    // 0x34a078: 0x10c00049  beqz        $a2, . + 4 + (0x49 << 2)
label_34a07c:
    if (ctx->pc == 0x34A07Cu) {
        ctx->pc = 0x34A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A078u;
        // 0x34a07c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A080u;
        goto label_34a080;
    }
    ctx->pc = 0x34A078u;
    {
        const bool branch_taken_0x34a078 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A078u;
        // 0x34a07c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a078) {
            ctx->pc = 0x34A1A0u;
            goto label_34a1a0;
        }
    }
    ctx->pc = 0x34A080u;
label_34a080:
    // 0x34a080: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x34a080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_34a084:
    // 0x34a084: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x34a084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_34a088:
    // 0x34a088: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x34a088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_34a08c:
    // 0x34a08c: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
label_34a090:
    if (ctx->pc == 0x34A090u) {
        ctx->pc = 0x34A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A08Cu;
        // 0x34a090: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A094u;
        goto label_34a094;
    }
    ctx->pc = 0x34A08Cu;
    {
        const bool branch_taken_0x34a08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A08Cu;
        // 0x34a090: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a08c) {
            ctx->pc = 0x34A148u;
            goto label_34a148;
        }
    }
    ctx->pc = 0x34A094u;
label_34a094:
    // 0x34a094: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_34a098:
    if (ctx->pc == 0x34A098u) {
        ctx->pc = 0x34A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A094u;
        // 0x34a098: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A09Cu;
        goto label_34a09c;
    }
    ctx->pc = 0x34A094u;
    {
        const bool branch_taken_0x34a094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A094u;
        // 0x34a098: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a094) {
            ctx->pc = 0x34A0D8u;
            goto label_34a0d8;
        }
    }
    ctx->pc = 0x34A09Cu;
label_34a09c:
    // 0x34a09c: 0x3c026173  lui         $v0, 0x6173
    ctx->pc = 0x34a09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
label_34a0a0:
    // 0x34a0a0: 0x34427461  ori         $v0, $v0, 0x7461
    ctx->pc = 0x34a0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29793);
label_34a0a4:
    // 0x34a0a4: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_34a0a8:
    if (ctx->pc == 0x34A0A8u) {
        ctx->pc = 0x34A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0A4u;
        // 0x34a0a8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0ACu;
        goto label_34a0ac;
    }
    ctx->pc = 0x34A0A4u;
    {
        const bool branch_taken_0x34a0a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0A4u;
        // 0x34a0a8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0a4) {
            ctx->pc = 0x34A168u;
            goto label_34a168;
        }
    }
    ctx->pc = 0x34A0ACu;
label_34a0ac:
    // 0x34a0ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_34a0b0:
    if (ctx->pc == 0x34A0B0u) {
        ctx->pc = 0x34A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0ACu;
        // 0x34a0b0: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0B4u;
        goto label_34a0b4;
    }
    ctx->pc = 0x34A0ACu;
    {
        const bool branch_taken_0x34a0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0ACu;
        // 0x34a0b0: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0ac) {
            ctx->pc = 0x34A0C4u;
            goto label_34a0c4;
        }
    }
    ctx->pc = 0x34A0B4u;
label_34a0b4:
    // 0x34a0b4: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_34a0b8:
    if (ctx->pc == 0x34A0B8u) {
        ctx->pc = 0x34A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0B4u;
        // 0x34a0b8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0BCu;
        goto label_34a0bc;
    }
    ctx->pc = 0x34A0B4u;
    {
        const bool branch_taken_0x34a0b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0B4u;
        // 0x34a0b8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0b4) {
            ctx->pc = 0x34A104u;
            goto label_34a104;
        }
    }
    ctx->pc = 0x34A0BCu;
label_34a0bc:
    // 0x34a0bc: 0x10000034  b           . + 4 + (0x34 << 2)
label_34a0c0:
    if (ctx->pc == 0x34A0C0u) {
        ctx->pc = 0x34A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0BCu;
        // 0x34a0c0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0C4u;
        goto label_34a0c4;
    }
    ctx->pc = 0x34A0BCu;
    {
        const bool branch_taken_0x34a0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0BCu;
        // 0x34a0c0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0bc) {
            ctx->pc = 0x34A190u;
            goto label_34a190;
        }
    }
    ctx->pc = 0x34A0C4u;
label_34a0c4:
    // 0x34a0c4: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x34a0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_34a0c8:
    // 0x34a0c8: 0x50620025  beql        $v1, $v0, . + 4 + (0x25 << 2)
label_34a0cc:
    if (ctx->pc == 0x34A0CCu) {
        ctx->pc = 0x34A0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0C8u;
        // 0x34a0cc: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0D0u;
        goto label_34a0d0;
    }
    ctx->pc = 0x34A0C8u;
    {
        const bool branch_taken_0x34a0c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34a0c8) {
            ctx->pc = 0x34A0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A0C8u;
            // 0x34a0cc: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A160u;
            goto label_34a160;
        }
    }
    ctx->pc = 0x34A0D0u;
label_34a0d0:
    // 0x34a0d0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_34a0d4:
    if (ctx->pc == 0x34A0D4u) {
        ctx->pc = 0x34A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0D0u;
        // 0x34a0d4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0D8u;
        goto label_34a0d8;
    }
    ctx->pc = 0x34A0D0u;
    {
        const bool branch_taken_0x34a0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0D0u;
        // 0x34a0d4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0d0) {
            ctx->pc = 0x34A188u;
            goto label_34a188;
        }
    }
    ctx->pc = 0x34A0D8u;
label_34a0d8:
    // 0x34a0d8: 0x34426874  ori         $v0, $v0, 0x6874
    ctx->pc = 0x34a0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26740);
label_34a0dc:
    // 0x34a0dc: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
label_34a0e0:
    if (ctx->pc == 0x34A0E0u) {
        ctx->pc = 0x34A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0DCu;
        // 0x34a0e0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0E4u;
        goto label_34a0e4;
    }
    ctx->pc = 0x34A0DCu;
    {
        const bool branch_taken_0x34a0dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0DCu;
        // 0x34a0e0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0dc) {
            ctx->pc = 0x34A154u;
            goto label_34a154;
        }
    }
    ctx->pc = 0x34A0E4u;
label_34a0e4:
    // 0x34a0e4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_34a0e8:
    if (ctx->pc == 0x34A0E8u) {
        ctx->pc = 0x34A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0E4u;
        // 0x34a0e8: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0ECu;
        goto label_34a0ec;
    }
    ctx->pc = 0x34A0E4u;
    {
        const bool branch_taken_0x34a0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0E4u;
        // 0x34a0e8: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0e4) {
            ctx->pc = 0x34A0F0u;
            goto label_34a0f0;
        }
    }
    ctx->pc = 0x34A0ECu;
label_34a0ec:
    // 0x34a0ec: 0x3c026e67  lui         $v0, 0x6E67
    ctx->pc = 0x34a0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
label_34a0f0:
    // 0x34a0f0: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x34a0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_34a0f4:
    // 0x34a0f4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_34a0f8:
    if (ctx->pc == 0x34A0F8u) {
        ctx->pc = 0x34A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0F4u;
        // 0x34a0f8: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0FCu;
        goto label_34a0fc;
    }
    ctx->pc = 0x34A0F4u;
    {
        const bool branch_taken_0x34a0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0F4u;
        // 0x34a0f8: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0f4) {
            ctx->pc = 0x34A13Cu;
            goto label_34a13c;
        }
    }
    ctx->pc = 0x34A0FCu;
label_34a0fc:
    // 0x34a0fc: 0x10000023  b           . + 4 + (0x23 << 2)
label_34a100:
    if (ctx->pc == 0x34A100u) {
        ctx->pc = 0x34A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0FCu;
        // 0x34a100: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A104u;
        goto label_34a104;
    }
    ctx->pc = 0x34A0FCu;
    {
        const bool branch_taken_0x34a0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0FCu;
        // 0x34a100: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0fc) {
            ctx->pc = 0x34A18Cu;
            goto label_34a18c;
        }
    }
    ctx->pc = 0x34A104u;
label_34a104:
    // 0x34a104: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a108:
    // 0x34a108: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x34a108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_34a10c:
    // 0x34a10c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a10cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a110:
    // 0x34a110: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a114:
    // 0x34a114: 0x60f809  jalr        $v1
label_34a118:
    if (ctx->pc == 0x34A118u) {
        ctx->pc = 0x34A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A114u;
        // 0x34a118: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A11Cu;
        goto label_34a11c;
    }
    ctx->pc = 0x34A114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A11Cu);
        ctx->pc = 0x34A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A114u;
        // 0x34a118: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A114u, 0x34A11Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A11Cu;
label_34a11c:
    // 0x34a11c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x34a11cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34a120:
    // 0x34a120: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34a120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34a124:
    // 0x34a124: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x34a124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34a128:
    // 0x34a128: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x34a128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_34a12c:
    // 0x34a12c: 0xc0d3114  jal         func_34C450
label_34a130:
    if (ctx->pc == 0x34A130u) {
        ctx->pc = 0x34A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A12Cu;
        // 0x34a130: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A134u;
        goto label_34a134;
    }
    ctx->pc = 0x34A12Cu;
    SET_GPR_U32(ctx, 31, 0x34A134u);
    ctx->pc = 0x34A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A12Cu;
    // 0x34a130: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x34A12Cu, 0x34A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A134u;
label_34a134:
    // 0x34a134: 0x1000001b  b           . + 4 + (0x1B << 2)
label_34a138:
    if (ctx->pc == 0x34A138u) {
        ctx->pc = 0x34A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A134u;
        // 0x34a138: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A13Cu;
        goto label_34a13c;
    }
    ctx->pc = 0x34A134u;
    {
        const bool branch_taken_0x34a134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A134u;
        // 0x34a138: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a134) {
            ctx->pc = 0x34A1A4u;
            goto label_34a1a4;
        }
    }
    ctx->pc = 0x34A13Cu;
label_34a13c:
    // 0x34a13c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x34a13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34a140:
    // 0x34a140: 0x1000000b  b           . + 4 + (0xB << 2)
label_34a144:
    if (ctx->pc == 0x34A144u) {
        ctx->pc = 0x34A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A140u;
        // 0x34a144: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A148u;
        goto label_34a148;
    }
    ctx->pc = 0x34A140u;
    {
        const bool branch_taken_0x34a140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A140u;
        // 0x34a144: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a140) {
            ctx->pc = 0x34A170u;
            goto label_34a170;
        }
    }
    ctx->pc = 0x34A148u;
label_34a148:
    // 0x34a148: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a14c:
    // 0x34a14c: 0x10000008  b           . + 4 + (0x8 << 2)
label_34a150:
    if (ctx->pc == 0x34A150u) {
        ctx->pc = 0x34A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A14Cu;
        // 0x34a150: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A154u;
        goto label_34a154;
    }
    ctx->pc = 0x34A14Cu;
    {
        const bool branch_taken_0x34a14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A14Cu;
        // 0x34a150: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a14c) {
            ctx->pc = 0x34A170u;
            goto label_34a170;
        }
    }
    ctx->pc = 0x34A154u;
label_34a154:
    // 0x34a154: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a158:
    // 0x34a158: 0x10000005  b           . + 4 + (0x5 << 2)
label_34a15c:
    if (ctx->pc == 0x34A15Cu) {
        ctx->pc = 0x34A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A158u;
        // 0x34a15c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A160u;
        goto label_34a160;
    }
    ctx->pc = 0x34A158u;
    {
        const bool branch_taken_0x34a158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A158u;
        // 0x34a15c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a158) {
            ctx->pc = 0x34A170u;
            goto label_34a170;
        }
    }
    ctx->pc = 0x34A160u;
label_34a160:
    // 0x34a160: 0x10000003  b           . + 4 + (0x3 << 2)
label_34a164:
    if (ctx->pc == 0x34A164u) {
        ctx->pc = 0x34A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A160u;
        // 0x34a164: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A168u;
        goto label_34a168;
    }
    ctx->pc = 0x34A160u;
    {
        const bool branch_taken_0x34a160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A160u;
        // 0x34a164: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a160) {
            ctx->pc = 0x34A170u;
            goto label_34a170;
        }
    }
    ctx->pc = 0x34A168u;
label_34a168:
    // 0x34a168: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a16c:
    // 0x34a16c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x34a16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_34a170:
    // 0x34a170: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a170u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a174:
    // 0x34a174: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a178:
    // 0x34a178: 0x60f809  jalr        $v1
label_34a17c:
    if (ctx->pc == 0x34A17Cu) {
        ctx->pc = 0x34A17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A178u;
        // 0x34a17c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A180u;
        goto label_34a180;
    }
    ctx->pc = 0x34A178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A180u);
        ctx->pc = 0x34A17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A178u;
        // 0x34a17c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A178u, 0x34A180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A180u;
label_34a180:
    // 0x34a180: 0x10000008  b           . + 4 + (0x8 << 2)
label_34a184:
    if (ctx->pc == 0x34A184u) {
        ctx->pc = 0x34A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A180u;
        // 0x34a184: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A188u;
        goto label_34a188;
    }
    ctx->pc = 0x34A180u;
    {
        const bool branch_taken_0x34a180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A180u;
        // 0x34a184: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a180) {
            ctx->pc = 0x34A1A4u;
            goto label_34a1a4;
        }
    }
    ctx->pc = 0x34A188u;
label_34a188:
    // 0x34a188: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x34a188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_34a18c:
    // 0x34a18c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a190:
    // 0x34a190: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a194:
    // 0x34a194: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a198:
    // 0x34a198: 0x60f809  jalr        $v1
label_34a19c:
    if (ctx->pc == 0x34A19Cu) {
        ctx->pc = 0x34A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A198u;
        // 0x34a19c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1A0u;
        goto label_34a1a0;
    }
    ctx->pc = 0x34A198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A1A0u);
        ctx->pc = 0x34A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A198u;
        // 0x34a19c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A198u, 0x34A1A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A1A0u;
label_34a1a0:
    // 0x34a1a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34a1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34a1a4:
    // 0x34a1a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34a1a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a1a8:
    // 0x34a1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a1ac:
    // 0x34a1ac: 0x3e00008  jr          $ra
label_34a1b0:
    if (ctx->pc == 0x34A1B0u) {
        ctx->pc = 0x34A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1ACu;
        // 0x34a1b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1B4u;
        goto label_34a1b4;
    }
    ctx->pc = 0x34A1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1ACu;
        // 0x34a1b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A1B4u;
label_34a1b4:
    // 0x34a1b4: 0x0  nop
    ctx->pc = 0x34a1b4u;
    // NOP
label_34a1b8:
    // 0x34a1b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34a1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34a1bc:
    // 0x34a1bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34a1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34a1c0:
    // 0x34a1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a1c4:
    // 0x34a1c4: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x34a1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34a1c8:
    // 0x34a1c8: 0x10c00049  beqz        $a2, . + 4 + (0x49 << 2)
label_34a1cc:
    if (ctx->pc == 0x34A1CCu) {
        ctx->pc = 0x34A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1C8u;
        // 0x34a1cc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1D0u;
        goto label_34a1d0;
    }
    ctx->pc = 0x34A1C8u;
    {
        const bool branch_taken_0x34a1c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1C8u;
        // 0x34a1cc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a1c8) {
            ctx->pc = 0x34A2F0u;
            goto label_34a2f0;
        }
    }
    ctx->pc = 0x34A1D0u;
label_34a1d0:
    // 0x34a1d0: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x34a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_34a1d4:
    // 0x34a1d4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x34a1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_34a1d8:
    // 0x34a1d8: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x34a1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_34a1dc:
    // 0x34a1dc: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
label_34a1e0:
    if (ctx->pc == 0x34A1E0u) {
        ctx->pc = 0x34A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1DCu;
        // 0x34a1e0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1E4u;
        goto label_34a1e4;
    }
    ctx->pc = 0x34A1DCu;
    {
        const bool branch_taken_0x34a1dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1DCu;
        // 0x34a1e0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a1dc) {
            ctx->pc = 0x34A298u;
            goto label_34a298;
        }
    }
    ctx->pc = 0x34A1E4u;
label_34a1e4:
    // 0x34a1e4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_34a1e8:
    if (ctx->pc == 0x34A1E8u) {
        ctx->pc = 0x34A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1E4u;
        // 0x34a1e8: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1ECu;
        goto label_34a1ec;
    }
    ctx->pc = 0x34A1E4u;
    {
        const bool branch_taken_0x34a1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1E4u;
        // 0x34a1e8: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a1e4) {
            ctx->pc = 0x34A228u;
            goto label_34a228;
        }
    }
    ctx->pc = 0x34A1ECu;
label_34a1ec:
    // 0x34a1ec: 0x3c026173  lui         $v0, 0x6173
    ctx->pc = 0x34a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
label_34a1f0:
    // 0x34a1f0: 0x34427461  ori         $v0, $v0, 0x7461
    ctx->pc = 0x34a1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29793);
label_34a1f4:
    // 0x34a1f4: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_34a1f8:
    if (ctx->pc == 0x34A1F8u) {
        ctx->pc = 0x34A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1F4u;
        // 0x34a1f8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1FCu;
        goto label_34a1fc;
    }
    ctx->pc = 0x34A1F4u;
    {
        const bool branch_taken_0x34a1f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1F4u;
        // 0x34a1f8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a1f4) {
            ctx->pc = 0x34A2B8u;
            goto label_34a2b8;
        }
    }
    ctx->pc = 0x34A1FCu;
label_34a1fc:
    // 0x34a1fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_34a200:
    if (ctx->pc == 0x34A200u) {
        ctx->pc = 0x34A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1FCu;
        // 0x34a200: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A204u;
        goto label_34a204;
    }
    ctx->pc = 0x34A1FCu;
    {
        const bool branch_taken_0x34a1fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1FCu;
        // 0x34a200: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a1fc) {
            ctx->pc = 0x34A214u;
            goto label_34a214;
        }
    }
    ctx->pc = 0x34A204u;
label_34a204:
    // 0x34a204: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_34a208:
    if (ctx->pc == 0x34A208u) {
        ctx->pc = 0x34A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A204u;
        // 0x34a208: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A20Cu;
        goto label_34a20c;
    }
    ctx->pc = 0x34A204u;
    {
        const bool branch_taken_0x34a204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A204u;
        // 0x34a208: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a204) {
            ctx->pc = 0x34A254u;
            goto label_34a254;
        }
    }
    ctx->pc = 0x34A20Cu;
label_34a20c:
    // 0x34a20c: 0x10000034  b           . + 4 + (0x34 << 2)
label_34a210:
    if (ctx->pc == 0x34A210u) {
        ctx->pc = 0x34A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A20Cu;
        // 0x34a210: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A214u;
        goto label_34a214;
    }
    ctx->pc = 0x34A20Cu;
    {
        const bool branch_taken_0x34a20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A20Cu;
        // 0x34a210: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a20c) {
            ctx->pc = 0x34A2E0u;
            goto label_34a2e0;
        }
    }
    ctx->pc = 0x34A214u;
label_34a214:
    // 0x34a214: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x34a214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_34a218:
    // 0x34a218: 0x50620025  beql        $v1, $v0, . + 4 + (0x25 << 2)
label_34a21c:
    if (ctx->pc == 0x34A21Cu) {
        ctx->pc = 0x34A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A218u;
        // 0x34a21c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A220u;
        goto label_34a220;
    }
    ctx->pc = 0x34A218u;
    {
        const bool branch_taken_0x34a218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34a218) {
            ctx->pc = 0x34A21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A218u;
            // 0x34a21c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A2B0u;
            goto label_34a2b0;
        }
    }
    ctx->pc = 0x34A220u;
label_34a220:
    // 0x34a220: 0x1000002d  b           . + 4 + (0x2D << 2)
label_34a224:
    if (ctx->pc == 0x34A224u) {
        ctx->pc = 0x34A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A220u;
        // 0x34a224: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A228u;
        goto label_34a228;
    }
    ctx->pc = 0x34A220u;
    {
        const bool branch_taken_0x34a220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A220u;
        // 0x34a224: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a220) {
            ctx->pc = 0x34A2D8u;
            goto label_34a2d8;
        }
    }
    ctx->pc = 0x34A228u;
label_34a228:
    // 0x34a228: 0x34426874  ori         $v0, $v0, 0x6874
    ctx->pc = 0x34a228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26740);
label_34a22c:
    // 0x34a22c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
label_34a230:
    if (ctx->pc == 0x34A230u) {
        ctx->pc = 0x34A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A22Cu;
        // 0x34a230: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A234u;
        goto label_34a234;
    }
    ctx->pc = 0x34A22Cu;
    {
        const bool branch_taken_0x34a22c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A22Cu;
        // 0x34a230: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a22c) {
            ctx->pc = 0x34A2A4u;
            goto label_34a2a4;
        }
    }
    ctx->pc = 0x34A234u;
label_34a234:
    // 0x34a234: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_34a238:
    if (ctx->pc == 0x34A238u) {
        ctx->pc = 0x34A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A234u;
        // 0x34a238: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A23Cu;
        goto label_34a23c;
    }
    ctx->pc = 0x34A234u;
    {
        const bool branch_taken_0x34a234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A234u;
        // 0x34a238: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a234) {
            ctx->pc = 0x34A240u;
            goto label_34a240;
        }
    }
    ctx->pc = 0x34A23Cu;
label_34a23c:
    // 0x34a23c: 0x3c026e67  lui         $v0, 0x6E67
    ctx->pc = 0x34a23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
label_34a240:
    // 0x34a240: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x34a240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_34a244:
    // 0x34a244: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_34a248:
    if (ctx->pc == 0x34A248u) {
        ctx->pc = 0x34A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A244u;
        // 0x34a248: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A24Cu;
        goto label_34a24c;
    }
    ctx->pc = 0x34A244u;
    {
        const bool branch_taken_0x34a244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A244u;
        // 0x34a248: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a244) {
            ctx->pc = 0x34A28Cu;
            goto label_34a28c;
        }
    }
    ctx->pc = 0x34A24Cu;
label_34a24c:
    // 0x34a24c: 0x10000023  b           . + 4 + (0x23 << 2)
label_34a250:
    if (ctx->pc == 0x34A250u) {
        ctx->pc = 0x34A250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A24Cu;
        // 0x34a250: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A254u;
        goto label_34a254;
    }
    ctx->pc = 0x34A24Cu;
    {
        const bool branch_taken_0x34a24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A24Cu;
        // 0x34a250: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a24c) {
            ctx->pc = 0x34A2DCu;
            goto label_34a2dc;
        }
    }
    ctx->pc = 0x34A254u;
label_34a254:
    // 0x34a254: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a258:
    // 0x34a258: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x34a258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_34a25c:
    // 0x34a25c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a25cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a260:
    // 0x34a260: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a264:
    // 0x34a264: 0x60f809  jalr        $v1
label_34a268:
    if (ctx->pc == 0x34A268u) {
        ctx->pc = 0x34A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A264u;
        // 0x34a268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A26Cu;
        goto label_34a26c;
    }
    ctx->pc = 0x34A264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A26Cu);
        ctx->pc = 0x34A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A264u;
        // 0x34a268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A264u, 0x34A26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A26Cu;
label_34a26c:
    // 0x34a26c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x34a26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34a270:
    // 0x34a270: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34a270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34a274:
    // 0x34a274: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x34a274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34a278:
    // 0x34a278: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x34a278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_34a27c:
    // 0x34a27c: 0xc0d3114  jal         func_34C450
label_34a280:
    if (ctx->pc == 0x34A280u) {
        ctx->pc = 0x34A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A27Cu;
        // 0x34a280: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A284u;
        goto label_34a284;
    }
    ctx->pc = 0x34A27Cu;
    SET_GPR_U32(ctx, 31, 0x34A284u);
    ctx->pc = 0x34A280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A27Cu;
    // 0x34a280: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x34A27Cu, 0x34A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A284u;
label_34a284:
    // 0x34a284: 0x1000001b  b           . + 4 + (0x1B << 2)
label_34a288:
    if (ctx->pc == 0x34A288u) {
        ctx->pc = 0x34A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A284u;
        // 0x34a288: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A28Cu;
        goto label_34a28c;
    }
    ctx->pc = 0x34A284u;
    {
        const bool branch_taken_0x34a284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A284u;
        // 0x34a288: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a284) {
            ctx->pc = 0x34A2F4u;
            goto label_34a2f4;
        }
    }
    ctx->pc = 0x34A28Cu;
label_34a28c:
    // 0x34a28c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x34a28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34a290:
    // 0x34a290: 0x1000000b  b           . + 4 + (0xB << 2)
label_34a294:
    if (ctx->pc == 0x34A294u) {
        ctx->pc = 0x34A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A290u;
        // 0x34a294: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A298u;
        goto label_34a298;
    }
    ctx->pc = 0x34A290u;
    {
        const bool branch_taken_0x34a290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A290u;
        // 0x34a294: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a290) {
            ctx->pc = 0x34A2C0u;
            goto label_34a2c0;
        }
    }
    ctx->pc = 0x34A298u;
label_34a298:
    // 0x34a298: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a29c:
    // 0x34a29c: 0x10000008  b           . + 4 + (0x8 << 2)
label_34a2a0:
    if (ctx->pc == 0x34A2A0u) {
        ctx->pc = 0x34A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A29Cu;
        // 0x34a2a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2A4u;
        goto label_34a2a4;
    }
    ctx->pc = 0x34A29Cu;
    {
        const bool branch_taken_0x34a29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A29Cu;
        // 0x34a2a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a29c) {
            ctx->pc = 0x34A2C0u;
            goto label_34a2c0;
        }
    }
    ctx->pc = 0x34A2A4u;
label_34a2a4:
    // 0x34a2a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a2a8:
    // 0x34a2a8: 0x10000005  b           . + 4 + (0x5 << 2)
label_34a2ac:
    if (ctx->pc == 0x34A2ACu) {
        ctx->pc = 0x34A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2A8u;
        // 0x34a2ac: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2B0u;
        goto label_34a2b0;
    }
    ctx->pc = 0x34A2A8u;
    {
        const bool branch_taken_0x34a2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2A8u;
        // 0x34a2ac: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a2a8) {
            ctx->pc = 0x34A2C0u;
            goto label_34a2c0;
        }
    }
    ctx->pc = 0x34A2B0u;
label_34a2b0:
    // 0x34a2b0: 0x10000003  b           . + 4 + (0x3 << 2)
label_34a2b4:
    if (ctx->pc == 0x34A2B4u) {
        ctx->pc = 0x34A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2B0u;
        // 0x34a2b4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2B8u;
        goto label_34a2b8;
    }
    ctx->pc = 0x34A2B0u;
    {
        const bool branch_taken_0x34a2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2B0u;
        // 0x34a2b4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a2b0) {
            ctx->pc = 0x34A2C0u;
            goto label_34a2c0;
        }
    }
    ctx->pc = 0x34A2B8u;
label_34a2b8:
    // 0x34a2b8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a2bc:
    // 0x34a2bc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x34a2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_34a2c0:
    // 0x34a2c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a2c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a2c4:
    // 0x34a2c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a2c8:
    // 0x34a2c8: 0x60f809  jalr        $v1
label_34a2cc:
    if (ctx->pc == 0x34A2CCu) {
        ctx->pc = 0x34A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2C8u;
        // 0x34a2cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2D0u;
        goto label_34a2d0;
    }
    ctx->pc = 0x34A2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A2D0u);
        ctx->pc = 0x34A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2C8u;
        // 0x34a2cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A2C8u, 0x34A2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A2D0u;
label_34a2d0:
    // 0x34a2d0: 0x10000008  b           . + 4 + (0x8 << 2)
label_34a2d4:
    if (ctx->pc == 0x34A2D4u) {
        ctx->pc = 0x34A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2D0u;
        // 0x34a2d4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2D8u;
        goto label_34a2d8;
    }
    ctx->pc = 0x34A2D0u;
    {
        const bool branch_taken_0x34a2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2D0u;
        // 0x34a2d4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a2d0) {
            ctx->pc = 0x34A2F4u;
            goto label_34a2f4;
        }
    }
    ctx->pc = 0x34A2D8u;
label_34a2d8:
    // 0x34a2d8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x34a2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_34a2dc:
    // 0x34a2dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a2e0:
    // 0x34a2e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a2e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a2e4:
    // 0x34a2e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a2e8:
    // 0x34a2e8: 0x60f809  jalr        $v1
label_34a2ec:
    if (ctx->pc == 0x34A2ECu) {
        ctx->pc = 0x34A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2E8u;
        // 0x34a2ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2F0u;
        goto label_34a2f0;
    }
    ctx->pc = 0x34A2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A2F0u);
        ctx->pc = 0x34A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2E8u;
        // 0x34a2ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A2E8u, 0x34A2F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A2F0u;
label_34a2f0:
    // 0x34a2f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34a2f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34a2f4:
    // 0x34a2f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34a2f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a2f8:
    // 0x34a2f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a2fc:
    // 0x34a2fc: 0x3e00008  jr          $ra
label_34a300:
    if (ctx->pc == 0x34A300u) {
        ctx->pc = 0x34A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2FCu;
        // 0x34a300: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A304u;
        goto label_34a304;
    }
    ctx->pc = 0x34A2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2FCu;
        // 0x34a300: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A304u;
label_34a304:
    // 0x34a304: 0x0  nop
    ctx->pc = 0x34a304u;
    // NOP
}
