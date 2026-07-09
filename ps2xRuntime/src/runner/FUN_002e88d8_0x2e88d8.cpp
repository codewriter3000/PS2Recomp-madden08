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

// Function: FUN_002e88d8
// Address: 0x2e88d8 - 0x2e8e2c
void FUN_002e88d8_0x2e88d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e88d8_0x2e88d8");
#endif

    switch (ctx->pc) {
        case 0x2e88d8u: goto label_2e88d8;
        case 0x2e88dcu: goto label_2e88dc;
        case 0x2e88e0u: goto label_2e88e0;
        case 0x2e88e4u: goto label_2e88e4;
        case 0x2e88e8u: goto label_2e88e8;
        case 0x2e88ecu: goto label_2e88ec;
        case 0x2e88f0u: goto label_2e88f0;
        case 0x2e88f4u: goto label_2e88f4;
        case 0x2e88f8u: goto label_2e88f8;
        case 0x2e88fcu: goto label_2e88fc;
        case 0x2e8900u: goto label_2e8900;
        case 0x2e8904u: goto label_2e8904;
        case 0x2e8908u: goto label_2e8908;
        case 0x2e890cu: goto label_2e890c;
        case 0x2e8910u: goto label_2e8910;
        case 0x2e8914u: goto label_2e8914;
        case 0x2e8918u: goto label_2e8918;
        case 0x2e891cu: goto label_2e891c;
        case 0x2e8920u: goto label_2e8920;
        case 0x2e8924u: goto label_2e8924;
        case 0x2e8928u: goto label_2e8928;
        case 0x2e892cu: goto label_2e892c;
        case 0x2e8930u: goto label_2e8930;
        case 0x2e8934u: goto label_2e8934;
        case 0x2e8938u: goto label_2e8938;
        case 0x2e893cu: goto label_2e893c;
        case 0x2e8940u: goto label_2e8940;
        case 0x2e8944u: goto label_2e8944;
        case 0x2e8948u: goto label_2e8948;
        case 0x2e894cu: goto label_2e894c;
        case 0x2e8950u: goto label_2e8950;
        case 0x2e8954u: goto label_2e8954;
        case 0x2e8958u: goto label_2e8958;
        case 0x2e895cu: goto label_2e895c;
        case 0x2e8960u: goto label_2e8960;
        case 0x2e8964u: goto label_2e8964;
        case 0x2e8968u: goto label_2e8968;
        case 0x2e896cu: goto label_2e896c;
        case 0x2e8970u: goto label_2e8970;
        case 0x2e8974u: goto label_2e8974;
        case 0x2e8978u: goto label_2e8978;
        case 0x2e897cu: goto label_2e897c;
        case 0x2e8980u: goto label_2e8980;
        case 0x2e8984u: goto label_2e8984;
        case 0x2e8988u: goto label_2e8988;
        case 0x2e898cu: goto label_2e898c;
        case 0x2e8990u: goto label_2e8990;
        case 0x2e8994u: goto label_2e8994;
        case 0x2e8998u: goto label_2e8998;
        case 0x2e899cu: goto label_2e899c;
        case 0x2e89a0u: goto label_2e89a0;
        case 0x2e89a4u: goto label_2e89a4;
        case 0x2e89a8u: goto label_2e89a8;
        case 0x2e89acu: goto label_2e89ac;
        case 0x2e89b0u: goto label_2e89b0;
        case 0x2e89b4u: goto label_2e89b4;
        case 0x2e89b8u: goto label_2e89b8;
        case 0x2e89bcu: goto label_2e89bc;
        case 0x2e89c0u: goto label_2e89c0;
        case 0x2e89c4u: goto label_2e89c4;
        case 0x2e89c8u: goto label_2e89c8;
        case 0x2e89ccu: goto label_2e89cc;
        case 0x2e89d0u: goto label_2e89d0;
        case 0x2e89d4u: goto label_2e89d4;
        case 0x2e89d8u: goto label_2e89d8;
        case 0x2e89dcu: goto label_2e89dc;
        case 0x2e89e0u: goto label_2e89e0;
        case 0x2e89e4u: goto label_2e89e4;
        case 0x2e89e8u: goto label_2e89e8;
        case 0x2e89ecu: goto label_2e89ec;
        case 0x2e89f0u: goto label_2e89f0;
        case 0x2e89f4u: goto label_2e89f4;
        case 0x2e89f8u: goto label_2e89f8;
        case 0x2e89fcu: goto label_2e89fc;
        case 0x2e8a00u: goto label_2e8a00;
        case 0x2e8a04u: goto label_2e8a04;
        case 0x2e8a08u: goto label_2e8a08;
        case 0x2e8a0cu: goto label_2e8a0c;
        case 0x2e8a10u: goto label_2e8a10;
        case 0x2e8a14u: goto label_2e8a14;
        case 0x2e8a18u: goto label_2e8a18;
        case 0x2e8a1cu: goto label_2e8a1c;
        case 0x2e8a20u: goto label_2e8a20;
        case 0x2e8a24u: goto label_2e8a24;
        case 0x2e8a28u: goto label_2e8a28;
        case 0x2e8a2cu: goto label_2e8a2c;
        case 0x2e8a30u: goto label_2e8a30;
        case 0x2e8a34u: goto label_2e8a34;
        case 0x2e8a38u: goto label_2e8a38;
        case 0x2e8a3cu: goto label_2e8a3c;
        case 0x2e8a40u: goto label_2e8a40;
        case 0x2e8a44u: goto label_2e8a44;
        case 0x2e8a48u: goto label_2e8a48;
        case 0x2e8a4cu: goto label_2e8a4c;
        case 0x2e8a50u: goto label_2e8a50;
        case 0x2e8a54u: goto label_2e8a54;
        case 0x2e8a58u: goto label_2e8a58;
        case 0x2e8a5cu: goto label_2e8a5c;
        case 0x2e8a60u: goto label_2e8a60;
        case 0x2e8a64u: goto label_2e8a64;
        case 0x2e8a68u: goto label_2e8a68;
        case 0x2e8a6cu: goto label_2e8a6c;
        case 0x2e8a70u: goto label_2e8a70;
        case 0x2e8a74u: goto label_2e8a74;
        case 0x2e8a78u: goto label_2e8a78;
        case 0x2e8a7cu: goto label_2e8a7c;
        case 0x2e8a80u: goto label_2e8a80;
        case 0x2e8a84u: goto label_2e8a84;
        case 0x2e8a88u: goto label_2e8a88;
        case 0x2e8a8cu: goto label_2e8a8c;
        case 0x2e8a90u: goto label_2e8a90;
        case 0x2e8a94u: goto label_2e8a94;
        case 0x2e8a98u: goto label_2e8a98;
        case 0x2e8a9cu: goto label_2e8a9c;
        case 0x2e8aa0u: goto label_2e8aa0;
        case 0x2e8aa4u: goto label_2e8aa4;
        case 0x2e8aa8u: goto label_2e8aa8;
        case 0x2e8aacu: goto label_2e8aac;
        case 0x2e8ab0u: goto label_2e8ab0;
        case 0x2e8ab4u: goto label_2e8ab4;
        case 0x2e8ab8u: goto label_2e8ab8;
        case 0x2e8abcu: goto label_2e8abc;
        case 0x2e8ac0u: goto label_2e8ac0;
        case 0x2e8ac4u: goto label_2e8ac4;
        case 0x2e8ac8u: goto label_2e8ac8;
        case 0x2e8accu: goto label_2e8acc;
        case 0x2e8ad0u: goto label_2e8ad0;
        case 0x2e8ad4u: goto label_2e8ad4;
        case 0x2e8ad8u: goto label_2e8ad8;
        case 0x2e8adcu: goto label_2e8adc;
        case 0x2e8ae0u: goto label_2e8ae0;
        case 0x2e8ae4u: goto label_2e8ae4;
        case 0x2e8ae8u: goto label_2e8ae8;
        case 0x2e8aecu: goto label_2e8aec;
        case 0x2e8af0u: goto label_2e8af0;
        case 0x2e8af4u: goto label_2e8af4;
        case 0x2e8af8u: goto label_2e8af8;
        case 0x2e8afcu: goto label_2e8afc;
        case 0x2e8b00u: goto label_2e8b00;
        case 0x2e8b04u: goto label_2e8b04;
        case 0x2e8b08u: goto label_2e8b08;
        case 0x2e8b0cu: goto label_2e8b0c;
        case 0x2e8b10u: goto label_2e8b10;
        case 0x2e8b14u: goto label_2e8b14;
        case 0x2e8b18u: goto label_2e8b18;
        case 0x2e8b1cu: goto label_2e8b1c;
        case 0x2e8b20u: goto label_2e8b20;
        case 0x2e8b24u: goto label_2e8b24;
        case 0x2e8b28u: goto label_2e8b28;
        case 0x2e8b2cu: goto label_2e8b2c;
        case 0x2e8b30u: goto label_2e8b30;
        case 0x2e8b34u: goto label_2e8b34;
        case 0x2e8b38u: goto label_2e8b38;
        case 0x2e8b3cu: goto label_2e8b3c;
        case 0x2e8b40u: goto label_2e8b40;
        case 0x2e8b44u: goto label_2e8b44;
        case 0x2e8b48u: goto label_2e8b48;
        case 0x2e8b4cu: goto label_2e8b4c;
        case 0x2e8b50u: goto label_2e8b50;
        case 0x2e8b54u: goto label_2e8b54;
        case 0x2e8b58u: goto label_2e8b58;
        case 0x2e8b5cu: goto label_2e8b5c;
        case 0x2e8b60u: goto label_2e8b60;
        case 0x2e8b64u: goto label_2e8b64;
        case 0x2e8b68u: goto label_2e8b68;
        case 0x2e8b6cu: goto label_2e8b6c;
        case 0x2e8b70u: goto label_2e8b70;
        case 0x2e8b74u: goto label_2e8b74;
        case 0x2e8b78u: goto label_2e8b78;
        case 0x2e8b7cu: goto label_2e8b7c;
        case 0x2e8b80u: goto label_2e8b80;
        case 0x2e8b84u: goto label_2e8b84;
        case 0x2e8b88u: goto label_2e8b88;
        case 0x2e8b8cu: goto label_2e8b8c;
        case 0x2e8b90u: goto label_2e8b90;
        case 0x2e8b94u: goto label_2e8b94;
        case 0x2e8b98u: goto label_2e8b98;
        case 0x2e8b9cu: goto label_2e8b9c;
        case 0x2e8ba0u: goto label_2e8ba0;
        case 0x2e8ba4u: goto label_2e8ba4;
        case 0x2e8ba8u: goto label_2e8ba8;
        case 0x2e8bacu: goto label_2e8bac;
        case 0x2e8bb0u: goto label_2e8bb0;
        case 0x2e8bb4u: goto label_2e8bb4;
        case 0x2e8bb8u: goto label_2e8bb8;
        case 0x2e8bbcu: goto label_2e8bbc;
        case 0x2e8bc0u: goto label_2e8bc0;
        case 0x2e8bc4u: goto label_2e8bc4;
        case 0x2e8bc8u: goto label_2e8bc8;
        case 0x2e8bccu: goto label_2e8bcc;
        case 0x2e8bd0u: goto label_2e8bd0;
        case 0x2e8bd4u: goto label_2e8bd4;
        case 0x2e8bd8u: goto label_2e8bd8;
        case 0x2e8bdcu: goto label_2e8bdc;
        case 0x2e8be0u: goto label_2e8be0;
        case 0x2e8be4u: goto label_2e8be4;
        case 0x2e8be8u: goto label_2e8be8;
        case 0x2e8becu: goto label_2e8bec;
        case 0x2e8bf0u: goto label_2e8bf0;
        case 0x2e8bf4u: goto label_2e8bf4;
        case 0x2e8bf8u: goto label_2e8bf8;
        case 0x2e8bfcu: goto label_2e8bfc;
        case 0x2e8c00u: goto label_2e8c00;
        case 0x2e8c04u: goto label_2e8c04;
        case 0x2e8c08u: goto label_2e8c08;
        case 0x2e8c0cu: goto label_2e8c0c;
        case 0x2e8c10u: goto label_2e8c10;
        case 0x2e8c14u: goto label_2e8c14;
        case 0x2e8c18u: goto label_2e8c18;
        case 0x2e8c1cu: goto label_2e8c1c;
        case 0x2e8c20u: goto label_2e8c20;
        case 0x2e8c24u: goto label_2e8c24;
        case 0x2e8c28u: goto label_2e8c28;
        case 0x2e8c2cu: goto label_2e8c2c;
        case 0x2e8c30u: goto label_2e8c30;
        case 0x2e8c34u: goto label_2e8c34;
        case 0x2e8c38u: goto label_2e8c38;
        case 0x2e8c3cu: goto label_2e8c3c;
        case 0x2e8c40u: goto label_2e8c40;
        case 0x2e8c44u: goto label_2e8c44;
        case 0x2e8c48u: goto label_2e8c48;
        case 0x2e8c4cu: goto label_2e8c4c;
        case 0x2e8c50u: goto label_2e8c50;
        case 0x2e8c54u: goto label_2e8c54;
        case 0x2e8c58u: goto label_2e8c58;
        case 0x2e8c5cu: goto label_2e8c5c;
        case 0x2e8c60u: goto label_2e8c60;
        case 0x2e8c64u: goto label_2e8c64;
        case 0x2e8c68u: goto label_2e8c68;
        case 0x2e8c6cu: goto label_2e8c6c;
        case 0x2e8c70u: goto label_2e8c70;
        case 0x2e8c74u: goto label_2e8c74;
        case 0x2e8c78u: goto label_2e8c78;
        case 0x2e8c7cu: goto label_2e8c7c;
        case 0x2e8c80u: goto label_2e8c80;
        case 0x2e8c84u: goto label_2e8c84;
        case 0x2e8c88u: goto label_2e8c88;
        case 0x2e8c8cu: goto label_2e8c8c;
        case 0x2e8c90u: goto label_2e8c90;
        case 0x2e8c94u: goto label_2e8c94;
        case 0x2e8c98u: goto label_2e8c98;
        case 0x2e8c9cu: goto label_2e8c9c;
        case 0x2e8ca0u: goto label_2e8ca0;
        case 0x2e8ca4u: goto label_2e8ca4;
        case 0x2e8ca8u: goto label_2e8ca8;
        case 0x2e8cacu: goto label_2e8cac;
        case 0x2e8cb0u: goto label_2e8cb0;
        case 0x2e8cb4u: goto label_2e8cb4;
        case 0x2e8cb8u: goto label_2e8cb8;
        case 0x2e8cbcu: goto label_2e8cbc;
        case 0x2e8cc0u: goto label_2e8cc0;
        case 0x2e8cc4u: goto label_2e8cc4;
        case 0x2e8cc8u: goto label_2e8cc8;
        case 0x2e8cccu: goto label_2e8ccc;
        case 0x2e8cd0u: goto label_2e8cd0;
        case 0x2e8cd4u: goto label_2e8cd4;
        case 0x2e8cd8u: goto label_2e8cd8;
        case 0x2e8cdcu: goto label_2e8cdc;
        case 0x2e8ce0u: goto label_2e8ce0;
        case 0x2e8ce4u: goto label_2e8ce4;
        case 0x2e8ce8u: goto label_2e8ce8;
        case 0x2e8cecu: goto label_2e8cec;
        case 0x2e8cf0u: goto label_2e8cf0;
        case 0x2e8cf4u: goto label_2e8cf4;
        case 0x2e8cf8u: goto label_2e8cf8;
        case 0x2e8cfcu: goto label_2e8cfc;
        case 0x2e8d00u: goto label_2e8d00;
        case 0x2e8d04u: goto label_2e8d04;
        case 0x2e8d08u: goto label_2e8d08;
        case 0x2e8d0cu: goto label_2e8d0c;
        case 0x2e8d10u: goto label_2e8d10;
        case 0x2e8d14u: goto label_2e8d14;
        case 0x2e8d18u: goto label_2e8d18;
        case 0x2e8d1cu: goto label_2e8d1c;
        case 0x2e8d20u: goto label_2e8d20;
        case 0x2e8d24u: goto label_2e8d24;
        case 0x2e8d28u: goto label_2e8d28;
        case 0x2e8d2cu: goto label_2e8d2c;
        case 0x2e8d30u: goto label_2e8d30;
        case 0x2e8d34u: goto label_2e8d34;
        case 0x2e8d38u: goto label_2e8d38;
        case 0x2e8d3cu: goto label_2e8d3c;
        case 0x2e8d40u: goto label_2e8d40;
        case 0x2e8d44u: goto label_2e8d44;
        case 0x2e8d48u: goto label_2e8d48;
        case 0x2e8d4cu: goto label_2e8d4c;
        case 0x2e8d50u: goto label_2e8d50;
        case 0x2e8d54u: goto label_2e8d54;
        case 0x2e8d58u: goto label_2e8d58;
        case 0x2e8d5cu: goto label_2e8d5c;
        case 0x2e8d60u: goto label_2e8d60;
        case 0x2e8d64u: goto label_2e8d64;
        case 0x2e8d68u: goto label_2e8d68;
        case 0x2e8d6cu: goto label_2e8d6c;
        case 0x2e8d70u: goto label_2e8d70;
        case 0x2e8d74u: goto label_2e8d74;
        case 0x2e8d78u: goto label_2e8d78;
        case 0x2e8d7cu: goto label_2e8d7c;
        case 0x2e8d80u: goto label_2e8d80;
        case 0x2e8d84u: goto label_2e8d84;
        case 0x2e8d88u: goto label_2e8d88;
        case 0x2e8d8cu: goto label_2e8d8c;
        case 0x2e8d90u: goto label_2e8d90;
        case 0x2e8d94u: goto label_2e8d94;
        case 0x2e8d98u: goto label_2e8d98;
        case 0x2e8d9cu: goto label_2e8d9c;
        case 0x2e8da0u: goto label_2e8da0;
        case 0x2e8da4u: goto label_2e8da4;
        case 0x2e8da8u: goto label_2e8da8;
        case 0x2e8dacu: goto label_2e8dac;
        case 0x2e8db0u: goto label_2e8db0;
        case 0x2e8db4u: goto label_2e8db4;
        case 0x2e8db8u: goto label_2e8db8;
        case 0x2e8dbcu: goto label_2e8dbc;
        case 0x2e8dc0u: goto label_2e8dc0;
        case 0x2e8dc4u: goto label_2e8dc4;
        case 0x2e8dc8u: goto label_2e8dc8;
        case 0x2e8dccu: goto label_2e8dcc;
        case 0x2e8dd0u: goto label_2e8dd0;
        case 0x2e8dd4u: goto label_2e8dd4;
        case 0x2e8dd8u: goto label_2e8dd8;
        case 0x2e8ddcu: goto label_2e8ddc;
        case 0x2e8de0u: goto label_2e8de0;
        case 0x2e8de4u: goto label_2e8de4;
        case 0x2e8de8u: goto label_2e8de8;
        case 0x2e8decu: goto label_2e8dec;
        case 0x2e8df0u: goto label_2e8df0;
        case 0x2e8df4u: goto label_2e8df4;
        case 0x2e8df8u: goto label_2e8df8;
        case 0x2e8dfcu: goto label_2e8dfc;
        case 0x2e8e00u: goto label_2e8e00;
        case 0x2e8e04u: goto label_2e8e04;
        case 0x2e8e08u: goto label_2e8e08;
        case 0x2e8e0cu: goto label_2e8e0c;
        case 0x2e8e10u: goto label_2e8e10;
        case 0x2e8e14u: goto label_2e8e14;
        case 0x2e8e18u: goto label_2e8e18;
        case 0x2e8e1cu: goto label_2e8e1c;
        case 0x2e8e20u: goto label_2e8e20;
        case 0x2e8e24u: goto label_2e8e24;
        case 0x2e8e28u: goto label_2e8e28;
        default: break;
    }

    ctx->pc = 0x2e88d8u;

