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

// Function: sub_003489F0
// Address: 0x3489f0 - 0x349388
void sub_003489F0_0x3489f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003489F0_0x3489f0");
#endif

    switch (ctx->pc) {
        case 0x3489f0u: goto label_3489f0;
        case 0x3489f4u: goto label_3489f4;
        case 0x3489f8u: goto label_3489f8;
        case 0x3489fcu: goto label_3489fc;
        case 0x348a00u: goto label_348a00;
        case 0x348a04u: goto label_348a04;
        case 0x348a08u: goto label_348a08;
        case 0x348a0cu: goto label_348a0c;
        case 0x348a10u: goto label_348a10;
        case 0x348a14u: goto label_348a14;
        case 0x348a18u: goto label_348a18;
        case 0x348a1cu: goto label_348a1c;
        case 0x348a20u: goto label_348a20;
        case 0x348a24u: goto label_348a24;
        case 0x348a28u: goto label_348a28;
        case 0x348a2cu: goto label_348a2c;
        case 0x348a30u: goto label_348a30;
        case 0x348a34u: goto label_348a34;
        case 0x348a38u: goto label_348a38;
        case 0x348a3cu: goto label_348a3c;
        case 0x348a40u: goto label_348a40;
        case 0x348a44u: goto label_348a44;
        case 0x348a48u: goto label_348a48;
        case 0x348a4cu: goto label_348a4c;
        case 0x348a50u: goto label_348a50;
        case 0x348a54u: goto label_348a54;
        case 0x348a58u: goto label_348a58;
        case 0x348a5cu: goto label_348a5c;
        case 0x348a60u: goto label_348a60;
        case 0x348a64u: goto label_348a64;
        case 0x348a68u: goto label_348a68;
        case 0x348a6cu: goto label_348a6c;
        case 0x348a70u: goto label_348a70;
        case 0x348a74u: goto label_348a74;
        case 0x348a78u: goto label_348a78;
        case 0x348a7cu: goto label_348a7c;
        case 0x348a80u: goto label_348a80;
        case 0x348a84u: goto label_348a84;
        case 0x348a88u: goto label_348a88;
        case 0x348a8cu: goto label_348a8c;
        case 0x348a90u: goto label_348a90;
        case 0x348a94u: goto label_348a94;
        case 0x348a98u: goto label_348a98;
        case 0x348a9cu: goto label_348a9c;
        case 0x348aa0u: goto label_348aa0;
        case 0x348aa4u: goto label_348aa4;
        case 0x348aa8u: goto label_348aa8;
        case 0x348aacu: goto label_348aac;
        case 0x348ab0u: goto label_348ab0;
        case 0x348ab4u: goto label_348ab4;
        case 0x348ab8u: goto label_348ab8;
        case 0x348abcu: goto label_348abc;
        case 0x348ac0u: goto label_348ac0;
        case 0x348ac4u: goto label_348ac4;
        case 0x348ac8u: goto label_348ac8;
        case 0x348accu: goto label_348acc;
        case 0x348ad0u: goto label_348ad0;
        case 0x348ad4u: goto label_348ad4;
        case 0x348ad8u: goto label_348ad8;
        case 0x348adcu: goto label_348adc;
        case 0x348ae0u: goto label_348ae0;
        case 0x348ae4u: goto label_348ae4;
        case 0x348ae8u: goto label_348ae8;
        case 0x348aecu: goto label_348aec;
        case 0x348af0u: goto label_348af0;
        case 0x348af4u: goto label_348af4;
        case 0x348af8u: goto label_348af8;
        case 0x348afcu: goto label_348afc;
        case 0x348b00u: goto label_348b00;
        case 0x348b04u: goto label_348b04;
        case 0x348b08u: goto label_348b08;
        case 0x348b0cu: goto label_348b0c;
        case 0x348b10u: goto label_348b10;
        case 0x348b14u: goto label_348b14;
        case 0x348b18u: goto label_348b18;
        case 0x348b1cu: goto label_348b1c;
        case 0x348b20u: goto label_348b20;
        case 0x348b24u: goto label_348b24;
        case 0x348b28u: goto label_348b28;
        case 0x348b2cu: goto label_348b2c;
        case 0x348b30u: goto label_348b30;
        case 0x348b34u: goto label_348b34;
        case 0x348b38u: goto label_348b38;
        case 0x348b3cu: goto label_348b3c;
        case 0x348b40u: goto label_348b40;
        case 0x348b44u: goto label_348b44;
        case 0x348b48u: goto label_348b48;
        case 0x348b4cu: goto label_348b4c;
        case 0x348b50u: goto label_348b50;
        case 0x348b54u: goto label_348b54;
        case 0x348b58u: goto label_348b58;
        case 0x348b5cu: goto label_348b5c;
        case 0x348b60u: goto label_348b60;
        case 0x348b64u: goto label_348b64;
        case 0x348b68u: goto label_348b68;
        case 0x348b6cu: goto label_348b6c;
        case 0x348b70u: goto label_348b70;
        case 0x348b74u: goto label_348b74;
        case 0x348b78u: goto label_348b78;
        case 0x348b7cu: goto label_348b7c;
        case 0x348b80u: goto label_348b80;
        case 0x348b84u: goto label_348b84;
        case 0x348b88u: goto label_348b88;
        case 0x348b8cu: goto label_348b8c;
        case 0x348b90u: goto label_348b90;
        case 0x348b94u: goto label_348b94;
        case 0x348b98u: goto label_348b98;
        case 0x348b9cu: goto label_348b9c;
        case 0x348ba0u: goto label_348ba0;
        case 0x348ba4u: goto label_348ba4;
        case 0x348ba8u: goto label_348ba8;
        case 0x348bacu: goto label_348bac;
        case 0x348bb0u: goto label_348bb0;
        case 0x348bb4u: goto label_348bb4;
        case 0x348bb8u: goto label_348bb8;
        case 0x348bbcu: goto label_348bbc;
        case 0x348bc0u: goto label_348bc0;
        case 0x348bc4u: goto label_348bc4;
        case 0x348bc8u: goto label_348bc8;
        case 0x348bccu: goto label_348bcc;
        case 0x348bd0u: goto label_348bd0;
        case 0x348bd4u: goto label_348bd4;
        case 0x348bd8u: goto label_348bd8;
        case 0x348bdcu: goto label_348bdc;
        case 0x348be0u: goto label_348be0;
        case 0x348be4u: goto label_348be4;
        case 0x348be8u: goto label_348be8;
        case 0x348becu: goto label_348bec;
        case 0x348bf0u: goto label_348bf0;
        case 0x348bf4u: goto label_348bf4;
        case 0x348bf8u: goto label_348bf8;
        case 0x348bfcu: goto label_348bfc;
        case 0x348c00u: goto label_348c00;
        case 0x348c04u: goto label_348c04;
        case 0x348c08u: goto label_348c08;
        case 0x348c0cu: goto label_348c0c;
        case 0x348c10u: goto label_348c10;
        case 0x348c14u: goto label_348c14;
        case 0x348c18u: goto label_348c18;
        case 0x348c1cu: goto label_348c1c;
        case 0x348c20u: goto label_348c20;
        case 0x348c24u: goto label_348c24;
        case 0x348c28u: goto label_348c28;
        case 0x348c2cu: goto label_348c2c;
        case 0x348c30u: goto label_348c30;
        case 0x348c34u: goto label_348c34;
        case 0x348c38u: goto label_348c38;
        case 0x348c3cu: goto label_348c3c;
        case 0x348c40u: goto label_348c40;
        case 0x348c44u: goto label_348c44;
        case 0x348c48u: goto label_348c48;
        case 0x348c4cu: goto label_348c4c;
        case 0x348c50u: goto label_348c50;
        case 0x348c54u: goto label_348c54;
        case 0x348c58u: goto label_348c58;
        case 0x348c5cu: goto label_348c5c;
        case 0x348c60u: goto label_348c60;
        case 0x348c64u: goto label_348c64;
        case 0x348c68u: goto label_348c68;
        case 0x348c6cu: goto label_348c6c;
        case 0x348c70u: goto label_348c70;
        case 0x348c74u: goto label_348c74;
        case 0x348c78u: goto label_348c78;
        case 0x348c7cu: goto label_348c7c;
        case 0x348c80u: goto label_348c80;
        case 0x348c84u: goto label_348c84;
        case 0x348c88u: goto label_348c88;
        case 0x348c8cu: goto label_348c8c;
        case 0x348c90u: goto label_348c90;
        case 0x348c94u: goto label_348c94;
        case 0x348c98u: goto label_348c98;
        case 0x348c9cu: goto label_348c9c;
        case 0x348ca0u: goto label_348ca0;
        case 0x348ca4u: goto label_348ca4;
        case 0x348ca8u: goto label_348ca8;
        case 0x348cacu: goto label_348cac;
        case 0x348cb0u: goto label_348cb0;
        case 0x348cb4u: goto label_348cb4;
        case 0x348cb8u: goto label_348cb8;
        case 0x348cbcu: goto label_348cbc;
        case 0x348cc0u: goto label_348cc0;
        case 0x348cc4u: goto label_348cc4;
        case 0x348cc8u: goto label_348cc8;
        case 0x348cccu: goto label_348ccc;
        case 0x348cd0u: goto label_348cd0;
        case 0x348cd4u: goto label_348cd4;
        case 0x348cd8u: goto label_348cd8;
        case 0x348cdcu: goto label_348cdc;
        case 0x348ce0u: goto label_348ce0;
        case 0x348ce4u: goto label_348ce4;
        case 0x348ce8u: goto label_348ce8;
        case 0x348cecu: goto label_348cec;
        case 0x348cf0u: goto label_348cf0;
        case 0x348cf4u: goto label_348cf4;
        case 0x348cf8u: goto label_348cf8;
        case 0x348cfcu: goto label_348cfc;
        case 0x348d00u: goto label_348d00;
        case 0x348d04u: goto label_348d04;
        case 0x348d08u: goto label_348d08;
        case 0x348d0cu: goto label_348d0c;
        case 0x348d10u: goto label_348d10;
        case 0x348d14u: goto label_348d14;
        case 0x348d18u: goto label_348d18;
        case 0x348d1cu: goto label_348d1c;
        case 0x348d20u: goto label_348d20;
        case 0x348d24u: goto label_348d24;
        case 0x348d28u: goto label_348d28;
        case 0x348d2cu: goto label_348d2c;
        case 0x348d30u: goto label_348d30;
        case 0x348d34u: goto label_348d34;
        case 0x348d38u: goto label_348d38;
        case 0x348d3cu: goto label_348d3c;
        case 0x348d40u: goto label_348d40;
        case 0x348d44u: goto label_348d44;
        case 0x348d48u: goto label_348d48;
        case 0x348d4cu: goto label_348d4c;
        case 0x348d50u: goto label_348d50;
        case 0x348d54u: goto label_348d54;
        case 0x348d58u: goto label_348d58;
        case 0x348d5cu: goto label_348d5c;
        case 0x348d60u: goto label_348d60;
        case 0x348d64u: goto label_348d64;
        case 0x348d68u: goto label_348d68;
        case 0x348d6cu: goto label_348d6c;
        case 0x348d70u: goto label_348d70;
        case 0x348d74u: goto label_348d74;
        case 0x348d78u: goto label_348d78;
        case 0x348d7cu: goto label_348d7c;
        case 0x348d80u: goto label_348d80;
        case 0x348d84u: goto label_348d84;
        case 0x348d88u: goto label_348d88;
        case 0x348d8cu: goto label_348d8c;
        case 0x348d90u: goto label_348d90;
        case 0x348d94u: goto label_348d94;
        case 0x348d98u: goto label_348d98;
        case 0x348d9cu: goto label_348d9c;
        case 0x348da0u: goto label_348da0;
        case 0x348da4u: goto label_348da4;
        case 0x348da8u: goto label_348da8;
        case 0x348dacu: goto label_348dac;
        case 0x348db0u: goto label_348db0;
        case 0x348db4u: goto label_348db4;
        case 0x348db8u: goto label_348db8;
        case 0x348dbcu: goto label_348dbc;
        case 0x348dc0u: goto label_348dc0;
        case 0x348dc4u: goto label_348dc4;
        case 0x348dc8u: goto label_348dc8;
        case 0x348dccu: goto label_348dcc;
        case 0x348dd0u: goto label_348dd0;
        case 0x348dd4u: goto label_348dd4;
        case 0x348dd8u: goto label_348dd8;
        case 0x348ddcu: goto label_348ddc;
        case 0x348de0u: goto label_348de0;
        case 0x348de4u: goto label_348de4;
        case 0x348de8u: goto label_348de8;
        case 0x348decu: goto label_348dec;
        case 0x348df0u: goto label_348df0;
        case 0x348df4u: goto label_348df4;
        case 0x348df8u: goto label_348df8;
        case 0x348dfcu: goto label_348dfc;
        case 0x348e00u: goto label_348e00;
        case 0x348e04u: goto label_348e04;
        case 0x348e08u: goto label_348e08;
        case 0x348e0cu: goto label_348e0c;
        case 0x348e10u: goto label_348e10;
        case 0x348e14u: goto label_348e14;
        case 0x348e18u: goto label_348e18;
        case 0x348e1cu: goto label_348e1c;
        case 0x348e20u: goto label_348e20;
        case 0x348e24u: goto label_348e24;
        case 0x348e28u: goto label_348e28;
        case 0x348e2cu: goto label_348e2c;
        case 0x348e30u: goto label_348e30;
        case 0x348e34u: goto label_348e34;
        case 0x348e38u: goto label_348e38;
        case 0x348e3cu: goto label_348e3c;
        case 0x348e40u: goto label_348e40;
        case 0x348e44u: goto label_348e44;
        case 0x348e48u: goto label_348e48;
        case 0x348e4cu: goto label_348e4c;
        case 0x348e50u: goto label_348e50;
        case 0x348e54u: goto label_348e54;
        case 0x348e58u: goto label_348e58;
        case 0x348e5cu: goto label_348e5c;
        case 0x348e60u: goto label_348e60;
        case 0x348e64u: goto label_348e64;
        case 0x348e68u: goto label_348e68;
        case 0x348e6cu: goto label_348e6c;
        case 0x348e70u: goto label_348e70;
        case 0x348e74u: goto label_348e74;
        case 0x348e78u: goto label_348e78;
        case 0x348e7cu: goto label_348e7c;
        case 0x348e80u: goto label_348e80;
        case 0x348e84u: goto label_348e84;
        case 0x348e88u: goto label_348e88;
        case 0x348e8cu: goto label_348e8c;
        case 0x348e90u: goto label_348e90;
        case 0x348e94u: goto label_348e94;
        case 0x348e98u: goto label_348e98;
        case 0x348e9cu: goto label_348e9c;
        case 0x348ea0u: goto label_348ea0;
        case 0x348ea4u: goto label_348ea4;
        case 0x348ea8u: goto label_348ea8;
        case 0x348eacu: goto label_348eac;
        case 0x348eb0u: goto label_348eb0;
        case 0x348eb4u: goto label_348eb4;
        case 0x348eb8u: goto label_348eb8;
        case 0x348ebcu: goto label_348ebc;
        case 0x348ec0u: goto label_348ec0;
        case 0x348ec4u: goto label_348ec4;
        case 0x348ec8u: goto label_348ec8;
        case 0x348eccu: goto label_348ecc;
        case 0x348ed0u: goto label_348ed0;
        case 0x348ed4u: goto label_348ed4;
        case 0x348ed8u: goto label_348ed8;
        case 0x348edcu: goto label_348edc;
        case 0x348ee0u: goto label_348ee0;
        case 0x348ee4u: goto label_348ee4;
        case 0x348ee8u: goto label_348ee8;
        case 0x348eecu: goto label_348eec;
        case 0x348ef0u: goto label_348ef0;
        case 0x348ef4u: goto label_348ef4;
        case 0x348ef8u: goto label_348ef8;
        case 0x348efcu: goto label_348efc;
        case 0x348f00u: goto label_348f00;
        case 0x348f04u: goto label_348f04;
        case 0x348f08u: goto label_348f08;
        case 0x348f0cu: goto label_348f0c;
        case 0x348f10u: goto label_348f10;
        case 0x348f14u: goto label_348f14;
        case 0x348f18u: goto label_348f18;
        case 0x348f1cu: goto label_348f1c;
        case 0x348f20u: goto label_348f20;
        case 0x348f24u: goto label_348f24;
        case 0x348f28u: goto label_348f28;
        case 0x348f2cu: goto label_348f2c;
        case 0x348f30u: goto label_348f30;
        case 0x348f34u: goto label_348f34;
        case 0x348f38u: goto label_348f38;
        case 0x348f3cu: goto label_348f3c;
        case 0x348f40u: goto label_348f40;
        case 0x348f44u: goto label_348f44;
        case 0x348f48u: goto label_348f48;
        case 0x348f4cu: goto label_348f4c;
        case 0x348f50u: goto label_348f50;
        case 0x348f54u: goto label_348f54;
        case 0x348f58u: goto label_348f58;
        case 0x348f5cu: goto label_348f5c;
        case 0x348f60u: goto label_348f60;
        case 0x348f64u: goto label_348f64;
        case 0x348f68u: goto label_348f68;
        case 0x348f6cu: goto label_348f6c;
        case 0x348f70u: goto label_348f70;
        case 0x348f74u: goto label_348f74;
        case 0x348f78u: goto label_348f78;
        case 0x348f7cu: goto label_348f7c;
        case 0x348f80u: goto label_348f80;
        case 0x348f84u: goto label_348f84;
        case 0x348f88u: goto label_348f88;
        case 0x348f8cu: goto label_348f8c;
        case 0x348f90u: goto label_348f90;
        case 0x348f94u: goto label_348f94;
        case 0x348f98u: goto label_348f98;
        case 0x348f9cu: goto label_348f9c;
        case 0x348fa0u: goto label_348fa0;
        case 0x348fa4u: goto label_348fa4;
        case 0x348fa8u: goto label_348fa8;
        case 0x348facu: goto label_348fac;
        case 0x348fb0u: goto label_348fb0;
        case 0x348fb4u: goto label_348fb4;
        case 0x348fb8u: goto label_348fb8;
        case 0x348fbcu: goto label_348fbc;
        case 0x348fc0u: goto label_348fc0;
        case 0x348fc4u: goto label_348fc4;
        case 0x348fc8u: goto label_348fc8;
        case 0x348fccu: goto label_348fcc;
        case 0x348fd0u: goto label_348fd0;
        case 0x348fd4u: goto label_348fd4;
        case 0x348fd8u: goto label_348fd8;
        case 0x348fdcu: goto label_348fdc;
        case 0x348fe0u: goto label_348fe0;
        case 0x348fe4u: goto label_348fe4;
        case 0x348fe8u: goto label_348fe8;
        case 0x348fecu: goto label_348fec;
        case 0x348ff0u: goto label_348ff0;
        case 0x348ff4u: goto label_348ff4;
        case 0x348ff8u: goto label_348ff8;
        case 0x348ffcu: goto label_348ffc;
        case 0x349000u: goto label_349000;
        case 0x349004u: goto label_349004;
        case 0x349008u: goto label_349008;
        case 0x34900cu: goto label_34900c;
        case 0x349010u: goto label_349010;
        case 0x349014u: goto label_349014;
        case 0x349018u: goto label_349018;
        case 0x34901cu: goto label_34901c;
        case 0x349020u: goto label_349020;
        case 0x349024u: goto label_349024;
        case 0x349028u: goto label_349028;
        case 0x34902cu: goto label_34902c;
        case 0x349030u: goto label_349030;
        case 0x349034u: goto label_349034;
        case 0x349038u: goto label_349038;
        case 0x34903cu: goto label_34903c;
        case 0x349040u: goto label_349040;
        case 0x349044u: goto label_349044;
        case 0x349048u: goto label_349048;
        case 0x34904cu: goto label_34904c;
        case 0x349050u: goto label_349050;
        case 0x349054u: goto label_349054;
        case 0x349058u: goto label_349058;
        case 0x34905cu: goto label_34905c;
        case 0x349060u: goto label_349060;
        case 0x349064u: goto label_349064;
        case 0x349068u: goto label_349068;
        case 0x34906cu: goto label_34906c;
        case 0x349070u: goto label_349070;
        case 0x349074u: goto label_349074;
        case 0x349078u: goto label_349078;
        case 0x34907cu: goto label_34907c;
        case 0x349080u: goto label_349080;
        case 0x349084u: goto label_349084;
        case 0x349088u: goto label_349088;
        case 0x34908cu: goto label_34908c;
        case 0x349090u: goto label_349090;
        case 0x349094u: goto label_349094;
        case 0x349098u: goto label_349098;
        case 0x34909cu: goto label_34909c;
        case 0x3490a0u: goto label_3490a0;
        case 0x3490a4u: goto label_3490a4;
        case 0x3490a8u: goto label_3490a8;
        case 0x3490acu: goto label_3490ac;
        case 0x3490b0u: goto label_3490b0;
        case 0x3490b4u: goto label_3490b4;
        case 0x3490b8u: goto label_3490b8;
        case 0x3490bcu: goto label_3490bc;
        case 0x3490c0u: goto label_3490c0;
        case 0x3490c4u: goto label_3490c4;
        case 0x3490c8u: goto label_3490c8;
        case 0x3490ccu: goto label_3490cc;
        case 0x3490d0u: goto label_3490d0;
        case 0x3490d4u: goto label_3490d4;
        case 0x3490d8u: goto label_3490d8;
        case 0x3490dcu: goto label_3490dc;
        case 0x3490e0u: goto label_3490e0;
        case 0x3490e4u: goto label_3490e4;
        case 0x3490e8u: goto label_3490e8;
        case 0x3490ecu: goto label_3490ec;
        case 0x3490f0u: goto label_3490f0;
        case 0x3490f4u: goto label_3490f4;
        case 0x3490f8u: goto label_3490f8;
        case 0x3490fcu: goto label_3490fc;
        case 0x349100u: goto label_349100;
        case 0x349104u: goto label_349104;
        case 0x349108u: goto label_349108;
        case 0x34910cu: goto label_34910c;
        case 0x349110u: goto label_349110;
        case 0x349114u: goto label_349114;
        case 0x349118u: goto label_349118;
        case 0x34911cu: goto label_34911c;
        case 0x349120u: goto label_349120;
        case 0x349124u: goto label_349124;
        case 0x349128u: goto label_349128;
        case 0x34912cu: goto label_34912c;
        case 0x349130u: goto label_349130;
        case 0x349134u: goto label_349134;
        case 0x349138u: goto label_349138;
        case 0x34913cu: goto label_34913c;
        case 0x349140u: goto label_349140;
        case 0x349144u: goto label_349144;
        case 0x349148u: goto label_349148;
        case 0x34914cu: goto label_34914c;
        case 0x349150u: goto label_349150;
        case 0x349154u: goto label_349154;
        case 0x349158u: goto label_349158;
        case 0x34915cu: goto label_34915c;
        case 0x349160u: goto label_349160;
        case 0x349164u: goto label_349164;
        case 0x349168u: goto label_349168;
        case 0x34916cu: goto label_34916c;
        case 0x349170u: goto label_349170;
        case 0x349174u: goto label_349174;
        case 0x349178u: goto label_349178;
        case 0x34917cu: goto label_34917c;
        case 0x349180u: goto label_349180;
        case 0x349184u: goto label_349184;
        case 0x349188u: goto label_349188;
        case 0x34918cu: goto label_34918c;
        case 0x349190u: goto label_349190;
        case 0x349194u: goto label_349194;
        case 0x349198u: goto label_349198;
        case 0x34919cu: goto label_34919c;
        case 0x3491a0u: goto label_3491a0;
        case 0x3491a4u: goto label_3491a4;
        case 0x3491a8u: goto label_3491a8;
        case 0x3491acu: goto label_3491ac;
        case 0x3491b0u: goto label_3491b0;
        case 0x3491b4u: goto label_3491b4;
        case 0x3491b8u: goto label_3491b8;
        case 0x3491bcu: goto label_3491bc;
        case 0x3491c0u: goto label_3491c0;
        case 0x3491c4u: goto label_3491c4;
        case 0x3491c8u: goto label_3491c8;
        case 0x3491ccu: goto label_3491cc;
        case 0x3491d0u: goto label_3491d0;
        case 0x3491d4u: goto label_3491d4;
        case 0x3491d8u: goto label_3491d8;
        case 0x3491dcu: goto label_3491dc;
        case 0x3491e0u: goto label_3491e0;
        case 0x3491e4u: goto label_3491e4;
        case 0x3491e8u: goto label_3491e8;
        case 0x3491ecu: goto label_3491ec;
        case 0x3491f0u: goto label_3491f0;
        case 0x3491f4u: goto label_3491f4;
        case 0x3491f8u: goto label_3491f8;
        case 0x3491fcu: goto label_3491fc;
        case 0x349200u: goto label_349200;
        case 0x349204u: goto label_349204;
        case 0x349208u: goto label_349208;
        case 0x34920cu: goto label_34920c;
        case 0x349210u: goto label_349210;
        case 0x349214u: goto label_349214;
        case 0x349218u: goto label_349218;
        case 0x34921cu: goto label_34921c;
        case 0x349220u: goto label_349220;
        case 0x349224u: goto label_349224;
        case 0x349228u: goto label_349228;
        case 0x34922cu: goto label_34922c;
        case 0x349230u: goto label_349230;
        case 0x349234u: goto label_349234;
        case 0x349238u: goto label_349238;
        case 0x34923cu: goto label_34923c;
        case 0x349240u: goto label_349240;
        case 0x349244u: goto label_349244;
        case 0x349248u: goto label_349248;
        case 0x34924cu: goto label_34924c;
        case 0x349250u: goto label_349250;
        case 0x349254u: goto label_349254;
        case 0x349258u: goto label_349258;
        case 0x34925cu: goto label_34925c;
        case 0x349260u: goto label_349260;
        case 0x349264u: goto label_349264;
        case 0x349268u: goto label_349268;
        case 0x34926cu: goto label_34926c;
        case 0x349270u: goto label_349270;
        case 0x349274u: goto label_349274;
        case 0x349278u: goto label_349278;
        case 0x34927cu: goto label_34927c;
        case 0x349280u: goto label_349280;
        case 0x349284u: goto label_349284;
        case 0x349288u: goto label_349288;
        case 0x34928cu: goto label_34928c;
        case 0x349290u: goto label_349290;
        case 0x349294u: goto label_349294;
        case 0x349298u: goto label_349298;
        case 0x34929cu: goto label_34929c;
        case 0x3492a0u: goto label_3492a0;
        case 0x3492a4u: goto label_3492a4;
        case 0x3492a8u: goto label_3492a8;
        case 0x3492acu: goto label_3492ac;
        case 0x3492b0u: goto label_3492b0;
        case 0x3492b4u: goto label_3492b4;
        case 0x3492b8u: goto label_3492b8;
        case 0x3492bcu: goto label_3492bc;
        case 0x3492c0u: goto label_3492c0;
        case 0x3492c4u: goto label_3492c4;
        case 0x3492c8u: goto label_3492c8;
        case 0x3492ccu: goto label_3492cc;
        case 0x3492d0u: goto label_3492d0;
        case 0x3492d4u: goto label_3492d4;
        case 0x3492d8u: goto label_3492d8;
        case 0x3492dcu: goto label_3492dc;
        case 0x3492e0u: goto label_3492e0;
        case 0x3492e4u: goto label_3492e4;
        case 0x3492e8u: goto label_3492e8;
        case 0x3492ecu: goto label_3492ec;
        case 0x3492f0u: goto label_3492f0;
        case 0x3492f4u: goto label_3492f4;
        case 0x3492f8u: goto label_3492f8;
        case 0x3492fcu: goto label_3492fc;
        case 0x349300u: goto label_349300;
        case 0x349304u: goto label_349304;
        case 0x349308u: goto label_349308;
        case 0x34930cu: goto label_34930c;
        case 0x349310u: goto label_349310;
        case 0x349314u: goto label_349314;
        case 0x349318u: goto label_349318;
        case 0x34931cu: goto label_34931c;
        case 0x349320u: goto label_349320;
        case 0x349324u: goto label_349324;
        case 0x349328u: goto label_349328;
        case 0x34932cu: goto label_34932c;
        case 0x349330u: goto label_349330;
        case 0x349334u: goto label_349334;
        case 0x349338u: goto label_349338;
        case 0x34933cu: goto label_34933c;
        case 0x349340u: goto label_349340;
        case 0x349344u: goto label_349344;
        case 0x349348u: goto label_349348;
        case 0x34934cu: goto label_34934c;
        case 0x349350u: goto label_349350;
        case 0x349354u: goto label_349354;
        case 0x349358u: goto label_349358;
        case 0x34935cu: goto label_34935c;
        case 0x349360u: goto label_349360;
        case 0x349364u: goto label_349364;
        case 0x349368u: goto label_349368;
        case 0x34936cu: goto label_34936c;
        case 0x349370u: goto label_349370;
        case 0x349374u: goto label_349374;
        case 0x349378u: goto label_349378;
        case 0x34937cu: goto label_34937c;
        case 0x349380u: goto label_349380;
        case 0x349384u: goto label_349384;
        default: break;
    }

    ctx->pc = 0x3489f0u;

