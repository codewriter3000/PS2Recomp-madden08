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

// Function: sub_003089C8
// Address: 0x3089c8 - 0x309040
void sub_003089C8_0x3089c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003089C8_0x3089c8");
#endif

    switch (ctx->pc) {
        case 0x3089c8u: goto label_3089c8;
        case 0x3089ccu: goto label_3089cc;
        case 0x3089d0u: goto label_3089d0;
        case 0x3089d4u: goto label_3089d4;
        case 0x3089d8u: goto label_3089d8;
        case 0x3089dcu: goto label_3089dc;
        case 0x3089e0u: goto label_3089e0;
        case 0x3089e4u: goto label_3089e4;
        case 0x3089e8u: goto label_3089e8;
        case 0x3089ecu: goto label_3089ec;
        case 0x3089f0u: goto label_3089f0;
        case 0x3089f4u: goto label_3089f4;
        case 0x3089f8u: goto label_3089f8;
        case 0x3089fcu: goto label_3089fc;
        case 0x308a00u: goto label_308a00;
        case 0x308a04u: goto label_308a04;
        case 0x308a08u: goto label_308a08;
        case 0x308a0cu: goto label_308a0c;
        case 0x308a10u: goto label_308a10;
        case 0x308a14u: goto label_308a14;
        case 0x308a18u: goto label_308a18;
        case 0x308a1cu: goto label_308a1c;
        case 0x308a20u: goto label_308a20;
        case 0x308a24u: goto label_308a24;
        case 0x308a28u: goto label_308a28;
        case 0x308a2cu: goto label_308a2c;
        case 0x308a30u: goto label_308a30;
        case 0x308a34u: goto label_308a34;
        case 0x308a38u: goto label_308a38;
        case 0x308a3cu: goto label_308a3c;
        case 0x308a40u: goto label_308a40;
        case 0x308a44u: goto label_308a44;
        case 0x308a48u: goto label_308a48;
        case 0x308a4cu: goto label_308a4c;
        case 0x308a50u: goto label_308a50;
        case 0x308a54u: goto label_308a54;
        case 0x308a58u: goto label_308a58;
        case 0x308a5cu: goto label_308a5c;
        case 0x308a60u: goto label_308a60;
        case 0x308a64u: goto label_308a64;
        case 0x308a68u: goto label_308a68;
        case 0x308a6cu: goto label_308a6c;
        case 0x308a70u: goto label_308a70;
        case 0x308a74u: goto label_308a74;
        case 0x308a78u: goto label_308a78;
        case 0x308a7cu: goto label_308a7c;
        case 0x308a80u: goto label_308a80;
        case 0x308a84u: goto label_308a84;
        case 0x308a88u: goto label_308a88;
        case 0x308a8cu: goto label_308a8c;
        case 0x308a90u: goto label_308a90;
        case 0x308a94u: goto label_308a94;
        case 0x308a98u: goto label_308a98;
        case 0x308a9cu: goto label_308a9c;
        case 0x308aa0u: goto label_308aa0;
        case 0x308aa4u: goto label_308aa4;
        case 0x308aa8u: goto label_308aa8;
        case 0x308aacu: goto label_308aac;
        case 0x308ab0u: goto label_308ab0;
        case 0x308ab4u: goto label_308ab4;
        case 0x308ab8u: goto label_308ab8;
        case 0x308abcu: goto label_308abc;
        case 0x308ac0u: goto label_308ac0;
        case 0x308ac4u: goto label_308ac4;
        case 0x308ac8u: goto label_308ac8;
        case 0x308accu: goto label_308acc;
        case 0x308ad0u: goto label_308ad0;
        case 0x308ad4u: goto label_308ad4;
        case 0x308ad8u: goto label_308ad8;
        case 0x308adcu: goto label_308adc;
        case 0x308ae0u: goto label_308ae0;
        case 0x308ae4u: goto label_308ae4;
        case 0x308ae8u: goto label_308ae8;
        case 0x308aecu: goto label_308aec;
        case 0x308af0u: goto label_308af0;
        case 0x308af4u: goto label_308af4;
        case 0x308af8u: goto label_308af8;
        case 0x308afcu: goto label_308afc;
        case 0x308b00u: goto label_308b00;
        case 0x308b04u: goto label_308b04;
        case 0x308b08u: goto label_308b08;
        case 0x308b0cu: goto label_308b0c;
        case 0x308b10u: goto label_308b10;
        case 0x308b14u: goto label_308b14;
        case 0x308b18u: goto label_308b18;
        case 0x308b1cu: goto label_308b1c;
        case 0x308b20u: goto label_308b20;
        case 0x308b24u: goto label_308b24;
        case 0x308b28u: goto label_308b28;
        case 0x308b2cu: goto label_308b2c;
        case 0x308b30u: goto label_308b30;
        case 0x308b34u: goto label_308b34;
        case 0x308b38u: goto label_308b38;
        case 0x308b3cu: goto label_308b3c;
        case 0x308b40u: goto label_308b40;
        case 0x308b44u: goto label_308b44;
        case 0x308b48u: goto label_308b48;
        case 0x308b4cu: goto label_308b4c;
        case 0x308b50u: goto label_308b50;
        case 0x308b54u: goto label_308b54;
        case 0x308b58u: goto label_308b58;
        case 0x308b5cu: goto label_308b5c;
        case 0x308b60u: goto label_308b60;
        case 0x308b64u: goto label_308b64;
        case 0x308b68u: goto label_308b68;
        case 0x308b6cu: goto label_308b6c;
        case 0x308b70u: goto label_308b70;
        case 0x308b74u: goto label_308b74;
        case 0x308b78u: goto label_308b78;
        case 0x308b7cu: goto label_308b7c;
        case 0x308b80u: goto label_308b80;
        case 0x308b84u: goto label_308b84;
        case 0x308b88u: goto label_308b88;
        case 0x308b8cu: goto label_308b8c;
        case 0x308b90u: goto label_308b90;
        case 0x308b94u: goto label_308b94;
        case 0x308b98u: goto label_308b98;
        case 0x308b9cu: goto label_308b9c;
        case 0x308ba0u: goto label_308ba0;
        case 0x308ba4u: goto label_308ba4;
        case 0x308ba8u: goto label_308ba8;
        case 0x308bacu: goto label_308bac;
        case 0x308bb0u: goto label_308bb0;
        case 0x308bb4u: goto label_308bb4;
        case 0x308bb8u: goto label_308bb8;
        case 0x308bbcu: goto label_308bbc;
        case 0x308bc0u: goto label_308bc0;
        case 0x308bc4u: goto label_308bc4;
        case 0x308bc8u: goto label_308bc8;
        case 0x308bccu: goto label_308bcc;
        case 0x308bd0u: goto label_308bd0;
        case 0x308bd4u: goto label_308bd4;
        case 0x308bd8u: goto label_308bd8;
        case 0x308bdcu: goto label_308bdc;
        case 0x308be0u: goto label_308be0;
        case 0x308be4u: goto label_308be4;
        case 0x308be8u: goto label_308be8;
        case 0x308becu: goto label_308bec;
        case 0x308bf0u: goto label_308bf0;
        case 0x308bf4u: goto label_308bf4;
        case 0x308bf8u: goto label_308bf8;
        case 0x308bfcu: goto label_308bfc;
        case 0x308c00u: goto label_308c00;
        case 0x308c04u: goto label_308c04;
        case 0x308c08u: goto label_308c08;
        case 0x308c0cu: goto label_308c0c;
        case 0x308c10u: goto label_308c10;
        case 0x308c14u: goto label_308c14;
        case 0x308c18u: goto label_308c18;
        case 0x308c1cu: goto label_308c1c;
        case 0x308c20u: goto label_308c20;
        case 0x308c24u: goto label_308c24;
        case 0x308c28u: goto label_308c28;
        case 0x308c2cu: goto label_308c2c;
        case 0x308c30u: goto label_308c30;
        case 0x308c34u: goto label_308c34;
        case 0x308c38u: goto label_308c38;
        case 0x308c3cu: goto label_308c3c;
        case 0x308c40u: goto label_308c40;
        case 0x308c44u: goto label_308c44;
        case 0x308c48u: goto label_308c48;
        case 0x308c4cu: goto label_308c4c;
        case 0x308c50u: goto label_308c50;
        case 0x308c54u: goto label_308c54;
        case 0x308c58u: goto label_308c58;
        case 0x308c5cu: goto label_308c5c;
        case 0x308c60u: goto label_308c60;
        case 0x308c64u: goto label_308c64;
        case 0x308c68u: goto label_308c68;
        case 0x308c6cu: goto label_308c6c;
        case 0x308c70u: goto label_308c70;
        case 0x308c74u: goto label_308c74;
        case 0x308c78u: goto label_308c78;
        case 0x308c7cu: goto label_308c7c;
        case 0x308c80u: goto label_308c80;
        case 0x308c84u: goto label_308c84;
        case 0x308c88u: goto label_308c88;
        case 0x308c8cu: goto label_308c8c;
        case 0x308c90u: goto label_308c90;
        case 0x308c94u: goto label_308c94;
        case 0x308c98u: goto label_308c98;
        case 0x308c9cu: goto label_308c9c;
        case 0x308ca0u: goto label_308ca0;
        case 0x308ca4u: goto label_308ca4;
        case 0x308ca8u: goto label_308ca8;
        case 0x308cacu: goto label_308cac;
        case 0x308cb0u: goto label_308cb0;
        case 0x308cb4u: goto label_308cb4;
        case 0x308cb8u: goto label_308cb8;
        case 0x308cbcu: goto label_308cbc;
        case 0x308cc0u: goto label_308cc0;
        case 0x308cc4u: goto label_308cc4;
        case 0x308cc8u: goto label_308cc8;
        case 0x308cccu: goto label_308ccc;
        case 0x308cd0u: goto label_308cd0;
        case 0x308cd4u: goto label_308cd4;
        case 0x308cd8u: goto label_308cd8;
        case 0x308cdcu: goto label_308cdc;
        case 0x308ce0u: goto label_308ce0;
        case 0x308ce4u: goto label_308ce4;
        case 0x308ce8u: goto label_308ce8;
        case 0x308cecu: goto label_308cec;
        case 0x308cf0u: goto label_308cf0;
        case 0x308cf4u: goto label_308cf4;
        case 0x308cf8u: goto label_308cf8;
        case 0x308cfcu: goto label_308cfc;
        case 0x308d00u: goto label_308d00;
        case 0x308d04u: goto label_308d04;
        case 0x308d08u: goto label_308d08;
        case 0x308d0cu: goto label_308d0c;
        case 0x308d10u: goto label_308d10;
        case 0x308d14u: goto label_308d14;
        case 0x308d18u: goto label_308d18;
        case 0x308d1cu: goto label_308d1c;
        case 0x308d20u: goto label_308d20;
        case 0x308d24u: goto label_308d24;
        case 0x308d28u: goto label_308d28;
        case 0x308d2cu: goto label_308d2c;
        case 0x308d30u: goto label_308d30;
        case 0x308d34u: goto label_308d34;
        case 0x308d38u: goto label_308d38;
        case 0x308d3cu: goto label_308d3c;
        case 0x308d40u: goto label_308d40;
        case 0x308d44u: goto label_308d44;
        case 0x308d48u: goto label_308d48;
        case 0x308d4cu: goto label_308d4c;
        case 0x308d50u: goto label_308d50;
        case 0x308d54u: goto label_308d54;
        case 0x308d58u: goto label_308d58;
        case 0x308d5cu: goto label_308d5c;
        case 0x308d60u: goto label_308d60;
        case 0x308d64u: goto label_308d64;
        case 0x308d68u: goto label_308d68;
        case 0x308d6cu: goto label_308d6c;
        case 0x308d70u: goto label_308d70;
        case 0x308d74u: goto label_308d74;
        case 0x308d78u: goto label_308d78;
        case 0x308d7cu: goto label_308d7c;
        case 0x308d80u: goto label_308d80;
        case 0x308d84u: goto label_308d84;
        case 0x308d88u: goto label_308d88;
        case 0x308d8cu: goto label_308d8c;
        case 0x308d90u: goto label_308d90;
        case 0x308d94u: goto label_308d94;
        case 0x308d98u: goto label_308d98;
        case 0x308d9cu: goto label_308d9c;
        case 0x308da0u: goto label_308da0;
        case 0x308da4u: goto label_308da4;
        case 0x308da8u: goto label_308da8;
        case 0x308dacu: goto label_308dac;
        case 0x308db0u: goto label_308db0;
        case 0x308db4u: goto label_308db4;
        case 0x308db8u: goto label_308db8;
        case 0x308dbcu: goto label_308dbc;
        case 0x308dc0u: goto label_308dc0;
        case 0x308dc4u: goto label_308dc4;
        case 0x308dc8u: goto label_308dc8;
        case 0x308dccu: goto label_308dcc;
        case 0x308dd0u: goto label_308dd0;
        case 0x308dd4u: goto label_308dd4;
        case 0x308dd8u: goto label_308dd8;
        case 0x308ddcu: goto label_308ddc;
        case 0x308de0u: goto label_308de0;
        case 0x308de4u: goto label_308de4;
        case 0x308de8u: goto label_308de8;
        case 0x308decu: goto label_308dec;
        case 0x308df0u: goto label_308df0;
        case 0x308df4u: goto label_308df4;
        case 0x308df8u: goto label_308df8;
        case 0x308dfcu: goto label_308dfc;
        case 0x308e00u: goto label_308e00;
        case 0x308e04u: goto label_308e04;
        case 0x308e08u: goto label_308e08;
        case 0x308e0cu: goto label_308e0c;
        case 0x308e10u: goto label_308e10;
        case 0x308e14u: goto label_308e14;
        case 0x308e18u: goto label_308e18;
        case 0x308e1cu: goto label_308e1c;
        case 0x308e20u: goto label_308e20;
        case 0x308e24u: goto label_308e24;
        case 0x308e28u: goto label_308e28;
        case 0x308e2cu: goto label_308e2c;
        case 0x308e30u: goto label_308e30;
        case 0x308e34u: goto label_308e34;
        case 0x308e38u: goto label_308e38;
        case 0x308e3cu: goto label_308e3c;
        case 0x308e40u: goto label_308e40;
        case 0x308e44u: goto label_308e44;
        case 0x308e48u: goto label_308e48;
        case 0x308e4cu: goto label_308e4c;
        case 0x308e50u: goto label_308e50;
        case 0x308e54u: goto label_308e54;
        case 0x308e58u: goto label_308e58;
        case 0x308e5cu: goto label_308e5c;
        case 0x308e60u: goto label_308e60;
        case 0x308e64u: goto label_308e64;
        case 0x308e68u: goto label_308e68;
        case 0x308e6cu: goto label_308e6c;
        case 0x308e70u: goto label_308e70;
        case 0x308e74u: goto label_308e74;
        case 0x308e78u: goto label_308e78;
        case 0x308e7cu: goto label_308e7c;
        case 0x308e80u: goto label_308e80;
        case 0x308e84u: goto label_308e84;
        case 0x308e88u: goto label_308e88;
        case 0x308e8cu: goto label_308e8c;
        case 0x308e90u: goto label_308e90;
        case 0x308e94u: goto label_308e94;
        case 0x308e98u: goto label_308e98;
        case 0x308e9cu: goto label_308e9c;
        case 0x308ea0u: goto label_308ea0;
        case 0x308ea4u: goto label_308ea4;
        case 0x308ea8u: goto label_308ea8;
        case 0x308eacu: goto label_308eac;
        case 0x308eb0u: goto label_308eb0;
        case 0x308eb4u: goto label_308eb4;
        case 0x308eb8u: goto label_308eb8;
        case 0x308ebcu: goto label_308ebc;
        case 0x308ec0u: goto label_308ec0;
        case 0x308ec4u: goto label_308ec4;
        case 0x308ec8u: goto label_308ec8;
        case 0x308eccu: goto label_308ecc;
        case 0x308ed0u: goto label_308ed0;
        case 0x308ed4u: goto label_308ed4;
        case 0x308ed8u: goto label_308ed8;
        case 0x308edcu: goto label_308edc;
        case 0x308ee0u: goto label_308ee0;
        case 0x308ee4u: goto label_308ee4;
        case 0x308ee8u: goto label_308ee8;
        case 0x308eecu: goto label_308eec;
        case 0x308ef0u: goto label_308ef0;
        case 0x308ef4u: goto label_308ef4;
        case 0x308ef8u: goto label_308ef8;
        case 0x308efcu: goto label_308efc;
        case 0x308f00u: goto label_308f00;
        case 0x308f04u: goto label_308f04;
        case 0x308f08u: goto label_308f08;
        case 0x308f0cu: goto label_308f0c;
        case 0x308f10u: goto label_308f10;
        case 0x308f14u: goto label_308f14;
        case 0x308f18u: goto label_308f18;
        case 0x308f1cu: goto label_308f1c;
        case 0x308f20u: goto label_308f20;
        case 0x308f24u: goto label_308f24;
        case 0x308f28u: goto label_308f28;
        case 0x308f2cu: goto label_308f2c;
        case 0x308f30u: goto label_308f30;
        case 0x308f34u: goto label_308f34;
        case 0x308f38u: goto label_308f38;
        case 0x308f3cu: goto label_308f3c;
        case 0x308f40u: goto label_308f40;
        case 0x308f44u: goto label_308f44;
        case 0x308f48u: goto label_308f48;
        case 0x308f4cu: goto label_308f4c;
        case 0x308f50u: goto label_308f50;
        case 0x308f54u: goto label_308f54;
        case 0x308f58u: goto label_308f58;
        case 0x308f5cu: goto label_308f5c;
        case 0x308f60u: goto label_308f60;
        case 0x308f64u: goto label_308f64;
        case 0x308f68u: goto label_308f68;
        case 0x308f6cu: goto label_308f6c;
        case 0x308f70u: goto label_308f70;
        case 0x308f74u: goto label_308f74;
        case 0x308f78u: goto label_308f78;
        case 0x308f7cu: goto label_308f7c;
        case 0x308f80u: goto label_308f80;
        case 0x308f84u: goto label_308f84;
        case 0x308f88u: goto label_308f88;
        case 0x308f8cu: goto label_308f8c;
        case 0x308f90u: goto label_308f90;
        case 0x308f94u: goto label_308f94;
        case 0x308f98u: goto label_308f98;
        case 0x308f9cu: goto label_308f9c;
        case 0x308fa0u: goto label_308fa0;
        case 0x308fa4u: goto label_308fa4;
        case 0x308fa8u: goto label_308fa8;
        case 0x308facu: goto label_308fac;
        case 0x308fb0u: goto label_308fb0;
        case 0x308fb4u: goto label_308fb4;
        case 0x308fb8u: goto label_308fb8;
        case 0x308fbcu: goto label_308fbc;
        case 0x308fc0u: goto label_308fc0;
        case 0x308fc4u: goto label_308fc4;
        case 0x308fc8u: goto label_308fc8;
        case 0x308fccu: goto label_308fcc;
        case 0x308fd0u: goto label_308fd0;
        case 0x308fd4u: goto label_308fd4;
        case 0x308fd8u: goto label_308fd8;
        case 0x308fdcu: goto label_308fdc;
        case 0x308fe0u: goto label_308fe0;
        case 0x308fe4u: goto label_308fe4;
        case 0x308fe8u: goto label_308fe8;
        case 0x308fecu: goto label_308fec;
        case 0x308ff0u: goto label_308ff0;
        case 0x308ff4u: goto label_308ff4;
        case 0x308ff8u: goto label_308ff8;
        case 0x308ffcu: goto label_308ffc;
        case 0x309000u: goto label_309000;
        case 0x309004u: goto label_309004;
        case 0x309008u: goto label_309008;
        case 0x30900cu: goto label_30900c;
        case 0x309010u: goto label_309010;
        case 0x309014u: goto label_309014;
        case 0x309018u: goto label_309018;
        case 0x30901cu: goto label_30901c;
        case 0x309020u: goto label_309020;
        case 0x309024u: goto label_309024;
        case 0x309028u: goto label_309028;
        case 0x30902cu: goto label_30902c;
        case 0x309030u: goto label_309030;
        case 0x309034u: goto label_309034;
        case 0x309038u: goto label_309038;
        case 0x30903cu: goto label_30903c;
        default: break;
    }

    ctx->pc = 0x3089c8u;