label_2e88d8:
    // 0x2e88d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e88d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2e88dc:
    // 0x2e88dc: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2e88dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2e88e0:
    // 0x2e88e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e88e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e88e4:
    // 0x2e88e4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e88e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e88e8:
    // 0x2e88e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e88e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e88ec:
    // 0x2e88ec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e88ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e88f0:
    // 0x2e88f0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e88f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e88f4:
    // 0x2e88f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e88f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e88f8:
    // 0x2e88f8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2e88f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2e88fc:
    // 0x2e88fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e88fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e8900:
    // 0x2e8900: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x2e8900u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_2e8904:
    // 0x2e8904: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2e8904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e8908:
    // 0x2e8908: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2e8908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e890c:
    // 0x2e890c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e890cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e8910:
    // 0x2e8910: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e8910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e8914:
    // 0x2e8914: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e8914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e8918:
    // 0x2e8918: 0x8c51fffc  lw          $s1, -0x4($v0)
    ctx->pc = 0x2e8918u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e891c:
    // 0x2e891c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e891cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e8920:
    // 0x2e8920: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e8920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e8924:
    // 0x2e8924: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8928:
    // 0x2e8928: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e8928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e892c:
    // 0x2e892c: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2e8930:
    if (ctx->pc == 0x2E8930u) {
        ctx->pc = 0x2E8930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E892Cu;
        // 0x2e8930: 0x8c70fffc  lw          $s0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8934u;
        goto label_2e8934;
    }
    ctx->pc = 0x2E892Cu;
    {
        const bool branch_taken_0x2e892c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E8930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E892Cu;
        // 0x2e8930: 0x8c70fffc  lw          $s0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e892c) {
            ctx->pc = 0x2E893Cu;
            goto label_2e893c;
        }
    }
    ctx->pc = 0x2E8934u;