label_3489f0:
    // 0x3489f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3489f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3489f4:
    // 0x3489f4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3489f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3489f8:
    // 0x3489f8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3489f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3489fc:
    // 0x3489fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3489fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_348a00:
    // 0x348a00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x348a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_348a04:
    // 0x348a04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x348a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_348a08:
    // 0x348a08: 0x26700008  addiu       $s0, $s3, 0x8
    ctx->pc = 0x348a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_348a0c:
    // 0x348a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348a10:
    // 0x348a10: 0xc0db274  jal         func_36C9D0
label_348a14:
    if (ctx->pc == 0x348A14u) {
        ctx->pc = 0x348A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348A10u;
        // 0x348a14: 0x26710010  addiu       $s1, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348A18u;
        goto label_348a18;
    }
    ctx->pc = 0x348A10u;
    SET_GPR_U32(ctx, 31, 0x348A18u);
    ctx->pc = 0x348A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348A10u;
    // 0x348a14: 0x26710010  addiu       $s1, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C9D0u, 0x348A10u, 0x348A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348A18u;
label_348a18:
    // 0x348a18: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x348a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_348a1c:
    // 0x348a1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348a20:
    // 0x348a20: 0x244284e8  addiu       $v0, $v0, -0x7B18
    ctx->pc = 0x348a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935784));