label_3089c8:
    // 0x3089c8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3089c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_3089cc:
    // 0x3089cc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3089ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_3089d0:
    // 0x3089d0: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x3089d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
label_3089d4:
    // 0x3089d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3089d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3089d8:
    // 0x3089d8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3089d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_3089dc:
    // 0x3089dc: 0x26270004  addiu       $a3, $s1, 0x4
    ctx->pc = 0x3089dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_3089e0:
    // 0x3089e0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3089e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_3089e4:
    // 0x3089e4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3089e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_3089e8:
    // 0x3089e8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x3089e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_3089ec:
    // 0x3089ec: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x3089ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_3089f0:
    // 0x3089f0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x3089f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_3089f4:
    // 0x3089f4: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x3089f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_3089f8:
    // 0x3089f8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x3089f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_3089fc:
    // 0x3089fc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3089fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_308a00:
    // 0x308a00: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x308a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_308a04:
    // 0x308a04: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x308a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_308a08:
    // 0x308a08: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x308a08u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_308a0c:
    // 0x308a0c: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x308a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_308a10:
    // 0x308a10: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x308a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_308a14:
    // 0x308a14: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x308a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_308a18:
    // 0x308a18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x308a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_308a1c:
    // 0x308a1c: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x308a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_308a20:
    // 0x308a20: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x308a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_308a24:
    // 0x308a24: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x308a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_308a28:
    // 0x308a28: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