label_2e8934:
    // 0x2e8934: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e8934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e8938:
    // 0x2e8938: 0x8c5143dc  lw          $s1, 0x43DC($v0)
    ctx->pc = 0x2e8938u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e893c:
    // 0x2e893c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e893cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8940:
    // 0x2e8940: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e8940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e8944:
    // 0x2e8944: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_2e8948:
    if (ctx->pc == 0x2E8948u) {
        ctx->pc = 0x2E8948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8944u;
        // 0x2e8948: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E894Cu;
        goto label_2e894c;
    }
    ctx->pc = 0x2E8944u;
    {
        const bool branch_taken_0x2e8944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E8948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8944u;
        // 0x2e8948: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8944) {
            ctx->pc = 0x2E8950u;
            goto label_2e8950;
        }
    }
    ctx->pc = 0x2E894Cu;
label_2e894c:
    // 0x2e894c: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x2e894cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e8950:
    // 0x2e8950: 0xc0b609c  jal         func_2D8270
label_2e8954:
    if (ctx->pc == 0x2E8954u) {
        ctx->pc = 0x2E8958u;
        goto label_2e8958;
    }
    ctx->pc = 0x2E8950u;
    SET_GPR_U32(ctx, 31, 0x2E8958u);
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E8950u, 0x2E8958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8958u;
label_2e8958:
    // 0x2e8958: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e8958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e895c:
    // 0x2e895c: 0x14430051  bne         $v0, $v1, . + 4 + (0x51 << 2)
label_2e8960:
    if (ctx->pc == 0x2E8960u) {
        ctx->pc = 0x2E8960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E895Cu;
        // 0x2e8960: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8964u;
        goto label_2e8964;
    }
    ctx->pc = 0x2E895Cu;
    {
        const bool branch_taken_0x2e895c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E8960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E895Cu;
        // 0x2e8960: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e895c) {
            ctx->pc = 0x2E8AA4u;
            goto label_2e8aa4;
        }
    }
    ctx->pc = 0x2E8964u;
label_2e8964:
    // 0x2e8964: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e8964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8968:
    // 0x2e8968: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e8968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e896c:
    // 0x2e896c: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2e896cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2e8970:
    // 0x2e8970: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2e8970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e8974:
    // 0x2e8974: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2e8974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2e8978:
    // 0x2e8978: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x2e8978u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_2e897c:
    // 0x2e897c: 0x1a400048  blez        $s2, . + 4 + (0x48 << 2)
label_2e8980:
    if (ctx->pc == 0x2E8980u) {
        ctx->pc = 0x2E8980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E897Cu;
        // 0x2e8980: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8984u;
        goto label_2e8984;
    }
    ctx->pc = 0x2E897Cu;
    {
        const bool branch_taken_0x2e897c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2E8980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E897Cu;
        // 0x2e8980: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e897c) {
            ctx->pc = 0x2E8AA0u;
            goto label_2e8aa0;
        }
    }
    ctx->pc = 0x2E8984u;
label_2e8984:
    // 0x2e8984: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x2e8984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
label_2e8988:
    // 0x2e8988: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2e8988u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2e898c:
    // 0x2e898c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e8990:
    if (ctx->pc == 0x2E8990u) {
        ctx->pc = 0x2E8990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E898Cu;
        // 0x2e8990: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8994u;
        goto label_2e8994;
    }
    ctx->pc = 0x2E898Cu;
    {
        const bool branch_taken_0x2e898c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E898Cu;
        // 0x2e8990: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e898c) {
            ctx->pc = 0x2E89FCu;
            goto label_2e89fc;
        }
    }
    ctx->pc = 0x2E8994u;