label_348a24:
    // 0x348a24: 0xc115cd0  jal         func_457340
label_348a28:
    if (ctx->pc == 0x348A28u) {
        ctx->pc = 0x348A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348A24u;
        // 0x348a28: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348A2Cu;
        goto label_348a2c;
    }
    ctx->pc = 0x348A24u;
    SET_GPR_U32(ctx, 31, 0x348A2Cu);
    ctx->pc = 0x348A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348A24u;
    // 0x348a28: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x348A24u, 0x348A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348A2Cu;
label_348a2c:
    // 0x348a2c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x348a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_348a30:
    // 0x348a30: 0x24635d08  addiu       $v1, $v1, 0x5D08
    ctx->pc = 0x348a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23816));
label_348a34:
    // 0x348a34: 0xc117170  jal         func_45C5C0
label_348a38:
    if (ctx->pc == 0x348A38u) {
        ctx->pc = 0x348A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348A34u;
        // 0x348a38: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348A3Cu;
        goto label_348a3c;
    }
    ctx->pc = 0x348A34u;
    SET_GPR_U32(ctx, 31, 0x348A3Cu);
    ctx->pc = 0x348A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348A34u;
    // 0x348a38: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348A34u, 0x348A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348A3Cu;
label_348a3c:
    // 0x348a3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348a40:
    // 0x348a40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x348a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348a44:
    // 0x348a44: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x348a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_348a48:
    // 0x348a48: 0xc116ece  jal         func_45BB38
label_348a4c:
    if (ctx->pc == 0x348A4Cu) {
        ctx->pc = 0x348A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348A48u;
        // 0x348a4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348A50u;
        goto label_348a50;
    }
    ctx->pc = 0x348A48u;
    SET_GPR_U32(ctx, 31, 0x348A50u);
    ctx->pc = 0x348A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348A48u;
    // 0x348a4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x348A48u, 0x348A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348A50u;
label_348a50:
    // 0x348a50: 0xc117a02  jal         func_45E808
label_348a54:
    if (ctx->pc == 0x348A54u) {
        ctx->pc = 0x348A58u;
        goto label_348a58;
    }
    ctx->pc = 0x348A50u;
    SET_GPR_U32(ctx, 31, 0x348A58u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348A50u, 0x348A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348A58u;
label_348a58:
    // 0x348a58: 0xc117170  jal         func_45C5C0
label_348a5c:
    if (ctx->pc == 0x348A5Cu) {
        ctx->pc = 0x348A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348A58u;
        // 0x348a5c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348A60u;
        goto label_348a60;
    }
    ctx->pc = 0x348A58u;
    SET_GPR_U32(ctx, 31, 0x348A60u);
    ctx->pc = 0x348A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348A58u;
    // 0x348a5c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348A58u, 0x348A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348A60u;
label_348a60:
    // 0x348a60: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348a60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348a64:
    // 0x348a64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348a64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348a68:
    // 0x348a68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348a6c:
    // 0x348a6c: 0xc115ce6  jal         func_457398
label_348a70:
    if (ctx->pc == 0x348A70u) {
        ctx->pc = 0x348A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348A6Cu;
        // 0x348a70: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348A74u;
        goto label_348a74;
    }
    ctx->pc = 0x348A6Cu;
    SET_GPR_U32(ctx, 31, 0x348A74u);
    ctx->pc = 0x348A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348A6Cu;
    // 0x348a70: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348A6Cu, 0x348A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348A74u;
label_348a74:
    // 0x348a74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348a78:
    // 0x348a78: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348a7c:
    // 0x348a7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348a80:
    // 0x348a80: 0xc0db218  jal         func_36C860
label_348a84:
    if (ctx->pc == 0x348A84u) {
        ctx->pc = 0x348A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348A80u;
        // 0x348a84: 0x24a5fb68  addiu       $a1, $a1, -0x498 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348A88u;
        goto label_348a88;
    }
    ctx->pc = 0x348A80u;
    SET_GPR_U32(ctx, 31, 0x348A88u);
    ctx->pc = 0x348A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348A80u;
    // 0x348a84: 0x24a5fb68  addiu       $a1, $a1, -0x498 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348A80u, 0x348A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348A88u;
label_348a88:
    // 0x348a88: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348a8c:
    // 0x348a8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348a90:
    // 0x348a90: 0x246384a8  addiu       $v1, $v1, -0x7B58
    ctx->pc = 0x348a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935720));
label_348a94:
    // 0x348a94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348a98:
    // 0x348a98: 0xc117a4c  jal         func_45E930
label_348a9c:
    if (ctx->pc == 0x348A9Cu) {
        ctx->pc = 0x348A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348A98u;
        // 0x348a9c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348AA0u;
        goto label_348aa0;
    }
    ctx->pc = 0x348A98u;
    SET_GPR_U32(ctx, 31, 0x348AA0u);
    ctx->pc = 0x348A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348A98u;
    // 0x348a9c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348A98u, 0x348AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348AA0u;
label_348aa0:
    // 0x348aa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348aa4:
    // 0x348aa4: 0xc116f22  jal         func_45BC88
label_348aa8:
    if (ctx->pc == 0x348AA8u) {
        ctx->pc = 0x348AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348AA4u;
        // 0x348aa8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348AACu;
        goto label_348aac;
    }
    ctx->pc = 0x348AA4u;
    SET_GPR_U32(ctx, 31, 0x348AACu);
    ctx->pc = 0x348AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348AA4u;
    // 0x348aa8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348AA4u, 0x348AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348AACu;
label_348aac:
    // 0x348aac: 0xc117a02  jal         func_45E808
label_348ab0:
    if (ctx->pc == 0x348AB0u) {
        ctx->pc = 0x348AB4u;
        goto label_348ab4;
    }
    ctx->pc = 0x348AACu;
    SET_GPR_U32(ctx, 31, 0x348AB4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348AACu, 0x348AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348AB4u;
label_348ab4:
    // 0x348ab4: 0xc117170  jal         func_45C5C0
label_348ab8:
    if (ctx->pc == 0x348AB8u) {
        ctx->pc = 0x348AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348AB4u;
        // 0x348ab8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348ABCu;
        goto label_348abc;
    }
    ctx->pc = 0x348AB4u;
    SET_GPR_U32(ctx, 31, 0x348ABCu);
    ctx->pc = 0x348AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348AB4u;
    // 0x348ab8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348AB4u, 0x348ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348ABCu;
label_348abc:
    // 0x348abc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348abcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348ac0:
    // 0x348ac0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348ac4:
    // 0x348ac4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348ac8:
    // 0x348ac8: 0xc115ce6  jal         func_457398
label_348acc:
    if (ctx->pc == 0x348ACCu) {
        ctx->pc = 0x348ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348AC8u;
        // 0x348acc: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348AD0u;
        goto label_348ad0;
    }
    ctx->pc = 0x348AC8u;
    SET_GPR_U32(ctx, 31, 0x348AD0u);
    ctx->pc = 0x348ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348AC8u;
    // 0x348acc: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348AC8u, 0x348AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348AD0u;
label_348ad0:
    // 0x348ad0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348ad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348ad4:
    // 0x348ad4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348ad8:
    // 0x348ad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348adc:
    // 0x348adc: 0xc0db218  jal         func_36C860
label_348ae0:
    if (ctx->pc == 0x348AE0u) {
        ctx->pc = 0x348AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348ADCu;
        // 0x348ae0: 0x24a5fb70  addiu       $a1, $a1, -0x490 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348AE4u;
        goto label_348ae4;
    }
    ctx->pc = 0x348ADCu;
    SET_GPR_U32(ctx, 31, 0x348AE4u);
    ctx->pc = 0x348AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348ADCu;
    // 0x348ae0: 0x24a5fb70  addiu       $a1, $a1, -0x490 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348ADCu, 0x348AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348AE4u;
label_348ae4:
    // 0x348ae4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348ae8:
    // 0x348ae8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348aec:
    // 0x348aec: 0x24638468  addiu       $v1, $v1, -0x7B98
    ctx->pc = 0x348aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935656));
label_348af0:
    // 0x348af0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348af4:
    // 0x348af4: 0xc117a4c  jal         func_45E930
label_348af8:
    if (ctx->pc == 0x348AF8u) {
        ctx->pc = 0x348AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348AF4u;
        // 0x348af8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348AFCu;
        goto label_348afc;
    }
    ctx->pc = 0x348AF4u;
    SET_GPR_U32(ctx, 31, 0x348AFCu);
    ctx->pc = 0x348AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348AF4u;
    // 0x348af8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348AF4u, 0x348AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348AFCu;
label_348afc:
    // 0x348afc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348b00:
    // 0x348b00: 0xc116f22  jal         func_45BC88
label_348b04:
    if (ctx->pc == 0x348B04u) {
        ctx->pc = 0x348B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348B00u;
        // 0x348b04: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348B08u;
        goto label_348b08;
    }
    ctx->pc = 0x348B00u;
    SET_GPR_U32(ctx, 31, 0x348B08u);
    ctx->pc = 0x348B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348B00u;
    // 0x348b04: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348B00u, 0x348B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348B08u;
label_348b08:
    // 0x348b08: 0xc117a02  jal         func_45E808
label_348b0c:
    if (ctx->pc == 0x348B0Cu) {
        ctx->pc = 0x348B10u;
        goto label_348b10;
    }
    ctx->pc = 0x348B08u;
    SET_GPR_U32(ctx, 31, 0x348B10u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348B08u, 0x348B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348B10u;
label_348b10:
    // 0x348b10: 0xc117170  jal         func_45C5C0
label_348b14:
    if (ctx->pc == 0x348B14u) {
        ctx->pc = 0x348B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348B10u;
        // 0x348b14: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348B18u;
        goto label_348b18;
    }
    ctx->pc = 0x348B10u;
    SET_GPR_U32(ctx, 31, 0x348B18u);
    ctx->pc = 0x348B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348B10u;
    // 0x348b14: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348B10u, 0x348B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348B18u;
label_348b18:
    // 0x348b18: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348b18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348b1c:
    // 0x348b1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348b20:
    // 0x348b20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348b24:
    // 0x348b24: 0xc115ce6  jal         func_457398
label_348b28:
    if (ctx->pc == 0x348B28u) {
        ctx->pc = 0x348B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348B24u;
        // 0x348b28: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348B2Cu;
        goto label_348b2c;
    }
    ctx->pc = 0x348B24u;
    SET_GPR_U32(ctx, 31, 0x348B2Cu);
    ctx->pc = 0x348B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348B24u;
    // 0x348b28: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348B24u, 0x348B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348B2Cu;
label_348b2c:
    // 0x348b2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348b30:
    // 0x348b30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348b34:
    // 0x348b34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348b38:
    // 0x348b38: 0xc0db218  jal         func_36C860
label_348b3c:
    if (ctx->pc == 0x348B3Cu) {
        ctx->pc = 0x348B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348B38u;
        // 0x348b3c: 0x24a5fb78  addiu       $a1, $a1, -0x488 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348B40u;
        goto label_348b40;
    }
    ctx->pc = 0x348B38u;
    SET_GPR_U32(ctx, 31, 0x348B40u);
    ctx->pc = 0x348B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348B38u;
    // 0x348b3c: 0x24a5fb78  addiu       $a1, $a1, -0x488 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348B38u, 0x348B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348B40u;
label_348b40:
    // 0x348b40: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348b44:
    // 0x348b44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348b48:
    // 0x348b48: 0x24638428  addiu       $v1, $v1, -0x7BD8
    ctx->pc = 0x348b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935592));
label_348b4c:
    // 0x348b4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348b50:
    // 0x348b50: 0xc117a4c  jal         func_45E930
label_348b54:
    if (ctx->pc == 0x348B54u) {
        ctx->pc = 0x348B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348B50u;
        // 0x348b54: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348B58u;
        goto label_348b58;
    }
    ctx->pc = 0x348B50u;
    SET_GPR_U32(ctx, 31, 0x348B58u);
    ctx->pc = 0x348B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348B50u;
    // 0x348b54: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348B50u, 0x348B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348B58u;
label_348b58:
    // 0x348b58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348b5c:
    // 0x348b5c: 0xc116f22  jal         func_45BC88
label_348b60:
    if (ctx->pc == 0x348B60u) {
        ctx->pc = 0x348B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348B5Cu;
        // 0x348b60: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348B64u;
        goto label_348b64;
    }
    ctx->pc = 0x348B5Cu;
    SET_GPR_U32(ctx, 31, 0x348B64u);
    ctx->pc = 0x348B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348B5Cu;
    // 0x348b60: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348B5Cu, 0x348B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348B64u;
label_348b64:
    // 0x348b64: 0xc117a02  jal         func_45E808
label_348b68:
    if (ctx->pc == 0x348B68u) {
        ctx->pc = 0x348B6Cu;
        goto label_348b6c;
    }
    ctx->pc = 0x348B64u;
    SET_GPR_U32(ctx, 31, 0x348B6Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348B64u, 0x348B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348B6Cu;
label_348b6c:
    // 0x348b6c: 0xc117170  jal         func_45C5C0
label_348b70:
    if (ctx->pc == 0x348B70u) {
        ctx->pc = 0x348B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348B6Cu;
        // 0x348b70: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348B74u;
        goto label_348b74;
    }
    ctx->pc = 0x348B6Cu;
    SET_GPR_U32(ctx, 31, 0x348B74u);
    ctx->pc = 0x348B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348B6Cu;
    // 0x348b70: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348B6Cu, 0x348B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348B74u;
label_348b74:
    // 0x348b74: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348b74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348b78:
    // 0x348b78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348b7c:
    // 0x348b7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348b80:
    // 0x348b80: 0xc115ce6  jal         func_457398
label_348b84:
    if (ctx->pc == 0x348B84u) {
        ctx->pc = 0x348B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348B80u;
        // 0x348b84: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348B88u;
        goto label_348b88;
    }
    ctx->pc = 0x348B80u;
    SET_GPR_U32(ctx, 31, 0x348B88u);
    ctx->pc = 0x348B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348B80u;
    // 0x348b84: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348B80u, 0x348B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348B88u;
label_348b88:
    // 0x348b88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348b8c:
    // 0x348b8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348b90:
    // 0x348b90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348b94:
    // 0x348b94: 0xc0db218  jal         func_36C860
label_348b98:
    if (ctx->pc == 0x348B98u) {
        ctx->pc = 0x348B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348B94u;
        // 0x348b98: 0x24a5fb80  addiu       $a1, $a1, -0x480 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348B9Cu;
        goto label_348b9c;
    }
    ctx->pc = 0x348B94u;
    SET_GPR_U32(ctx, 31, 0x348B9Cu);
    ctx->pc = 0x348B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348B94u;
    // 0x348b98: 0x24a5fb80  addiu       $a1, $a1, -0x480 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348B94u, 0x348B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348B9Cu;
label_348b9c:
    // 0x348b9c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348ba0:
    // 0x348ba0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348ba4:
    // 0x348ba4: 0x246383e8  addiu       $v1, $v1, -0x7C18
    ctx->pc = 0x348ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935528));