label_308a2c:
    if (ctx->pc == 0x308A2Cu) {
        ctx->pc = 0x308A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308A28u;
        // 0x308a2c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308A30u;
        goto label_308a30;
    }
    ctx->pc = 0x308A28u;
    {
        const bool branch_taken_0x308a28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x308A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308A28u;
        // 0x308a2c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308a28) {
            ctx->pc = 0x308A60u;
            goto label_308a60;
        }
    }
    ctx->pc = 0x308A30u;
label_308a30:
    // 0x308a30: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x308a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_308a34:
    // 0x308a34: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x308a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_308a38:
    // 0x308a38: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x308a38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_308a3c:
    // 0x308a3c: 0x0  nop
    ctx->pc = 0x308a3cu;
    // NOP
label_308a40:
    // 0x308a40: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x308a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_308a44:
    // 0x308a44: 0x10480166  beq         $v0, $t0, . + 4 + (0x166 << 2)
label_308a48:
    if (ctx->pc == 0x308A48u) {
        ctx->pc = 0x308A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308A44u;
        // 0x308a48: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308A4Cu;
        goto label_308a4c;
    }
    ctx->pc = 0x308A44u;
    {
        const bool branch_taken_0x308a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x308A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308A44u;
        // 0x308a48: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308a44) {
            ctx->pc = 0x308FE0u;
            goto label_308fe0;
        }
    }
    ctx->pc = 0x308A4Cu;
label_308a4c:
    // 0x308a4c: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x308a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_308a50:
    // 0x308a50: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x308a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_308a54:
    // 0x308a54: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x308a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_308a58:
    // 0x308a58: 0x14a3fff9  bne         $a1, $v1, . + 4 + (-0x7 << 2)
label_308a5c:
    if (ctx->pc == 0x308A5Cu) {
        ctx->pc = 0x308A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308A58u;
        // 0x308a5c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308A60u;
        goto label_308a60;
    }
    ctx->pc = 0x308A58u;
    {
        const bool branch_taken_0x308a58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x308A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308A58u;
        // 0x308a5c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308a58) {
            ctx->pc = 0x308A40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308a40;
        }
    }
    ctx->pc = 0x308A60u;
label_308a60:
    // 0x308a60: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x308a60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_308a64:
    // 0x308a64: 0x26360004  addiu       $s6, $s1, 0x4
    ctx->pc = 0x308a64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_308a68:
    // 0x308a68: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x308a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_308a6c:
    // 0x308a6c: 0x27be0018  addiu       $fp, $sp, 0x18
    ctx->pc = 0x308a6cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_308a70:
    // 0x308a70: 0x24c40004  addiu       $a0, $a2, 0x4
    ctx->pc = 0x308a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_308a74:
    // 0x308a74: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x308a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308a78:
    // 0x308a78: 0x861023  subu        $v0, $a0, $a2
    ctx->pc = 0x308a78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_308a7c:
    // 0x308a7c: 0x54880  sll         $t1, $a1, 2
    ctx->pc = 0x308a7cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_308a80:
    // 0x308a80: 0x23083  sra         $a2, $v0, 2
    ctx->pc = 0x308a80u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 2));
label_308a84:
    // 0x308a84: 0x1234021  addu        $t0, $t1, $v1
    ctx->pc = 0x308a84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_308a88:
    // 0x308a88: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x308a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_308a8c:
    // 0x308a8c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x308a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_308a90:
    // 0x308a90: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x308a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_308a94:
    // 0x308a94: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x308a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_308a98:
    // 0x308a98: 0x27a20014  addiu       $v0, $sp, 0x14
    ctx->pc = 0x308a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_308a9c:
    // 0x308a9c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x308a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_308aa0:
    // 0x308aa0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x308aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_308aa4:
    // 0x308aa4: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x308aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
label_308aa8:
    // 0x308aa8: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x308aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
label_308aac:
    // 0x308aac: 0x10c0014c  beqz        $a2, . + 4 + (0x14C << 2)
label_308ab0:
    if (ctx->pc == 0x308AB0u) {
        ctx->pc = 0x308AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308AACu;
        // 0x308ab0: 0xafa80018  sw          $t0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308AB4u;
        goto label_308ab4;
    }
    ctx->pc = 0x308AACu;
    {
        const bool branch_taken_0x308aac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x308AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308AACu;
        // 0x308ab0: 0xafa80018  sw          $t0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308aac) {
            ctx->pc = 0x308FE0u;
            goto label_308fe0;
        }
    }
    ctx->pc = 0x308AB4u;
label_308ab4:
    // 0x308ab4: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x308ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_308ab8:
    // 0x308ab8: 0xa6b821  addu        $s7, $a1, $a2
    ctx->pc = 0x308ab8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_308abc:
    // 0x308abc: 0x2e3102a  slt         $v0, $s7, $v1
    ctx->pc = 0x308abcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_308ac0:
    // 0x308ac0: 0x104000a7  beqz        $v0, . + 4 + (0xA7 << 2)
label_308ac4:
    if (ctx->pc == 0x308AC4u) {
        ctx->pc = 0x308AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308AC0u;
        // 0x308ac4: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308AC8u;
        goto label_308ac8;
    }
    ctx->pc = 0x308AC0u;
    {
        const bool branch_taken_0x308ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x308AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308AC0u;
        // 0x308ac4: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308ac0) {
            ctx->pc = 0x308D60u;
            goto label_308d60;
        }
    }
    ctx->pc = 0x308AC8u;
label_308ac8:
    // 0x308ac8: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x308ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308acc:
    // 0x308acc: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x308accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_308ad0:
    // 0x308ad0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x308ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_308ad4:
    // 0x308ad4: 0x1503003a  bne         $t0, $v1, . + 4 + (0x3A << 2)
label_308ad8:
    if (ctx->pc == 0x308AD8u) {
        ctx->pc = 0x308AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308AD4u;
        // 0x308ad8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308ADCu;
        goto label_308adc;
    }
    ctx->pc = 0x308AD4u;
    {
        const bool branch_taken_0x308ad4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        ctx->pc = 0x308AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308AD4u;
        // 0x308ad8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308ad4) {
            ctx->pc = 0x308BC0u;
            goto label_308bc0;
        }
    }
    ctx->pc = 0x308ADCu;
label_308adc:
    // 0x308adc: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x308adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308ae0:
    // 0x308ae0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x308ae0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_308ae4:
    // 0x308ae4: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x308ae4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_308ae8:
    // 0x308ae8: 0x17a880  sll         $s5, $s7, 2
    ctx->pc = 0x308ae8u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_308aec:
    // 0x308aec: 0x12340016  beq         $s1, $s4, . + 4 + (0x16 << 2)
label_308af0:
    if (ctx->pc == 0x308AF0u) {
        ctx->pc = 0x308AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308AECu;
        // 0x308af0: 0x459821  addu        $s3, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308AF4u;
        goto label_308af4;
    }
    ctx->pc = 0x308AECu;
    {
        const bool branch_taken_0x308aec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x308AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308AECu;
        // 0x308af0: 0x459821  addu        $s3, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308aec) {
            ctx->pc = 0x308B48u;
            goto label_308b48;
        }
    }
    ctx->pc = 0x308AF4u;
label_308af4:
    // 0x308af4: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x308af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_308af8:
    // 0x308af8: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x308af8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_308afc:
    // 0x308afc: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x308afcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_308b00:
    // 0x308b00: 0x1250000f  beq         $s2, $s0, . + 4 + (0xF << 2)
label_308b04:
    if (ctx->pc == 0x308B04u) {
        ctx->pc = 0x308B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B00u;
        // 0x308b04: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308B08u;
        goto label_308b08;
    }
    ctx->pc = 0x308B00u;
    {
        const bool branch_taken_0x308b00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x308B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B00u;
        // 0x308b04: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308b00) {
            ctx->pc = 0x308B40u;
            goto label_308b40;
        }
    }
    ctx->pc = 0x308B08u;
label_308b08:
    // 0x308b08: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_308b0c:
    // 0x308b0c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_308b10:
    if (ctx->pc == 0x308B10u) {
        ctx->pc = 0x308B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B0Cu;
        // 0x308b10: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308B14u;
        goto label_308b14;
    }
    ctx->pc = 0x308B0Cu;
    {
        const bool branch_taken_0x308b0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308b0c) {
            ctx->pc = 0x308B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308B0Cu;
            // 0x308b10: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308B30u;
            goto label_308b30;
        }
    }
    ctx->pc = 0x308B14u;
label_308b14:
    // 0x308b14: 0xc0c26ee  jal         func_309BB8
label_308b18:
    if (ctx->pc == 0x308B18u) {
        ctx->pc = 0x308B1Cu;
        goto label_308b1c;
    }
    ctx->pc = 0x308B14u;
    SET_GPR_U32(ctx, 31, 0x308B1Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308B14u, 0x308B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308B1Cu;
label_308b1c:
    // 0x308b1c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_308b20:
    if (ctx->pc == 0x308B20u) {
        ctx->pc = 0x308B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B1Cu;
        // 0x308b20: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308B24u;
        goto label_308b24;
    }
    ctx->pc = 0x308B1Cu;
    {
        const bool branch_taken_0x308b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308b1c) {
            ctx->pc = 0x308B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308B1Cu;
            // 0x308b20: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308B30u;
            goto label_308b30;
        }
    }
    ctx->pc = 0x308B24u;
label_308b24:
    // 0x308b24: 0xc0c26f2  jal         func_309BC8
label_308b28:
    if (ctx->pc == 0x308B28u) {
        ctx->pc = 0x308B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B24u;
        // 0x308b28: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308B2Cu;
        goto label_308b2c;
    }
    ctx->pc = 0x308B24u;
    SET_GPR_U32(ctx, 31, 0x308B2Cu);
    ctx->pc = 0x308B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308B24u;
    // 0x308b28: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308B24u, 0x308B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308B2Cu;
label_308b2c:
    // 0x308b2c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x308b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_308b30:
    // 0x308b30: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308b34:
    if (ctx->pc == 0x308B34u) {
        ctx->pc = 0x308B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B30u;
        // 0x308b34: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308B38u;
        goto label_308b38;
    }
    ctx->pc = 0x308B30u;
    {
        const bool branch_taken_0x308b30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B30u;
        // 0x308b34: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308b30) {
            ctx->pc = 0x308B40u;
            goto label_308b40;
        }
    }
    ctx->pc = 0x308B38u;
label_308b38:
    // 0x308b38: 0xc0c26ea  jal         func_309BA8