label_2e8994:
    // 0x2e8994: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e8994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8998:
    // 0x2e8998: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e8998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e899c:
    // 0x2e899c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e899cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e89a0:
    // 0x2e89a0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e89a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e89a4:
    // 0x2e89a4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e89a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e89a8:
    // 0x2e89a8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e89a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e89ac:
    // 0x2e89ac: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2e89acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2e89b0:
    // 0x2e89b0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e89b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e89b4:
    // 0x2e89b4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e89b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e89b8:
    // 0x2e89b8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e89b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e89bc:
    // 0x2e89bc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e89bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e89c0:
    // 0x2e89c0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e89c4:
    if (ctx->pc == 0x2E89C4u) {
        ctx->pc = 0x2E89C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E89C0u;
        // 0x2e89c4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E89C8u;
        goto label_2e89c8;
    }
    ctx->pc = 0x2E89C0u;
    {
        const bool branch_taken_0x2e89c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e89c0) {
            ctx->pc = 0x2E89C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E89C0u;
            // 0x2e89c4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E89DCu;
            goto label_2e89dc;
        }
    }
    ctx->pc = 0x2E89C8u;
label_2e89c8:
    // 0x2e89c8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e89c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e89cc:
    // 0x2e89cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e89ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e89d0:
    // 0x2e89d0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e89d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e89d4:
    // 0x2e89d4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e89d8:
    if (ctx->pc == 0x2E89D8u) {
        ctx->pc = 0x2E89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E89D4u;
        // 0x2e89d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E89DCu;
        goto label_2e89dc;
    }
    ctx->pc = 0x2E89D4u;
    {
        const bool branch_taken_0x2e89d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E89D4u;
        // 0x2e89d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e89d4) {
            ctx->pc = 0x2E89F0u;
            goto label_2e89f0;
        }
    }
    ctx->pc = 0x2E89DCu;
label_2e89dc:
    // 0x2e89dc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e89dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e89e0:
    // 0x2e89e0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e89e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e89e4:
    // 0x2e89e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e89e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e89e8:
    // 0x2e89e8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e89e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e89ec:
    // 0x2e89ec: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e89ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e89f0:
    // 0x2e89f0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e89f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e89f4:
    // 0x2e89f4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e89f8:
    if (ctx->pc == 0x2E89F8u) {
        ctx->pc = 0x2E89F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E89F4u;
        // 0x2e89f8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E89FCu;
        goto label_2e89fc;
    }
    ctx->pc = 0x2E89F4u;
    {
        const bool branch_taken_0x2e89f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E89F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E89F4u;
        // 0x2e89f8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e89f4) {
            ctx->pc = 0x2E8A30u;
            goto label_2e8a30;
        }
    }
    ctx->pc = 0x2E89FCu;
label_2e89fc:
    // 0x2e89fc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e89fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e8a00:
    // 0x2e8a00: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e8a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e8a04:
    // 0x2e8a04: 0x40f809  jalr        $v0
label_2e8a08:
    if (ctx->pc == 0x2E8A08u) {
        ctx->pc = 0x2E8A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A04u;
        // 0x2e8a08: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8A0Cu;
        goto label_2e8a0c;
    }
    ctx->pc = 0x2E8A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E8A0Cu);
        ctx->pc = 0x2E8A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A04u;
        // 0x2e8a08: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8A04u, 0x2E8A0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8A0Cu;
label_2e8a0c:
    // 0x2e8a0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e8a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e8a10:
    // 0x2e8a10: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e8a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e8a14:
    // 0x2e8a14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e8a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e8a18:
    // 0x2e8a18: 0xc0ca318  jal         func_328C60
label_2e8a1c:
    if (ctx->pc == 0x2E8A1Cu) {
        ctx->pc = 0x2E8A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A18u;
        // 0x2e8a1c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8A20u;
        goto label_2e8a20;
    }
    ctx->pc = 0x2E8A18u;
    SET_GPR_U32(ctx, 31, 0x2E8A20u);
    ctx->pc = 0x2E8A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8A18u;
    // 0x2e8a1c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E8A18u, 0x2E8A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8A20u;
label_2e8a20:
    // 0x2e8a20: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e8a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e8a24:
    // 0x2e8a24: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e8a24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e8a28:
    // 0x2e8a28: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e8a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e8a2c:
    // 0x2e8a2c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e8a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e8a30:
    // 0x2e8a30: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e8a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e8a34:
    // 0x2e8a34: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e8a34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e8a38:
    // 0x2e8a38: 0x144000f3  bnez        $v0, . + 4 + (0xF3 << 2)
label_2e8a3c:
    if (ctx->pc == 0x2E8A3Cu) {
        ctx->pc = 0x2E8A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A38u;
        // 0x2e8a3c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8A40u;
        goto label_2e8a40;
    }
    ctx->pc = 0x2E8A38u;
    {
        const bool branch_taken_0x2e8a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A38u;
        // 0x2e8a3c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8a38) {
            ctx->pc = 0x2E8E08u;
            goto label_2e8e08;
        }
    }
    ctx->pc = 0x2E8A40u;
label_2e8a40:
    // 0x2e8a40: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e8a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e8a44:
    // 0x2e8a44: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e8a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8a48:
    // 0x2e8a48: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e8a48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e8a4c:
    // 0x2e8a4c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e8a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e8a50:
    // 0x2e8a50: 0x60f809  jalr        $v1
label_2e8a54:
    if (ctx->pc == 0x2E8A54u) {
        ctx->pc = 0x2E8A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A50u;
        // 0x2e8a54: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8A58u;
        goto label_2e8a58;
    }
    ctx->pc = 0x2E8A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E8A58u);
        ctx->pc = 0x2E8A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A50u;
        // 0x2e8a54: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8A50u, 0x2E8A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8A58u;
label_2e8a58:
    // 0x2e8a58: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e8a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e8a5c:
    // 0x2e8a5c: 0x0  nop
    ctx->pc = 0x2e8a5cu;
    // NOP
label_2e8a60:
    // 0x2e8a60: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2e8a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e8a64:
    // 0x2e8a64: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e8a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e8a68:
    // 0x2e8a68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e8a68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e8a6c:
    // 0x2e8a6c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e8a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e8a70:
    // 0x2e8a70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e8a74:
    // 0x2e8a74: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e8a74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e8a78:
    // 0x2e8a78: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e8a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e8a7c:
    // 0x2e8a7c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e8a7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e8a80:
    // 0x2e8a80: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e8a80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e8a84:
    // 0x2e8a84: 0xa0f809  jalr        $a1
label_2e8a88:
    if (ctx->pc == 0x2E8A88u) {
        ctx->pc = 0x2E8A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A84u;
        // 0x2e8a88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8A8Cu;
        goto label_2e8a8c;
    }
    ctx->pc = 0x2E8A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E8A8Cu);
        ctx->pc = 0x2E8A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A84u;
        // 0x2e8a88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8A84u, 0x2E8A8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8A8Cu;
label_2e8a8c:
    // 0x2e8a8c: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e8a8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e8a90:
    // 0x2e8a90: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e8a94:
    if (ctx->pc == 0x2E8A94u) {
        ctx->pc = 0x2E8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A90u;
        // 0x2e8a94: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8A98u;
        goto label_2e8a98;
    }
    ctx->pc = 0x2E8A90u;
    {
        const bool branch_taken_0x2e8a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A90u;
        // 0x2e8a94: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8a90) {
            ctx->pc = 0x2E8A60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e8a60;
        }
    }
    ctx->pc = 0x2E8A98u;
label_2e8a98:
    // 0x2e8a98: 0x100000d4  b           . + 4 + (0xD4 << 2)
label_2e8a9c:
    if (ctx->pc == 0x2E8A9Cu) {
        ctx->pc = 0x2E8A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A98u;
        // 0x2e8a9c: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8AA0u;
        goto label_2e8aa0;
    }
    ctx->pc = 0x2E8A98u;
    {
        const bool branch_taken_0x2e8a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A98u;
        // 0x2e8a9c: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8a98) {
            ctx->pc = 0x2E8DECu;
            goto label_2e8dec;
        }
    }
    ctx->pc = 0x2E8AA0u;
label_2e8aa0:
    // 0x2e8aa0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8aa4:
    // 0x2e8aa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e8aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8aa8:
    // 0x2e8aa8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e8aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e8aac:
    // 0x2e8aac: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x2e8aacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e8ab0:
    // 0x2e8ab0: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_2e8ab4:
    if (ctx->pc == 0x2E8AB4u) {
        ctx->pc = 0x2E8AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8AB0u;
        // 0x2e8ab4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8AB8u;
        goto label_2e8ab8;
    }
    ctx->pc = 0x2E8AB0u;
    {
        const bool branch_taken_0x2e8ab0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E8AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8AB0u;
        // 0x2e8ab4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8ab0) {
            ctx->pc = 0x2E8AC0u;
            goto label_2e8ac0;
        }
    }
    ctx->pc = 0x2E8AB8u;