label_348ba8:
    // 0x348ba8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348bac:
    // 0x348bac: 0xc117a4c  jal         func_45E930
label_348bb0:
    if (ctx->pc == 0x348BB0u) {
        ctx->pc = 0x348BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348BACu;
        // 0x348bb0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348BB4u;
        goto label_348bb4;
    }
    ctx->pc = 0x348BACu;
    SET_GPR_U32(ctx, 31, 0x348BB4u);
    ctx->pc = 0x348BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348BACu;
    // 0x348bb0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348BACu, 0x348BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348BB4u;
label_348bb4:
    // 0x348bb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348bb8:
    // 0x348bb8: 0xc116f22  jal         func_45BC88
label_348bbc:
    if (ctx->pc == 0x348BBCu) {
        ctx->pc = 0x348BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348BB8u;
        // 0x348bbc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348BC0u;
        goto label_348bc0;
    }
    ctx->pc = 0x348BB8u;
    SET_GPR_U32(ctx, 31, 0x348BC0u);
    ctx->pc = 0x348BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348BB8u;
    // 0x348bbc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348BB8u, 0x348BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348BC0u;
label_348bc0:
    // 0x348bc0: 0xc117a02  jal         func_45E808
label_348bc4:
    if (ctx->pc == 0x348BC4u) {
        ctx->pc = 0x348BC8u;
        goto label_348bc8;
    }
    ctx->pc = 0x348BC0u;
    SET_GPR_U32(ctx, 31, 0x348BC8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348BC0u, 0x348BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348BC8u;
label_348bc8:
    // 0x348bc8: 0xc117170  jal         func_45C5C0
label_348bcc:
    if (ctx->pc == 0x348BCCu) {
        ctx->pc = 0x348BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348BC8u;
        // 0x348bcc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348BD0u;
        goto label_348bd0;
    }
    ctx->pc = 0x348BC8u;
    SET_GPR_U32(ctx, 31, 0x348BD0u);
    ctx->pc = 0x348BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348BC8u;
    // 0x348bcc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348BC8u, 0x348BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348BD0u;
label_348bd0:
    // 0x348bd0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348bd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348bd4:
    // 0x348bd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348bd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348bd8:
    // 0x348bd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348bdc:
    // 0x348bdc: 0xc115ce6  jal         func_457398
label_348be0:
    if (ctx->pc == 0x348BE0u) {
        ctx->pc = 0x348BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348BDCu;
        // 0x348be0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348BE4u;
        goto label_348be4;
    }
    ctx->pc = 0x348BDCu;
    SET_GPR_U32(ctx, 31, 0x348BE4u);
    ctx->pc = 0x348BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348BDCu;
    // 0x348be0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348BDCu, 0x348BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348BE4u;
label_348be4:
    // 0x348be4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348be8:
    // 0x348be8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x348be8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_348bec:
    // 0x348bec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348bf0:
    // 0x348bf0: 0xc0db218  jal         func_36C860
label_348bf4:
    if (ctx->pc == 0x348BF4u) {
        ctx->pc = 0x348BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348BF0u;
        // 0x348bf4: 0x24a5e6d0  addiu       $a1, $a1, -0x1930 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348BF8u;
        goto label_348bf8;
    }
    ctx->pc = 0x348BF0u;
    SET_GPR_U32(ctx, 31, 0x348BF8u);
    ctx->pc = 0x348BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348BF0u;
    // 0x348bf4: 0x24a5e6d0  addiu       $a1, $a1, -0x1930 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348BF0u, 0x348BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348BF8u;
label_348bf8:
    // 0x348bf8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348bfc:
    // 0x348bfc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348c00:
    // 0x348c00: 0x246383a8  addiu       $v1, $v1, -0x7C58
    ctx->pc = 0x348c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935464));
label_348c04:
    // 0x348c04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348c08:
    // 0x348c08: 0xc117a4c  jal         func_45E930
label_348c0c:
    if (ctx->pc == 0x348C0Cu) {
        ctx->pc = 0x348C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348C08u;
        // 0x348c0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348C10u;
        goto label_348c10;
    }
    ctx->pc = 0x348C08u;
    SET_GPR_U32(ctx, 31, 0x348C10u);
    ctx->pc = 0x348C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348C08u;
    // 0x348c0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348C08u, 0x348C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348C10u;
label_348c10:
    // 0x348c10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348c14:
    // 0x348c14: 0xc116f22  jal         func_45BC88
label_348c18:
    if (ctx->pc == 0x348C18u) {
        ctx->pc = 0x348C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348C14u;
        // 0x348c18: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348C1Cu;
        goto label_348c1c;
    }
    ctx->pc = 0x348C14u;
    SET_GPR_U32(ctx, 31, 0x348C1Cu);
    ctx->pc = 0x348C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348C14u;
    // 0x348c18: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348C14u, 0x348C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348C1Cu;
label_348c1c:
    // 0x348c1c: 0xc117a02  jal         func_45E808
label_348c20:
    if (ctx->pc == 0x348C20u) {
        ctx->pc = 0x348C24u;
        goto label_348c24;
    }
    ctx->pc = 0x348C1Cu;
    SET_GPR_U32(ctx, 31, 0x348C24u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348C1Cu, 0x348C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348C24u;
label_348c24:
    // 0x348c24: 0xc117170  jal         func_45C5C0
label_348c28:
    if (ctx->pc == 0x348C28u) {
        ctx->pc = 0x348C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348C24u;
        // 0x348c28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348C2Cu;
        goto label_348c2c;
    }
    ctx->pc = 0x348C24u;
    SET_GPR_U32(ctx, 31, 0x348C2Cu);
    ctx->pc = 0x348C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348C24u;
    // 0x348c28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348C24u, 0x348C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348C2Cu;
label_348c2c:
    // 0x348c2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348c2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348c30:
    // 0x348c30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348c30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348c34:
    // 0x348c34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348c38:
    // 0x348c38: 0xc115ce6  jal         func_457398
label_348c3c:
    if (ctx->pc == 0x348C3Cu) {
        ctx->pc = 0x348C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348C38u;
        // 0x348c3c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348C40u;
        goto label_348c40;
    }
    ctx->pc = 0x348C38u;
    SET_GPR_U32(ctx, 31, 0x348C40u);
    ctx->pc = 0x348C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348C38u;
    // 0x348c3c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348C38u, 0x348C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348C40u;
label_348c40:
    // 0x348c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348c44:
    // 0x348c44: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x348c44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_348c48:
    // 0x348c48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348c4c:
    // 0x348c4c: 0xc0db218  jal         func_36C860
label_348c50:
    if (ctx->pc == 0x348C50u) {
        ctx->pc = 0x348C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348C4Cu;
        // 0x348c50: 0x24a5e6e0  addiu       $a1, $a1, -0x1920 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348C54u;
        goto label_348c54;
    }
    ctx->pc = 0x348C4Cu;
    SET_GPR_U32(ctx, 31, 0x348C54u);
    ctx->pc = 0x348C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348C4Cu;
    // 0x348c50: 0x24a5e6e0  addiu       $a1, $a1, -0x1920 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348C4Cu, 0x348C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348C54u;
label_348c54:
    // 0x348c54: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348c58:
    // 0x348c58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348c5c:
    // 0x348c5c: 0x24638368  addiu       $v1, $v1, -0x7C98
    ctx->pc = 0x348c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935400));
label_348c60:
    // 0x348c60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348c64:
    // 0x348c64: 0xc117a4c  jal         func_45E930
label_348c68:
    if (ctx->pc == 0x348C68u) {
        ctx->pc = 0x348C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348C64u;
        // 0x348c68: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348C6Cu;
        goto label_348c6c;
    }
    ctx->pc = 0x348C64u;
    SET_GPR_U32(ctx, 31, 0x348C6Cu);
    ctx->pc = 0x348C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348C64u;
    // 0x348c68: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348C64u, 0x348C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348C6Cu;
label_348c6c:
    // 0x348c6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348c70:
    // 0x348c70: 0xc116f22  jal         func_45BC88
label_348c74:
    if (ctx->pc == 0x348C74u) {
        ctx->pc = 0x348C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348C70u;
        // 0x348c74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348C78u;
        goto label_348c78;
    }
    ctx->pc = 0x348C70u;
    SET_GPR_U32(ctx, 31, 0x348C78u);
    ctx->pc = 0x348C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348C70u;
    // 0x348c74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348C70u, 0x348C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348C78u;
label_348c78:
    // 0x348c78: 0xc117a02  jal         func_45E808
label_348c7c:
    if (ctx->pc == 0x348C7Cu) {
        ctx->pc = 0x348C80u;
        goto label_348c80;
    }
    ctx->pc = 0x348C78u;
    SET_GPR_U32(ctx, 31, 0x348C80u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348C78u, 0x348C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348C80u;
label_348c80:
    // 0x348c80: 0xc117170  jal         func_45C5C0
label_348c84:
    if (ctx->pc == 0x348C84u) {
        ctx->pc = 0x348C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348C80u;
        // 0x348c84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348C88u;
        goto label_348c88;
    }
    ctx->pc = 0x348C80u;
    SET_GPR_U32(ctx, 31, 0x348C88u);
    ctx->pc = 0x348C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348C80u;
    // 0x348c84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348C80u, 0x348C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348C88u;
label_348c88:
    // 0x348c88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348c88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348c8c:
    // 0x348c8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348c8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348c90:
    // 0x348c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348c94:
    // 0x348c94: 0xc115ce6  jal         func_457398
label_348c98:
    if (ctx->pc == 0x348C98u) {
        ctx->pc = 0x348C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348C94u;
        // 0x348c98: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348C9Cu;
        goto label_348c9c;
    }
    ctx->pc = 0x348C94u;
    SET_GPR_U32(ctx, 31, 0x348C9Cu);
    ctx->pc = 0x348C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348C94u;
    // 0x348c98: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348C94u, 0x348C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348C9Cu;
label_348c9c:
    // 0x348c9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348ca0:
    // 0x348ca0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x348ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_348ca4:
    // 0x348ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348ca8:
    // 0x348ca8: 0xc0db218  jal         func_36C860
label_348cac:
    if (ctx->pc == 0x348CACu) {
        ctx->pc = 0x348CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348CA8u;
        // 0x348cac: 0x24a5e6f0  addiu       $a1, $a1, -0x1910 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348CB0u;
        goto label_348cb0;
    }
    ctx->pc = 0x348CA8u;
    SET_GPR_U32(ctx, 31, 0x348CB0u);
    ctx->pc = 0x348CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348CA8u;
    // 0x348cac: 0x24a5e6f0  addiu       $a1, $a1, -0x1910 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348CA8u, 0x348CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348CB0u;
label_348cb0:
    // 0x348cb0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348cb4:
    // 0x348cb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348cb8:
    // 0x348cb8: 0x24638328  addiu       $v1, $v1, -0x7CD8
    ctx->pc = 0x348cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935336));
label_348cbc:
    // 0x348cbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348cc0:
    // 0x348cc0: 0xc117a4c  jal         func_45E930
label_348cc4:
    if (ctx->pc == 0x348CC4u) {
        ctx->pc = 0x348CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348CC0u;
        // 0x348cc4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348CC8u;
        goto label_348cc8;
    }
    ctx->pc = 0x348CC0u;
    SET_GPR_U32(ctx, 31, 0x348CC8u);
    ctx->pc = 0x348CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348CC0u;
    // 0x348cc4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348CC0u, 0x348CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348CC8u;
label_348cc8:
    // 0x348cc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348ccc:
    // 0x348ccc: 0xc116f22  jal         func_45BC88
label_348cd0:
    if (ctx->pc == 0x348CD0u) {
        ctx->pc = 0x348CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348CCCu;
        // 0x348cd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348CD4u;
        goto label_348cd4;
    }
    ctx->pc = 0x348CCCu;
    SET_GPR_U32(ctx, 31, 0x348CD4u);
    ctx->pc = 0x348CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348CCCu;
    // 0x348cd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348CCCu, 0x348CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348CD4u;
label_348cd4:
    // 0x348cd4: 0xc117a02  jal         func_45E808
label_348cd8:
    if (ctx->pc == 0x348CD8u) {
        ctx->pc = 0x348CDCu;
        goto label_348cdc;
    }
    ctx->pc = 0x348CD4u;
    SET_GPR_U32(ctx, 31, 0x348CDCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348CD4u, 0x348CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348CDCu;
label_348cdc:
    // 0x348cdc: 0xc117170  jal         func_45C5C0
label_348ce0:
    if (ctx->pc == 0x348CE0u) {
        ctx->pc = 0x348CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348CDCu;
        // 0x348ce0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348CE4u;
        goto label_348ce4;
    }
    ctx->pc = 0x348CDCu;
    SET_GPR_U32(ctx, 31, 0x348CE4u);
    ctx->pc = 0x348CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348CDCu;
    // 0x348ce0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348CDCu, 0x348CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348CE4u;
label_348ce4:
    // 0x348ce4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348ce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348ce8:
    // 0x348ce8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348cec:
    // 0x348cec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348cf0:
    // 0x348cf0: 0xc115ce6  jal         func_457398
label_348cf4:
    if (ctx->pc == 0x348CF4u) {
        ctx->pc = 0x348CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348CF0u;
        // 0x348cf4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348CF8u;
        goto label_348cf8;
    }
    ctx->pc = 0x348CF0u;
    SET_GPR_U32(ctx, 31, 0x348CF8u);
    ctx->pc = 0x348CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348CF0u;
    // 0x348cf4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348CF0u, 0x348CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348CF8u;
label_348cf8:
    // 0x348cf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348cf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348cfc:
    // 0x348cfc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348d00:
    // 0x348d00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348d04:
    // 0x348d04: 0xc0db218  jal         func_36C860
label_348d08:
    if (ctx->pc == 0x348D08u) {
        ctx->pc = 0x348D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348D04u;
        // 0x348d08: 0x24a5fb88  addiu       $a1, $a1, -0x478 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348D0Cu;
        goto label_348d0c;
    }
    ctx->pc = 0x348D04u;
    SET_GPR_U32(ctx, 31, 0x348D0Cu);
    ctx->pc = 0x348D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348D04u;
    // 0x348d08: 0x24a5fb88  addiu       $a1, $a1, -0x478 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348D04u, 0x348D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348D0Cu;
label_348d0c:
    // 0x348d0c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348d10:
    // 0x348d10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348d14:
    // 0x348d14: 0x246382e8  addiu       $v1, $v1, -0x7D18
    ctx->pc = 0x348d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935272));
label_348d18:
    // 0x348d18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348d1c:
    // 0x348d1c: 0xc117a4c  jal         func_45E930