label_308b3c:
    if (ctx->pc == 0x308B3Cu) {
        ctx->pc = 0x308B40u;
        goto label_308b40;
    }
    ctx->pc = 0x308B38u;
    SET_GPR_U32(ctx, 31, 0x308B40u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x308B38u, 0x308B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308B40u;
label_308b40:
    // 0x308b40: 0x1634ffed  bne         $s1, $s4, . + 4 + (-0x13 << 2)
label_308b44:
    if (ctx->pc == 0x308B44u) {
        ctx->pc = 0x308B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B40u;
        // 0x308b44: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308B48u;
        goto label_308b48;
    }
    ctx->pc = 0x308B40u;
    {
        const bool branch_taken_0x308b40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x308B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B40u;
        // 0x308b44: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308b40) {
            ctx->pc = 0x308AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308af8;
        }
    }
    ctx->pc = 0x308B48u;
label_308b48:
    // 0x308b48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x308b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_308b4c:
    // 0x308b4c: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x308b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308b50:
    // 0x308b50: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x308b50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_308b54:
    // 0x308b54: 0x13b0000f  beq         $sp, $s0, . + 4 + (0xF << 2)
label_308b58:
    if (ctx->pc == 0x308B58u) {
        ctx->pc = 0x308B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B54u;
        // 0x308b58: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308B5Cu;
        goto label_308b5c;
    }
    ctx->pc = 0x308B54u;
    {
        const bool branch_taken_0x308b54 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x308B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B54u;
        // 0x308b58: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308b54) {
            ctx->pc = 0x308B94u;
            goto label_308b94;
        }
    }
    ctx->pc = 0x308B5Cu;
label_308b5c:
    // 0x308b5c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_308b60:
    // 0x308b60: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_308b64:
    if (ctx->pc == 0x308B64u) {
        ctx->pc = 0x308B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B60u;
        // 0x308b64: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308B68u;
        goto label_308b68;
    }
    ctx->pc = 0x308B60u;
    {
        const bool branch_taken_0x308b60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308b60) {
            ctx->pc = 0x308B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308B60u;
            // 0x308b64: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308B84u;
            goto label_308b84;
        }
    }
    ctx->pc = 0x308B68u;
label_308b68:
    // 0x308b68: 0xc0c26ee  jal         func_309BB8
label_308b6c:
    if (ctx->pc == 0x308B6Cu) {
        ctx->pc = 0x308B70u;
        goto label_308b70;
    }
    ctx->pc = 0x308B68u;
    SET_GPR_U32(ctx, 31, 0x308B70u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308B68u, 0x308B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308B70u;
label_308b70:
    // 0x308b70: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_308b74:
    if (ctx->pc == 0x308B74u) {
        ctx->pc = 0x308B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B70u;
        // 0x308b74: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308B78u;
        goto label_308b78;
    }
    ctx->pc = 0x308B70u;
    {
        const bool branch_taken_0x308b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308b70) {
            ctx->pc = 0x308B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308B70u;
            // 0x308b74: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308B84u;
            goto label_308b84;
        }
    }
    ctx->pc = 0x308B78u;
label_308b78:
    // 0x308b78: 0xc0c26f2  jal         func_309BC8
label_308b7c:
    if (ctx->pc == 0x308B7Cu) {
        ctx->pc = 0x308B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B78u;
        // 0x308b7c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308B80u;
        goto label_308b80;
    }
    ctx->pc = 0x308B78u;
    SET_GPR_U32(ctx, 31, 0x308B80u);
    ctx->pc = 0x308B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308B78u;
    // 0x308b7c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308B78u, 0x308B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308B80u;
label_308b80:
    // 0x308b80: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x308b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_308b84:
    // 0x308b84: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308b88:
    if (ctx->pc == 0x308B88u) {
        ctx->pc = 0x308B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B84u;
        // 0x308b88: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308B8Cu;
        goto label_308b8c;
    }
    ctx->pc = 0x308B84u;
    {
        const bool branch_taken_0x308b84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B84u;
        // 0x308b88: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308b84) {
            ctx->pc = 0x308B94u;
            goto label_308b94;
        }
    }
    ctx->pc = 0x308B8Cu;
label_308b8c:
    // 0x308b8c: 0xc0c26ea  jal         func_309BA8
label_308b90:
    if (ctx->pc == 0x308B90u) {
        ctx->pc = 0x308B94u;
        goto label_308b94;
    }
    ctx->pc = 0x308B8Cu;
    SET_GPR_U32(ctx, 31, 0x308B94u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x308B8Cu, 0x308B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308B94u;
label_308b94:
    // 0x308b94: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x308b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_308b98:
    // 0x308b98: 0x50800111  beql        $a0, $zero, . + 4 + (0x111 << 2)
label_308b9c:
    if (ctx->pc == 0x308B9Cu) {
        ctx->pc = 0x308B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B98u;
        // 0x308b9c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308BA0u;
        goto label_308ba0;
    }
    ctx->pc = 0x308B98u;
    {
        const bool branch_taken_0x308b98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308b98) {
            ctx->pc = 0x308B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308B98u;
            // 0x308b9c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308FE0u;
            goto label_308fe0;
        }
    }
    ctx->pc = 0x308BA0u;
label_308ba0:
    // 0x308ba0: 0xc0c26ee  jal         func_309BB8
label_308ba4:
    if (ctx->pc == 0x308BA4u) {
        ctx->pc = 0x308BA8u;
        goto label_308ba8;
    }
    ctx->pc = 0x308BA0u;
    SET_GPR_U32(ctx, 31, 0x308BA8u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308BA0u, 0x308BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308BA8u;
label_308ba8:
    // 0x308ba8: 0x5440010d  bnel        $v0, $zero, . + 4 + (0x10D << 2)
label_308bac:
    if (ctx->pc == 0x308BACu) {
        ctx->pc = 0x308BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308BA8u;
        // 0x308bac: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308BB0u;
        goto label_308bb0;
    }
    ctx->pc = 0x308BA8u;
    {
        const bool branch_taken_0x308ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308ba8) {
            ctx->pc = 0x308BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308BA8u;
            // 0x308bac: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308FE0u;
            goto label_308fe0;
        }
    }
    ctx->pc = 0x308BB0u;
label_308bb0:
    // 0x308bb0: 0xc0c26f2  jal         func_309BC8
label_308bb4:
    if (ctx->pc == 0x308BB4u) {
        ctx->pc = 0x308BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308BB0u;
        // 0x308bb4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308BB8u;
        goto label_308bb8;
    }
    ctx->pc = 0x308BB0u;
    SET_GPR_U32(ctx, 31, 0x308BB8u);
    ctx->pc = 0x308BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308BB0u;
    // 0x308bb4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308BB0u, 0x308BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308BB8u;
label_308bb8:
    // 0x308bb8: 0x10000109  b           . + 4 + (0x109 << 2)
label_308bbc:
    if (ctx->pc == 0x308BBCu) {
        ctx->pc = 0x308BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308BB8u;
        // 0x308bbc: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308BC0u;
        goto label_308bc0;
    }
    ctx->pc = 0x308BB8u;
    {
        const bool branch_taken_0x308bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308BB8u;
        // 0x308bbc: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308bb8) {
            ctx->pc = 0x308FE0u;
            goto label_308fe0;
        }
    }
    ctx->pc = 0x308BC0u;
label_308bc0:
    // 0x308bc0: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x308bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308bc4:
    // 0x308bc4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x308bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_308bc8:
    // 0x308bc8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x308bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_308bcc:
    // 0x308bcc: 0x17a880  sll         $s5, $s7, 2
    ctx->pc = 0x308bccu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_308bd0:
    // 0x308bd0: 0x1231021  addu        $v0, $t1, $v1
    ctx->pc = 0x308bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_308bd4:
    // 0x308bd4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x308bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_308bd8:
    // 0x308bd8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x308bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_308bdc:
    // 0x308bdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x308bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_308be0:
    // 0x308be0: 0x2282023  subu        $a0, $s1, $t0
    ctx->pc = 0x308be0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
label_308be4:
    // 0x308be4: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x308be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308be8:
    // 0x308be8: 0x49083  sra         $s2, $a0, 2
    ctx->pc = 0x308be8u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 2));
label_308bec:
    // 0x308bec: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x308becu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_308bf0:
    // 0x308bf0: 0x2631fffc  addiu       $s1, $s1, -0x4
    ctx->pc = 0x308bf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
label_308bf4:
    // 0x308bf4: 0x1231021  addu        $v0, $t1, $v1
    ctx->pc = 0x308bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_308bf8:
    // 0x308bf8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x308bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_308bfc:
    // 0x308bfc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x308bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_308c00:
    // 0x308c00: 0x1031823  subu        $v1, $t0, $v1
    ctx->pc = 0x308c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_308c04:
    // 0x308c04: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x308c04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_308c08:
    // 0x308c08: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x308c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308c0c:
    // 0x308c0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x308c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_308c10:
    // 0x308c10: 0xc28021  addu        $s0, $a2, $v0
    ctx->pc = 0x308c10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_308c14:
    // 0x308c14: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x308c14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_308c18:
    // 0x308c18: 0x12470017  beq         $s2, $a3, . + 4 + (0x17 << 2)
label_308c1c:
    if (ctx->pc == 0x308C1Cu) {
        ctx->pc = 0x308C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C18u;
        // 0x308c1c: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308C20u;
        goto label_308c20;
    }
    ctx->pc = 0x308C18u;
    {
        const bool branch_taken_0x308c18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 7));
        ctx->pc = 0x308C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C18u;
        // 0x308c1c: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308c18) {
            ctx->pc = 0x308C78u;
            goto label_308c78;
        }
    }
    ctx->pc = 0x308C20u;
label_308c20:
    // 0x308c20: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x308c20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_308c24:
    // 0x308c24: 0x0  nop
    ctx->pc = 0x308c24u;
    // NOP
label_308c28:
    // 0x308c28: 0x52300010  beql        $s1, $s0, . + 4 + (0x10 << 2)
label_308c2c:
    if (ctx->pc == 0x308C2Cu) {
        ctx->pc = 0x308C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C28u;
        // 0x308c2c: 0x2631fffc  addiu       $s1, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308C30u;
        goto label_308c30;
    }
    ctx->pc = 0x308C28u;
    {
        const bool branch_taken_0x308c28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x308c28) {
            ctx->pc = 0x308C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308C28u;
            // 0x308c2c: 0x2631fffc  addiu       $s1, $s1, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308C6Cu;
            goto label_308c6c;
        }
    }
    ctx->pc = 0x308C30u;
label_308c30:
    // 0x308c30: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_308c34:
    // 0x308c34: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_308c38:
    if (ctx->pc == 0x308C38u) {
        ctx->pc = 0x308C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C34u;
        // 0x308c38: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308C3Cu;
        goto label_308c3c;
    }
    ctx->pc = 0x308C34u;
    {
        const bool branch_taken_0x308c34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308c34) {
            ctx->pc = 0x308C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308C34u;
            // 0x308c38: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308C58u;
            goto label_308c58;
        }
    }
    ctx->pc = 0x308C3Cu;
label_308c3c:
    // 0x308c3c: 0xc0c26ee  jal         func_309BB8