label_2e8ab8:
    // 0x2e8ab8: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x2e8ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_2e8abc:
    // 0x2e8abc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e8abcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e8ac0:
    // 0x2e8ac0: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
label_2e8ac4:
    if (ctx->pc == 0x2E8AC4u) {
        ctx->pc = 0x2E8AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8AC0u;
        // 0x2e8ac4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8AC8u;
        goto label_2e8ac8;
    }
    ctx->pc = 0x2E8AC0u;
    {
        const bool branch_taken_0x2e8ac0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8ac0) {
            ctx->pc = 0x2E8AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8AC0u;
            // 0x2e8ac4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8AE8u;
            goto label_2e8ae8;
        }
    }
    ctx->pc = 0x2E8AC8u;
label_2e8ac8:
    // 0x2e8ac8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e8ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e8acc:
    // 0x2e8acc: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e8ad0:
    if (ctx->pc == 0x2E8AD0u) {
        ctx->pc = 0x2E8AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8ACCu;
        // 0x2e8ad0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8AD4u;
        goto label_2e8ad4;
    }
    ctx->pc = 0x2E8ACCu;
    {
        const bool branch_taken_0x2e8acc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E8AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8ACCu;
        // 0x2e8ad0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8acc) {
            ctx->pc = 0x2E8ADCu;
            goto label_2e8adc;
        }
    }
    ctx->pc = 0x2E8AD4u;
label_2e8ad4:
    // 0x2e8ad4: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x2e8ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_2e8ad8:
    // 0x2e8ad8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e8ad8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e8adc:
    // 0x2e8adc: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_2e8ae0:
    if (ctx->pc == 0x2E8AE0u) {
        ctx->pc = 0x2E8AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8ADCu;
        // 0x2e8ae0: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8AE4u;
        goto label_2e8ae4;
    }
    ctx->pc = 0x2E8ADCu;
    {
        const bool branch_taken_0x2e8adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8ADCu;
        // 0x2e8ae0: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8adc) {
            ctx->pc = 0x2E8B28u;
            goto label_2e8b28;
        }
    }
    ctx->pc = 0x2E8AE4u;
label_2e8ae4:
    // 0x2e8ae4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e8ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8ae8:
    // 0x2e8ae8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e8ae8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8aec:
    // 0x2e8aec: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e8aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e8af0:
    // 0x2e8af0: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x2e8af0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e8af4:
    // 0x2e8af4: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_2e8af8:
    if (ctx->pc == 0x2E8AF8u) {
        ctx->pc = 0x2E8AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8AF4u;
        // 0x2e8af8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8AFCu;
        goto label_2e8afc;
    }
    ctx->pc = 0x2E8AF4u;
    {
        const bool branch_taken_0x2e8af4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E8AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8AF4u;
        // 0x2e8af8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8af4) {
            ctx->pc = 0x2E8B04u;
            goto label_2e8b04;
        }
    }
    ctx->pc = 0x2E8AFCu;
label_2e8afc:
    // 0x2e8afc: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e8afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e8b00:
    // 0x2e8b00: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2e8b00u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e8b04:
    // 0x2e8b04: 0x14e0000d  bnez        $a3, . + 4 + (0xD << 2)
label_2e8b08:
    if (ctx->pc == 0x2E8B08u) {
        ctx->pc = 0x2E8B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B04u;
        // 0x2e8b08: 0x30c2003f  andi        $v0, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8B0Cu;
        goto label_2e8b0c;
    }
    ctx->pc = 0x2E8B04u;
    {
        const bool branch_taken_0x2e8b04 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B04u;
        // 0x2e8b08: 0x30c2003f  andi        $v0, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8b04) {
            ctx->pc = 0x2E8B3Cu;
            goto label_2e8b3c;
        }
    }
    ctx->pc = 0x2E8B0Cu;
label_2e8b0c:
    // 0x2e8b0c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e8b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e8b10:
    // 0x2e8b10: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e8b14:
    if (ctx->pc == 0x2E8B14u) {
        ctx->pc = 0x2E8B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B10u;
        // 0x2e8b14: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8B18u;
        goto label_2e8b18;
    }
    ctx->pc = 0x2E8B10u;
    {
        const bool branch_taken_0x2e8b10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E8B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B10u;
        // 0x2e8b14: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8b10) {
            ctx->pc = 0x2E8B20u;
            goto label_2e8b20;
        }
    }
    ctx->pc = 0x2E8B18u;
label_2e8b18:
    // 0x2e8b18: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e8b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e8b1c:
    // 0x2e8b1c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e8b1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e8b20:
    // 0x2e8b20: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e8b24:
    if (ctx->pc == 0x2E8B24u) {
        ctx->pc = 0x2E8B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B20u;
        // 0x2e8b24: 0x30c2003f  andi        $v0, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8B28u;
        goto label_2e8b28;
    }
    ctx->pc = 0x2E8B20u;
    {
        const bool branch_taken_0x2e8b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B20u;
        // 0x2e8b24: 0x30c2003f  andi        $v0, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8b20) {
            ctx->pc = 0x2E8B3Cu;
            goto label_2e8b3c;
        }
    }
    ctx->pc = 0x2E8B28u;
label_2e8b28:
    // 0x2e8b28: 0x30c3003f  andi        $v1, $a2, 0x3F
    ctx->pc = 0x2e8b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_2e8b2c:
    // 0x2e8b2c: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x2e8b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e8b30:
    // 0x2e8b30: 0x1462006a  bne         $v1, $v0, . + 4 + (0x6A << 2)
label_2e8b34:
    if (ctx->pc == 0x2E8B34u) {
        ctx->pc = 0x2E8B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B30u;
        // 0x2e8b34: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8B38u;
        goto label_2e8b38;
    }
    ctx->pc = 0x2E8B30u;
    {
        const bool branch_taken_0x2e8b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E8B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B30u;
        // 0x2e8b34: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8b30) {
            ctx->pc = 0x2E8CDCu;
            goto label_2e8cdc;
        }
    }
    ctx->pc = 0x2E8B38u;
label_2e8b38:
    // 0x2e8b38: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x2e8b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_2e8b3c:
    // 0x2e8b3c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x2e8b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e8b40:
    // 0x2e8b40: 0x2c83002a  sltiu       $v1, $a0, 0x2A
    ctx->pc = 0x2e8b40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
label_2e8b44:
    // 0x2e8b44: 0x10600062  beqz        $v1, . + 4 + (0x62 << 2)
label_2e8b48:
    if (ctx->pc == 0x2E8B48u) {
        ctx->pc = 0x2E8B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B44u;
        // 0x2e8b48: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8B4Cu;
        goto label_2e8b4c;
    }
    ctx->pc = 0x2E8B44u;
    {
        const bool branch_taken_0x2e8b44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B44u;
        // 0x2e8b48: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8b44) {
            ctx->pc = 0x2E8CD0u;
            goto label_2e8cd0;
        }
    }
    ctx->pc = 0x2E8B4Cu;
label_2e8b4c:
    // 0x2e8b4c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e8b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e8b50:
    // 0x2e8b50: 0x24428290  addiu       $v0, $v0, -0x7D70
    ctx->pc = 0x2e8b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935184));
label_2e8b54:
    // 0x2e8b54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e8b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e8b58:
    // 0x2e8b58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2e8b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2e8b5c:
    // 0x2e8b5c: 0x800008  jr          $a0
label_2e8b60:
    if (ctx->pc == 0x2E8B60u) {
        ctx->pc = 0x2E8B64u;
        goto label_2e8b64;
    }
    ctx->pc = 0x2E8B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2E8B64u: goto label_2e8b64;
            case 0x2E8BCCu: goto label_2e8bcc;
            case 0x2E8C54u: goto label_2e8c54;
            case 0x2E8CD0u: goto label_2e8cd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8B5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2E8B64u;
label_2e8b64:
    // 0x2e8b64: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x2e8b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e8b68:
    // 0x2e8b68: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2e8b68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8b6c:
    // 0x2e8b6c: 0x10540002  beq         $v0, $s4, . + 4 + (0x2 << 2)