label_348d20:
    if (ctx->pc == 0x348D20u) {
        ctx->pc = 0x348D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348D1Cu;
        // 0x348d20: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348D24u;
        goto label_348d24;
    }
    ctx->pc = 0x348D1Cu;
    SET_GPR_U32(ctx, 31, 0x348D24u);
    ctx->pc = 0x348D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348D1Cu;
    // 0x348d20: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348D1Cu, 0x348D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348D24u;
label_348d24:
    // 0x348d24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348d28:
    // 0x348d28: 0xc116f22  jal         func_45BC88
label_348d2c:
    if (ctx->pc == 0x348D2Cu) {
        ctx->pc = 0x348D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348D28u;
        // 0x348d2c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348D30u;
        goto label_348d30;
    }
    ctx->pc = 0x348D28u;
    SET_GPR_U32(ctx, 31, 0x348D30u);
    ctx->pc = 0x348D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348D28u;
    // 0x348d2c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348D28u, 0x348D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348D30u;
label_348d30:
    // 0x348d30: 0xc117a02  jal         func_45E808
label_348d34:
    if (ctx->pc == 0x348D34u) {
        ctx->pc = 0x348D38u;
        goto label_348d38;
    }
    ctx->pc = 0x348D30u;
    SET_GPR_U32(ctx, 31, 0x348D38u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348D30u, 0x348D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348D38u;
label_348d38:
    // 0x348d38: 0xc117170  jal         func_45C5C0
label_348d3c:
    if (ctx->pc == 0x348D3Cu) {
        ctx->pc = 0x348D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348D38u;
        // 0x348d3c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348D40u;
        goto label_348d40;
    }
    ctx->pc = 0x348D38u;
    SET_GPR_U32(ctx, 31, 0x348D40u);
    ctx->pc = 0x348D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348D38u;
    // 0x348d3c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348D38u, 0x348D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348D40u;
label_348d40:
    // 0x348d40: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348d40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348d44:
    // 0x348d44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348d48:
    // 0x348d48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348d4c:
    // 0x348d4c: 0xc115ce6  jal         func_457398
label_348d50:
    if (ctx->pc == 0x348D50u) {
        ctx->pc = 0x348D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348D4Cu;
        // 0x348d50: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348D54u;
        goto label_348d54;
    }
    ctx->pc = 0x348D4Cu;
    SET_GPR_U32(ctx, 31, 0x348D54u);
    ctx->pc = 0x348D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348D4Cu;
    // 0x348d50: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348D4Cu, 0x348D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348D54u;
label_348d54:
    // 0x348d54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348d58:
    // 0x348d58: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348d5c:
    // 0x348d5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348d60:
    // 0x348d60: 0xc0db218  jal         func_36C860
label_348d64:
    if (ctx->pc == 0x348D64u) {
        ctx->pc = 0x348D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348D60u;
        // 0x348d64: 0x24a5fb90  addiu       $a1, $a1, -0x470 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348D68u;
        goto label_348d68;
    }
    ctx->pc = 0x348D60u;
    SET_GPR_U32(ctx, 31, 0x348D68u);
    ctx->pc = 0x348D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348D60u;
    // 0x348d64: 0x24a5fb90  addiu       $a1, $a1, -0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348D60u, 0x348D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348D68u;
label_348d68:
    // 0x348d68: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348d6c:
    // 0x348d6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348d70:
    // 0x348d70: 0x246382a8  addiu       $v1, $v1, -0x7D58
    ctx->pc = 0x348d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935208));
label_348d74:
    // 0x348d74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348d78:
    // 0x348d78: 0xc117a4c  jal         func_45E930
label_348d7c:
    if (ctx->pc == 0x348D7Cu) {
        ctx->pc = 0x348D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348D78u;
        // 0x348d7c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348D80u;
        goto label_348d80;
    }
    ctx->pc = 0x348D78u;
    SET_GPR_U32(ctx, 31, 0x348D80u);
    ctx->pc = 0x348D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348D78u;
    // 0x348d7c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348D78u, 0x348D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348D80u;
label_348d80:
    // 0x348d80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348d84:
    // 0x348d84: 0xc116f22  jal         func_45BC88
label_348d88:
    if (ctx->pc == 0x348D88u) {
        ctx->pc = 0x348D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348D84u;
        // 0x348d88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348D8Cu;
        goto label_348d8c;
    }
    ctx->pc = 0x348D84u;
    SET_GPR_U32(ctx, 31, 0x348D8Cu);
    ctx->pc = 0x348D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348D84u;
    // 0x348d88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348D84u, 0x348D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348D8Cu;
label_348d8c:
    // 0x348d8c: 0xc117a02  jal         func_45E808
label_348d90:
    if (ctx->pc == 0x348D90u) {
        ctx->pc = 0x348D94u;
        goto label_348d94;
    }
    ctx->pc = 0x348D8Cu;
    SET_GPR_U32(ctx, 31, 0x348D94u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348D8Cu, 0x348D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348D94u;
label_348d94:
    // 0x348d94: 0xc117170  jal         func_45C5C0
label_348d98:
    if (ctx->pc == 0x348D98u) {
        ctx->pc = 0x348D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348D94u;
        // 0x348d98: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348D9Cu;
        goto label_348d9c;
    }
    ctx->pc = 0x348D94u;
    SET_GPR_U32(ctx, 31, 0x348D9Cu);
    ctx->pc = 0x348D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348D94u;
    // 0x348d98: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348D94u, 0x348D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348D9Cu;
label_348d9c:
    // 0x348d9c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348d9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348da0:
    // 0x348da0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348da0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348da4:
    // 0x348da4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348da8:
    // 0x348da8: 0xc115ce6  jal         func_457398
label_348dac:
    if (ctx->pc == 0x348DACu) {
        ctx->pc = 0x348DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348DA8u;
        // 0x348dac: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348DB0u;
        goto label_348db0;
    }
    ctx->pc = 0x348DA8u;
    SET_GPR_U32(ctx, 31, 0x348DB0u);
    ctx->pc = 0x348DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348DA8u;
    // 0x348dac: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348DA8u, 0x348DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348DB0u;
label_348db0:
    // 0x348db0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348db4:
    // 0x348db4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348db4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348db8:
    // 0x348db8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348dbc:
    // 0x348dbc: 0xc0db218  jal         func_36C860
label_348dc0:
    if (ctx->pc == 0x348DC0u) {
        ctx->pc = 0x348DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348DBCu;
        // 0x348dc0: 0x24a5fb98  addiu       $a1, $a1, -0x468 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348DC4u;
        goto label_348dc4;
    }
    ctx->pc = 0x348DBCu;
    SET_GPR_U32(ctx, 31, 0x348DC4u);
    ctx->pc = 0x348DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348DBCu;
    // 0x348dc0: 0x24a5fb98  addiu       $a1, $a1, -0x468 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348DBCu, 0x348DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348DC4u;
label_348dc4:
    // 0x348dc4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348dc8:
    // 0x348dc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348dcc:
    // 0x348dcc: 0x24638268  addiu       $v1, $v1, -0x7D98
    ctx->pc = 0x348dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935144));
label_348dd0:
    // 0x348dd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348dd4:
    // 0x348dd4: 0xc117a4c  jal         func_45E930
label_348dd8:
    if (ctx->pc == 0x348DD8u) {
        ctx->pc = 0x348DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348DD4u;
        // 0x348dd8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348DDCu;
        goto label_348ddc;
    }
    ctx->pc = 0x348DD4u;
    SET_GPR_U32(ctx, 31, 0x348DDCu);
    ctx->pc = 0x348DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348DD4u;
    // 0x348dd8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348DD4u, 0x348DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348DDCu;
label_348ddc:
    // 0x348ddc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348de0:
    // 0x348de0: 0xc116f22  jal         func_45BC88
label_348de4:
    if (ctx->pc == 0x348DE4u) {
        ctx->pc = 0x348DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348DE0u;
        // 0x348de4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348DE8u;
        goto label_348de8;
    }
    ctx->pc = 0x348DE0u;
    SET_GPR_U32(ctx, 31, 0x348DE8u);
    ctx->pc = 0x348DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348DE0u;
    // 0x348de4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348DE0u, 0x348DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348DE8u;
label_348de8:
    // 0x348de8: 0xc117a02  jal         func_45E808
label_348dec:
    if (ctx->pc == 0x348DECu) {
        ctx->pc = 0x348DF0u;
        goto label_348df0;
    }
    ctx->pc = 0x348DE8u;
    SET_GPR_U32(ctx, 31, 0x348DF0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348DE8u, 0x348DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348DF0u;
label_348df0:
    // 0x348df0: 0xc117170  jal         func_45C5C0
label_348df4:
    if (ctx->pc == 0x348DF4u) {
        ctx->pc = 0x348DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348DF0u;
        // 0x348df4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348DF8u;
        goto label_348df8;
    }
    ctx->pc = 0x348DF0u;
    SET_GPR_U32(ctx, 31, 0x348DF8u);
    ctx->pc = 0x348DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348DF0u;
    // 0x348df4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348DF0u, 0x348DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348DF8u;
label_348df8:
    // 0x348df8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348df8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348dfc:
    // 0x348dfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348e00:
    // 0x348e00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348e04:
    // 0x348e04: 0xc115ce6  jal         func_457398
label_348e08:
    if (ctx->pc == 0x348E08u) {
        ctx->pc = 0x348E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348E04u;
        // 0x348e08: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348E0Cu;
        goto label_348e0c;
    }
    ctx->pc = 0x348E04u;
    SET_GPR_U32(ctx, 31, 0x348E0Cu);
    ctx->pc = 0x348E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348E04u;
    // 0x348e08: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348E04u, 0x348E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348E0Cu;
label_348e0c:
    // 0x348e0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348e10:
    // 0x348e10: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x348e10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_348e14:
    // 0x348e14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348e18:
    // 0x348e18: 0xc0db218  jal         func_36C860
label_348e1c:
    if (ctx->pc == 0x348E1Cu) {
        ctx->pc = 0x348E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348E18u;
        // 0x348e1c: 0x24a5e700  addiu       $a1, $a1, -0x1900 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960896));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348E20u;
        goto label_348e20;
    }
    ctx->pc = 0x348E18u;
    SET_GPR_U32(ctx, 31, 0x348E20u);
    ctx->pc = 0x348E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348E18u;
    // 0x348e1c: 0x24a5e700  addiu       $a1, $a1, -0x1900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348E18u, 0x348E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348E20u;
label_348e20:
    // 0x348e20: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348e24:
    // 0x348e24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348e28:
    // 0x348e28: 0x24638228  addiu       $v1, $v1, -0x7DD8
    ctx->pc = 0x348e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935080));
label_348e2c:
    // 0x348e2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348e30:
    // 0x348e30: 0xc117a4c  jal         func_45E930
label_348e34:
    if (ctx->pc == 0x348E34u) {
        ctx->pc = 0x348E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348E30u;
        // 0x348e34: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348E38u;
        goto label_348e38;
    }
    ctx->pc = 0x348E30u;
    SET_GPR_U32(ctx, 31, 0x348E38u);
    ctx->pc = 0x348E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348E30u;
    // 0x348e34: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348E30u, 0x348E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348E38u;
label_348e38:
    // 0x348e38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348e3c:
    // 0x348e3c: 0xc116f22  jal         func_45BC88
label_348e40:
    if (ctx->pc == 0x348E40u) {
        ctx->pc = 0x348E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348E3Cu;
        // 0x348e40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348E44u;
        goto label_348e44;
    }
    ctx->pc = 0x348E3Cu;
    SET_GPR_U32(ctx, 31, 0x348E44u);
    ctx->pc = 0x348E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348E3Cu;
    // 0x348e40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348E3Cu, 0x348E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348E44u;
label_348e44:
    // 0x348e44: 0xc117a02  jal         func_45E808
label_348e48:
    if (ctx->pc == 0x348E48u) {
        ctx->pc = 0x348E4Cu;
        goto label_348e4c;
    }
    ctx->pc = 0x348E44u;
    SET_GPR_U32(ctx, 31, 0x348E4Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348E44u, 0x348E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348E4Cu;
label_348e4c:
    // 0x348e4c: 0xc117170  jal         func_45C5C0
label_348e50:
    if (ctx->pc == 0x348E50u) {
        ctx->pc = 0x348E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348E4Cu;
        // 0x348e50: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348E54u;
        goto label_348e54;
    }
    ctx->pc = 0x348E4Cu;
    SET_GPR_U32(ctx, 31, 0x348E54u);
    ctx->pc = 0x348E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348E4Cu;
    // 0x348e50: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348E4Cu, 0x348E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348E54u;
label_348e54:
    // 0x348e54: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348e54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348e58:
    // 0x348e58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348e58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348e5c:
    // 0x348e5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348e60:
    // 0x348e60: 0xc115ce6  jal         func_457398
label_348e64:
    if (ctx->pc == 0x348E64u) {
        ctx->pc = 0x348E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348E60u;
        // 0x348e64: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348E68u;
        goto label_348e68;
    }
    ctx->pc = 0x348E60u;
    SET_GPR_U32(ctx, 31, 0x348E68u);
    ctx->pc = 0x348E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348E60u;
    // 0x348e64: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348E60u, 0x348E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348E68u;
label_348e68:
    // 0x348e68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348e6c:
    // 0x348e6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348e70:
    // 0x348e70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348e74:
    // 0x348e74: 0xc0db218  jal         func_36C860
label_348e78:
    if (ctx->pc == 0x348E78u) {
        ctx->pc = 0x348E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348E74u;
        // 0x348e78: 0x24a5fba0  addiu       $a1, $a1, -0x460 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348E7Cu;
        goto label_348e7c;
    }
    ctx->pc = 0x348E74u;
    SET_GPR_U32(ctx, 31, 0x348E7Cu);
    ctx->pc = 0x348E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348E74u;
    // 0x348e78: 0x24a5fba0  addiu       $a1, $a1, -0x460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348E74u, 0x348E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348E7Cu;
label_348e7c:
    // 0x348e7c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348e80:
    // 0x348e80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348e84:
    // 0x348e84: 0x246381e8  addiu       $v1, $v1, -0x7E18
    ctx->pc = 0x348e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935016));
label_348e88:
    // 0x348e88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348e8c:
    // 0x348e8c: 0xc117a4c  jal         func_45E930
label_348e90:
    if (ctx->pc == 0x348E90u) {
        ctx->pc = 0x348E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348E8Cu;
        // 0x348e90: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348E94u;
        goto label_348e94;
    }
    ctx->pc = 0x348E8Cu;
    SET_GPR_U32(ctx, 31, 0x348E94u);
    ctx->pc = 0x348E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348E8Cu;
    // 0x348e90: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348E8Cu, 0x348E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348E94u;
label_348e94:
    // 0x348e94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348e98:
    // 0x348e98: 0xc116f22  jal         func_45BC88
label_348e9c:
    if (ctx->pc == 0x348E9Cu) {
        ctx->pc = 0x348E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348E98u;
        // 0x348e9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348EA0u;
        goto label_348ea0;
    }
    ctx->pc = 0x348E98u;
    SET_GPR_U32(ctx, 31, 0x348EA0u);
    ctx->pc = 0x348E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348E98u;
    // 0x348e9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348E98u, 0x348EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348EA0u;