label_308c40:
    if (ctx->pc == 0x308C40u) {
        ctx->pc = 0x308C44u;
        goto label_308c44;
    }
    ctx->pc = 0x308C3Cu;
    SET_GPR_U32(ctx, 31, 0x308C44u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308C3Cu, 0x308C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308C44u;
label_308c44:
    // 0x308c44: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_308c48:
    if (ctx->pc == 0x308C48u) {
        ctx->pc = 0x308C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C44u;
        // 0x308c48: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308C4Cu;
        goto label_308c4c;
    }
    ctx->pc = 0x308C44u;
    {
        const bool branch_taken_0x308c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308c44) {
            ctx->pc = 0x308C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308C44u;
            // 0x308c48: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308C58u;
            goto label_308c58;
        }
    }
    ctx->pc = 0x308C4Cu;
label_308c4c:
    // 0x308c4c: 0xc0c26f2  jal         func_309BC8
label_308c50:
    if (ctx->pc == 0x308C50u) {
        ctx->pc = 0x308C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C4Cu;
        // 0x308c50: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308C54u;
        goto label_308c54;
    }
    ctx->pc = 0x308C4Cu;
    SET_GPR_U32(ctx, 31, 0x308C54u);
    ctx->pc = 0x308C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308C4Cu;
    // 0x308c50: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308C4Cu, 0x308C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308C54u;
label_308c54:
    // 0x308c54: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x308c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_308c58:
    // 0x308c58: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308c5c:
    if (ctx->pc == 0x308C5Cu) {
        ctx->pc = 0x308C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C58u;
        // 0x308c5c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308C60u;
        goto label_308c60;
    }
    ctx->pc = 0x308C58u;
    {
        const bool branch_taken_0x308c58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C58u;
        // 0x308c5c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308c58) {
            ctx->pc = 0x308C68u;
            goto label_308c68;
        }
    }
    ctx->pc = 0x308C60u;
label_308c60:
    // 0x308c60: 0xc0c26ea  jal         func_309BA8
label_308c64:
    if (ctx->pc == 0x308C64u) {
        ctx->pc = 0x308C68u;
        goto label_308c68;
    }
    ctx->pc = 0x308C60u;
    SET_GPR_U32(ctx, 31, 0x308C68u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x308C60u, 0x308C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308C68u;
label_308c68:
    // 0x308c68: 0x2631fffc  addiu       $s1, $s1, -0x4
    ctx->pc = 0x308c68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
label_308c6c:
    // 0x308c6c: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x308c6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_308c70:
    // 0x308c70: 0x1653ffed  bne         $s2, $s3, . + 4 + (-0x13 << 2)
label_308c74:
    if (ctx->pc == 0x308C74u) {
        ctx->pc = 0x308C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C70u;
        // 0x308c74: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308C78u;
        goto label_308c78;
    }
    ctx->pc = 0x308C70u;
    {
        const bool branch_taken_0x308c70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x308C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C70u;
        // 0x308c74: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308c70) {
            ctx->pc = 0x308C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308c28;
        }
    }
    ctx->pc = 0x308C78u;
label_308c78:
    // 0x308c78: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x308c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_308c7c:
    // 0x308c7c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x308c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_308c80:
    // 0x308c80: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x308c80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_308c84:
    // 0x308c84: 0x8c940000  lw          $s4, 0x0($a0)
    ctx->pc = 0x308c84u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_308c88:
    // 0x308c88: 0x12340017  beq         $s1, $s4, . + 4 + (0x17 << 2)
label_308c8c:
    if (ctx->pc == 0x308C8Cu) {
        ctx->pc = 0x308C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C88u;
        // 0x308c8c: 0x8fd30000  lw          $s3, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308C90u;
        goto label_308c90;
    }
    ctx->pc = 0x308C88u;
    {
        const bool branch_taken_0x308c88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x308C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C88u;
        // 0x308c8c: 0x8fd30000  lw          $s3, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308c88) {
            ctx->pc = 0x308CE8u;
            goto label_308ce8;
        }
    }
    ctx->pc = 0x308C90u;
label_308c90:
    // 0x308c90: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x308c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_308c94:
    // 0x308c94: 0x0  nop
    ctx->pc = 0x308c94u;
    // NOP
label_308c98:
    // 0x308c98: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x308c98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_308c9c:
    // 0x308c9c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x308c9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_308ca0:
    // 0x308ca0: 0x1250000f  beq         $s2, $s0, . + 4 + (0xF << 2)
label_308ca4:
    if (ctx->pc == 0x308CA4u) {
        ctx->pc = 0x308CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CA0u;
        // 0x308ca4: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308CA8u;
        goto label_308ca8;
    }
    ctx->pc = 0x308CA0u;
    {
        const bool branch_taken_0x308ca0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x308CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CA0u;
        // 0x308ca4: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308ca0) {
            ctx->pc = 0x308CE0u;
            goto label_308ce0;
        }
    }
    ctx->pc = 0x308CA8u;
label_308ca8:
    // 0x308ca8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_308cac:
    // 0x308cac: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_308cb0:
    if (ctx->pc == 0x308CB0u) {
        ctx->pc = 0x308CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CACu;
        // 0x308cb0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308CB4u;
        goto label_308cb4;
    }
    ctx->pc = 0x308CACu;
    {
        const bool branch_taken_0x308cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308cac) {
            ctx->pc = 0x308CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308CACu;
            // 0x308cb0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308CD0u;
            goto label_308cd0;
        }
    }
    ctx->pc = 0x308CB4u;
label_308cb4:
    // 0x308cb4: 0xc0c26ee  jal         func_309BB8
label_308cb8:
    if (ctx->pc == 0x308CB8u) {
        ctx->pc = 0x308CBCu;
        goto label_308cbc;
    }
    ctx->pc = 0x308CB4u;
    SET_GPR_U32(ctx, 31, 0x308CBCu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308CB4u, 0x308CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308CBCu;
label_308cbc:
    // 0x308cbc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_308cc0:
    if (ctx->pc == 0x308CC0u) {
        ctx->pc = 0x308CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CBCu;
        // 0x308cc0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308CC4u;
        goto label_308cc4;
    }
    ctx->pc = 0x308CBCu;
    {
        const bool branch_taken_0x308cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308cbc) {
            ctx->pc = 0x308CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308CBCu;
            // 0x308cc0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308CD0u;
            goto label_308cd0;
        }
    }
    ctx->pc = 0x308CC4u;
label_308cc4:
    // 0x308cc4: 0xc0c26f2  jal         func_309BC8
label_308cc8:
    if (ctx->pc == 0x308CC8u) {
        ctx->pc = 0x308CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CC4u;
        // 0x308cc8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308CCCu;
        goto label_308ccc;
    }
    ctx->pc = 0x308CC4u;
    SET_GPR_U32(ctx, 31, 0x308CCCu);
    ctx->pc = 0x308CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308CC4u;
    // 0x308cc8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308CC4u, 0x308CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308CCCu;
label_308ccc:
    // 0x308ccc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x308cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_308cd0:
    // 0x308cd0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308cd4:
    if (ctx->pc == 0x308CD4u) {
        ctx->pc = 0x308CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CD0u;
        // 0x308cd4: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308CD8u;
        goto label_308cd8;
    }
    ctx->pc = 0x308CD0u;
    {
        const bool branch_taken_0x308cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CD0u;
        // 0x308cd4: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308cd0) {
            ctx->pc = 0x308CE0u;
            goto label_308ce0;
        }
    }
    ctx->pc = 0x308CD8u;
label_308cd8:
    // 0x308cd8: 0xc0c26ea  jal         func_309BA8
label_308cdc:
    if (ctx->pc == 0x308CDCu) {
        ctx->pc = 0x308CE0u;
        goto label_308ce0;
    }
    ctx->pc = 0x308CD8u;
    SET_GPR_U32(ctx, 31, 0x308CE0u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x308CD8u, 0x308CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308CE0u;
label_308ce0:
    // 0x308ce0: 0x1634ffed  bne         $s1, $s4, . + 4 + (-0x13 << 2)
label_308ce4:
    if (ctx->pc == 0x308CE4u) {
        ctx->pc = 0x308CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CE0u;
        // 0x308ce4: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308CE8u;
        goto label_308ce8;
    }
    ctx->pc = 0x308CE0u;
    {
        const bool branch_taken_0x308ce0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x308CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CE0u;
        // 0x308ce4: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308ce0) {
            ctx->pc = 0x308C98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308c98;
        }
    }
    ctx->pc = 0x308CE8u;
label_308ce8:
    // 0x308ce8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x308ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_308cec:
    // 0x308cec: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x308cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308cf0:
    // 0x308cf0: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x308cf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_308cf4:
    // 0x308cf4: 0x13b0000f  beq         $sp, $s0, . + 4 + (0xF << 2)
label_308cf8:
    if (ctx->pc == 0x308CF8u) {
        ctx->pc = 0x308CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CF4u;
        // 0x308cf8: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308CFCu;
        goto label_308cfc;
    }
    ctx->pc = 0x308CF4u;
    {
        const bool branch_taken_0x308cf4 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x308CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CF4u;
        // 0x308cf8: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308cf4) {
            ctx->pc = 0x308D34u;
            goto label_308d34;
        }
    }
    ctx->pc = 0x308CFCu;
label_308cfc:
    // 0x308cfc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_308d00:
    // 0x308d00: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_308d04:
    if (ctx->pc == 0x308D04u) {
        ctx->pc = 0x308D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D00u;
        // 0x308d04: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308D08u;
        goto label_308d08;
    }
    ctx->pc = 0x308D00u;
    {
        const bool branch_taken_0x308d00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308d00) {
            ctx->pc = 0x308D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308D00u;
            // 0x308d04: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308D24u;
            goto label_308d24;
        }
    }
    ctx->pc = 0x308D08u;
label_308d08:
    // 0x308d08: 0xc0c26ee  jal         func_309BB8
label_308d0c:
    if (ctx->pc == 0x308D0Cu) {
        ctx->pc = 0x308D10u;
        goto label_308d10;
    }
    ctx->pc = 0x308D08u;
    SET_GPR_U32(ctx, 31, 0x308D10u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308D08u, 0x308D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308D10u;
label_308d10:
    // 0x308d10: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_308d14:
    if (ctx->pc == 0x308D14u) {
        ctx->pc = 0x308D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D10u;
        // 0x308d14: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308D18u;
        goto label_308d18;
    }
    ctx->pc = 0x308D10u;
    {
        const bool branch_taken_0x308d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308d10) {
            ctx->pc = 0x308D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308D10u;
            // 0x308d14: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308D24u;
            goto label_308d24;
        }
    }
    ctx->pc = 0x308D18u;
label_308d18:
    // 0x308d18: 0xc0c26f2  jal         func_309BC8