label_2e8b70:
    if (ctx->pc == 0x2E8B70u) {
        ctx->pc = 0x2E8B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B6Cu;
        // 0x2e8b70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8B74u;
        goto label_2e8b74;
    }
    ctx->pc = 0x2E8B6Cu;
    {
        const bool branch_taken_0x2e8b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x2E8B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B6Cu;
        // 0x2e8b70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8b6c) {
            ctx->pc = 0x2E8B78u;
            goto label_2e8b78;
        }
    }
    ctx->pc = 0x2E8B74u;
label_2e8b74:
    // 0x2e8b74: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2e8b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2e8b78:
    // 0x2e8b78: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x2e8b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_2e8b7c:
    // 0x2e8b7c: 0x10540002  beq         $v0, $s4, . + 4 + (0x2 << 2)
label_2e8b80:
    if (ctx->pc == 0x2E8B80u) {
        ctx->pc = 0x2E8B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B7Cu;
        // 0x2e8b80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8B84u;
        goto label_2e8b84;
    }
    ctx->pc = 0x2E8B7Cu;
    {
        const bool branch_taken_0x2e8b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x2E8B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B7Cu;
        // 0x2e8b80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8b7c) {
            ctx->pc = 0x2E8B88u;
            goto label_2e8b88;
        }
    }
    ctx->pc = 0x2E8B84u;
label_2e8b84:
    // 0x2e8b84: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x2e8b84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2e8b88:
    // 0x2e8b88: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x2e8b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2e8b8c:
    // 0x2e8b8c: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x2e8b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2e8b90:
    // 0x2e8b90: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x2e8b90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2e8b94:
    // 0x2e8b94: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e8b94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e8b98:
    // 0x2e8b98: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_2e8b9c:
    if (ctx->pc == 0x2E8B9Cu) {
        ctx->pc = 0x2E8B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B98u;
        // 0x2e8b9c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8BA0u;
        goto label_2e8ba0;
    }
    ctx->pc = 0x2E8B98u;
    {
        const bool branch_taken_0x2e8b98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E8B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B98u;
        // 0x2e8b9c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8b98) {
            ctx->pc = 0x2E8BC0u;
            goto label_2e8bc0;
        }
    }
    ctx->pc = 0x2E8BA0u;
label_2e8ba0:
    // 0x2e8ba0: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2e8ba4:
    if (ctx->pc == 0x2E8BA4u) {
        ctx->pc = 0x2E8BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BA0u;
        // 0x2e8ba4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8BA8u;
        goto label_2e8ba8;
    }
    ctx->pc = 0x2E8BA0u;
    {
        const bool branch_taken_0x2e8ba0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E8BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BA0u;
        // 0x2e8ba4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8ba0) {
            ctx->pc = 0x2E8BB0u;
            goto label_2e8bb0;
        }
    }
    ctx->pc = 0x2E8BA8u;
label_2e8ba8:
    // 0x2e8ba8: 0x10000005  b           . + 4 + (0x5 << 2)
label_2e8bac:
    if (ctx->pc == 0x2E8BACu) {
        ctx->pc = 0x2E8BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BA8u;
        // 0x2e8bac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8BB0u;
        goto label_2e8bb0;
    }
    ctx->pc = 0x2E8BA8u;
    {
        const bool branch_taken_0x2e8ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BA8u;
        // 0x2e8bac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8ba8) {
            ctx->pc = 0x2E8BC0u;
            goto label_2e8bc0;
        }
    }
    ctx->pc = 0x2E8BB0u;
label_2e8bb0:
    // 0x2e8bb0: 0xc1eba04  jal         func_7AE810
label_2e8bb4:
    if (ctx->pc == 0x2E8BB4u) {
        ctx->pc = 0x2E8BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BB0u;
        // 0x2e8bb4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8BB8u;
        goto label_2e8bb8;
    }
    ctx->pc = 0x2E8BB0u;
    SET_GPR_U32(ctx, 31, 0x2E8BB8u);
    ctx->pc = 0x2E8BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8BB0u;
    // 0x2e8bb4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2E8BB0u, 0x2E8BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8BB8u;
label_2e8bb8:
    // 0x2e8bb8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e8bb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8bbc:
    // 0x2e8bbc: 0x282180a  movz        $v1, $s4, $v0
    ctx->pc = 0x2e8bbcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 20));
label_2e8bc0:
    // 0x2e8bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e8bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8bc4:
    // 0x2e8bc4: 0x10000044  b           . + 4 + (0x44 << 2)
label_2e8bc8:
    if (ctx->pc == 0x2E8BC8u) {
        ctx->pc = 0x2E8BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BC4u;
        // 0x2e8bc8: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8BCCu;
        goto label_2e8bcc;
    }
    ctx->pc = 0x2E8BC4u;
    {
        const bool branch_taken_0x2e8bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BC4u;
        // 0x2e8bc8: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8bc4) {
            ctx->pc = 0x2E8CD8u;
            goto label_2e8cd8;
        }
    }
    ctx->pc = 0x2E8BCCu;
label_2e8bcc:
    // 0x2e8bcc: 0xc0c5bba  jal         func_316EE8
label_2e8bd0:
    if (ctx->pc == 0x2E8BD0u) {
        ctx->pc = 0x2E8BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BCCu;
        // 0x2e8bd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8BD4u;
        goto label_2e8bd4;
    }
    ctx->pc = 0x2E8BCCu;
    SET_GPR_U32(ctx, 31, 0x2E8BD4u);
    ctx->pc = 0x2E8BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8BCCu;
    // 0x2e8bd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E8BCCu, 0x2E8BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8BD4u;
label_2e8bd4:
    // 0x2e8bd4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e8bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8bd8:
    // 0x2e8bd8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2e8bd8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2e8bdc:
    // 0x2e8bdc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e8bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e8be0:
    // 0x2e8be0: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e8be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e8be4:
    // 0x2e8be4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2e8be8:
    if (ctx->pc == 0x2E8BE8u) {
        ctx->pc = 0x2E8BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BE4u;
        // 0x2e8be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8BECu;
        goto label_2e8bec;
    }
    ctx->pc = 0x2E8BE4u;
    {
        const bool branch_taken_0x2e8be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E8BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BE4u;
        // 0x2e8be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8be4) {
            ctx->pc = 0x2E8BF4u;
            goto label_2e8bf4;
        }
    }
    ctx->pc = 0x2E8BECu;
label_2e8bec:
    // 0x2e8bec: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e8becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e8bf0:
    // 0x2e8bf0: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e8bf0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e8bf4:
    // 0x2e8bf4: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
label_2e8bf8:
    if (ctx->pc == 0x2E8BF8u) {
        ctx->pc = 0x2E8BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BF4u;
        // 0x2e8bf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8BFCu;
        goto label_2e8bfc;
    }
    ctx->pc = 0x2E8BF4u;
    {
        const bool branch_taken_0x2e8bf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BF4u;
        // 0x2e8bf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8bf4) {
            ctx->pc = 0x2E8C2Cu;
            goto label_2e8c2c;
        }
    }
    ctx->pc = 0x2E8BFCu;
label_2e8bfc:
    // 0x2e8bfc: 0xc0c5b7a  jal         func_316DE8
label_2e8c00:
    if (ctx->pc == 0x2E8C00u) {
        ctx->pc = 0x2E8C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BFCu;
        // 0x2e8c00: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8C04u;
        goto label_2e8c04;
    }
    ctx->pc = 0x2E8BFCu;
    SET_GPR_U32(ctx, 31, 0x2E8C04u);
    ctx->pc = 0x2E8C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8BFCu;
    // 0x2e8c00: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E8BFCu, 0x2E8C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8C04u;
label_2e8c04:
    // 0x2e8c04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e8c04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2e8c08:
    // 0x2e8c08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2e8c08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2e8c0c:
    // 0x2e8c0c: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x2e8c0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
label_2e8c10:
    // 0x2e8c10: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x2e8c10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
label_2e8c14:
    // 0x2e8c14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2e8c14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2e8c18:
    // 0x2e8c18: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x2e8c18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_2e8c1c:
    // 0x2e8c1c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2e8c1cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_2e8c20:
    // 0x2e8c20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2e8c20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2e8c24:
    // 0x2e8c24: 0x10000026  b           . + 4 + (0x26 << 2)
label_2e8c28:
    if (ctx->pc == 0x2E8C28u) {
        ctx->pc = 0x2E8C2Cu;
        goto label_2e8c2c;
    }
    ctx->pc = 0x2E8C24u;
    {
        const bool branch_taken_0x2e8c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8c24) {
            ctx->pc = 0x2E8CC0u;
            goto label_2e8cc0;
        }
    }
    ctx->pc = 0x2E8C2Cu;