label_348ea0:
    // 0x348ea0: 0xc117a02  jal         func_45E808
label_348ea4:
    if (ctx->pc == 0x348EA4u) {
        ctx->pc = 0x348EA8u;
        goto label_348ea8;
    }
    ctx->pc = 0x348EA0u;
    SET_GPR_U32(ctx, 31, 0x348EA8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348EA0u, 0x348EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348EA8u;
label_348ea8:
    // 0x348ea8: 0xc117170  jal         func_45C5C0
label_348eac:
    if (ctx->pc == 0x348EACu) {
        ctx->pc = 0x348EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348EA8u;
        // 0x348eac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348EB0u;
        goto label_348eb0;
    }
    ctx->pc = 0x348EA8u;
    SET_GPR_U32(ctx, 31, 0x348EB0u);
    ctx->pc = 0x348EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348EA8u;
    // 0x348eac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348EA8u, 0x348EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348EB0u;
label_348eb0:
    // 0x348eb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348eb4:
    // 0x348eb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348eb8:
    // 0x348eb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348ebc:
    // 0x348ebc: 0xc115ce6  jal         func_457398
label_348ec0:
    if (ctx->pc == 0x348EC0u) {
        ctx->pc = 0x348EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348EBCu;
        // 0x348ec0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348EC4u;
        goto label_348ec4;
    }
    ctx->pc = 0x348EBCu;
    SET_GPR_U32(ctx, 31, 0x348EC4u);
    ctx->pc = 0x348EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348EBCu;
    // 0x348ec0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348EBCu, 0x348EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348EC4u;
label_348ec4:
    // 0x348ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348ec8:
    // 0x348ec8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348ecc:
    // 0x348ecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348ed0:
    // 0x348ed0: 0xc0db218  jal         func_36C860
label_348ed4:
    if (ctx->pc == 0x348ED4u) {
        ctx->pc = 0x348ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348ED0u;
        // 0x348ed4: 0x24a5fba8  addiu       $a1, $a1, -0x458 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348ED8u;
        goto label_348ed8;
    }
    ctx->pc = 0x348ED0u;
    SET_GPR_U32(ctx, 31, 0x348ED8u);
    ctx->pc = 0x348ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348ED0u;
    // 0x348ed4: 0x24a5fba8  addiu       $a1, $a1, -0x458 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348ED0u, 0x348ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348ED8u;
label_348ed8:
    // 0x348ed8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348edc:
    // 0x348edc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348ee0:
    // 0x348ee0: 0x246381a8  addiu       $v1, $v1, -0x7E58
    ctx->pc = 0x348ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934952));
label_348ee4:
    // 0x348ee4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348ee8:
    // 0x348ee8: 0xc117a4c  jal         func_45E930
label_348eec:
    if (ctx->pc == 0x348EECu) {
        ctx->pc = 0x348EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348EE8u;
        // 0x348eec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348EF0u;
        goto label_348ef0;
    }
    ctx->pc = 0x348EE8u;
    SET_GPR_U32(ctx, 31, 0x348EF0u);
    ctx->pc = 0x348EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348EE8u;
    // 0x348eec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348EE8u, 0x348EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348EF0u;
label_348ef0:
    // 0x348ef0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348ef4:
    // 0x348ef4: 0xc116f22  jal         func_45BC88
label_348ef8:
    if (ctx->pc == 0x348EF8u) {
        ctx->pc = 0x348EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348EF4u;
        // 0x348ef8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348EFCu;
        goto label_348efc;
    }
    ctx->pc = 0x348EF4u;
    SET_GPR_U32(ctx, 31, 0x348EFCu);
    ctx->pc = 0x348EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348EF4u;
    // 0x348ef8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348EF4u, 0x348EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348EFCu;
label_348efc:
    // 0x348efc: 0xc117a02  jal         func_45E808
label_348f00:
    if (ctx->pc == 0x348F00u) {
        ctx->pc = 0x348F04u;
        goto label_348f04;
    }
    ctx->pc = 0x348EFCu;
    SET_GPR_U32(ctx, 31, 0x348F04u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348EFCu, 0x348F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348F04u;
label_348f04:
    // 0x348f04: 0xc117170  jal         func_45C5C0
label_348f08:
    if (ctx->pc == 0x348F08u) {
        ctx->pc = 0x348F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348F04u;
        // 0x348f08: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348F0Cu;
        goto label_348f0c;
    }
    ctx->pc = 0x348F04u;
    SET_GPR_U32(ctx, 31, 0x348F0Cu);
    ctx->pc = 0x348F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348F04u;
    // 0x348f08: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348F04u, 0x348F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348F0Cu;
label_348f0c:
    // 0x348f0c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348f0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348f10:
    // 0x348f10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348f10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348f14:
    // 0x348f14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348f18:
    // 0x348f18: 0xc115ce6  jal         func_457398
label_348f1c:
    if (ctx->pc == 0x348F1Cu) {
        ctx->pc = 0x348F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348F18u;
        // 0x348f1c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348F20u;
        goto label_348f20;
    }
    ctx->pc = 0x348F18u;
    SET_GPR_U32(ctx, 31, 0x348F20u);
    ctx->pc = 0x348F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348F18u;
    // 0x348f1c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348F18u, 0x348F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348F20u;
label_348f20:
    // 0x348f20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348f20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348f24:
    // 0x348f24: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348f28:
    // 0x348f28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348f2c:
    // 0x348f2c: 0xc0db218  jal         func_36C860
label_348f30:
    if (ctx->pc == 0x348F30u) {
        ctx->pc = 0x348F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348F2Cu;
        // 0x348f30: 0x24a5fbb0  addiu       $a1, $a1, -0x450 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348F34u;
        goto label_348f34;
    }
    ctx->pc = 0x348F2Cu;
    SET_GPR_U32(ctx, 31, 0x348F34u);
    ctx->pc = 0x348F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348F2Cu;
    // 0x348f30: 0x24a5fbb0  addiu       $a1, $a1, -0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348F2Cu, 0x348F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348F34u;
label_348f34:
    // 0x348f34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348f38:
    // 0x348f38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348f3c:
    // 0x348f3c: 0x24638168  addiu       $v1, $v1, -0x7E98
    ctx->pc = 0x348f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934888));
label_348f40:
    // 0x348f40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348f44:
    // 0x348f44: 0xc117a4c  jal         func_45E930
label_348f48:
    if (ctx->pc == 0x348F48u) {
        ctx->pc = 0x348F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348F44u;
        // 0x348f48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348F4Cu;
        goto label_348f4c;
    }
    ctx->pc = 0x348F44u;
    SET_GPR_U32(ctx, 31, 0x348F4Cu);
    ctx->pc = 0x348F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348F44u;
    // 0x348f48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348F44u, 0x348F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348F4Cu;
label_348f4c:
    // 0x348f4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348f50:
    // 0x348f50: 0xc116f22  jal         func_45BC88
label_348f54:
    if (ctx->pc == 0x348F54u) {
        ctx->pc = 0x348F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348F50u;
        // 0x348f54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348F58u;
        goto label_348f58;
    }
    ctx->pc = 0x348F50u;
    SET_GPR_U32(ctx, 31, 0x348F58u);
    ctx->pc = 0x348F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348F50u;
    // 0x348f54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348F50u, 0x348F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348F58u;
label_348f58:
    // 0x348f58: 0xc117a02  jal         func_45E808
label_348f5c:
    if (ctx->pc == 0x348F5Cu) {
        ctx->pc = 0x348F60u;
        goto label_348f60;
    }
    ctx->pc = 0x348F58u;
    SET_GPR_U32(ctx, 31, 0x348F60u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348F58u, 0x348F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348F60u;
label_348f60:
    // 0x348f60: 0xc117170  jal         func_45C5C0
label_348f64:
    if (ctx->pc == 0x348F64u) {
        ctx->pc = 0x348F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348F60u;
        // 0x348f64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348F68u;
        goto label_348f68;
    }
    ctx->pc = 0x348F60u;
    SET_GPR_U32(ctx, 31, 0x348F68u);
    ctx->pc = 0x348F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348F60u;
    // 0x348f64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348F60u, 0x348F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348F68u;
label_348f68:
    // 0x348f68: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348f68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348f6c:
    // 0x348f6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348f70:
    // 0x348f70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348f74:
    // 0x348f74: 0xc115ce6  jal         func_457398
label_348f78:
    if (ctx->pc == 0x348F78u) {
        ctx->pc = 0x348F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348F74u;
        // 0x348f78: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348F7Cu;
        goto label_348f7c;
    }
    ctx->pc = 0x348F74u;
    SET_GPR_U32(ctx, 31, 0x348F7Cu);
    ctx->pc = 0x348F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348F74u;
    // 0x348f78: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348F74u, 0x348F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348F7Cu;
label_348f7c:
    // 0x348f7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348f80:
    // 0x348f80: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348f80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348f84:
    // 0x348f84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348f88:
    // 0x348f88: 0xc0db218  jal         func_36C860
label_348f8c:
    if (ctx->pc == 0x348F8Cu) {
        ctx->pc = 0x348F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348F88u;
        // 0x348f8c: 0x24a5fbb8  addiu       $a1, $a1, -0x448 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348F90u;
        goto label_348f90;
    }
    ctx->pc = 0x348F88u;
    SET_GPR_U32(ctx, 31, 0x348F90u);
    ctx->pc = 0x348F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348F88u;
    // 0x348f8c: 0x24a5fbb8  addiu       $a1, $a1, -0x448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348F88u, 0x348F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348F90u;
label_348f90:
    // 0x348f90: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348f94:
    // 0x348f94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348f98:
    // 0x348f98: 0x24638128  addiu       $v1, $v1, -0x7ED8
    ctx->pc = 0x348f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934824));
label_348f9c:
    // 0x348f9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348fa0:
    // 0x348fa0: 0xc117a4c  jal         func_45E930
label_348fa4:
    if (ctx->pc == 0x348FA4u) {
        ctx->pc = 0x348FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348FA0u;
        // 0x348fa4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348FA8u;
        goto label_348fa8;
    }
    ctx->pc = 0x348FA0u;
    SET_GPR_U32(ctx, 31, 0x348FA8u);
    ctx->pc = 0x348FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348FA0u;
    // 0x348fa4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348FA0u, 0x348FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348FA8u;
label_348fa8:
    // 0x348fa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x348fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348fac:
    // 0x348fac: 0xc116f22  jal         func_45BC88
label_348fb0:
    if (ctx->pc == 0x348FB0u) {
        ctx->pc = 0x348FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348FACu;
        // 0x348fb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348FB4u;
        goto label_348fb4;
    }
    ctx->pc = 0x348FACu;
    SET_GPR_U32(ctx, 31, 0x348FB4u);
    ctx->pc = 0x348FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348FACu;
    // 0x348fb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x348FACu, 0x348FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348FB4u;
label_348fb4:
    // 0x348fb4: 0xc117a02  jal         func_45E808
label_348fb8:
    if (ctx->pc == 0x348FB8u) {
        ctx->pc = 0x348FBCu;
        goto label_348fbc;
    }
    ctx->pc = 0x348FB4u;
    SET_GPR_U32(ctx, 31, 0x348FBCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x348FB4u, 0x348FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348FBCu;
label_348fbc:
    // 0x348fbc: 0xc117170  jal         func_45C5C0
label_348fc0:
    if (ctx->pc == 0x348FC0u) {
        ctx->pc = 0x348FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348FBCu;
        // 0x348fc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348FC4u;
        goto label_348fc4;
    }
    ctx->pc = 0x348FBCu;
    SET_GPR_U32(ctx, 31, 0x348FC4u);
    ctx->pc = 0x348FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348FBCu;
    // 0x348fc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x348FBCu, 0x348FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348FC4u;
label_348fc4:
    // 0x348fc4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x348fc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348fc8:
    // 0x348fc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x348fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348fcc:
    // 0x348fcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348fd0:
    // 0x348fd0: 0xc115ce6  jal         func_457398
label_348fd4:
    if (ctx->pc == 0x348FD4u) {
        ctx->pc = 0x348FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348FD0u;
        // 0x348fd4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348FD8u;
        goto label_348fd8;
    }
    ctx->pc = 0x348FD0u;
    SET_GPR_U32(ctx, 31, 0x348FD8u);
    ctx->pc = 0x348FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348FD0u;
    // 0x348fd4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x348FD0u, 0x348FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348FD8u;
label_348fd8:
    // 0x348fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348fdc:
    // 0x348fdc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348fe0:
    // 0x348fe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x348fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348fe4:
    // 0x348fe4: 0xc0db218  jal         func_36C860
label_348fe8:
    if (ctx->pc == 0x348FE8u) {
        ctx->pc = 0x348FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348FE4u;
        // 0x348fe8: 0x24a5fbc0  addiu       $a1, $a1, -0x440 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348FECu;
        goto label_348fec;
    }
    ctx->pc = 0x348FE4u;
    SET_GPR_U32(ctx, 31, 0x348FECu);
    ctx->pc = 0x348FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348FE4u;
    // 0x348fe8: 0x24a5fbc0  addiu       $a1, $a1, -0x440 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x348FE4u, 0x348FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348FECu;
label_348fec:
    // 0x348fec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x348fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_348ff0:
    // 0x348ff0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x348ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348ff4:
    // 0x348ff4: 0x246380e8  addiu       $v1, $v1, -0x7F18
    ctx->pc = 0x348ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934760));
label_348ff8:
    // 0x348ff8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_348ffc:
    // 0x348ffc: 0xc117a4c  jal         func_45E930
label_349000:
    if (ctx->pc == 0x349000u) {
        ctx->pc = 0x349000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348FFCu;
        // 0x349000: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349004u;
        goto label_349004;
    }
    ctx->pc = 0x348FFCu;
    SET_GPR_U32(ctx, 31, 0x349004u);
    ctx->pc = 0x349000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348FFCu;
    // 0x349000: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x348FFCu, 0x349004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349004u;
label_349004:
    // 0x349004: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x349004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_349008:
    // 0x349008: 0xc116f22  jal         func_45BC88
label_34900c:
    if (ctx->pc == 0x34900Cu) {
        ctx->pc = 0x34900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349008u;
        // 0x34900c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349010u;
        goto label_349010;
    }
    ctx->pc = 0x349008u;
    SET_GPR_U32(ctx, 31, 0x349010u);
    ctx->pc = 0x34900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349008u;
    // 0x34900c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x349008u, 0x349010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349010u;
label_349010:
    // 0x349010: 0xc117a02  jal         func_45E808