label_308d1c:
    if (ctx->pc == 0x308D1Cu) {
        ctx->pc = 0x308D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D18u;
        // 0x308d1c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308D20u;
        goto label_308d20;
    }
    ctx->pc = 0x308D18u;
    SET_GPR_U32(ctx, 31, 0x308D20u);
    ctx->pc = 0x308D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308D18u;
    // 0x308d1c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308D18u, 0x308D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308D20u;
label_308d20:
    // 0x308d20: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x308d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_308d24:
    // 0x308d24: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308d28:
    if (ctx->pc == 0x308D28u) {
        ctx->pc = 0x308D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D24u;
        // 0x308d28: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308D2Cu;
        goto label_308d2c;
    }
    ctx->pc = 0x308D24u;
    {
        const bool branch_taken_0x308d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D24u;
        // 0x308d28: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308d24) {
            ctx->pc = 0x308D34u;
            goto label_308d34;
        }
    }
    ctx->pc = 0x308D2Cu;
label_308d2c:
    // 0x308d2c: 0xc0c26ea  jal         func_309BA8
label_308d30:
    if (ctx->pc == 0x308D30u) {
        ctx->pc = 0x308D34u;
        goto label_308d34;
    }
    ctx->pc = 0x308D2Cu;
    SET_GPR_U32(ctx, 31, 0x308D34u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x308D2Cu, 0x308D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308D34u;
label_308d34:
    // 0x308d34: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x308d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_308d38:
    // 0x308d38: 0x508000a9  beql        $a0, $zero, . + 4 + (0xA9 << 2)
label_308d3c:
    if (ctx->pc == 0x308D3Cu) {
        ctx->pc = 0x308D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D38u;
        // 0x308d3c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308D40u;
        goto label_308d40;
    }
    ctx->pc = 0x308D38u;
    {
        const bool branch_taken_0x308d38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308d38) {
            ctx->pc = 0x308D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308D38u;
            // 0x308d3c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308FE0u;
            goto label_308fe0;
        }
    }
    ctx->pc = 0x308D40u;
label_308d40:
    // 0x308d40: 0xc0c26ee  jal         func_309BB8
label_308d44:
    if (ctx->pc == 0x308D44u) {
        ctx->pc = 0x308D48u;
        goto label_308d48;
    }
    ctx->pc = 0x308D40u;
    SET_GPR_U32(ctx, 31, 0x308D48u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308D40u, 0x308D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308D48u;
label_308d48:
    // 0x308d48: 0x544000a5  bnel        $v0, $zero, . + 4 + (0xA5 << 2)
label_308d4c:
    if (ctx->pc == 0x308D4Cu) {
        ctx->pc = 0x308D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D48u;
        // 0x308d4c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308D50u;
        goto label_308d50;
    }
    ctx->pc = 0x308D48u;
    {
        const bool branch_taken_0x308d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308d48) {
            ctx->pc = 0x308D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308D48u;
            // 0x308d4c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308FE0u;
            goto label_308fe0;
        }
    }
    ctx->pc = 0x308D50u;
label_308d50:
    // 0x308d50: 0xc0c26f2  jal         func_309BC8
label_308d54:
    if (ctx->pc == 0x308D54u) {
        ctx->pc = 0x308D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D50u;
        // 0x308d54: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308D58u;
        goto label_308d58;
    }
    ctx->pc = 0x308D50u;
    SET_GPR_U32(ctx, 31, 0x308D58u);
    ctx->pc = 0x308D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308D50u;
    // 0x308d54: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308D50u, 0x308D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308D58u;
label_308d58:
    // 0x308d58: 0x100000a1  b           . + 4 + (0xA1 << 2)
label_308d5c:
    if (ctx->pc == 0x308D5Cu) {
        ctx->pc = 0x308D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D58u;
        // 0x308d5c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308D60u;
        goto label_308d60;
    }
    ctx->pc = 0x308D58u;
    {
        const bool branch_taken_0x308d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D58u;
        // 0x308d5c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308d58) {
            ctx->pc = 0x308FE0u;
            goto label_308fe0;
        }
    }
    ctx->pc = 0x308D60u;
label_308d60:
    // 0x308d60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x308d60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_308d64:
    // 0x308d64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x308d64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_308d68:
    // 0x308d68: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x308d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308d6c:
    // 0x308d6c: 0x1221821  addu        $v1, $t1, $v0
    ctx->pc = 0x308d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_308d70:
    // 0x308d70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x308d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_308d74:
    // 0x308d74: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x308d74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_308d78:
    // 0x308d78: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x308d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_308d7c:
    // 0x308d7c: 0x1021023  subu        $v0, $t0, $v0
    ctx->pc = 0x308d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_308d80:
    // 0x308d80: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x308d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_308d84:
    // 0x308d84: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x308d84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_308d88:
    // 0x308d88: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x308d88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_308d8c:
    // 0x308d8c: 0x44130800  mfc1        $s3, $f1
    ctx->pc = 0x308d8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
label_308d90:
    // 0x308d90: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x308d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_308d94:
    // 0x308d94: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x308d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_308d98:
    // 0x308d98: 0x2e2980b  movn        $s3, $s7, $v0
    ctx->pc = 0x308d98u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 23));
label_308d9c:
    // 0x308d9c: 0x73182a  slt         $v1, $v1, $s3
    ctx->pc = 0x308d9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_308da0:
    // 0x308da0: 0x10600080  beqz        $v1, . + 4 + (0x80 << 2)
label_308da4:
    if (ctx->pc == 0x308DA4u) {
        ctx->pc = 0x308DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DA0u;
        // 0x308da4: 0x27be001c  addiu       $fp, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308DA8u;
        goto label_308da8;
    }
    ctx->pc = 0x308DA0u;
    {
        const bool branch_taken_0x308da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x308DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DA0u;
        // 0x308da4: 0x27be001c  addiu       $fp, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308da0) {
            ctx->pc = 0x308FA4u;
            goto label_308fa4;
        }
    }
    ctx->pc = 0x308DA8u;
label_308da8:
    // 0x308da8: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x308da8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
label_308dac:
    // 0x308dac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_308db0:
    if (ctx->pc == 0x308DB0u) {
        ctx->pc = 0x308DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DACu;
        // 0x308db0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308DB4u;
        goto label_308db4;
    }
    ctx->pc = 0x308DACu;
    {
        const bool branch_taken_0x308dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x308DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DACu;
        // 0x308db0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308dac) {
            ctx->pc = 0x308DBCu;
            goto label_308dbc;
        }
    }
    ctx->pc = 0x308DB4u;
label_308db4:
    // 0x308db4: 0x1000007b  b           . + 4 + (0x7B << 2)
label_308db8:
    if (ctx->pc == 0x308DB8u) {
        ctx->pc = 0x308DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DB4u;
        // 0x308db8: 0xaed30004  sw          $s3, 0x4($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308DBCu;
        goto label_308dbc;
    }
    ctx->pc = 0x308DB4u;
    {
        const bool branch_taken_0x308db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DB4u;
        // 0x308db8: 0xaed30004  sw          $s3, 0x4($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308db4) {
            ctx->pc = 0x308FA4u;
            goto label_308fa4;
        }
    }
    ctx->pc = 0x308DBCu;
label_308dbc:
    // 0x308dbc: 0x26700001  addiu       $s0, $s3, 0x1
    ctx->pc = 0x308dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_308dc0:
    // 0x308dc0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x308dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_308dc4:
    // 0x308dc4: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x308dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_308dc8:
    // 0x308dc8: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x308dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_308dcc:
    // 0x308dcc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x308dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_308dd0:
    // 0x308dd0: 0x40f809  jalr        $v0
label_308dd4:
    if (ctx->pc == 0x308DD4u) {
        ctx->pc = 0x308DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DD0u;
        // 0x308dd4: 0xafb10030  sw          $s1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308DD8u;
        goto label_308dd8;
    }
    ctx->pc = 0x308DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x308DD8u);
        ctx->pc = 0x308DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DD0u;
        // 0x308dd4: 0xafb10030  sw          $s1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308DD0u, 0x308DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x308DD8u;
label_308dd8:
    // 0x308dd8: 0x24570010  addiu       $s7, $v0, 0x10
    ctx->pc = 0x308dd8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_308ddc:
    // 0x308ddc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x308ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_308de0:
    // 0x308de0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x308de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_308de4:
    // 0x308de4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x308de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_308de8:
    // 0x308de8: 0x12620008  beq         $s3, $v0, . + 4 + (0x8 << 2)
label_308dec:
    if (ctx->pc == 0x308DECu) {
        ctx->pc = 0x308DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DE8u;
        // 0x308dec: 0x2e0182d  daddu       $v1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308DF0u;
        goto label_308df0;
    }
    ctx->pc = 0x308DE8u;
    {
        const bool branch_taken_0x308de8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x308DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DE8u;
        // 0x308dec: 0x2e0182d  daddu       $v1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308de8) {
            ctx->pc = 0x308E0Cu;
            goto label_308e0c;
        }
    }
    ctx->pc = 0x308DF0u;
label_308df0:
    // 0x308df0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x308df0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_308df4:
    // 0x308df4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x308df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_308df8:
    // 0x308df8: 0x0  nop
    ctx->pc = 0x308df8u;
    // NOP
label_308dfc:
    // 0x308dfc: 0x0  nop
    ctx->pc = 0x308dfcu;
    // NOP
label_308e00:
    // 0x308e00: 0x0  nop
    ctx->pc = 0x308e00u;
    // NOP
label_308e04:
    // 0x308e04: 0x1482fffa  bne         $a0, $v0, . + 4 + (-0x6 << 2)
label_308e08:
    if (ctx->pc == 0x308E08u) {
        ctx->pc = 0x308E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E04u;
        // 0x308e08: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308E0Cu;
        goto label_308e0c;
    }
    ctx->pc = 0x308E04u;
    {
        const bool branch_taken_0x308e04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x308E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E04u;
        // 0x308e08: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308e04) {
            ctx->pc = 0x308DF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308df0;
        }
    }
    ctx->pc = 0x308E0Cu;
label_308e0c:
    // 0x308e0c: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x308e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_308e10:
    // 0x308e10: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x308e10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_308e14:
    // 0x308e14: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x308e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308e18:
    // 0x308e18: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x308e18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_308e1c:
    // 0x308e1c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x308e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_308e20:
    // 0x308e20: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x308e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_308e24:
    // 0x308e24: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x308e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_308e28:
    // 0x308e28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x308e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_308e2c:
    // 0x308e2c: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x308e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308e30:
    // 0x308e30: 0x83a021  addu        $s4, $a0, $v1
    ctx->pc = 0x308e30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_308e34:
    // 0x308e34: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x308e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_308e38:
    // 0x308e38: 0x12340017  beq         $s1, $s4, . + 4 + (0x17 << 2)