label_2e8c2c:
    // 0x2e8c2c: 0xc0c5bba  jal         func_316EE8
label_2e8c30:
    if (ctx->pc == 0x2E8C30u) {
        ctx->pc = 0x2E8C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C2Cu;
        // 0x2e8c30: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8C34u;
        goto label_2e8c34;
    }
    ctx->pc = 0x2E8C2Cu;
    SET_GPR_U32(ctx, 31, 0x2E8C34u);
    ctx->pc = 0x2E8C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8C2Cu;
    // 0x2e8c30: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E8C2Cu, 0x2E8C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8C34u;
label_2e8c34:
    // 0x2e8c34: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x2e8c34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_2e8c38:
    // 0x2e8c38: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x2e8c38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
label_2e8c3c:
    // 0x2e8c3c: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x2e8c3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
label_2e8c40:
    // 0x2e8c40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2e8c40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2e8c44:
    // 0x2e8c44: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2e8c44u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_2e8c48:
    // 0x2e8c48: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2e8c48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2e8c4c:
    // 0x2e8c4c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2e8c50:
    if (ctx->pc == 0x2E8C50u) {
        ctx->pc = 0x2E8C54u;
        goto label_2e8c54;
    }
    ctx->pc = 0x2E8C4Cu;
    {
        const bool branch_taken_0x2e8c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8c4c) {
            ctx->pc = 0x2E8CC0u;
            goto label_2e8cc0;
        }
    }
    ctx->pc = 0x2E8C54u;
label_2e8c54:
    // 0x2e8c54: 0xc0c5b7a  jal         func_316DE8
label_2e8c58:
    if (ctx->pc == 0x2E8C58u) {
        ctx->pc = 0x2E8C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C54u;
        // 0x2e8c58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8C5Cu;
        goto label_2e8c5c;
    }
    ctx->pc = 0x2E8C54u;
    SET_GPR_U32(ctx, 31, 0x2E8C5Cu);
    ctx->pc = 0x2E8C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8C54u;
    // 0x2e8c58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E8C54u, 0x2E8C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8C5Cu;
label_2e8c5c:
    // 0x2e8c5c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e8c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8c60:
    // 0x2e8c60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e8c60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e8c64:
    // 0x2e8c64: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e8c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e8c68:
    // 0x2e8c68: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e8c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e8c6c:
    // 0x2e8c6c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2e8c70:
    if (ctx->pc == 0x2E8C70u) {
        ctx->pc = 0x2E8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C6Cu;
        // 0x2e8c70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8C74u;
        goto label_2e8c74;
    }
    ctx->pc = 0x2E8C6Cu;
    {
        const bool branch_taken_0x2e8c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C6Cu;
        // 0x2e8c70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8c6c) {
            ctx->pc = 0x2E8C7Cu;
            goto label_2e8c7c;
        }
    }
    ctx->pc = 0x2E8C74u;
label_2e8c74:
    // 0x2e8c74: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e8c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e8c78:
    // 0x2e8c78: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e8c78u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e8c7c:
    // 0x2e8c7c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_2e8c80:
    if (ctx->pc == 0x2E8C80u) {
        ctx->pc = 0x2E8C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C7Cu;
        // 0x2e8c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8C84u;
        goto label_2e8c84;
    }
    ctx->pc = 0x2E8C7Cu;
    {
        const bool branch_taken_0x2e8c7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C7Cu;
        // 0x2e8c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8c7c) {
            ctx->pc = 0x2E8C94u;
            goto label_2e8c94;
        }
    }
    ctx->pc = 0x2E8C84u;
label_2e8c84:
    // 0x2e8c84: 0xc0c5b7a  jal         func_316DE8
label_2e8c88:
    if (ctx->pc == 0x2E8C88u) {
        ctx->pc = 0x2E8C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C84u;
        // 0x2e8c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8C8Cu;
        goto label_2e8c8c;
    }
    ctx->pc = 0x2E8C84u;
    SET_GPR_U32(ctx, 31, 0x2E8C8Cu);
    ctx->pc = 0x2E8C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8C84u;
    // 0x2e8c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E8C84u, 0x2E8C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8C8Cu;
label_2e8c8c:
    // 0x2e8c8c: 0x10000011  b           . + 4 + (0x11 << 2)
label_2e8c90:
    if (ctx->pc == 0x2E8C90u) {
        ctx->pc = 0x2E8C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C8Cu;
        // 0x2e8c90: 0x2221026  xor         $v0, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8C94u;
        goto label_2e8c94;
    }
    ctx->pc = 0x2E8C8Cu;
    {
        const bool branch_taken_0x2e8c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C8Cu;
        // 0x2e8c90: 0x2221026  xor         $v0, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8c8c) {
            ctx->pc = 0x2E8CD4u;
            goto label_2e8cd4;
        }
    }
    ctx->pc = 0x2E8C94u;
label_2e8c94:
    // 0x2e8c94: 0xc0c5bba  jal         func_316EE8
label_2e8c98:
    if (ctx->pc == 0x2E8C98u) {
        ctx->pc = 0x2E8C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C94u;
        // 0x2e8c98: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8C9Cu;
        goto label_2e8c9c;
    }
    ctx->pc = 0x2E8C94u;
    SET_GPR_U32(ctx, 31, 0x2E8C9Cu);
    ctx->pc = 0x2E8C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8C94u;
    // 0x2e8c98: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E8C94u, 0x2E8C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8C9Cu;
label_2e8c9c:
    // 0x2e8c9c: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x2e8c9cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2e8ca0:
    // 0x2e8ca0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2e8ca0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2e8ca4:
    // 0x2e8ca4: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x2e8ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
label_2e8ca8:
    // 0x2e8ca8: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x2e8ca8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
label_2e8cac:
    // 0x2e8cac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2e8cacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2e8cb0:
    // 0x2e8cb0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x2e8cb0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2e8cb4:
    // 0x2e8cb4: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x2e8cb4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
label_2e8cb8:
    // 0x2e8cb8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x2e8cb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2e8cbc:
    // 0x2e8cbc: 0x0  nop
    ctx->pc = 0x2e8cbcu;
    // NOP
label_2e8cc0:
    // 0x2e8cc0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
label_2e8cc4:
    if (ctx->pc == 0x2E8CC4u) {
        ctx->pc = 0x2E8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8CC0u;
        // 0x2e8cc4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8CC8u;
        goto label_2e8cc8;
    }
    ctx->pc = 0x2E8CC0u;
    {
        const bool branch_taken_0x2e8cc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e8cc0) {
            ctx->pc = 0x2E8CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8CC0u;
            // 0x2e8cc4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8CD8u;
            goto label_2e8cd8;
        }
    }
    ctx->pc = 0x2E8CC8u;
label_2e8cc8:
    // 0x2e8cc8: 0x10000004  b           . + 4 + (0x4 << 2)
label_2e8ccc:
    if (ctx->pc == 0x2E8CCCu) {
        ctx->pc = 0x2E8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8CC8u;
        // 0x2e8ccc: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8CD0u;
        goto label_2e8cd0;
    }
    ctx->pc = 0x2E8CC8u;
    {
        const bool branch_taken_0x2e8cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8CC8u;
        // 0x2e8ccc: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8cc8) {
            ctx->pc = 0x2E8CDCu;
            goto label_2e8cdc;
        }
    }
    ctx->pc = 0x2E8CD0u;
label_2e8cd0:
    // 0x2e8cd0: 0x2301026  xor         $v0, $s1, $s0
    ctx->pc = 0x2e8cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 16));
label_2e8cd4:
    // 0x2e8cd4: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2e8cd4u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2e8cd8:
    // 0x2e8cd8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e8cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e8cdc:
    // 0x2e8cdc: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2e8cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2e8ce0:
    // 0x2e8ce0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e8ce4:
    if (ctx->pc == 0x2E8CE4u) {
        ctx->pc = 0x2E8CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8CE0u;
        // 0x2e8ce4: 0x12902b  sltu        $s2, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8CE8u;
        goto label_2e8ce8;
    }
    ctx->pc = 0x2E8CE0u;
    {
        const bool branch_taken_0x2e8ce0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8CE0u;
        // 0x2e8ce4: 0x12902b  sltu        $s2, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8ce0) {
            ctx->pc = 0x2E8D50u;
            goto label_2e8d50;
        }
    }
    ctx->pc = 0x2E8CE8u;