label_349014:
    if (ctx->pc == 0x349014u) {
        ctx->pc = 0x349018u;
        goto label_349018;
    }
    ctx->pc = 0x349010u;
    SET_GPR_U32(ctx, 31, 0x349018u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x349010u, 0x349018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349018u;
label_349018:
    // 0x349018: 0xc117170  jal         func_45C5C0
label_34901c:
    if (ctx->pc == 0x34901Cu) {
        ctx->pc = 0x34901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349018u;
        // 0x34901c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349020u;
        goto label_349020;
    }
    ctx->pc = 0x349018u;
    SET_GPR_U32(ctx, 31, 0x349020u);
    ctx->pc = 0x34901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349018u;
    // 0x34901c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x349018u, 0x349020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349020u;
label_349020:
    // 0x349020: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x349020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349024:
    // 0x349024: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x349024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349028:
    // 0x349028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x349028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34902c:
    // 0x34902c: 0xc115ce6  jal         func_457398
label_349030:
    if (ctx->pc == 0x349030u) {
        ctx->pc = 0x349030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34902Cu;
        // 0x349030: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349034u;
        goto label_349034;
    }
    ctx->pc = 0x34902Cu;
    SET_GPR_U32(ctx, 31, 0x349034u);
    ctx->pc = 0x349030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34902Cu;
    // 0x349030: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34902Cu, 0x349034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349034u;
label_349034:
    // 0x349034: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x349034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349038:
    // 0x349038: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x349038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34903c:
    // 0x34903c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34903cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349040:
    // 0x349040: 0xc0db218  jal         func_36C860
label_349044:
    if (ctx->pc == 0x349044u) {
        ctx->pc = 0x349044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349040u;
        // 0x349044: 0x24a5fbc8  addiu       $a1, $a1, -0x438 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349048u;
        goto label_349048;
    }
    ctx->pc = 0x349040u;
    SET_GPR_U32(ctx, 31, 0x349048u);
    ctx->pc = 0x349044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349040u;
    // 0x349044: 0x24a5fbc8  addiu       $a1, $a1, -0x438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x349040u, 0x349048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349048u;
label_349048:
    // 0x349048: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x349048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34904c:
    // 0x34904c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34904cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_349050:
    // 0x349050: 0x246380a8  addiu       $v1, $v1, -0x7F58
    ctx->pc = 0x349050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934696));
label_349054:
    // 0x349054: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x349054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349058:
    // 0x349058: 0xc117a4c  jal         func_45E930
label_34905c:
    if (ctx->pc == 0x34905Cu) {
        ctx->pc = 0x34905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349058u;
        // 0x34905c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349060u;
        goto label_349060;
    }
    ctx->pc = 0x349058u;
    SET_GPR_U32(ctx, 31, 0x349060u);
    ctx->pc = 0x34905Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349058u;
    // 0x34905c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x349058u, 0x349060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349060u;
label_349060:
    // 0x349060: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x349060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_349064:
    // 0x349064: 0xc116f22  jal         func_45BC88
label_349068:
    if (ctx->pc == 0x349068u) {
        ctx->pc = 0x349068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349064u;
        // 0x349068: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34906Cu;
        goto label_34906c;
    }
    ctx->pc = 0x349064u;
    SET_GPR_U32(ctx, 31, 0x34906Cu);
    ctx->pc = 0x349068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349064u;
    // 0x349068: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x349064u, 0x34906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34906Cu;
label_34906c:
    // 0x34906c: 0xc117a02  jal         func_45E808
label_349070:
    if (ctx->pc == 0x349070u) {
        ctx->pc = 0x349074u;
        goto label_349074;
    }
    ctx->pc = 0x34906Cu;
    SET_GPR_U32(ctx, 31, 0x349074u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34906Cu, 0x349074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349074u;
label_349074:
    // 0x349074: 0xc117170  jal         func_45C5C0
label_349078:
    if (ctx->pc == 0x349078u) {
        ctx->pc = 0x349078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349074u;
        // 0x349078: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34907Cu;
        goto label_34907c;
    }
    ctx->pc = 0x349074u;
    SET_GPR_U32(ctx, 31, 0x34907Cu);
    ctx->pc = 0x349078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349074u;
    // 0x349078: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x349074u, 0x34907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34907Cu;
label_34907c:
    // 0x34907c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34907cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349080:
    // 0x349080: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x349080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349084:
    // 0x349084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x349084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349088:
    // 0x349088: 0xc115ce6  jal         func_457398
label_34908c:
    if (ctx->pc == 0x34908Cu) {
        ctx->pc = 0x34908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349088u;
        // 0x34908c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349090u;
        goto label_349090;
    }
    ctx->pc = 0x349088u;
    SET_GPR_U32(ctx, 31, 0x349090u);
    ctx->pc = 0x34908Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349088u;
    // 0x34908c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x349088u, 0x349090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349090u;
label_349090:
    // 0x349090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x349090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349094:
    // 0x349094: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x349094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_349098:
    // 0x349098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x349098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34909c:
    // 0x34909c: 0xc0db218  jal         func_36C860
label_3490a0:
    if (ctx->pc == 0x3490A0u) {
        ctx->pc = 0x3490A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34909Cu;
        // 0x3490a0: 0x24a5fbd0  addiu       $a1, $a1, -0x430 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3490A4u;
        goto label_3490a4;
    }
    ctx->pc = 0x34909Cu;
    SET_GPR_U32(ctx, 31, 0x3490A4u);
    ctx->pc = 0x3490A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34909Cu;
    // 0x3490a0: 0x24a5fbd0  addiu       $a1, $a1, -0x430 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x34909Cu, 0x3490A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3490A4u;
label_3490a4:
    // 0x3490a4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3490a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3490a8:
    // 0x3490a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3490a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3490ac:
    // 0x3490ac: 0x24638068  addiu       $v1, $v1, -0x7F98
    ctx->pc = 0x3490acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934632));
label_3490b0:
    // 0x3490b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3490b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3490b4:
    // 0x3490b4: 0xc117a4c  jal         func_45E930
label_3490b8:
    if (ctx->pc == 0x3490B8u) {
        ctx->pc = 0x3490B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3490B4u;
        // 0x3490b8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3490BCu;
        goto label_3490bc;
    }
    ctx->pc = 0x3490B4u;
    SET_GPR_U32(ctx, 31, 0x3490BCu);
    ctx->pc = 0x3490B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3490B4u;
    // 0x3490b8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3490B4u, 0x3490BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3490BCu;
label_3490bc:
    // 0x3490bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3490bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3490c0:
    // 0x3490c0: 0xc116f22  jal         func_45BC88
label_3490c4:
    if (ctx->pc == 0x3490C4u) {
        ctx->pc = 0x3490C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3490C0u;
        // 0x3490c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3490C8u;
        goto label_3490c8;
    }
    ctx->pc = 0x3490C0u;
    SET_GPR_U32(ctx, 31, 0x3490C8u);
    ctx->pc = 0x3490C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3490C0u;
    // 0x3490c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3490C0u, 0x3490C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3490C8u;
label_3490c8:
    // 0x3490c8: 0xc117a02  jal         func_45E808
label_3490cc:
    if (ctx->pc == 0x3490CCu) {
        ctx->pc = 0x3490D0u;
        goto label_3490d0;
    }
    ctx->pc = 0x3490C8u;
    SET_GPR_U32(ctx, 31, 0x3490D0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3490C8u, 0x3490D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3490D0u;
label_3490d0:
    // 0x3490d0: 0xc117170  jal         func_45C5C0
label_3490d4:
    if (ctx->pc == 0x3490D4u) {
        ctx->pc = 0x3490D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3490D0u;
        // 0x3490d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3490D8u;
        goto label_3490d8;
    }
    ctx->pc = 0x3490D0u;
    SET_GPR_U32(ctx, 31, 0x3490D8u);
    ctx->pc = 0x3490D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3490D0u;
    // 0x3490d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3490D0u, 0x3490D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3490D8u;
label_3490d8:
    // 0x3490d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3490d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3490dc:
    // 0x3490dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3490dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3490e0:
    // 0x3490e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3490e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3490e4:
    // 0x3490e4: 0xc115ce6  jal         func_457398
label_3490e8:
    if (ctx->pc == 0x3490E8u) {
        ctx->pc = 0x3490E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3490E4u;
        // 0x3490e8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3490ECu;
        goto label_3490ec;
    }
    ctx->pc = 0x3490E4u;
    SET_GPR_U32(ctx, 31, 0x3490ECu);
    ctx->pc = 0x3490E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3490E4u;
    // 0x3490e8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3490E4u, 0x3490ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3490ECu;
label_3490ec:
    // 0x3490ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3490ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3490f0:
    // 0x3490f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3490f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3490f4:
    // 0x3490f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3490f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3490f8:
    // 0x3490f8: 0xc0db218  jal         func_36C860
label_3490fc:
    if (ctx->pc == 0x3490FCu) {
        ctx->pc = 0x3490FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3490F8u;
        // 0x3490fc: 0x24a5e710  addiu       $a1, $a1, -0x18F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960912));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349100u;
        goto label_349100;
    }
    ctx->pc = 0x3490F8u;
    SET_GPR_U32(ctx, 31, 0x349100u);
    ctx->pc = 0x3490FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3490F8u;
    // 0x3490fc: 0x24a5e710  addiu       $a1, $a1, -0x18F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x3490F8u, 0x349100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349100u;
label_349100:
    // 0x349100: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x349100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_349104:
    // 0x349104: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x349104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_349108:
    // 0x349108: 0x24638028  addiu       $v1, $v1, -0x7FD8
    ctx->pc = 0x349108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934568));
label_34910c:
    // 0x34910c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34910cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349110:
    // 0x349110: 0xc117a4c  jal         func_45E930
label_349114:
    if (ctx->pc == 0x349114u) {
        ctx->pc = 0x349114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349110u;
        // 0x349114: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349118u;
        goto label_349118;
    }
    ctx->pc = 0x349110u;
    SET_GPR_U32(ctx, 31, 0x349118u);
    ctx->pc = 0x349114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349110u;
    // 0x349114: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x349110u, 0x349118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349118u;
label_349118:
    // 0x349118: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x349118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34911c:
    // 0x34911c: 0xc116f22  jal         func_45BC88
label_349120:
    if (ctx->pc == 0x349120u) {
        ctx->pc = 0x349120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34911Cu;
        // 0x349120: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349124u;
        goto label_349124;
    }
    ctx->pc = 0x34911Cu;
    SET_GPR_U32(ctx, 31, 0x349124u);
    ctx->pc = 0x349120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34911Cu;
    // 0x349120: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34911Cu, 0x349124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349124u;
label_349124:
    // 0x349124: 0xc117a02  jal         func_45E808
label_349128:
    if (ctx->pc == 0x349128u) {
        ctx->pc = 0x34912Cu;
        goto label_34912c;
    }
    ctx->pc = 0x349124u;
    SET_GPR_U32(ctx, 31, 0x34912Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x349124u, 0x34912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34912Cu;
label_34912c:
    // 0x34912c: 0xc117170  jal         func_45C5C0
label_349130:
    if (ctx->pc == 0x349130u) {
        ctx->pc = 0x349130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34912Cu;
        // 0x349130: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349134u;
        goto label_349134;
    }
    ctx->pc = 0x34912Cu;
    SET_GPR_U32(ctx, 31, 0x349134u);
    ctx->pc = 0x349130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34912Cu;
    // 0x349130: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34912Cu, 0x349134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349134u;
label_349134:
    // 0x349134: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x349134u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349138:
    // 0x349138: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x349138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34913c:
    // 0x34913c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34913cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349140:
    // 0x349140: 0xc115ce6  jal         func_457398
label_349144:
    if (ctx->pc == 0x349144u) {
        ctx->pc = 0x349144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349140u;
        // 0x349144: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349148u;
        goto label_349148;
    }
    ctx->pc = 0x349140u;
    SET_GPR_U32(ctx, 31, 0x349148u);
    ctx->pc = 0x349144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349140u;
    // 0x349144: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x349140u, 0x349148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349148u;
label_349148:
    // 0x349148: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x349148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34914c:
    // 0x34914c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34914cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_349150:
    // 0x349150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x349150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349154:
    // 0x349154: 0xc0db218  jal         func_36C860
label_349158:
    if (ctx->pc == 0x349158u) {
        ctx->pc = 0x349158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349154u;
        // 0x349158: 0x24a5fbd8  addiu       $a1, $a1, -0x428 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34915Cu;
        goto label_34915c;
    }
    ctx->pc = 0x349154u;
    SET_GPR_U32(ctx, 31, 0x34915Cu);
    ctx->pc = 0x349158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349154u;
    // 0x349158: 0x24a5fbd8  addiu       $a1, $a1, -0x428 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x349154u, 0x34915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34915Cu;
label_34915c:
    // 0x34915c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x34915cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_349160:
    // 0x349160: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x349160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_349164:
    // 0x349164: 0x24637fe8  addiu       $v1, $v1, 0x7FE8
    ctx->pc = 0x349164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32744));
label_349168:
    // 0x349168: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x349168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34916c:
    // 0x34916c: 0xc117a4c  jal         func_45E930
label_349170:
    if (ctx->pc == 0x349170u) {
        ctx->pc = 0x349170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34916Cu;
        // 0x349170: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349174u;
        goto label_349174;
    }
    ctx->pc = 0x34916Cu;
    SET_GPR_U32(ctx, 31, 0x349174u);
    ctx->pc = 0x349170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34916Cu;
    // 0x349170: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34916Cu, 0x349174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349174u;
label_349174:
    // 0x349174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x349174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_349178:
    // 0x349178: 0xc116f22  jal         func_45BC88
label_34917c:
    if (ctx->pc == 0x34917Cu) {
        ctx->pc = 0x34917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349178u;
        // 0x34917c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349180u;
        goto label_349180;
    }
    ctx->pc = 0x349178u;
    SET_GPR_U32(ctx, 31, 0x349180u);
    ctx->pc = 0x34917Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349178u;
    // 0x34917c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x349178u, 0x349180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349180u;
label_349180:
    // 0x349180: 0xc117a02  jal         func_45E808
label_349184:
    if (ctx->pc == 0x349184u) {
        ctx->pc = 0x349188u;
        goto label_349188;
    }
    ctx->pc = 0x349180u;
    SET_GPR_U32(ctx, 31, 0x349188u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x349180u, 0x349188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349188u;
label_349188:
    // 0x349188: 0xc117170  jal         func_45C5C0
label_34918c:
    if (ctx->pc == 0x34918Cu) {
        ctx->pc = 0x34918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349188u;
        // 0x34918c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349190u;
        goto label_349190;
    }
    ctx->pc = 0x349188u;
    SET_GPR_U32(ctx, 31, 0x349190u);
    ctx->pc = 0x34918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349188u;
    // 0x34918c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x349188u, 0x349190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349190u;
label_349190:
    // 0x349190: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x349190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349194:
    // 0x349194: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x349194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349198:
    // 0x349198: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x349198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34919c:
    // 0x34919c: 0xc115ce6  jal         func_457398
label_3491a0:
    if (ctx->pc == 0x3491A0u) {
        ctx->pc = 0x3491A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34919Cu;
        // 0x3491a0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3491A4u;
        goto label_3491a4;
    }
    ctx->pc = 0x34919Cu;
    SET_GPR_U32(ctx, 31, 0x3491A4u);
    ctx->pc = 0x3491A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34919Cu;
    // 0x3491a0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34919Cu, 0x3491A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3491A4u;
label_3491a4:
    // 0x3491a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3491a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3491a8:
    // 0x3491a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3491a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3491ac:
    // 0x3491ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3491acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3491b0:
    // 0x3491b0: 0xc0db218  jal         func_36C860
label_3491b4:
    if (ctx->pc == 0x3491B4u) {
        ctx->pc = 0x3491B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3491B0u;
        // 0x3491b4: 0x24a5fbe0  addiu       $a1, $a1, -0x420 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3491B8u;
        goto label_3491b8;
    }
    ctx->pc = 0x3491B0u;
    SET_GPR_U32(ctx, 31, 0x3491B8u);
    ctx->pc = 0x3491B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3491B0u;
    // 0x3491b4: 0x24a5fbe0  addiu       $a1, $a1, -0x420 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x3491B0u, 0x3491B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3491B8u;
label_3491b8:
    // 0x3491b8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3491b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3491bc:
    // 0x3491bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3491bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3491c0:
    // 0x3491c0: 0x24637fa8  addiu       $v1, $v1, 0x7FA8
    ctx->pc = 0x3491c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32680));