label_308e3c:
    if (ctx->pc == 0x308E3Cu) {
        ctx->pc = 0x308E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E38u;
        // 0x308e3c: 0xafb40004  sw          $s4, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308E40u;
        goto label_308e40;
    }
    ctx->pc = 0x308E38u;
    {
        const bool branch_taken_0x308e38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x308E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E38u;
        // 0x308e3c: 0xafb40004  sw          $s4, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308e38) {
            ctx->pc = 0x308E98u;
            goto label_308e98;
        }
    }
    ctx->pc = 0x308E40u;
label_308e40:
    // 0x308e40: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x308e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_308e44:
    // 0x308e44: 0x0  nop
    ctx->pc = 0x308e44u;
    // NOP
label_308e48:
    // 0x308e48: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x308e48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_308e4c:
    // 0x308e4c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x308e4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_308e50:
    // 0x308e50: 0x1250000f  beq         $s2, $s0, . + 4 + (0xF << 2)
label_308e54:
    if (ctx->pc == 0x308E54u) {
        ctx->pc = 0x308E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E50u;
        // 0x308e54: 0x26150004  addiu       $s5, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308E58u;
        goto label_308e58;
    }
    ctx->pc = 0x308E50u;
    {
        const bool branch_taken_0x308e50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x308E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E50u;
        // 0x308e54: 0x26150004  addiu       $s5, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308e50) {
            ctx->pc = 0x308E90u;
            goto label_308e90;
        }
    }
    ctx->pc = 0x308E58u;
label_308e58:
    // 0x308e58: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_308e5c:
    // 0x308e5c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_308e60:
    if (ctx->pc == 0x308E60u) {
        ctx->pc = 0x308E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E5Cu;
        // 0x308e60: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308E64u;
        goto label_308e64;
    }
    ctx->pc = 0x308E5Cu;
    {
        const bool branch_taken_0x308e5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308e5c) {
            ctx->pc = 0x308E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308E5Cu;
            // 0x308e60: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308E80u;
            goto label_308e80;
        }
    }
    ctx->pc = 0x308E64u;
label_308e64:
    // 0x308e64: 0xc0c26ee  jal         func_309BB8
label_308e68:
    if (ctx->pc == 0x308E68u) {
        ctx->pc = 0x308E6Cu;
        goto label_308e6c;
    }
    ctx->pc = 0x308E64u;
    SET_GPR_U32(ctx, 31, 0x308E6Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308E64u, 0x308E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308E6Cu;
label_308e6c:
    // 0x308e6c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_308e70:
    if (ctx->pc == 0x308E70u) {
        ctx->pc = 0x308E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E6Cu;
        // 0x308e70: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308E74u;
        goto label_308e74;
    }
    ctx->pc = 0x308E6Cu;
    {
        const bool branch_taken_0x308e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308e6c) {
            ctx->pc = 0x308E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308E6Cu;
            // 0x308e70: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308E80u;
            goto label_308e80;
        }
    }
    ctx->pc = 0x308E74u;
label_308e74:
    // 0x308e74: 0xc0c26f2  jal         func_309BC8
label_308e78:
    if (ctx->pc == 0x308E78u) {
        ctx->pc = 0x308E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E74u;
        // 0x308e78: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308E7Cu;
        goto label_308e7c;
    }
    ctx->pc = 0x308E74u;
    SET_GPR_U32(ctx, 31, 0x308E7Cu);
    ctx->pc = 0x308E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308E74u;
    // 0x308e78: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308E74u, 0x308E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308E7Cu;
label_308e7c:
    // 0x308e7c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x308e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_308e80:
    // 0x308e80: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308e84:
    if (ctx->pc == 0x308E84u) {
        ctx->pc = 0x308E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E80u;
        // 0x308e84: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308E88u;
        goto label_308e88;
    }
    ctx->pc = 0x308E80u;
    {
        const bool branch_taken_0x308e80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E80u;
        // 0x308e84: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308e80) {
            ctx->pc = 0x308E90u;
            goto label_308e90;
        }
    }
    ctx->pc = 0x308E88u;
label_308e88:
    // 0x308e88: 0xc0c26ea  jal         func_309BA8
label_308e8c:
    if (ctx->pc == 0x308E8Cu) {
        ctx->pc = 0x308E90u;
        goto label_308e90;
    }
    ctx->pc = 0x308E88u;
    SET_GPR_U32(ctx, 31, 0x308E90u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x308E88u, 0x308E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308E90u;
label_308e90:
    // 0x308e90: 0x5634ffed  bnel        $s1, $s4, . + 4 + (-0x13 << 2)
label_308e94:
    if (ctx->pc == 0x308E94u) {
        ctx->pc = 0x308E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E90u;
        // 0x308e94: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308E98u;
        goto label_308e98;
    }
    ctx->pc = 0x308E90u;
    {
        const bool branch_taken_0x308e90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        if (branch_taken_0x308e90) {
            ctx->pc = 0x308E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308E90u;
            // 0x308e94: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308e48;
        }
    }
    ctx->pc = 0x308E98u;
label_308e98:
    // 0x308e98: 0xaed30004  sw          $s3, 0x4($s6)
    ctx->pc = 0x308e98u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 19));
label_308e9c:
    // 0x308e9c: 0x8ed10008  lw          $s1, 0x8($s6)
    ctx->pc = 0x308e9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308ea0:
    // 0x308ea0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x308ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_308ea4:
    // 0x308ea4: 0x52220021  beql        $s1, $v0, . + 4 + (0x21 << 2)
label_308ea8:
    if (ctx->pc == 0x308EA8u) {
        ctx->pc = 0x308EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308EA4u;
        // 0x308ea8: 0xaed70008  sw          $s7, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308EACu;
        goto label_308eac;
    }
    ctx->pc = 0x308EA4u;
    {
        const bool branch_taken_0x308ea4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x308ea4) {
            ctx->pc = 0x308EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308EA4u;
            // 0x308ea8: 0xaed70008  sw          $s7, 0x8($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308F2Cu;
            goto label_308f2c;
        }
    }
    ctx->pc = 0x308EACu;
label_308eac:
    // 0x308eac: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
label_308eb0:
    if (ctx->pc == 0x308EB0u) {
        ctx->pc = 0x308EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308EACu;
        // 0x308eb0: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308EB4u;
        goto label_308eb4;
    }
    ctx->pc = 0x308EACu;
    {
        const bool branch_taken_0x308eac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x308eac) {
            ctx->pc = 0x308EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308EACu;
            // 0x308eb0: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308ED0u;
            goto label_308ed0;
        }
    }
    ctx->pc = 0x308EB4u;
label_308eb4:
    // 0x308eb4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x308eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_308eb8:
    // 0x308eb8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x308eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_308ebc:
    // 0x308ebc: 0x40f809  jalr        $v0
label_308ec0:
    if (ctx->pc == 0x308EC0u) {
        ctx->pc = 0x308EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308EBCu;
        // 0x308ec0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308EC4u;
        goto label_308ec4;
    }
    ctx->pc = 0x308EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x308EC4u);
        ctx->pc = 0x308EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308EBCu;
        // 0x308ec0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308EBCu, 0x308EC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x308EC4u;
label_308ec4:
    // 0x308ec4: 0x10000018  b           . + 4 + (0x18 << 2)
label_308ec8:
    if (ctx->pc == 0x308EC8u) {
        ctx->pc = 0x308EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308EC4u;
        // 0x308ec8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308ECCu;
        goto label_308ecc;
    }
    ctx->pc = 0x308EC4u;
    {
        const bool branch_taken_0x308ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308EC4u;
        // 0x308ec8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308ec4) {
            ctx->pc = 0x308F28u;
            goto label_308f28;
        }
    }
    ctx->pc = 0x308ECCu;
label_308ecc:
    // 0x308ecc: 0x0  nop
    ctx->pc = 0x308eccu;
    // NOP
label_308ed0:
    // 0x308ed0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x308ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_308ed4:
    // 0x308ed4: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x308ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_308ed8:
    // 0x308ed8: 0x1230000e  beq         $s1, $s0, . + 4 + (0xE << 2)
label_308edc:
    if (ctx->pc == 0x308EDCu) {
        ctx->pc = 0x308EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308ED8u;
        // 0x308edc: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308EE0u;
        goto label_308ee0;
    }
    ctx->pc = 0x308ED8u;
    {
        const bool branch_taken_0x308ed8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x308EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308ED8u;
        // 0x308edc: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308ed8) {
            ctx->pc = 0x308F14u;
            goto label_308f14;
        }
    }
    ctx->pc = 0x308EE0u;
label_308ee0:
    // 0x308ee0: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x308ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_308ee4:
    // 0x308ee4: 0x0  nop
    ctx->pc = 0x308ee4u;
    // NOP
label_308ee8:
    // 0x308ee8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_308eec:
    // 0x308eec: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_308ef0:
    if (ctx->pc == 0x308EF0u) {
        ctx->pc = 0x308EF4u;
        goto label_308ef4;
    }
    ctx->pc = 0x308EECu;
    {
        const bool branch_taken_0x308eec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308eec) {
            ctx->pc = 0x308F0Cu;
            goto label_308f0c;
        }
    }
    ctx->pc = 0x308EF4u;
label_308ef4:
    // 0x308ef4: 0xc0c26ee  jal         func_309BB8
label_308ef8:
    if (ctx->pc == 0x308EF8u) {
        ctx->pc = 0x308EFCu;
        goto label_308efc;
    }
    ctx->pc = 0x308EF4u;
    SET_GPR_U32(ctx, 31, 0x308EFCu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308EF4u, 0x308EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308EFCu;
label_308efc:
    // 0x308efc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_308f00:
    if (ctx->pc == 0x308F00u) {
        ctx->pc = 0x308F04u;
        goto label_308f04;
    }
    ctx->pc = 0x308EFCu;
    {
        const bool branch_taken_0x308efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308efc) {
            ctx->pc = 0x308F0Cu;
            goto label_308f0c;
        }
    }
    ctx->pc = 0x308F04u;
label_308f04:
    // 0x308f04: 0xc0c26f2  jal         func_309BC8
label_308f08:
    if (ctx->pc == 0x308F08u) {
        ctx->pc = 0x308F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F04u;
        // 0x308f08: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308F0Cu;
        goto label_308f0c;
    }
    ctx->pc = 0x308F04u;
    SET_GPR_U32(ctx, 31, 0x308F0Cu);
    ctx->pc = 0x308F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308F04u;
    // 0x308f08: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308F04u, 0x308F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308F0Cu;
label_308f0c:
    // 0x308f0c: 0x1630fff6  bne         $s1, $s0, . + 4 + (-0xA << 2)
label_308f10:
    if (ctx->pc == 0x308F10u) {
        ctx->pc = 0x308F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F0Cu;
        // 0x308f10: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308F14u;
        goto label_308f14;
    }
    ctx->pc = 0x308F0Cu;
    {
        const bool branch_taken_0x308f0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x308F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F0Cu;
        // 0x308f10: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308f0c) {
            ctx->pc = 0x308EE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308ee8;
        }
    }
    ctx->pc = 0x308F14u;