label_2e8ce8:
    // 0x2e8ce8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e8ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8cec:
    // 0x2e8cec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e8cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e8cf0:
    // 0x2e8cf0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e8cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e8cf4:
    // 0x2e8cf4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e8cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e8cf8:
    // 0x2e8cf8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e8cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e8cfc:
    // 0x2e8cfc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e8cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e8d00:
    // 0x2e8d00: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2e8d00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2e8d04:
    // 0x2e8d04: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e8d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e8d08:
    // 0x2e8d08: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e8d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e8d0c:
    // 0x2e8d0c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e8d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e8d10:
    // 0x2e8d10: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e8d10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e8d14:
    // 0x2e8d14: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e8d18:
    if (ctx->pc == 0x2E8D18u) {
        ctx->pc = 0x2E8D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D14u;
        // 0x2e8d18: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8D1Cu;
        goto label_2e8d1c;
    }
    ctx->pc = 0x2E8D14u;
    {
        const bool branch_taken_0x2e8d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8d14) {
            ctx->pc = 0x2E8D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8D14u;
            // 0x2e8d18: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8D30u;
            goto label_2e8d30;
        }
    }
    ctx->pc = 0x2E8D1Cu;
label_2e8d1c:
    // 0x2e8d1c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e8d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e8d20:
    // 0x2e8d20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e8d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e8d24:
    // 0x2e8d24: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e8d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e8d28:
    // 0x2e8d28: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e8d2c:
    if (ctx->pc == 0x2E8D2Cu) {
        ctx->pc = 0x2E8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D28u;
        // 0x2e8d2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8D30u;
        goto label_2e8d30;
    }
    ctx->pc = 0x2E8D28u;
    {
        const bool branch_taken_0x2e8d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D28u;
        // 0x2e8d2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8d28) {
            ctx->pc = 0x2E8D44u;
            goto label_2e8d44;
        }
    }
    ctx->pc = 0x2E8D30u;
label_2e8d30:
    // 0x2e8d30: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e8d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e8d34:
    // 0x2e8d34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e8d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e8d38:
    // 0x2e8d38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e8d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e8d3c:
    // 0x2e8d3c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e8d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e8d40:
    // 0x2e8d40: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e8d40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e8d44:
    // 0x2e8d44: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e8d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e8d48:
    // 0x2e8d48: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e8d4c:
    if (ctx->pc == 0x2E8D4Cu) {
        ctx->pc = 0x2E8D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D48u;
        // 0x2e8d4c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8D50u;
        goto label_2e8d50;
    }
    ctx->pc = 0x2E8D48u;
    {
        const bool branch_taken_0x2e8d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D48u;
        // 0x2e8d4c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8d48) {
            ctx->pc = 0x2E8D84u;
            goto label_2e8d84;
        }
    }
    ctx->pc = 0x2E8D50u;
label_2e8d50:
    // 0x2e8d50: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e8d50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e8d54:
    // 0x2e8d54: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e8d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e8d58:
    // 0x2e8d58: 0x40f809  jalr        $v0
label_2e8d5c:
    if (ctx->pc == 0x2E8D5Cu) {
        ctx->pc = 0x2E8D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D58u;
        // 0x2e8d5c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8D60u;
        goto label_2e8d60;
    }
    ctx->pc = 0x2E8D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E8D60u);
        ctx->pc = 0x2E8D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D58u;
        // 0x2e8d5c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8D58u, 0x2E8D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8D60u;
label_2e8d60:
    // 0x2e8d60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e8d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e8d64:
    // 0x2e8d64: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e8d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e8d68:
    // 0x2e8d68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e8d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e8d6c:
    // 0x2e8d6c: 0xc0ca318  jal         func_328C60
label_2e8d70:
    if (ctx->pc == 0x2E8D70u) {
        ctx->pc = 0x2E8D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D6Cu;
        // 0x2e8d70: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8D74u;
        goto label_2e8d74;
    }
    ctx->pc = 0x2E8D6Cu;
    SET_GPR_U32(ctx, 31, 0x2E8D74u);
    ctx->pc = 0x2E8D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8D6Cu;
    // 0x2e8d70: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E8D6Cu, 0x2E8D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8D74u;
label_2e8d74:
    // 0x2e8d74: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e8d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e8d78:
    // 0x2e8d78: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e8d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e8d7c:
    // 0x2e8d7c: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e8d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e8d80:
    // 0x2e8d80: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e8d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e8d84:
    // 0x2e8d84: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e8d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e8d88:
    // 0x2e8d88: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e8d88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e8d8c:
    // 0x2e8d8c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_2e8d90:
    if (ctx->pc == 0x2E8D90u) {
        ctx->pc = 0x2E8D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D8Cu;
        // 0x2e8d90: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8D94u;
        goto label_2e8d94;
    }
    ctx->pc = 0x2E8D8Cu;
    {
        const bool branch_taken_0x2e8d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D8Cu;
        // 0x2e8d90: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8d8c) {
            ctx->pc = 0x2E8E08u;
            goto label_2e8e08;
        }
    }
    ctx->pc = 0x2E8D94u;
label_2e8d94:
    // 0x2e8d94: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e8d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e8d98:
    // 0x2e8d98: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e8d98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8d9c:
    // 0x2e8d9c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e8d9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e8da0:
    // 0x2e8da0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e8da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e8da4:
    // 0x2e8da4: 0x60f809  jalr        $v1
label_2e8da8:
    if (ctx->pc == 0x2E8DA8u) {
        ctx->pc = 0x2E8DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8DA4u;
        // 0x2e8da8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8DACu;
        goto label_2e8dac;
    }
    ctx->pc = 0x2E8DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E8DACu);
        ctx->pc = 0x2E8DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8DA4u;
        // 0x2e8da8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8DA4u, 0x2E8DACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8DACu;
label_2e8dac:
    // 0x2e8dac: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e8dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e8db0:
    // 0x2e8db0: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2e8db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e8db4:
    // 0x2e8db4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e8db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e8db8:
    // 0x2e8db8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e8db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e8dbc:
    // 0x2e8dbc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e8dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e8dc0:
    // 0x2e8dc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e8dc4:
    // 0x2e8dc4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e8dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e8dc8:
    // 0x2e8dc8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e8dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e8dcc:
    // 0x2e8dcc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e8dccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e8dd0:
    // 0x2e8dd0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e8dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e8dd4:
    // 0x2e8dd4: 0xa0f809  jalr        $a1
label_2e8dd8:
    if (ctx->pc == 0x2E8DD8u) {
        ctx->pc = 0x2E8DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8DD4u;
        // 0x2e8dd8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8DDCu;
        goto label_2e8ddc;
    }
    ctx->pc = 0x2E8DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E8DDCu);
        ctx->pc = 0x2E8DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8DD4u;
        // 0x2e8dd8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8DD4u, 0x2E8DDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8DDCu;
label_2e8ddc:
    // 0x2e8ddc: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e8ddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e8de0:
    // 0x2e8de0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e8de4:
    if (ctx->pc == 0x2E8DE4u) {
        ctx->pc = 0x2E8DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8DE0u;
        // 0x2e8de4: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8DE8u;
        goto label_2e8de8;
    }
    ctx->pc = 0x2E8DE0u;
    {
        const bool branch_taken_0x2e8de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8DE0u;
        // 0x2e8de4: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8de0) {
            ctx->pc = 0x2E8DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e8db0;
        }
    }
    ctx->pc = 0x2E8DE8u;
label_2e8de8:
    // 0x2e8de8: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2e8de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e8dec:
    // 0x2e8dec: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e8decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e8df0:
    // 0x2e8df0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e8df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e8df4:
    // 0x2e8df4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e8df8:
    // 0x2e8df8: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e8df8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e8dfc:
    // 0x2e8dfc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2e8dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e8e00:
    // 0x2e8e00: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e8e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e8e04:
    // 0x2e8e04: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x2e8e04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_2e8e08:
    // 0x2e8e08: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e8e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e8e0c:
    // 0x2e8e0c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e8e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e8e10:
    // 0x2e8e10: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e8e10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e8e14:
    // 0x2e8e14: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e8e14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e8e18:
    // 0x2e8e18: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2e8e18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e8e1c:
    // 0x2e8e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e8e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e8e20:
    // 0x2e8e20: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x2e8e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2e8e24:
    // 0x2e8e24: 0x3e00008  jr          $ra
label_2e8e28:
    if (ctx->pc == 0x2E8E28u) {
        ctx->pc = 0x2E8E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8E24u;
        // 0x2e8e28: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8E2Cu;
        goto label_fallthrough_0x2e8e24;
    }
    ctx->pc = 0x2E8E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8E24u;
        // 0x2e8e28: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e8e24:
    ctx->pc = 0x2E8E2Cu;
}