label_3491c4:
    // 0x3491c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3491c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3491c8:
    // 0x3491c8: 0xc117a4c  jal         func_45E930
label_3491cc:
    if (ctx->pc == 0x3491CCu) {
        ctx->pc = 0x3491CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3491C8u;
        // 0x3491cc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3491D0u;
        goto label_3491d0;
    }
    ctx->pc = 0x3491C8u;
    SET_GPR_U32(ctx, 31, 0x3491D0u);
    ctx->pc = 0x3491CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3491C8u;
    // 0x3491cc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3491C8u, 0x3491D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3491D0u;
label_3491d0:
    // 0x3491d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3491d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3491d4:
    // 0x3491d4: 0xc116f22  jal         func_45BC88
label_3491d8:
    if (ctx->pc == 0x3491D8u) {
        ctx->pc = 0x3491D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3491D4u;
        // 0x3491d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3491DCu;
        goto label_3491dc;
    }
    ctx->pc = 0x3491D4u;
    SET_GPR_U32(ctx, 31, 0x3491DCu);
    ctx->pc = 0x3491D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3491D4u;
    // 0x3491d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3491D4u, 0x3491DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3491DCu;
label_3491dc:
    // 0x3491dc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3491dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3491e0:
    // 0x3491e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3491e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3491e4:
    // 0x3491e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3491e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3491e8:
    // 0x3491e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3491e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3491ec:
    // 0x3491ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3491ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3491f0:
    // 0x3491f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3491f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3491f4:
    // 0x3491f4: 0x3e00008  jr          $ra
label_3491f8:
    if (ctx->pc == 0x3491F8u) {
        ctx->pc = 0x3491F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3491F4u;
        // 0x3491f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3491FCu;
        goto label_3491fc;
    }
    ctx->pc = 0x3491F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3491F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3491F4u;
        // 0x3491f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3491F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3491FCu;
label_3491fc:
    // 0x3491fc: 0x0  nop
    ctx->pc = 0x3491fcu;
    // NOP
label_349200:
    // 0x349200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x349200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_349204:
    // 0x349204: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x349204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_349208:
    // 0x349208: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x349208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34920c:
    // 0x34920c: 0x244284e8  addiu       $v0, $v0, -0x7B18
    ctx->pc = 0x34920cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935784));
label_349210:
    // 0x349210: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x349210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_349214:
    // 0x349214: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x349214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_349218:
    // 0x349218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34921c:
    // 0x34921c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34921cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_349220:
    // 0x349220: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x349220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_349224:
    // 0x349224: 0xc116f46  jal         func_45BD18
label_349228:
    if (ctx->pc == 0x349228u) {
        ctx->pc = 0x349228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349224u;
        // 0x349228: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34922Cu;
        goto label_34922c;
    }
    ctx->pc = 0x349224u;
    SET_GPR_U32(ctx, 31, 0x34922Cu);
    ctx->pc = 0x349228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349224u;
    // 0x349228: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x349224u, 0x34922Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34922Cu;
label_34922c:
    // 0x34922c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x34922cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_349230:
    // 0x349230: 0xc119a8c  jal         func_466A30
label_349234:
    if (ctx->pc == 0x349234u) {
        ctx->pc = 0x349234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349230u;
        // 0x349234: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349238u;
        goto label_349238;
    }
    ctx->pc = 0x349230u;
    SET_GPR_U32(ctx, 31, 0x349238u);
    ctx->pc = 0x349234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349230u;
    // 0x349234: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466A30u, 0x349230u, 0x349238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349238u;
label_349238:
    // 0x349238: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x349238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34923c:
    // 0x34923c: 0xc0db282  jal         func_36CA08
label_349240:
    if (ctx->pc == 0x349240u) {
        ctx->pc = 0x349240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34923Cu;
        // 0x349240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349244u;
        goto label_349244;
    }
    ctx->pc = 0x34923Cu;
    SET_GPR_U32(ctx, 31, 0x349244u);
    ctx->pc = 0x349240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34923Cu;
    // 0x349240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CA08u, 0x34923Cu, 0x349244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349244u;
label_349244:
    // 0x349244: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x349244u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_349248:
    // 0x349248: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_34924c:
    if (ctx->pc == 0x34924Cu) {
        ctx->pc = 0x34924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349248u;
        // 0x34924c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349250u;
        goto label_349250;
    }
    ctx->pc = 0x349248u;
    {
        const bool branch_taken_0x349248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349248u;
        // 0x34924c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349248) {
            ctx->pc = 0x34925Cu;
            goto label_34925c;
        }
    }
    ctx->pc = 0x349250u;
label_349250:
    // 0x349250: 0xc115cfa  jal         func_4573E8
label_349254:
    if (ctx->pc == 0x349254u) {
        ctx->pc = 0x349254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349250u;
        // 0x349254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349258u;
        goto label_349258;
    }
    ctx->pc = 0x349250u;
    SET_GPR_U32(ctx, 31, 0x349258u);
    ctx->pc = 0x349254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349250u;
    // 0x349254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x349250u, 0x349258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349258u;
label_349258:
    // 0x349258: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x349258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34925c:
    // 0x34925c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34925cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349260:
    // 0x349260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349264:
    // 0x349264: 0x3e00008  jr          $ra
label_349268:
    if (ctx->pc == 0x349268u) {
        ctx->pc = 0x349268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349264u;
        // 0x349268: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34926Cu;
        goto label_34926c;
    }
    ctx->pc = 0x349264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349264u;
        // 0x349268: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34926Cu;
label_34926c:
    // 0x34926c: 0x0  nop
    ctx->pc = 0x34926cu;
    // NOP
label_349270:
    // 0x349270: 0x3e00008  jr          $ra
label_349274:
    if (ctx->pc == 0x349274u) {
        ctx->pc = 0x349274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349270u;
        // 0x349274: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349278u;
        goto label_349278;
    }
    ctx->pc = 0x349270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349270u;
        // 0x349274: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349278u;
label_349278:
    // 0x349278: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x349278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34927c:
    // 0x34927c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34927cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_349280:
    // 0x349280: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x349280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_349284:
    // 0x349284: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x349284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_349288:
    // 0x349288: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x349288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34928c:
    // 0x34928c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34928cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349290:
    // 0x349290: 0xc116fa0  jal         func_45BE80
label_349294:
    if (ctx->pc == 0x349294u) {
        ctx->pc = 0x349294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349290u;
        // 0x349294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349298u;
        goto label_349298;
    }
    ctx->pc = 0x349290u;
    SET_GPR_U32(ctx, 31, 0x349298u);
    ctx->pc = 0x349294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349290u;
    // 0x349294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BE80u, 0x349290u, 0x349298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349298u;
label_349298:
    // 0x349298: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_34929c:
    if (ctx->pc == 0x34929Cu) {
        ctx->pc = 0x34929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349298u;
        // 0x34929c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3492A0u;
        goto label_3492a0;
    }
    ctx->pc = 0x349298u;
    {
        const bool branch_taken_0x349298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x349298) {
            ctx->pc = 0x34929Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349298u;
            // 0x34929c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3492B0u;
            goto label_3492b0;
        }
    }
    ctx->pc = 0x3492A0u;
label_3492a0:
    // 0x3492a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3492a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3492a4:
    // 0x3492a4: 0xc116f22  jal         func_45BC88
label_3492a8:
    if (ctx->pc == 0x3492A8u) {
        ctx->pc = 0x3492A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3492A4u;
        // 0x3492a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3492ACu;
        goto label_3492ac;
    }
    ctx->pc = 0x3492A4u;
    SET_GPR_U32(ctx, 31, 0x3492ACu);
    ctx->pc = 0x3492A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3492A4u;
    // 0x3492a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3492A4u, 0x3492ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3492ACu;
label_3492ac:
    // 0x3492ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3492acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3492b0:
    // 0x3492b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3492b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3492b4:
    // 0x3492b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3492b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3492b8:
    // 0x3492b8: 0x3e00008  jr          $ra
label_3492bc:
    if (ctx->pc == 0x3492BCu) {
        ctx->pc = 0x3492BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3492B8u;
        // 0x3492bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3492C0u;
        goto label_3492c0;
    }
    ctx->pc = 0x3492B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3492BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3492B8u;
        // 0x3492bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3492B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3492C0u;
label_3492c0:
    // 0x3492c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3492c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3492c4:
    // 0x3492c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3492c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3492c8:
    // 0x3492c8: 0xc116fac  jal         func_45BEB0
label_3492cc:
    if (ctx->pc == 0x3492CCu) {
        ctx->pc = 0x3492CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3492C8u;
        // 0x3492cc: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3492D0u;
        goto label_3492d0;
    }
    ctx->pc = 0x3492C8u;
    SET_GPR_U32(ctx, 31, 0x3492D0u);
    ctx->pc = 0x3492CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3492C8u;
    // 0x3492cc: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x3492C8u, 0x3492D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3492D0u;
label_3492d0:
    // 0x3492d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3492d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3492d4:
    // 0x3492d4: 0x3e00008  jr          $ra
label_3492d8:
    if (ctx->pc == 0x3492D8u) {
        ctx->pc = 0x3492D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3492D4u;
        // 0x3492d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3492DCu;
        goto label_3492dc;
    }
    ctx->pc = 0x3492D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3492D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3492D4u;
        // 0x3492d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3492D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3492DCu;
label_3492dc:
    // 0x3492dc: 0x0  nop
    ctx->pc = 0x3492dcu;
    // NOP
label_3492e0:
    // 0x3492e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3492e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3492e4:
    // 0x3492e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3492e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3492e8:
    // 0x3492e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3492e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3492ec:
    // 0x3492ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3492ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3492f0:
    // 0x3492f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3492f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3492f4:
    // 0x3492f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3492f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3492f8:
    // 0x3492f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3492f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3492fc:
    // 0x3492fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3492fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349300:
    // 0x349300: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x349300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_349304:
    // 0x349304: 0x8e72001c  lw          $s2, 0x1C($s3)
    ctx->pc = 0x349304u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_349308:
    // 0x349308: 0x1a400015  blez        $s2, . + 4 + (0x15 << 2)
label_34930c:
    if (ctx->pc == 0x34930Cu) {
        ctx->pc = 0x34930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349308u;
        // 0x34930c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349310u;
        goto label_349310;
    }
    ctx->pc = 0x349308u;
    {
        const bool branch_taken_0x349308 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x34930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349308u;
        // 0x34930c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349308) {
            ctx->pc = 0x349360u;
            goto label_349360;
        }
    }
    ctx->pc = 0x349310u;
label_349310:
    // 0x349310: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x349310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_349314:
    // 0x349314: 0x0  nop
    ctx->pc = 0x349314u;
    // NOP
label_349318:
    // 0x349318: 0xc116efa  jal         func_45BBE8
label_34931c:
    if (ctx->pc == 0x34931Cu) {
        ctx->pc = 0x34931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349318u;
        // 0x34931c: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349320u;
        goto label_349320;
    }
    ctx->pc = 0x349318u;
    SET_GPR_U32(ctx, 31, 0x349320u);
    ctx->pc = 0x34931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349318u;
    // 0x34931c: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x349318u, 0x349320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349320u;
label_349320:
    // 0x349320: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x349320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349324:
    // 0x349324: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x349324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_349328:
    // 0x349328: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x349328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34932c:
    // 0x34932c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34932cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_349330:
    // 0x349330: 0x40f809  jalr        $v0
label_349334:
    if (ctx->pc == 0x349334u) {
        ctx->pc = 0x349334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349330u;
        // 0x349334: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349338u;
        goto label_349338;
    }
    ctx->pc = 0x349330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x349338u);
        ctx->pc = 0x349334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349330u;
        // 0x349334: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349330u, 0x349338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349338u;
label_349338:
    // 0x349338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x349338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34933c:
    // 0x34933c: 0xc1eb932  jal         func_7AE4C8
label_349340:
    if (ctx->pc == 0x349340u) {
        ctx->pc = 0x349340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34933Cu;
        // 0x349340: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349344u;
        goto label_349344;
    }
    ctx->pc = 0x34933Cu;
    SET_GPR_U32(ctx, 31, 0x349344u);
    ctx->pc = 0x349340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34933Cu;
    // 0x349340: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x34933Cu, 0x349344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349344u;
label_349344:
    // 0x349344: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_349348:
    if (ctx->pc == 0x349348u) {
        ctx->pc = 0x349348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349344u;
        // 0x349348: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34934Cu;
        goto label_34934c;
    }
    ctx->pc = 0x349344u;
    {
        const bool branch_taken_0x349344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349344u;
        // 0x349348: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349344) {
            ctx->pc = 0x349354u;
            goto label_349354;
        }
    }
    ctx->pc = 0x34934Cu;
label_34934c:
    // 0x34934c: 0x10000005  b           . + 4 + (0x5 << 2)
label_349350:
    if (ctx->pc == 0x349350u) {
        ctx->pc = 0x349350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34934Cu;
        // 0x349350: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349354u;
        goto label_349354;
    }
    ctx->pc = 0x34934Cu;
    {
        const bool branch_taken_0x34934c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34934Cu;
        // 0x349350: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34934c) {
            ctx->pc = 0x349364u;
            goto label_349364;
        }
    }
    ctx->pc = 0x349354u;
label_349354:
    // 0x349354: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x349354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_349358:
    // 0x349358: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_34935c:
    if (ctx->pc == 0x34935Cu) {
        ctx->pc = 0x34935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349358u;
        // 0x34935c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349360u;
        goto label_349360;
    }
    ctx->pc = 0x349358u;
    {
        const bool branch_taken_0x349358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349358u;
        // 0x34935c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349358) {
            ctx->pc = 0x349318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_349318;
        }
    }
    ctx->pc = 0x349360u;
label_349360:
    // 0x349360: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x349360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349364:
    // 0x349364: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x349364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_349368:
    // 0x349368: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x349368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34936c:
    // 0x34936c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34936cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_349370:
    // 0x349370: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x349370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_349374:
    // 0x349374: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x349374u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349378:
    // 0x349378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34937c:
    // 0x34937c: 0x3e00008  jr          $ra
label_349380:
    if (ctx->pc == 0x349380u) {
        ctx->pc = 0x349380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34937Cu;
        // 0x349380: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349384u;
        goto label_349384;
    }
    ctx->pc = 0x34937Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34937Cu;
        // 0x349380: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34937Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349384u;
label_349384:
    // 0x349384: 0x0  nop
    ctx->pc = 0x349384u;
    // NOP
}