label_308f14:
    // 0x308f14: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x308f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_308f18:
    // 0x308f18: 0x24833058  addiu       $v1, $a0, 0x3058
    ctx->pc = 0x308f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12376));
label_308f1c:
    // 0x308f1c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x308f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_308f20:
    // 0x308f20: 0x40f809  jalr        $v0
label_308f24:
    if (ctx->pc == 0x308F24u) {
        ctx->pc = 0x308F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F20u;
        // 0x308f24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308F28u;
        goto label_308f28;
    }
    ctx->pc = 0x308F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x308F28u);
        ctx->pc = 0x308F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F20u;
        // 0x308f24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308F20u, 0x308F28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x308F28u;
label_308f28:
    // 0x308f28: 0xaed70008  sw          $s7, 0x8($s6)
    ctx->pc = 0x308f28u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 23));
label_308f2c:
    // 0x308f2c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x308f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_308f30:
    // 0x308f30: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x308f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_308f34:
    // 0x308f34: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x308f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308f38:
    // 0x308f38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x308f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_308f3c:
    // 0x308f3c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x308f3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_308f40:
    // 0x308f40: 0x13b0000f  beq         $sp, $s0, . + 4 + (0xF << 2)
label_308f44:
    if (ctx->pc == 0x308F44u) {
        ctx->pc = 0x308F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F40u;
        // 0x308f44: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308F48u;
        goto label_308f48;
    }
    ctx->pc = 0x308F40u;
    {
        const bool branch_taken_0x308f40 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x308F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F40u;
        // 0x308f44: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308f40) {
            ctx->pc = 0x308F80u;
            goto label_308f80;
        }
    }
    ctx->pc = 0x308F48u;
label_308f48:
    // 0x308f48: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_308f4c:
    // 0x308f4c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_308f50:
    if (ctx->pc == 0x308F50u) {
        ctx->pc = 0x308F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F4Cu;
        // 0x308f50: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308F54u;
        goto label_308f54;
    }
    ctx->pc = 0x308F4Cu;
    {
        const bool branch_taken_0x308f4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308f4c) {
            ctx->pc = 0x308F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308F4Cu;
            // 0x308f50: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308F70u;
            goto label_308f70;
        }
    }
    ctx->pc = 0x308F54u;
label_308f54:
    // 0x308f54: 0xc0c26ee  jal         func_309BB8
label_308f58:
    if (ctx->pc == 0x308F58u) {
        ctx->pc = 0x308F5Cu;
        goto label_308f5c;
    }
    ctx->pc = 0x308F54u;
    SET_GPR_U32(ctx, 31, 0x308F5Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308F54u, 0x308F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308F5Cu;
label_308f5c:
    // 0x308f5c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_308f60:
    if (ctx->pc == 0x308F60u) {
        ctx->pc = 0x308F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F5Cu;
        // 0x308f60: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308F64u;
        goto label_308f64;
    }
    ctx->pc = 0x308F5Cu;
    {
        const bool branch_taken_0x308f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308f5c) {
            ctx->pc = 0x308F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308F5Cu;
            // 0x308f60: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308F70u;
            goto label_308f70;
        }
    }
    ctx->pc = 0x308F64u;
label_308f64:
    // 0x308f64: 0xc0c26f2  jal         func_309BC8
label_308f68:
    if (ctx->pc == 0x308F68u) {
        ctx->pc = 0x308F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F64u;
        // 0x308f68: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308F6Cu;
        goto label_308f6c;
    }
    ctx->pc = 0x308F64u;
    SET_GPR_U32(ctx, 31, 0x308F6Cu);
    ctx->pc = 0x308F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308F64u;
    // 0x308f68: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308F64u, 0x308F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308F6Cu;
label_308f6c:
    // 0x308f6c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x308f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_308f70:
    // 0x308f70: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308f74:
    if (ctx->pc == 0x308F74u) {
        ctx->pc = 0x308F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F70u;
        // 0x308f74: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308F78u;
        goto label_308f78;
    }
    ctx->pc = 0x308F70u;
    {
        const bool branch_taken_0x308f70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F70u;
        // 0x308f74: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308f70) {
            ctx->pc = 0x308F80u;
            goto label_308f80;
        }
    }
    ctx->pc = 0x308F78u;
label_308f78:
    // 0x308f78: 0xc0c26ea  jal         func_309BA8
label_308f7c:
    if (ctx->pc == 0x308F7Cu) {
        ctx->pc = 0x308F80u;
        goto label_308f80;
    }
    ctx->pc = 0x308F78u;
    SET_GPR_U32(ctx, 31, 0x308F80u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x308F78u, 0x308F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308F80u;
label_308f80:
    // 0x308f80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x308f80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_308f84:
    // 0x308f84: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_308f88:
    if (ctx->pc == 0x308F88u) {
        ctx->pc = 0x308F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F84u;
        // 0x308f88: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308F8Cu;
        goto label_308f8c;
    }
    ctx->pc = 0x308F84u;
    {
        const bool branch_taken_0x308f84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308f84) {
            ctx->pc = 0x308F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308F84u;
            // 0x308f88: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308FA8u;
            goto label_308fa8;
        }
    }
    ctx->pc = 0x308F8Cu;
label_308f8c:
    // 0x308f8c: 0xc0c26ee  jal         func_309BB8
label_308f90:
    if (ctx->pc == 0x308F90u) {
        ctx->pc = 0x308F94u;
        goto label_308f94;
    }
    ctx->pc = 0x308F8Cu;
    SET_GPR_U32(ctx, 31, 0x308F94u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308F8Cu, 0x308F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308F94u;
label_308f94:
    // 0x308f94: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_308f98:
    if (ctx->pc == 0x308F98u) {
        ctx->pc = 0x308F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F94u;
        // 0x308f98: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308F9Cu;
        goto label_308f9c;
    }
    ctx->pc = 0x308F94u;
    {
        const bool branch_taken_0x308f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308f94) {
            ctx->pc = 0x308F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308F94u;
            // 0x308f98: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308FA8u;
            goto label_308fa8;
        }
    }
    ctx->pc = 0x308F9Cu;
label_308f9c:
    // 0x308f9c: 0xc0c26f2  jal         func_309BC8
label_308fa0:
    if (ctx->pc == 0x308FA0u) {
        ctx->pc = 0x308FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F9Cu;
        // 0x308fa0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308FA4u;
        goto label_308fa4;
    }
    ctx->pc = 0x308F9Cu;
    SET_GPR_U32(ctx, 31, 0x308FA4u);
    ctx->pc = 0x308FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308F9Cu;
    // 0x308fa0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308F9Cu, 0x308FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308FA4u;
label_308fa4:
    // 0x308fa4: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x308fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_308fa8:
    // 0x308fa8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x308fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_308fac:
    // 0x308fac: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x308facu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_308fb0:
    // 0x308fb0: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x308fb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_308fb4:
    // 0x308fb4: 0x8ec80008  lw          $t0, 0x8($s6)
    ctx->pc = 0x308fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_308fb8:
    // 0x308fb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x308fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_308fbc:
    // 0x308fbc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x308fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_308fc0:
    // 0x308fc0: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x308fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_308fc4:
    // 0x308fc4: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x308fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_308fc8:
    // 0x308fc8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x308fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_308fcc:
    // 0x308fcc: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x308fccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_308fd0:
    // 0x308fd0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x308fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_308fd4:
    // 0x308fd4: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x308fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
label_308fd8:
    // 0x308fd8: 0xc0c9fea  jal         func_327FA8
label_308fdc:
    if (ctx->pc == 0x308FDCu) {
        ctx->pc = 0x308FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308FD8u;
        // 0x308fdc: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308FE0u;
        goto label_308fe0;
    }
    ctx->pc = 0x308FD8u;
    SET_GPR_U32(ctx, 31, 0x308FE0u);
    ctx->pc = 0x308FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308FD8u;
    // 0x308fdc: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327FA8u, 0x308FD8u, 0x308FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308FE0u;
label_308fe0:
    // 0x308fe0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x308fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_308fe4:
    // 0x308fe4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x308fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_308fe8:
    // 0x308fe8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_308fec:
    if (ctx->pc == 0x308FECu) {
        ctx->pc = 0x308FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308FE8u;
        // 0x308fec: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308FF0u;
        goto label_308ff0;
    }
    ctx->pc = 0x308FE8u;
    {
        const bool branch_taken_0x308fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308FE8u;
        // 0x308fec: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308fe8) {
            ctx->pc = 0x309010u;
            goto label_309010;
        }
    }
    ctx->pc = 0x308FF0u;
label_308ff0:
    // 0x308ff0: 0xc0c26ee  jal         func_309BB8
label_308ff4:
    if (ctx->pc == 0x308FF4u) {
        ctx->pc = 0x308FF8u;
        goto label_308ff8;
    }
    ctx->pc = 0x308FF0u;
    SET_GPR_U32(ctx, 31, 0x308FF8u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308FF0u, 0x308FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308FF8u;
label_308ff8:
    // 0x308ff8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_308ffc:
    if (ctx->pc == 0x308FFCu) {
        ctx->pc = 0x308FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308FF8u;
        // 0x308ffc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309000u;
        goto label_309000;
    }
    ctx->pc = 0x308FF8u;
    {
        const bool branch_taken_0x308ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x308FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308FF8u;
        // 0x308ffc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308ff8) {
            ctx->pc = 0x309010u;
            goto label_309010;
        }
    }
    ctx->pc = 0x309000u;
label_309000:
    // 0x309000: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x309000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_309004:
    // 0x309004: 0xc0c26f2  jal         func_309BC8
label_309008:
    if (ctx->pc == 0x309008u) {
        ctx->pc = 0x309008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309004u;
        // 0x309008: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30900Cu;
        goto label_30900c;
    }
    ctx->pc = 0x309004u;
    SET_GPR_U32(ctx, 31, 0x30900Cu);
    ctx->pc = 0x309008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309004u;
    // 0x309008: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x309004u, 0x30900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30900Cu;
label_30900c:
    // 0x30900c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x30900cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_309010:
    // 0x309010: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x309010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_309014:
    // 0x309014: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x309014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_309018:
    // 0x309018: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x309018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_30901c:
    // 0x30901c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x30901cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_309020:
    // 0x309020: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x309020u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_309024:
    // 0x309024: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x309024u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_309028:
    // 0x309028: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x309028u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30902c:
    // 0x30902c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x30902cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_309030:
    // 0x309030: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x309030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_309034:
    // 0x309034: 0x3e00008  jr          $ra
label_309038:
    if (ctx->pc == 0x309038u) {
        ctx->pc = 0x309038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309034u;
        // 0x309038: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30903Cu;
        goto label_30903c;
    }
    ctx->pc = 0x309034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x309038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309034u;
        // 0x309038: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30903Cu;
label_30903c:
    // 0x30903c: 0x0  nop
    ctx->pc = 0x30903cu;
    // NOP
}
