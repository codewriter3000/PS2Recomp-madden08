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

// Function: FUN_002d8820
// Address: 0x2d8820 - 0x2d9100
void FUN_002d8820_0x2d8820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d8820_0x2d8820");
#endif

    switch (ctx->pc) {
        case 0x2d8820u: goto label_2d8820;
        case 0x2d8824u: goto label_2d8824;
        case 0x2d8828u: goto label_2d8828;
        case 0x2d882cu: goto label_2d882c;
        case 0x2d8830u: goto label_2d8830;
        case 0x2d8834u: goto label_2d8834;
        case 0x2d8838u: goto label_2d8838;
        case 0x2d883cu: goto label_2d883c;
        case 0x2d8840u: goto label_2d8840;
        case 0x2d8844u: goto label_2d8844;
        case 0x2d8848u: goto label_2d8848;
        case 0x2d884cu: goto label_2d884c;
        case 0x2d8850u: goto label_2d8850;
        case 0x2d8854u: goto label_2d8854;
        case 0x2d8858u: goto label_2d8858;
        case 0x2d885cu: goto label_2d885c;
        case 0x2d8860u: goto label_2d8860;
        case 0x2d8864u: goto label_2d8864;
        case 0x2d8868u: goto label_2d8868;
        case 0x2d886cu: goto label_2d886c;
        case 0x2d8870u: goto label_2d8870;
        case 0x2d8874u: goto label_2d8874;
        case 0x2d8878u: goto label_2d8878;
        case 0x2d887cu: goto label_2d887c;
        case 0x2d8880u: goto label_2d8880;
        case 0x2d8884u: goto label_2d8884;
        case 0x2d8888u: goto label_2d8888;
        case 0x2d888cu: goto label_2d888c;
        case 0x2d8890u: goto label_2d8890;
        case 0x2d8894u: goto label_2d8894;
        case 0x2d8898u: goto label_2d8898;
        case 0x2d889cu: goto label_2d889c;
        case 0x2d88a0u: goto label_2d88a0;
        case 0x2d88a4u: goto label_2d88a4;
        case 0x2d88a8u: goto label_2d88a8;
        case 0x2d88acu: goto label_2d88ac;
        case 0x2d88b0u: goto label_2d88b0;
        case 0x2d88b4u: goto label_2d88b4;
        case 0x2d88b8u: goto label_2d88b8;
        case 0x2d88bcu: goto label_2d88bc;
        case 0x2d88c0u: goto label_2d88c0;
        case 0x2d88c4u: goto label_2d88c4;
        case 0x2d88c8u: goto label_2d88c8;
        case 0x2d88ccu: goto label_2d88cc;
        case 0x2d88d0u: goto label_2d88d0;
        case 0x2d88d4u: goto label_2d88d4;
        case 0x2d88d8u: goto label_2d88d8;
        case 0x2d88dcu: goto label_2d88dc;
        case 0x2d88e0u: goto label_2d88e0;
        case 0x2d88e4u: goto label_2d88e4;
        case 0x2d88e8u: goto label_2d88e8;
        case 0x2d88ecu: goto label_2d88ec;
        case 0x2d88f0u: goto label_2d88f0;
        case 0x2d88f4u: goto label_2d88f4;
        case 0x2d88f8u: goto label_2d88f8;
        case 0x2d88fcu: goto label_2d88fc;
        case 0x2d8900u: goto label_2d8900;
        case 0x2d8904u: goto label_2d8904;
        case 0x2d8908u: goto label_2d8908;
        case 0x2d890cu: goto label_2d890c;
        case 0x2d8910u: goto label_2d8910;
        case 0x2d8914u: goto label_2d8914;
        case 0x2d8918u: goto label_2d8918;
        case 0x2d891cu: goto label_2d891c;
        case 0x2d8920u: goto label_2d8920;
        case 0x2d8924u: goto label_2d8924;
        case 0x2d8928u: goto label_2d8928;
        case 0x2d892cu: goto label_2d892c;
        case 0x2d8930u: goto label_2d8930;
        case 0x2d8934u: goto label_2d8934;
        case 0x2d8938u: goto label_2d8938;
        case 0x2d893cu: goto label_2d893c;
        case 0x2d8940u: goto label_2d8940;
        case 0x2d8944u: goto label_2d8944;
        case 0x2d8948u: goto label_2d8948;
        case 0x2d894cu: goto label_2d894c;
        case 0x2d8950u: goto label_2d8950;
        case 0x2d8954u: goto label_2d8954;
        case 0x2d8958u: goto label_2d8958;
        case 0x2d895cu: goto label_2d895c;
        case 0x2d8960u: goto label_2d8960;
        case 0x2d8964u: goto label_2d8964;
        case 0x2d8968u: goto label_2d8968;
        case 0x2d896cu: goto label_2d896c;
        case 0x2d8970u: goto label_2d8970;
        case 0x2d8974u: goto label_2d8974;
        case 0x2d8978u: goto label_2d8978;
        case 0x2d897cu: goto label_2d897c;
        case 0x2d8980u: goto label_2d8980;
        case 0x2d8984u: goto label_2d8984;
        case 0x2d8988u: goto label_2d8988;
        case 0x2d898cu: goto label_2d898c;
        case 0x2d8990u: goto label_2d8990;
        case 0x2d8994u: goto label_2d8994;
        case 0x2d8998u: goto label_2d8998;
        case 0x2d899cu: goto label_2d899c;
        case 0x2d89a0u: goto label_2d89a0;
        case 0x2d89a4u: goto label_2d89a4;
        case 0x2d89a8u: goto label_2d89a8;
        case 0x2d89acu: goto label_2d89ac;
        case 0x2d89b0u: goto label_2d89b0;
        case 0x2d89b4u: goto label_2d89b4;
        case 0x2d89b8u: goto label_2d89b8;
        case 0x2d89bcu: goto label_2d89bc;
        case 0x2d89c0u: goto label_2d89c0;
        case 0x2d89c4u: goto label_2d89c4;
        case 0x2d89c8u: goto label_2d89c8;
        case 0x2d89ccu: goto label_2d89cc;
        case 0x2d89d0u: goto label_2d89d0;
        case 0x2d89d4u: goto label_2d89d4;
        case 0x2d89d8u: goto label_2d89d8;
        case 0x2d89dcu: goto label_2d89dc;
        case 0x2d89e0u: goto label_2d89e0;
        case 0x2d89e4u: goto label_2d89e4;
        case 0x2d89e8u: goto label_2d89e8;
        case 0x2d89ecu: goto label_2d89ec;
        case 0x2d89f0u: goto label_2d89f0;
        case 0x2d89f4u: goto label_2d89f4;
        case 0x2d89f8u: goto label_2d89f8;
        case 0x2d89fcu: goto label_2d89fc;
        case 0x2d8a00u: goto label_2d8a00;
        case 0x2d8a04u: goto label_2d8a04;
        case 0x2d8a08u: goto label_2d8a08;
        case 0x2d8a0cu: goto label_2d8a0c;
        case 0x2d8a10u: goto label_2d8a10;
        case 0x2d8a14u: goto label_2d8a14;
        case 0x2d8a18u: goto label_2d8a18;
        case 0x2d8a1cu: goto label_2d8a1c;
        case 0x2d8a20u: goto label_2d8a20;
        case 0x2d8a24u: goto label_2d8a24;
        case 0x2d8a28u: goto label_2d8a28;
        case 0x2d8a2cu: goto label_2d8a2c;
        case 0x2d8a30u: goto label_2d8a30;
        case 0x2d8a34u: goto label_2d8a34;
        case 0x2d8a38u: goto label_2d8a38;
        case 0x2d8a3cu: goto label_2d8a3c;
        case 0x2d8a40u: goto label_2d8a40;
        case 0x2d8a44u: goto label_2d8a44;
        case 0x2d8a48u: goto label_2d8a48;
        case 0x2d8a4cu: goto label_2d8a4c;
        case 0x2d8a50u: goto label_2d8a50;
        case 0x2d8a54u: goto label_2d8a54;
        case 0x2d8a58u: goto label_2d8a58;
        case 0x2d8a5cu: goto label_2d8a5c;
        case 0x2d8a60u: goto label_2d8a60;
        case 0x2d8a64u: goto label_2d8a64;
        case 0x2d8a68u: goto label_2d8a68;
        case 0x2d8a6cu: goto label_2d8a6c;
        case 0x2d8a70u: goto label_2d8a70;
        case 0x2d8a74u: goto label_2d8a74;
        case 0x2d8a78u: goto label_2d8a78;
        case 0x2d8a7cu: goto label_2d8a7c;
        case 0x2d8a80u: goto label_2d8a80;
        case 0x2d8a84u: goto label_2d8a84;
        case 0x2d8a88u: goto label_2d8a88;
        case 0x2d8a8cu: goto label_2d8a8c;
        case 0x2d8a90u: goto label_2d8a90;
        case 0x2d8a94u: goto label_2d8a94;
        case 0x2d8a98u: goto label_2d8a98;
        case 0x2d8a9cu: goto label_2d8a9c;
        case 0x2d8aa0u: goto label_2d8aa0;
        case 0x2d8aa4u: goto label_2d8aa4;
        case 0x2d8aa8u: goto label_2d8aa8;
        case 0x2d8aacu: goto label_2d8aac;
        case 0x2d8ab0u: goto label_2d8ab0;
        case 0x2d8ab4u: goto label_2d8ab4;
        case 0x2d8ab8u: goto label_2d8ab8;
        case 0x2d8abcu: goto label_2d8abc;
        case 0x2d8ac0u: goto label_2d8ac0;
        case 0x2d8ac4u: goto label_2d8ac4;
        case 0x2d8ac8u: goto label_2d8ac8;
        case 0x2d8accu: goto label_2d8acc;
        case 0x2d8ad0u: goto label_2d8ad0;
        case 0x2d8ad4u: goto label_2d8ad4;
        case 0x2d8ad8u: goto label_2d8ad8;
        case 0x2d8adcu: goto label_2d8adc;
        case 0x2d8ae0u: goto label_2d8ae0;
        case 0x2d8ae4u: goto label_2d8ae4;
        case 0x2d8ae8u: goto label_2d8ae8;
        case 0x2d8aecu: goto label_2d8aec;
        case 0x2d8af0u: goto label_2d8af0;
        case 0x2d8af4u: goto label_2d8af4;
        case 0x2d8af8u: goto label_2d8af8;
        case 0x2d8afcu: goto label_2d8afc;
        case 0x2d8b00u: goto label_2d8b00;
        case 0x2d8b04u: goto label_2d8b04;
        case 0x2d8b08u: goto label_2d8b08;
        case 0x2d8b0cu: goto label_2d8b0c;
        case 0x2d8b10u: goto label_2d8b10;
        case 0x2d8b14u: goto label_2d8b14;
        case 0x2d8b18u: goto label_2d8b18;
        case 0x2d8b1cu: goto label_2d8b1c;
        case 0x2d8b20u: goto label_2d8b20;
        case 0x2d8b24u: goto label_2d8b24;
        case 0x2d8b28u: goto label_2d8b28;
        case 0x2d8b2cu: goto label_2d8b2c;
        case 0x2d8b30u: goto label_2d8b30;
        case 0x2d8b34u: goto label_2d8b34;
        case 0x2d8b38u: goto label_2d8b38;
        case 0x2d8b3cu: goto label_2d8b3c;
        case 0x2d8b40u: goto label_2d8b40;
        case 0x2d8b44u: goto label_2d8b44;
        case 0x2d8b48u: goto label_2d8b48;
        case 0x2d8b4cu: goto label_2d8b4c;
        case 0x2d8b50u: goto label_2d8b50;
        case 0x2d8b54u: goto label_2d8b54;
        case 0x2d8b58u: goto label_2d8b58;
        case 0x2d8b5cu: goto label_2d8b5c;
        case 0x2d8b60u: goto label_2d8b60;
        case 0x2d8b64u: goto label_2d8b64;
        case 0x2d8b68u: goto label_2d8b68;
        case 0x2d8b6cu: goto label_2d8b6c;
        case 0x2d8b70u: goto label_2d8b70;
        case 0x2d8b74u: goto label_2d8b74;
        case 0x2d8b78u: goto label_2d8b78;
        case 0x2d8b7cu: goto label_2d8b7c;
        case 0x2d8b80u: goto label_2d8b80;
        case 0x2d8b84u: goto label_2d8b84;
        case 0x2d8b88u: goto label_2d8b88;
        case 0x2d8b8cu: goto label_2d8b8c;
        case 0x2d8b90u: goto label_2d8b90;
        case 0x2d8b94u: goto label_2d8b94;
        case 0x2d8b98u: goto label_2d8b98;
        case 0x2d8b9cu: goto label_2d8b9c;
        case 0x2d8ba0u: goto label_2d8ba0;
        case 0x2d8ba4u: goto label_2d8ba4;
        case 0x2d8ba8u: goto label_2d8ba8;
        case 0x2d8bacu: goto label_2d8bac;
        case 0x2d8bb0u: goto label_2d8bb0;
        case 0x2d8bb4u: goto label_2d8bb4;
        case 0x2d8bb8u: goto label_2d8bb8;
        case 0x2d8bbcu: goto label_2d8bbc;
        case 0x2d8bc0u: goto label_2d8bc0;
        case 0x2d8bc4u: goto label_2d8bc4;
        case 0x2d8bc8u: goto label_2d8bc8;
        case 0x2d8bccu: goto label_2d8bcc;
        case 0x2d8bd0u: goto label_2d8bd0;
        case 0x2d8bd4u: goto label_2d8bd4;
        case 0x2d8bd8u: goto label_2d8bd8;
        case 0x2d8bdcu: goto label_2d8bdc;
        case 0x2d8be0u: goto label_2d8be0;
        case 0x2d8be4u: goto label_2d8be4;
        case 0x2d8be8u: goto label_2d8be8;
        case 0x2d8becu: goto label_2d8bec;
        case 0x2d8bf0u: goto label_2d8bf0;
        case 0x2d8bf4u: goto label_2d8bf4;
        case 0x2d8bf8u: goto label_2d8bf8;
        case 0x2d8bfcu: goto label_2d8bfc;
        case 0x2d8c00u: goto label_2d8c00;
        case 0x2d8c04u: goto label_2d8c04;
        case 0x2d8c08u: goto label_2d8c08;
        case 0x2d8c0cu: goto label_2d8c0c;
        case 0x2d8c10u: goto label_2d8c10;
        case 0x2d8c14u: goto label_2d8c14;
        case 0x2d8c18u: goto label_2d8c18;
        case 0x2d8c1cu: goto label_2d8c1c;
        case 0x2d8c20u: goto label_2d8c20;
        case 0x2d8c24u: goto label_2d8c24;
        case 0x2d8c28u: goto label_2d8c28;
        case 0x2d8c2cu: goto label_2d8c2c;
        case 0x2d8c30u: goto label_2d8c30;
        case 0x2d8c34u: goto label_2d8c34;
        case 0x2d8c38u: goto label_2d8c38;
        case 0x2d8c3cu: goto label_2d8c3c;
        case 0x2d8c40u: goto label_2d8c40;
        case 0x2d8c44u: goto label_2d8c44;
        case 0x2d8c48u: goto label_2d8c48;
        case 0x2d8c4cu: goto label_2d8c4c;
        case 0x2d8c50u: goto label_2d8c50;
        case 0x2d8c54u: goto label_2d8c54;
        case 0x2d8c58u: goto label_2d8c58;
        case 0x2d8c5cu: goto label_2d8c5c;
        case 0x2d8c60u: goto label_2d8c60;
        case 0x2d8c64u: goto label_2d8c64;
        case 0x2d8c68u: goto label_2d8c68;
        case 0x2d8c6cu: goto label_2d8c6c;
        case 0x2d8c70u: goto label_2d8c70;
        case 0x2d8c74u: goto label_2d8c74;
        case 0x2d8c78u: goto label_2d8c78;
        case 0x2d8c7cu: goto label_2d8c7c;
        case 0x2d8c80u: goto label_2d8c80;
        case 0x2d8c84u: goto label_2d8c84;
        case 0x2d8c88u: goto label_2d8c88;
        case 0x2d8c8cu: goto label_2d8c8c;
        case 0x2d8c90u: goto label_2d8c90;
        case 0x2d8c94u: goto label_2d8c94;
        case 0x2d8c98u: goto label_2d8c98;
        case 0x2d8c9cu: goto label_2d8c9c;
        case 0x2d8ca0u: goto label_2d8ca0;
        case 0x2d8ca4u: goto label_2d8ca4;
        case 0x2d8ca8u: goto label_2d8ca8;
        case 0x2d8cacu: goto label_2d8cac;
        case 0x2d8cb0u: goto label_2d8cb0;
        case 0x2d8cb4u: goto label_2d8cb4;
        case 0x2d8cb8u: goto label_2d8cb8;
        case 0x2d8cbcu: goto label_2d8cbc;
        case 0x2d8cc0u: goto label_2d8cc0;
        case 0x2d8cc4u: goto label_2d8cc4;
        case 0x2d8cc8u: goto label_2d8cc8;
        case 0x2d8cccu: goto label_2d8ccc;
        case 0x2d8cd0u: goto label_2d8cd0;
        case 0x2d8cd4u: goto label_2d8cd4;
        case 0x2d8cd8u: goto label_2d8cd8;
        case 0x2d8cdcu: goto label_2d8cdc;
        case 0x2d8ce0u: goto label_2d8ce0;
        case 0x2d8ce4u: goto label_2d8ce4;
        case 0x2d8ce8u: goto label_2d8ce8;
        case 0x2d8cecu: goto label_2d8cec;
        case 0x2d8cf0u: goto label_2d8cf0;
        case 0x2d8cf4u: goto label_2d8cf4;
        case 0x2d8cf8u: goto label_2d8cf8;
        case 0x2d8cfcu: goto label_2d8cfc;
        case 0x2d8d00u: goto label_2d8d00;
        case 0x2d8d04u: goto label_2d8d04;
        case 0x2d8d08u: goto label_2d8d08;
        case 0x2d8d0cu: goto label_2d8d0c;
        case 0x2d8d10u: goto label_2d8d10;
        case 0x2d8d14u: goto label_2d8d14;
        case 0x2d8d18u: goto label_2d8d18;
        case 0x2d8d1cu: goto label_2d8d1c;
        case 0x2d8d20u: goto label_2d8d20;
        case 0x2d8d24u: goto label_2d8d24;
        case 0x2d8d28u: goto label_2d8d28;
        case 0x2d8d2cu: goto label_2d8d2c;
        case 0x2d8d30u: goto label_2d8d30;
        case 0x2d8d34u: goto label_2d8d34;
        case 0x2d8d38u: goto label_2d8d38;
        case 0x2d8d3cu: goto label_2d8d3c;
        case 0x2d8d40u: goto label_2d8d40;
        case 0x2d8d44u: goto label_2d8d44;
        case 0x2d8d48u: goto label_2d8d48;
        case 0x2d8d4cu: goto label_2d8d4c;
        case 0x2d8d50u: goto label_2d8d50;
        case 0x2d8d54u: goto label_2d8d54;
        case 0x2d8d58u: goto label_2d8d58;
        case 0x2d8d5cu: goto label_2d8d5c;
        case 0x2d8d60u: goto label_2d8d60;
        case 0x2d8d64u: goto label_2d8d64;
        case 0x2d8d68u: goto label_2d8d68;
        case 0x2d8d6cu: goto label_2d8d6c;
        case 0x2d8d70u: goto label_2d8d70;
        case 0x2d8d74u: goto label_2d8d74;
        case 0x2d8d78u: goto label_2d8d78;
        case 0x2d8d7cu: goto label_2d8d7c;
        case 0x2d8d80u: goto label_2d8d80;
        case 0x2d8d84u: goto label_2d8d84;
        case 0x2d8d88u: goto label_2d8d88;
        case 0x2d8d8cu: goto label_2d8d8c;
        case 0x2d8d90u: goto label_2d8d90;
        case 0x2d8d94u: goto label_2d8d94;
        case 0x2d8d98u: goto label_2d8d98;
        case 0x2d8d9cu: goto label_2d8d9c;
        case 0x2d8da0u: goto label_2d8da0;
        case 0x2d8da4u: goto label_2d8da4;
        case 0x2d8da8u: goto label_2d8da8;
        case 0x2d8dacu: goto label_2d8dac;
        case 0x2d8db0u: goto label_2d8db0;
        case 0x2d8db4u: goto label_2d8db4;
        case 0x2d8db8u: goto label_2d8db8;
        case 0x2d8dbcu: goto label_2d8dbc;
        case 0x2d8dc0u: goto label_2d8dc0;
        case 0x2d8dc4u: goto label_2d8dc4;
        case 0x2d8dc8u: goto label_2d8dc8;
        case 0x2d8dccu: goto label_2d8dcc;
        case 0x2d8dd0u: goto label_2d8dd0;
        case 0x2d8dd4u: goto label_2d8dd4;
        case 0x2d8dd8u: goto label_2d8dd8;
        case 0x2d8ddcu: goto label_2d8ddc;
        case 0x2d8de0u: goto label_2d8de0;
        case 0x2d8de4u: goto label_2d8de4;
        case 0x2d8de8u: goto label_2d8de8;
        case 0x2d8decu: goto label_2d8dec;
        case 0x2d8df0u: goto label_2d8df0;
        case 0x2d8df4u: goto label_2d8df4;
        case 0x2d8df8u: goto label_2d8df8;
        case 0x2d8dfcu: goto label_2d8dfc;
        case 0x2d8e00u: goto label_2d8e00;
        case 0x2d8e04u: goto label_2d8e04;
        case 0x2d8e08u: goto label_2d8e08;
        case 0x2d8e0cu: goto label_2d8e0c;
        case 0x2d8e10u: goto label_2d8e10;
        case 0x2d8e14u: goto label_2d8e14;
        case 0x2d8e18u: goto label_2d8e18;
        case 0x2d8e1cu: goto label_2d8e1c;
        case 0x2d8e20u: goto label_2d8e20;
        case 0x2d8e24u: goto label_2d8e24;
        case 0x2d8e28u: goto label_2d8e28;
        case 0x2d8e2cu: goto label_2d8e2c;
        case 0x2d8e30u: goto label_2d8e30;
        case 0x2d8e34u: goto label_2d8e34;
        case 0x2d8e38u: goto label_2d8e38;
        case 0x2d8e3cu: goto label_2d8e3c;
        case 0x2d8e40u: goto label_2d8e40;
        case 0x2d8e44u: goto label_2d8e44;
        case 0x2d8e48u: goto label_2d8e48;
        case 0x2d8e4cu: goto label_2d8e4c;
        case 0x2d8e50u: goto label_2d8e50;
        case 0x2d8e54u: goto label_2d8e54;
        case 0x2d8e58u: goto label_2d8e58;
        case 0x2d8e5cu: goto label_2d8e5c;
        case 0x2d8e60u: goto label_2d8e60;
        case 0x2d8e64u: goto label_2d8e64;
        case 0x2d8e68u: goto label_2d8e68;
        case 0x2d8e6cu: goto label_2d8e6c;
        case 0x2d8e70u: goto label_2d8e70;
        case 0x2d8e74u: goto label_2d8e74;
        case 0x2d8e78u: goto label_2d8e78;
        case 0x2d8e7cu: goto label_2d8e7c;
        case 0x2d8e80u: goto label_2d8e80;
        case 0x2d8e84u: goto label_2d8e84;
        case 0x2d8e88u: goto label_2d8e88;
        case 0x2d8e8cu: goto label_2d8e8c;
        case 0x2d8e90u: goto label_2d8e90;
        case 0x2d8e94u: goto label_2d8e94;
        case 0x2d8e98u: goto label_2d8e98;
        case 0x2d8e9cu: goto label_2d8e9c;
        case 0x2d8ea0u: goto label_2d8ea0;
        case 0x2d8ea4u: goto label_2d8ea4;
        case 0x2d8ea8u: goto label_2d8ea8;
        case 0x2d8eacu: goto label_2d8eac;
        case 0x2d8eb0u: goto label_2d8eb0;
        case 0x2d8eb4u: goto label_2d8eb4;
        case 0x2d8eb8u: goto label_2d8eb8;
        case 0x2d8ebcu: goto label_2d8ebc;
        case 0x2d8ec0u: goto label_2d8ec0;
        case 0x2d8ec4u: goto label_2d8ec4;
        case 0x2d8ec8u: goto label_2d8ec8;
        case 0x2d8eccu: goto label_2d8ecc;
        case 0x2d8ed0u: goto label_2d8ed0;
        case 0x2d8ed4u: goto label_2d8ed4;
        case 0x2d8ed8u: goto label_2d8ed8;
        case 0x2d8edcu: goto label_2d8edc;
        case 0x2d8ee0u: goto label_2d8ee0;
        case 0x2d8ee4u: goto label_2d8ee4;
        case 0x2d8ee8u: goto label_2d8ee8;
        case 0x2d8eecu: goto label_2d8eec;
        case 0x2d8ef0u: goto label_2d8ef0;
        case 0x2d8ef4u: goto label_2d8ef4;
        case 0x2d8ef8u: goto label_2d8ef8;
        case 0x2d8efcu: goto label_2d8efc;
        case 0x2d8f00u: goto label_2d8f00;
        case 0x2d8f04u: goto label_2d8f04;
        case 0x2d8f08u: goto label_2d8f08;
        case 0x2d8f0cu: goto label_2d8f0c;
        case 0x2d8f10u: goto label_2d8f10;
        case 0x2d8f14u: goto label_2d8f14;
        case 0x2d8f18u: goto label_2d8f18;
        case 0x2d8f1cu: goto label_2d8f1c;
        case 0x2d8f20u: goto label_2d8f20;
        case 0x2d8f24u: goto label_2d8f24;
        case 0x2d8f28u: goto label_2d8f28;
        case 0x2d8f2cu: goto label_2d8f2c;
        case 0x2d8f30u: goto label_2d8f30;
        case 0x2d8f34u: goto label_2d8f34;
        case 0x2d8f38u: goto label_2d8f38;
        case 0x2d8f3cu: goto label_2d8f3c;
        case 0x2d8f40u: goto label_2d8f40;
        case 0x2d8f44u: goto label_2d8f44;
        case 0x2d8f48u: goto label_2d8f48;
        case 0x2d8f4cu: goto label_2d8f4c;
        case 0x2d8f50u: goto label_2d8f50;
        case 0x2d8f54u: goto label_2d8f54;
        case 0x2d8f58u: goto label_2d8f58;
        case 0x2d8f5cu: goto label_2d8f5c;
        case 0x2d8f60u: goto label_2d8f60;
        case 0x2d8f64u: goto label_2d8f64;
        case 0x2d8f68u: goto label_2d8f68;
        case 0x2d8f6cu: goto label_2d8f6c;
        case 0x2d8f70u: goto label_2d8f70;
        case 0x2d8f74u: goto label_2d8f74;
        case 0x2d8f78u: goto label_2d8f78;
        case 0x2d8f7cu: goto label_2d8f7c;
        case 0x2d8f80u: goto label_2d8f80;
        case 0x2d8f84u: goto label_2d8f84;
        case 0x2d8f88u: goto label_2d8f88;
        case 0x2d8f8cu: goto label_2d8f8c;
        case 0x2d8f90u: goto label_2d8f90;
        case 0x2d8f94u: goto label_2d8f94;
        case 0x2d8f98u: goto label_2d8f98;
        case 0x2d8f9cu: goto label_2d8f9c;
        case 0x2d8fa0u: goto label_2d8fa0;
        case 0x2d8fa4u: goto label_2d8fa4;
        case 0x2d8fa8u: goto label_2d8fa8;
        case 0x2d8facu: goto label_2d8fac;
        case 0x2d8fb0u: goto label_2d8fb0;
        case 0x2d8fb4u: goto label_2d8fb4;
        case 0x2d8fb8u: goto label_2d8fb8;
        case 0x2d8fbcu: goto label_2d8fbc;
        case 0x2d8fc0u: goto label_2d8fc0;
        case 0x2d8fc4u: goto label_2d8fc4;
        case 0x2d8fc8u: goto label_2d8fc8;
        case 0x2d8fccu: goto label_2d8fcc;
        case 0x2d8fd0u: goto label_2d8fd0;
        case 0x2d8fd4u: goto label_2d8fd4;
        case 0x2d8fd8u: goto label_2d8fd8;
        case 0x2d8fdcu: goto label_2d8fdc;
        case 0x2d8fe0u: goto label_2d8fe0;
        case 0x2d8fe4u: goto label_2d8fe4;
        case 0x2d8fe8u: goto label_2d8fe8;
        case 0x2d8fecu: goto label_2d8fec;
        case 0x2d8ff0u: goto label_2d8ff0;
        case 0x2d8ff4u: goto label_2d8ff4;
        case 0x2d8ff8u: goto label_2d8ff8;
        case 0x2d8ffcu: goto label_2d8ffc;
        case 0x2d9000u: goto label_2d9000;
        case 0x2d9004u: goto label_2d9004;
        case 0x2d9008u: goto label_2d9008;
        case 0x2d900cu: goto label_2d900c;
        case 0x2d9010u: goto label_2d9010;
        case 0x2d9014u: goto label_2d9014;
        case 0x2d9018u: goto label_2d9018;
        case 0x2d901cu: goto label_2d901c;
        case 0x2d9020u: goto label_2d9020;
        case 0x2d9024u: goto label_2d9024;
        case 0x2d9028u: goto label_2d9028;
        case 0x2d902cu: goto label_2d902c;
        case 0x2d9030u: goto label_2d9030;
        case 0x2d9034u: goto label_2d9034;
        case 0x2d9038u: goto label_2d9038;
        case 0x2d903cu: goto label_2d903c;
        case 0x2d9040u: goto label_2d9040;
        case 0x2d9044u: goto label_2d9044;
        case 0x2d9048u: goto label_2d9048;
        case 0x2d904cu: goto label_2d904c;
        case 0x2d9050u: goto label_2d9050;
        case 0x2d9054u: goto label_2d9054;
        case 0x2d9058u: goto label_2d9058;
        case 0x2d905cu: goto label_2d905c;
        case 0x2d9060u: goto label_2d9060;
        case 0x2d9064u: goto label_2d9064;
        case 0x2d9068u: goto label_2d9068;
        case 0x2d906cu: goto label_2d906c;
        case 0x2d9070u: goto label_2d9070;
        case 0x2d9074u: goto label_2d9074;
        case 0x2d9078u: goto label_2d9078;
        case 0x2d907cu: goto label_2d907c;
        case 0x2d9080u: goto label_2d9080;
        case 0x2d9084u: goto label_2d9084;
        case 0x2d9088u: goto label_2d9088;
        case 0x2d908cu: goto label_2d908c;
        case 0x2d9090u: goto label_2d9090;
        case 0x2d9094u: goto label_2d9094;
        case 0x2d9098u: goto label_2d9098;
        case 0x2d909cu: goto label_2d909c;
        case 0x2d90a0u: goto label_2d90a0;
        case 0x2d90a4u: goto label_2d90a4;
        case 0x2d90a8u: goto label_2d90a8;
        case 0x2d90acu: goto label_2d90ac;
        case 0x2d90b0u: goto label_2d90b0;
        case 0x2d90b4u: goto label_2d90b4;
        case 0x2d90b8u: goto label_2d90b8;
        case 0x2d90bcu: goto label_2d90bc;
        case 0x2d90c0u: goto label_2d90c0;
        case 0x2d90c4u: goto label_2d90c4;
        case 0x2d90c8u: goto label_2d90c8;
        case 0x2d90ccu: goto label_2d90cc;
        case 0x2d90d0u: goto label_2d90d0;
        case 0x2d90d4u: goto label_2d90d4;
        case 0x2d90d8u: goto label_2d90d8;
        case 0x2d90dcu: goto label_2d90dc;
        case 0x2d90e0u: goto label_2d90e0;
        case 0x2d90e4u: goto label_2d90e4;
        case 0x2d90e8u: goto label_2d90e8;
        case 0x2d90ecu: goto label_2d90ec;
        case 0x2d90f0u: goto label_2d90f0;
        case 0x2d90f4u: goto label_2d90f4;
        case 0x2d90f8u: goto label_2d90f8;
        case 0x2d90fcu: goto label_2d90fc;
        default: break;
    }

    ctx->pc = 0x2d8820u;

label_2d8820:
    // 0x2d8820: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2d8820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2d8824:
    // 0x2d8824: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d8824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d8828:
    // 0x2d8828: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2d8828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2d882c:
    // 0x2d882c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2d882cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d8830:
    // 0x2d8830: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2d8830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2d8834:
    // 0x2d8834: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2d8834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_2d8838:
    // 0x2d8838: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2d8838u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d883c:
    // 0x2d883c: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2d883cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2d8840:
    // 0x2d8840: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x2d8840u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d8844:
    // 0x2d8844: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2d8844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2d8848:
    // 0x2d8848: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2d8848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2d884c:
    // 0x2d884c: 0x2ef60001  sltiu       $s6, $s7, 0x1
    ctx->pc = 0x2d884cu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d8850:
    // 0x2d8850: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2d8850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2d8854:
    // 0x2d8854: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2d8854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2d8858:
    // 0x2d8858: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2d8858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2d885c:
    // 0x2d885c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2d885cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_2d8860:
    // 0x2d8860: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d8860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2d8864:
    // 0x2d8864: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x2d8864u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_2d8868:
    // 0x2d8868: 0x10000213  b           . + 4 + (0x213 << 2)
label_2d886c:
    if (ctx->pc == 0x2D886Cu) {
        ctx->pc = 0x2D886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8868u;
        // 0x2d886c: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8870u;
        goto label_2d8870;
    }
    ctx->pc = 0x2D8868u;
    {
        const bool branch_taken_0x2d8868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8868u;
        // 0x2d886c: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8868) {
            ctx->pc = 0x2D90B8u;
            goto label_2d90b8;
        }
    }
    ctx->pc = 0x2D8870u;
label_2d8870:
    // 0x2d8870: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2d8870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d8874:
    // 0x2d8874: 0x2c6200bb  sltiu       $v0, $v1, 0xBB
    ctx->pc = 0x2d8874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)187) ? 1 : 0);
label_2d8878:
    // 0x2d8878: 0x1040020d  beqz        $v0, . + 4 + (0x20D << 2)
label_2d887c:
    if (ctx->pc == 0x2D887Cu) {
        ctx->pc = 0x2D887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8878u;
        // 0x2d887c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8880u;
        goto label_2d8880;
    }
    ctx->pc = 0x2D8878u;
    {
        const bool branch_taken_0x2d8878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8878u;
        // 0x2d887c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8878) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8880u;
label_2d8880:
    // 0x2d8880: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d8880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2d8884:
    // 0x2d8884: 0x24427dd0  addiu       $v0, $v0, 0x7DD0
    ctx->pc = 0x2d8884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32208));
label_2d8888:
    // 0x2d8888: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d8888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d888c:
    // 0x2d888c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d888cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d8890:
    // 0x2d8890: 0x800008  jr          $a0
label_2d8894:
    if (ctx->pc == 0x2D8894u) {
        ctx->pc = 0x2D8898u;
        goto label_2d8898;
    }
    ctx->pc = 0x2D8890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D8898u: goto label_2d8898;
            case 0x2D88A0u: goto label_2d88a0;
            case 0x2D88A8u: goto label_2d88a8;
            case 0x2D88CCu: goto label_2d88cc;
            case 0x2D8D8Cu: goto label_2d8d8c;
            case 0x2D8DF4u: goto label_2d8df4;
            case 0x2D8E38u: goto label_2d8e38;
            case 0x2D8F24u: goto label_2d8f24;
            case 0x2D8F34u: goto label_2d8f34;
            case 0x2D8F3Cu: goto label_2d8f3c;
            case 0x2D8F78u: goto label_2d8f78;
            case 0x2D9064u: goto label_2d9064;
            case 0x2D90B0u: goto label_2d90b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8890u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D8898u;
label_2d8898:
    // 0x2d8898: 0x10000205  b           . + 4 + (0x205 << 2)
label_2d889c:
    if (ctx->pc == 0x2D889Cu) {
        ctx->pc = 0x2D889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8898u;
        // 0x2d889c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D88A0u;
        goto label_2d88a0;
    }
    ctx->pc = 0x2D8898u;
    {
        const bool branch_taken_0x2d8898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8898u;
        // 0x2d889c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8898) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D88A0u;
label_2d88a0:
    // 0x2d88a0: 0x10000203  b           . + 4 + (0x203 << 2)
label_2d88a4:
    if (ctx->pc == 0x2D88A4u) {
        ctx->pc = 0x2D88A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88A0u;
        // 0x2d88a4: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D88A8u;
        goto label_2d88a8;
    }
    ctx->pc = 0x2D88A0u;
    {
        const bool branch_taken_0x2d88a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D88A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88A0u;
        // 0x2d88a4: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d88a0) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D88A8u;
label_2d88a8:
    // 0x2d88a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2d88a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2d88ac:
    // 0x2d88ac: 0x26430003  addiu       $v1, $s2, 0x3
    ctx->pc = 0x2d88acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
label_2d88b0:
    // 0x2d88b0: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2d88b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_2d88b4:
    // 0x2d88b4: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x2d88b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d88b8:
    // 0x2d88b8: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x2d88b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d88bc:
    // 0x2d88bc: 0x16c00154  bnez        $s6, . + 4 + (0x154 << 2)
label_2d88c0:
    if (ctx->pc == 0x2D88C0u) {
        ctx->pc = 0x2D88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88BCu;
        // 0x2d88c0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D88C4u;
        goto label_2d88c4;
    }
    ctx->pc = 0x2D88BCu;
    {
        const bool branch_taken_0x2d88bc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88BCu;
        // 0x2d88c0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d88bc) {
            ctx->pc = 0x2D8E10u;
            goto label_2d8e10;
        }
    }
    ctx->pc = 0x2D88C4u;
label_2d88c4:
    // 0x2d88c4: 0x10000158  b           . + 4 + (0x158 << 2)
label_2d88c8:
    if (ctx->pc == 0x2D88C8u) {
        ctx->pc = 0x2D88C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88C4u;
        // 0x2d88c8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D88CCu;
        goto label_2d88cc;
    }
    ctx->pc = 0x2D88C4u;
    {
        const bool branch_taken_0x2d88c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D88C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88C4u;
        // 0x2d88c8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d88c4) {
            ctx->pc = 0x2D8E28u;
            goto label_2d8e28;
        }
    }
    ctx->pc = 0x2D88CCu;
label_2d88cc:
    // 0x2d88cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2d88ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2d88d0:
    // 0x2d88d0: 0x26430003  addiu       $v1, $s2, 0x3
    ctx->pc = 0x2d88d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
label_2d88d4:
    // 0x2d88d4: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2d88d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_2d88d8:
    // 0x2d88d8: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x2d88d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d88dc:
    // 0x2d88dc: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x2d88dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d88e0:
    // 0x2d88e0: 0x16c00006  bnez        $s6, . + 4 + (0x6 << 2)
label_2d88e4:
    if (ctx->pc == 0x2D88E4u) {
        ctx->pc = 0x2D88E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88E0u;
        // 0x2d88e4: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D88E8u;
        goto label_2d88e8;
    }
    ctx->pc = 0x2D88E0u;
    {
        const bool branch_taken_0x2d88e0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D88E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88E0u;
        // 0x2d88e4: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d88e0) {
            ctx->pc = 0x2D88FCu;
            goto label_2d88fc;
        }
    }
    ctx->pc = 0x2D88E8u;
label_2d88e8:
    // 0x2d88e8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2d88e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2d88ec:
    // 0x2d88ec: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_2d88f0:
    if (ctx->pc == 0x2D88F0u) {
        ctx->pc = 0x2D88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88ECu;
        // 0x2d88f0: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D88F4u;
        goto label_2d88f4;
    }
    ctx->pc = 0x2D88ECu;
    {
        const bool branch_taken_0x2d88ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88ECu;
        // 0x2d88f0: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d88ec) {
            ctx->pc = 0x2D89DCu;
            goto label_2d89dc;
        }
    }
    ctx->pc = 0x2D88F4u;
label_2d88f4:
    // 0x2d88f4: 0x10000039  b           . + 4 + (0x39 << 2)
label_2d88f8:
    if (ctx->pc == 0x2D88F8u) {
        ctx->pc = 0x2D88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88F4u;
        // 0x2d88f8: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D88FCu;
        goto label_2d88fc;
    }
    ctx->pc = 0x2D88F4u;
    {
        const bool branch_taken_0x2d88f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88F4u;
        // 0x2d88f8: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d88f4) {
            ctx->pc = 0x2D89DCu;
            goto label_2d89dc;
        }
    }
    ctx->pc = 0x2D88FCu;
label_2d88fc:
    // 0x2d88fc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2d88fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2d8900:
    // 0x2d8900: 0x1840011b  blez        $v0, . + 4 + (0x11B << 2)
label_2d8904:
    if (ctx->pc == 0x2D8904u) {
        ctx->pc = 0x2D8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8900u;
        // 0x2d8904: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8908u;
        goto label_2d8908;
    }
    ctx->pc = 0x2D8900u;
    {
        const bool branch_taken_0x2d8900 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2D8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8900u;
        // 0x2d8904: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8900) {
            ctx->pc = 0x2D8D70u;
            goto label_2d8d70;
        }
    }
    ctx->pc = 0x2D8908u;
label_2d8908:
    // 0x2d8908: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2d8908u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d890c:
    // 0x2d890c: 0x241e002a  addiu       $fp, $zero, 0x2A
    ctx->pc = 0x2d890cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2d8910:
    // 0x2d8910: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x2d8910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2d8914:
    // 0x2d8914: 0x0  nop
    ctx->pc = 0x2d8914u;
    // NOP
label_2d8918:
    // 0x2d8918: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2d8918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2d891c:
    // 0x2d891c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d891cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d8920:
    // 0x2d8920: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d8920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d8924:
    // 0x2d8924: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2d8924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d8928:
    // 0x2d8928: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d8928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d892c:
    // 0x2d892c: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x2d892cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2d8930:
    // 0x2d8930: 0x10750003  beq         $v1, $s5, . + 4 + (0x3 << 2)
label_2d8934:
    if (ctx->pc == 0x2D8934u) {
        ctx->pc = 0x2D8934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8930u;
        // 0x2d8934: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8938u;
        goto label_2d8938;
    }
    ctx->pc = 0x2D8930u;
    {
        const bool branch_taken_0x2d8930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x2D8934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8930u;
        // 0x2d8934: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8930) {
            ctx->pc = 0x2D8940u;
            goto label_2d8940;
        }
    }
    ctx->pc = 0x2D8938u;
label_2d8938:
    // 0x2d8938: 0x147e0004  bne         $v1, $fp, . + 4 + (0x4 << 2)
label_2d893c:
    if (ctx->pc == 0x2D893Cu) {
        ctx->pc = 0x2D8940u;
        goto label_2d8940;
    }
    ctx->pc = 0x2D8938u;
    {
        const bool branch_taken_0x2d8938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 30));
        if (branch_taken_0x2d8938) {
            ctx->pc = 0x2D894Cu;
            goto label_2d894c;
        }
    }
    ctx->pc = 0x2D8940u;
label_2d8940:
    // 0x2d8940: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2d8940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2d8944:
    // 0x2d8944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d8944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d8948:
    // 0x2d8948: 0x2a2200b  movn        $a0, $s5, $v0
    ctx->pc = 0x2d8948u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 21));
label_2d894c:
    // 0x2d894c: 0x5080000a  beql        $a0, $zero, . + 4 + (0xA << 2)
label_2d8950:
    if (ctx->pc == 0x2D8950u) {
        ctx->pc = 0x2D8950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D894Cu;
        // 0x2d8950: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8954u;
        goto label_2d8954;
    }
    ctx->pc = 0x2D894Cu;
    {
        const bool branch_taken_0x2d894c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d894c) {
            ctx->pc = 0x2D8950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D894Cu;
            // 0x2d8950: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8978u;
            goto label_2d8978;
        }
    }
    ctx->pc = 0x2D8954u;
label_2d8954:
    // 0x2d8954: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d8954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d8958:
    // 0x2d8958: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2d8958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2d895c:
    // 0x2d895c: 0x10550002  beq         $v0, $s5, . + 4 + (0x2 << 2)
label_2d8960:
    if (ctx->pc == 0x2D8960u) {
        ctx->pc = 0x2D8960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D895Cu;
        // 0x2d8960: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8964u;
        goto label_2d8964;
    }
    ctx->pc = 0x2D895Cu;
    {
        const bool branch_taken_0x2d895c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x2D8960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D895Cu;
        // 0x2d8960: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d895c) {
            ctx->pc = 0x2D8968u;
            goto label_2d8968;
        }
    }
    ctx->pc = 0x2D8964u;
label_2d8964:
    // 0x2d8964: 0x8ca4001c  lw          $a0, 0x1C($a1)
    ctx->pc = 0x2d8964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_2d8968:
    // 0x2d8968: 0xc0c99b4  jal         func_3266D0
label_2d896c:
    if (ctx->pc == 0x2D896Cu) {
        ctx->pc = 0x2D8970u;
        goto label_2d8970;
    }
    ctx->pc = 0x2D8968u;
    SET_GPR_U32(ctx, 31, 0x2D8970u);
    ctx->pc = 0x3266D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3266D0u, 0x2D8968u, 0x2D8970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8970u;
label_2d8970:
    // 0x2d8970: 0x10000006  b           . + 4 + (0x6 << 2)
label_2d8974:
    if (ctx->pc == 0x2D8974u) {
        ctx->pc = 0x2D8974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8970u;
        // 0x2d8974: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8978u;
        goto label_2d8978;
    }
    ctx->pc = 0x2D8970u;
    {
        const bool branch_taken_0x2d8970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8970u;
        // 0x2d8974: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8970) {
            ctx->pc = 0x2D898Cu;
            goto label_2d898c;
        }
    }
    ctx->pc = 0x2D8978u;
label_2d8978:
    // 0x2d8978: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2d8978u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2d897c:
    // 0x2d897c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2d897cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2d8980:
    // 0x2d8980: 0x60f809  jalr        $v1
label_2d8984:
    if (ctx->pc == 0x2D8984u) {
        ctx->pc = 0x2D8984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8980u;
        // 0x2d8984: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8988u;
        goto label_2d8988;
    }
    ctx->pc = 0x2D8980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D8988u);
        ctx->pc = 0x2D8984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8980u;
        // 0x2d8984: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8980u, 0x2D8988u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8988u;
label_2d8988:
    // 0x2d8988: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2d8988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d898c:
    // 0x2d898c: 0x3205000f  andi        $a1, $s0, 0xF
    ctx->pc = 0x2d898cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
label_2d8990:
    // 0x2d8990: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x2d8990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2d8994:
    // 0x2d8994: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2d8994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d8998:
    // 0x2d8998: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2d8998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_2d899c:
    // 0x2d899c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2d899cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_2d89a0:
    // 0x2d89a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2d89a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d89a4:
    // 0x2d89a4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d89a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d89a8:
    // 0x2d89a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d89a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d89ac:
    // 0x2d89ac: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
label_2d89b0:
    if (ctx->pc == 0x2D89B0u) {
        ctx->pc = 0x2D89B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89ACu;
        // 0x2d89b0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D89B4u;
        goto label_2d89b4;
    }
    ctx->pc = 0x2D89ACu;
    {
        const bool branch_taken_0x2d89ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D89B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89ACu;
        // 0x2d89b0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d89ac) {
            ctx->pc = 0x2D89C0u;
            goto label_2d89c0;
        }
    }
    ctx->pc = 0x2D89B4u;
label_2d89b4:
    // 0x2d89b4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2d89b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2d89b8:
    // 0x2d89b8: 0xc0c7b1e  jal         func_31EC78
label_2d89bc:
    if (ctx->pc == 0x2D89BCu) {
        ctx->pc = 0x2D89BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89B8u;
        // 0x2d89bc: 0x8ca41634  lw          $a0, 0x1634($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D89C0u;
        goto label_2d89c0;
    }
    ctx->pc = 0x2D89B8u;
    SET_GPR_U32(ctx, 31, 0x2D89C0u);
    ctx->pc = 0x2D89BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D89B8u;
    // 0x2d89bc: 0x8ca41634  lw          $a0, 0x1634($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2D89B8u, 0x2D89C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D89C0u;
label_2d89c0:
    // 0x2d89c0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2d89c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2d89c4:
    // 0x2d89c4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d89c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2d89c8:
    // 0x2d89c8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2d89c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d89cc:
    // 0x2d89cc: 0x5440ffd2  bnel        $v0, $zero, . + 4 + (-0x2E << 2)
label_2d89d0:
    if (ctx->pc == 0x2D89D0u) {
        ctx->pc = 0x2D89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89CCu;
        // 0x2d89d0: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D89D4u;
        goto label_2d89d4;
    }
    ctx->pc = 0x2D89CCu;
    {
        const bool branch_taken_0x2d89cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d89cc) {
            ctx->pc = 0x2D89D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D89CCu;
            // 0x2d89d0: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d8918;
        }
    }
    ctx->pc = 0x2D89D4u;
label_2d89d4:
    // 0x2d89d4: 0x100000e6  b           . + 4 + (0xE6 << 2)
label_2d89d8:
    if (ctx->pc == 0x2D89D8u) {
        ctx->pc = 0x2D89DCu;
        goto label_2d89dc;
    }
    ctx->pc = 0x2D89D4u;
    {
        const bool branch_taken_0x2d89d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d89d4) {
            ctx->pc = 0x2D8D70u;
            goto label_2d8d70;
        }
    }
    ctx->pc = 0x2D89DCu;
label_2d89dc:
    // 0x2d89dc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2d89dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2d89e0:
    // 0x2d89e0: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x2d89e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d89e4:
    // 0x2d89e4: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_2d89e8:
    if (ctx->pc == 0x2D89E8u) {
        ctx->pc = 0x2D89E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89E4u;
        // 0x2d89e8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D89ECu;
        goto label_2d89ec;
    }
    ctx->pc = 0x2D89E4u;
    {
        const bool branch_taken_0x2d89e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D89E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89E4u;
        // 0x2d89e8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d89e4) {
            ctx->pc = 0x2D8D70u;
            goto label_2d8d70;
        }
    }
    ctx->pc = 0x2D89ECu;
label_2d89ec:
    // 0x2d89ec: 0x3c15bfff  lui         $s5, 0xBFFF
    ctx->pc = 0x2d89ecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)49151 << 16));
label_2d89f0:
    // 0x2d89f0: 0x3c1e0097  lui         $fp, 0x97
    ctx->pc = 0x2d89f0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)151 << 16));
label_2d89f4:
    // 0x2d89f4: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x2d89f4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
label_2d89f8:
    // 0x2d89f8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2d89f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2d89fc:
    // 0x2d89fc: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x2d89fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2d8a00:
    // 0x2d8a00: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2d8a00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2d8a04:
    // 0x2d8a04: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2d8a04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d8a08:
    // 0x2d8a08: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2d8a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_2d8a0c:
    // 0x2d8a0c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d8a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2d8a10:
    // 0x2d8a10: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2d8a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d8a14:
    // 0x2d8a14: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2d8a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d8a18:
    // 0x2d8a18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d8a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2d8a1c:
    // 0x2d8a1c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2d8a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_2d8a20:
    // 0x2d8a20: 0x488c0  sll         $s1, $a0, 3
    ctx->pc = 0x2d8a20u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2d8a24:
    // 0x2d8a24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d8a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d8a28:
    // 0x2d8a28: 0x8ee2001c  lw          $v0, 0x1C($s7)
    ctx->pc = 0x2d8a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
label_2d8a2c:
    // 0x2d8a2c: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x2d8a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2d8a30:
    // 0x2d8a30: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2d8a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2d8a34:
    // 0x2d8a34: 0x14650011  bne         $v1, $a1, . + 4 + (0x11 << 2)
label_2d8a38:
    if (ctx->pc == 0x2D8A38u) {
        ctx->pc = 0x2D8A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A34u;
        // 0x2d8a38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8A3Cu;
        goto label_2d8a3c;
    }
    ctx->pc = 0x2D8A34u;
    {
        const bool branch_taken_0x2d8a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2D8A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A34u;
        // 0x2d8a38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8a34) {
            ctx->pc = 0x2D8A7Cu;
            goto label_2d8a7c;
        }
    }
    ctx->pc = 0x2D8A3Cu;
label_2d8a3c:
    // 0x2d8a3c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2d8a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2d8a40:
    // 0x2d8a40: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2d8a44:
    if (ctx->pc == 0x2D8A44u) {
        ctx->pc = 0x2D8A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A40u;
        // 0x2d8a44: 0x2e21021  addu        $v0, $s7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8A48u;
        goto label_2d8a48;
    }
    ctx->pc = 0x2D8A40u;
    {
        const bool branch_taken_0x2d8a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A40u;
        // 0x2d8a44: 0x2e21021  addu        $v0, $s7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8a40) {
            ctx->pc = 0x2D8A4Cu;
            goto label_2d8a4c;
        }
    }
    ctx->pc = 0x2D8A48u;
label_2d8a48:
    // 0x2d8a48: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x2d8a48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_2d8a4c:
    // 0x2d8a4c: 0x8ee2001c  lw          $v0, 0x1C($s7)
    ctx->pc = 0x2d8a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
label_2d8a50:
    // 0x2d8a50: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2d8a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2d8a54:
    // 0x2d8a54: 0xc0c990c  jal         func_326430
label_2d8a58:
    if (ctx->pc == 0x2D8A58u) {
        ctx->pc = 0x2D8A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A54u;
        // 0x2d8a58: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8A5Cu;
        goto label_2d8a5c;
    }
    ctx->pc = 0x2D8A54u;
    SET_GPR_U32(ctx, 31, 0x2D8A5Cu);
    ctx->pc = 0x2D8A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8A54u;
    // 0x2d8a58: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326430u, 0x2D8A54u, 0x2D8A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8A5Cu;
label_2d8a5c:
    // 0x2d8a5c: 0x8ee3001c  lw          $v1, 0x1C($s7)
    ctx->pc = 0x2d8a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
label_2d8a60:
    // 0x2d8a60: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2d8a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d8a64:
    // 0x2d8a64: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2d8a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_2d8a68:
    // 0x2d8a68: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d8a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d8a6c:
    // 0x2d8a6c: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
label_2d8a70:
    if (ctx->pc == 0x2D8A70u) {
        ctx->pc = 0x2D8A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A6Cu;
        // 0x2d8a70: 0x571023  subu        $v0, $v0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8A74u;
        goto label_2d8a74;
    }
    ctx->pc = 0x2D8A6Cu;
    {
        const bool branch_taken_0x2d8a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A6Cu;
        // 0x2d8a70: 0x571023  subu        $v0, $v0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8a6c) {
            ctx->pc = 0x2D8CE4u;
            goto label_2d8ce4;
        }
    }
    ctx->pc = 0x2D8A74u;
label_2d8a74:
    // 0x2d8a74: 0x1000009b  b           . + 4 + (0x9B << 2)
label_2d8a78:
    if (ctx->pc == 0x2D8A78u) {
        ctx->pc = 0x2D8A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A74u;
        // 0x2d8a78: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8A7Cu;
        goto label_2d8a7c;
    }
    ctx->pc = 0x2D8A74u;
    {
        const bool branch_taken_0x2d8a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A74u;
        // 0x2d8a78: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8a74) {
            ctx->pc = 0x2D8CE4u;
            goto label_2d8ce4;
        }
    }
    ctx->pc = 0x2D8A7Cu;
label_2d8a7c:
    // 0x2d8a7c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2d8a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2d8a80:
    // 0x2d8a80: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
label_2d8a84:
    if (ctx->pc == 0x2D8A84u) {
        ctx->pc = 0x2D8A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A80u;
        // 0x2d8a84: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8A88u;
        goto label_2d8a88;
    }
    ctx->pc = 0x2D8A80u;
    {
        const bool branch_taken_0x2d8a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D8A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A80u;
        // 0x2d8a84: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8a80) {
            ctx->pc = 0x2D8B24u;
            goto label_2d8b24;
        }
    }
    ctx->pc = 0x2D8A88u;
label_2d8a88:
    // 0x2d8a88: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2d8a88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2d8a8c:
    // 0x2d8a8c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2d8a8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2d8a90:
    // 0x2d8a90: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
label_2d8a94:
    if (ctx->pc == 0x2D8A94u) {
        ctx->pc = 0x2D8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A90u;
        // 0x2d8a94: 0xc4940004  lwc1        $f20, 0x4($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8A98u;
        goto label_2d8a98;
    }
    ctx->pc = 0x2D8A90u;
    {
        const bool branch_taken_0x2d8a90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A90u;
        // 0x2d8a94: 0xc4940004  lwc1        $f20, 0x4($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8a90) {
            ctx->pc = 0x2D8AF8u;
            goto label_2d8af8;
        }
    }
    ctx->pc = 0x2D8A98u;
label_2d8a98:
    // 0x2d8a98: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d8a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d8a9c:
    // 0x2d8a9c: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x2d8a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
label_2d8aa0:
    // 0x2d8aa0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2d8aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2d8aa4:
    // 0x2d8aa4: 0x443025  or          $a2, $v0, $a0
    ctx->pc = 0x2d8aa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_2d8aa8:
    // 0x2d8aa8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d8aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d8aac:
    // 0x2d8aac: 0xace32cc0  sw          $v1, 0x2CC0($a3)
    ctx->pc = 0x2d8aacu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 3));
label_2d8ab0:
    // 0x2d8ab0: 0x8c451634  lw          $a1, 0x1634($v0)
    ctx->pc = 0x2d8ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2d8ab4:
    // 0x2d8ab4: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x2d8ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
label_2d8ab8:
    // 0x2d8ab8: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x2d8ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2d8abc:
    // 0x2d8abc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d8abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d8ac0:
    // 0x2d8ac0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2d8ac0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d8ac4:
    // 0x2d8ac4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2d8ac8:
    if (ctx->pc == 0x2D8AC8u) {
        ctx->pc = 0x2D8AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8AC4u;
        // 0x2d8ac8: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8ACCu;
        goto label_2d8acc;
    }
    ctx->pc = 0x2D8AC4u;
    {
        const bool branch_taken_0x2d8ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8ac4) {
            ctx->pc = 0x2D8AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8AC4u;
            // 0x2d8ac8: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8AD8u;
            goto label_2d8ad8;
        }
    }
    ctx->pc = 0x2D8ACCu;
label_2d8acc:
    // 0x2d8acc: 0xd51024  and         $v0, $a2, $s5
    ctx->pc = 0x2d8accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 21));
label_2d8ad0:
    // 0x2d8ad0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2d8ad4:
    if (ctx->pc == 0x2D8AD4u) {
        ctx->pc = 0x2D8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8AD0u;
        // 0x2d8ad4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8AD8u;
        goto label_2d8ad8;
    }
    ctx->pc = 0x2D8AD0u;
    {
        const bool branch_taken_0x2d8ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8AD0u;
        // 0x2d8ad4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ad0) {
            ctx->pc = 0x2D8AECu;
            goto label_2d8aec;
        }
    }
    ctx->pc = 0x2D8AD8u;
label_2d8ad8:
    // 0x2d8ad8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d8ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2d8adc:
    // 0x2d8adc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d8adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2d8ae0:
    // 0x2d8ae0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d8ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d8ae4:
    // 0x2d8ae4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2d8ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2d8ae8:
    // 0x2d8ae8: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x2d8ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_2d8aec:
    // 0x2d8aec: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2d8aecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2d8af0:
    // 0x2d8af0: 0x1000007c  b           . + 4 + (0x7C << 2)
label_2d8af4:
    if (ctx->pc == 0x2D8AF4u) {
        ctx->pc = 0x2D8AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8AF0u;
        // 0x2d8af4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8AF8u;
        goto label_2d8af8;
    }
    ctx->pc = 0x2D8AF0u;
    {
        const bool branch_taken_0x2d8af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8AF0u;
        // 0x2d8af4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8af0) {
            ctx->pc = 0x2D8CE4u;
            goto label_2d8ce4;
        }
    }
    ctx->pc = 0x2D8AF8u;
label_2d8af8:
    // 0x2d8af8: 0x8fc23058  lw          $v0, 0x3058($fp)
    ctx->pc = 0x2d8af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12376)));
label_2d8afc:
    // 0x2d8afc: 0x40f809  jalr        $v0
label_2d8b00:
    if (ctx->pc == 0x2D8B00u) {
        ctx->pc = 0x2D8B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8AFCu;
        // 0x2d8b00: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8B04u;
        goto label_2d8b04;
    }
    ctx->pc = 0x2D8AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D8B04u);
        ctx->pc = 0x2D8B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8AFCu;
        // 0x2d8b00: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8AFCu, 0x2D8B04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8B04u;
label_2d8b04:
    // 0x2d8b04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d8b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d8b08:
    // 0x2d8b08: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2d8b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2d8b0c:
    // 0x2d8b0c: 0xc0ca318  jal         func_328C60
label_2d8b10:
    if (ctx->pc == 0x2D8B10u) {
        ctx->pc = 0x2D8B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B0Cu;
        // 0x2d8b10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8B14u;
        goto label_2d8b14;
    }
    ctx->pc = 0x2D8B0Cu;
    SET_GPR_U32(ctx, 31, 0x2D8B14u);
    ctx->pc = 0x2D8B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8B0Cu;
    // 0x2d8b10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2D8B0Cu, 0x2D8B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8B14u;
label_2d8b14:
    // 0x2d8b14: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d8b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2d8b18:
    // 0x2d8b18: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2d8b18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2d8b1c:
    // 0x2d8b1c: 0x1000006a  b           . + 4 + (0x6A << 2)
label_2d8b20:
    if (ctx->pc == 0x2D8B20u) {
        ctx->pc = 0x2D8B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B1Cu;
        // 0x2d8b20: 0x24637e10  addiu       $v1, $v1, 0x7E10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8B24u;
        goto label_2d8b24;
    }
    ctx->pc = 0x2D8B1Cu;
    {
        const bool branch_taken_0x2d8b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B1Cu;
        // 0x2d8b20: 0x24637e10  addiu       $v1, $v1, 0x7E10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8b1c) {
            ctx->pc = 0x2D8CC8u;
            goto label_2d8cc8;
        }
    }
    ctx->pc = 0x2D8B24u;
label_2d8b24:
    // 0x2d8b24: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
label_2d8b28:
    if (ctx->pc == 0x2D8B28u) {
        ctx->pc = 0x2D8B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B24u;
        // 0x2d8b28: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8B2Cu;
        goto label_2d8b2c;
    }
    ctx->pc = 0x2D8B24u;
    {
        const bool branch_taken_0x2d8b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D8B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B24u;
        // 0x2d8b28: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8b24) {
            ctx->pc = 0x2D8BA4u;
            goto label_2d8ba4;
        }
    }
    ctx->pc = 0x2D8B2Cu;
label_2d8b2c:
    // 0x2d8b2c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2d8b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2d8b30:
    // 0x2d8b30: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2d8b30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2d8b34:
    // 0x2d8b34: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_2d8b38:
    if (ctx->pc == 0x2D8B38u) {
        ctx->pc = 0x2D8B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B34u;
        // 0x2d8b38: 0x8c910004  lw          $s1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8B3Cu;
        goto label_2d8b3c;
    }
    ctx->pc = 0x2D8B34u;
    {
        const bool branch_taken_0x2d8b34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B34u;
        // 0x2d8b38: 0x8c910004  lw          $s1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8b34) {
            ctx->pc = 0x2D8B78u;
            goto label_2d8b78;
        }
    }
    ctx->pc = 0x2D8B3Cu;
label_2d8b3c:
    // 0x2d8b3c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d8b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d8b40:
    // 0x2d8b40: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x2d8b40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
label_2d8b44:
    // 0x2d8b44: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2d8b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2d8b48:
    // 0x2d8b48: 0x443025  or          $a2, $v0, $a0
    ctx->pc = 0x2d8b48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_2d8b4c:
    // 0x2d8b4c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d8b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d8b50:
    // 0x2d8b50: 0xace32cc4  sw          $v1, 0x2CC4($a3)
    ctx->pc = 0x2d8b50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 3));
label_2d8b54:
    // 0x2d8b54: 0x8c451634  lw          $a1, 0x1634($v0)
    ctx->pc = 0x2d8b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2d8b58:
    // 0x2d8b58: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x2d8b58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
label_2d8b5c:
    // 0x2d8b5c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x2d8b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2d8b60:
    // 0x2d8b60: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d8b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d8b64:
    // 0x2d8b64: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2d8b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d8b68:
    // 0x2d8b68: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_2d8b6c:
    if (ctx->pc == 0x2D8B6Cu) {
        ctx->pc = 0x2D8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B68u;
        // 0x2d8b6c: 0xd51024  and         $v0, $a2, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8B70u;
        goto label_2d8b70;
    }
    ctx->pc = 0x2D8B68u;
    {
        const bool branch_taken_0x2d8b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B68u;
        // 0x2d8b6c: 0xd51024  and         $v0, $a2, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8b68) {
            ctx->pc = 0x2D8C38u;
            goto label_2d8c38;
        }
    }
    ctx->pc = 0x2D8B70u;
label_2d8b70:
    // 0x2d8b70: 0x10000033  b           . + 4 + (0x33 << 2)
label_2d8b74:
    if (ctx->pc == 0x2D8B74u) {
        ctx->pc = 0x2D8B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B70u;
        // 0x2d8b74: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8B78u;
        goto label_2d8b78;
    }
    ctx->pc = 0x2D8B70u;
    {
        const bool branch_taken_0x2d8b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B70u;
        // 0x2d8b74: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8b70) {
            ctx->pc = 0x2D8C40u;
            goto label_2d8c40;
        }
    }
    ctx->pc = 0x2D8B78u;
label_2d8b78:
    // 0x2d8b78: 0x8fc23058  lw          $v0, 0x3058($fp)
    ctx->pc = 0x2d8b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12376)));
label_2d8b7c:
    // 0x2d8b7c: 0x40f809  jalr        $v0
label_2d8b80:
    if (ctx->pc == 0x2D8B80u) {
        ctx->pc = 0x2D8B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B7Cu;
        // 0x2d8b80: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8B84u;
        goto label_2d8b84;
    }
    ctx->pc = 0x2D8B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D8B84u);
        ctx->pc = 0x2D8B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B7Cu;
        // 0x2d8b80: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8B7Cu, 0x2D8B84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8B84u;
label_2d8b84:
    // 0x2d8b84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d8b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d8b88:
    // 0x2d8b88: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2d8b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2d8b8c:
    // 0x2d8b8c: 0xc0ca318  jal         func_328C60
label_2d8b90:
    if (ctx->pc == 0x2D8B90u) {
        ctx->pc = 0x2D8B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B8Cu;
        // 0x2d8b90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8B94u;
        goto label_2d8b94;
    }
    ctx->pc = 0x2D8B8Cu;
    SET_GPR_U32(ctx, 31, 0x2D8B94u);
    ctx->pc = 0x2D8B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8B8Cu;
    // 0x2d8b90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2D8B8Cu, 0x2D8B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8B94u;
label_2d8b94:
    // 0x2d8b94: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d8b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2d8b98:
    // 0x2d8b98: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2d8b98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2d8b9c:
    // 0x2d8b9c: 0x1000004a  b           . + 4 + (0x4A << 2)
label_2d8ba0:
    if (ctx->pc == 0x2D8BA0u) {
        ctx->pc = 0x2D8BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B9Cu;
        // 0x2d8ba0: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8BA4u;
        goto label_2d8ba4;
    }
    ctx->pc = 0x2D8B9Cu;
    {
        const bool branch_taken_0x2d8b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B9Cu;
        // 0x2d8ba0: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8b9c) {
            ctx->pc = 0x2D8CC8u;
            goto label_2d8cc8;
        }
    }
    ctx->pc = 0x2D8BA4u;
label_2d8ba4:
    // 0x2d8ba4: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_2d8ba8:
    if (ctx->pc == 0x2D8BA8u) {
        ctx->pc = 0x2D8BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BA4u;
        // 0x2d8ba8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8BACu;
        goto label_2d8bac;
    }
    ctx->pc = 0x2D8BA4u;
    {
        const bool branch_taken_0x2d8ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D8BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BA4u;
        // 0x2d8ba8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ba4) {
            ctx->pc = 0x2D8BE4u;
            goto label_2d8be4;
        }
    }
    ctx->pc = 0x2D8BACu;
label_2d8bac:
    // 0x2d8bac: 0x8fc23058  lw          $v0, 0x3058($fp)
    ctx->pc = 0x2d8bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12376)));
label_2d8bb0:
    // 0x2d8bb0: 0x40f809  jalr        $v0
label_2d8bb4:
    if (ctx->pc == 0x2D8BB4u) {
        ctx->pc = 0x2D8BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BB0u;
        // 0x2d8bb4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8BB8u;
        goto label_2d8bb8;
    }
    ctx->pc = 0x2D8BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D8BB8u);
        ctx->pc = 0x2D8BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BB0u;
        // 0x2d8bb4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8BB0u, 0x2D8BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8BB8u;
label_2d8bb8:
    // 0x2d8bb8: 0x8ee3001c  lw          $v1, 0x1C($s7)
    ctx->pc = 0x2d8bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
label_2d8bbc:
    // 0x2d8bbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d8bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d8bc0:
    // 0x2d8bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d8bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d8bc4:
    // 0x2d8bc4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2d8bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2d8bc8:
    // 0x2d8bc8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2d8bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_2d8bcc:
    // 0x2d8bcc: 0xc0ca318  jal         func_328C60
label_2d8bd0:
    if (ctx->pc == 0x2D8BD0u) {
        ctx->pc = 0x2D8BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BCCu;
        // 0x2d8bd0: 0x8c710004  lw          $s1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8BD4u;
        goto label_2d8bd4;
    }
    ctx->pc = 0x2D8BCCu;
    SET_GPR_U32(ctx, 31, 0x2D8BD4u);
    ctx->pc = 0x2D8BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8BCCu;
    // 0x2d8bd0: 0x8c710004  lw          $s1, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2D8BCCu, 0x2D8BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8BD4u;
label_2d8bd4:
    // 0x2d8bd4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d8bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2d8bd8:
    // 0x2d8bd8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2d8bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2d8bdc:
    // 0x2d8bdc: 0x1000003a  b           . + 4 + (0x3A << 2)
label_2d8be0:
    if (ctx->pc == 0x2D8BE0u) {
        ctx->pc = 0x2D8BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BDCu;
        // 0x2d8be0: 0x24636af0  addiu       $v1, $v1, 0x6AF0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8BE4u;
        goto label_2d8be4;
    }
    ctx->pc = 0x2D8BDCu;
    {
        const bool branch_taken_0x2d8bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BDCu;
        // 0x2d8be0: 0x24636af0  addiu       $v1, $v1, 0x6AF0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8bdc) {
            ctx->pc = 0x2D8CC8u;
            goto label_2d8cc8;
        }
    }
    ctx->pc = 0x2D8BE4u;
label_2d8be4:
    // 0x2d8be4: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
label_2d8be8:
    if (ctx->pc == 0x2D8BE8u) {
        ctx->pc = 0x2D8BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BE4u;
        // 0x2d8be8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8BECu;
        goto label_2d8bec;
    }
    ctx->pc = 0x2D8BE4u;
    {
        const bool branch_taken_0x2d8be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D8BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BE4u;
        // 0x2d8be8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8be4) {
            ctx->pc = 0x2D8C8Cu;
            goto label_2d8c8c;
        }
    }
    ctx->pc = 0x2D8BECu;
label_2d8bec:
    // 0x2d8bec: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2d8becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2d8bf0:
    // 0x2d8bf0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2d8bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2d8bf4:
    // 0x2d8bf4: 0x8c902cbc  lw          $s0, 0x2CBC($a0)
    ctx->pc = 0x2d8bf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11452)));
label_2d8bf8:
    // 0x2d8bf8: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
label_2d8bfc:
    if (ctx->pc == 0x2D8BFCu) {
        ctx->pc = 0x2D8BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BF8u;
        // 0x2d8bfc: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8C00u;
        goto label_2d8c00;
    }
    ctx->pc = 0x2D8BF8u;
    {
        const bool branch_taken_0x2d8bf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BF8u;
        // 0x2d8bfc: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8bf8) {
            ctx->pc = 0x2D8C60u;
            goto label_2d8c60;
        }
    }
    ctx->pc = 0x2D8C00u;
label_2d8c00:
    // 0x2d8c00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d8c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d8c04:
    // 0x2d8c04: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x2d8c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
label_2d8c08:
    // 0x2d8c08: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2d8c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2d8c0c:
    // 0x2d8c0c: 0x453025  or          $a2, $v0, $a1
    ctx->pc = 0x2d8c0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_2d8c10:
    // 0x2d8c10: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d8c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d8c14:
    // 0x2d8c14: 0xac832cbc  sw          $v1, 0x2CBC($a0)
    ctx->pc = 0x2d8c14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 11452), GPR_U32(ctx, 3));
label_2d8c18:
    // 0x2d8c18: 0x8c451634  lw          $a1, 0x1634($v0)
    ctx->pc = 0x2d8c18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2d8c1c:
    // 0x2d8c1c: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x2d8c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
label_2d8c20:
    // 0x2d8c20: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x2d8c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2d8c24:
    // 0x2d8c24: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d8c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d8c28:
    // 0x2d8c28: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2d8c28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d8c2c:
    // 0x2d8c2c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2d8c30:
    if (ctx->pc == 0x2D8C30u) {
        ctx->pc = 0x2D8C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C2Cu;
        // 0x2d8c30: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8C34u;
        goto label_2d8c34;
    }
    ctx->pc = 0x2D8C2Cu;
    {
        const bool branch_taken_0x2d8c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8c2c) {
            ctx->pc = 0x2D8C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8C2Cu;
            // 0x2d8c30: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8C40u;
            goto label_2d8c40;
        }
    }
    ctx->pc = 0x2D8C34u;
label_2d8c34:
    // 0x2d8c34: 0xd51024  and         $v0, $a2, $s5
    ctx->pc = 0x2d8c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 21));
label_2d8c38:
    // 0x2d8c38: 0x10000006  b           . + 4 + (0x6 << 2)
label_2d8c3c:
    if (ctx->pc == 0x2D8C3Cu) {
        ctx->pc = 0x2D8C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C38u;
        // 0x2d8c3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8C40u;
        goto label_2d8c40;
    }
    ctx->pc = 0x2D8C38u;
    {
        const bool branch_taken_0x2d8c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C38u;
        // 0x2d8c3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8c38) {
            ctx->pc = 0x2D8C54u;
            goto label_2d8c54;
        }
    }
    ctx->pc = 0x2D8C40u;
label_2d8c40:
    // 0x2d8c40: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d8c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2d8c44:
    // 0x2d8c44: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d8c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2d8c48:
    // 0x2d8c48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d8c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d8c4c:
    // 0x2d8c4c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2d8c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2d8c50:
    // 0x2d8c50: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x2d8c50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_2d8c54:
    // 0x2d8c54: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2d8c54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2d8c58:
    // 0x2d8c58: 0x10000022  b           . + 4 + (0x22 << 2)
label_2d8c5c:
    if (ctx->pc == 0x2D8C5Cu) {
        ctx->pc = 0x2D8C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C58u;
        // 0x2d8c5c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8C60u;
        goto label_2d8c60;
    }
    ctx->pc = 0x2D8C58u;
    {
        const bool branch_taken_0x2d8c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C58u;
        // 0x2d8c5c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8c58) {
            ctx->pc = 0x2D8CE4u;
            goto label_2d8ce4;
        }
    }
    ctx->pc = 0x2D8C60u;
label_2d8c60:
    // 0x2d8c60: 0x8fc23058  lw          $v0, 0x3058($fp)
    ctx->pc = 0x2d8c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12376)));
label_2d8c64:
    // 0x2d8c64: 0x40f809  jalr        $v0
label_2d8c68:
    if (ctx->pc == 0x2D8C68u) {
        ctx->pc = 0x2D8C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C64u;
        // 0x2d8c68: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8C6Cu;
        goto label_2d8c6c;
    }
    ctx->pc = 0x2D8C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D8C6Cu);
        ctx->pc = 0x2D8C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C64u;
        // 0x2d8c68: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8C64u, 0x2D8C6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8C6Cu;
label_2d8c6c:
    // 0x2d8c6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d8c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d8c70:
    // 0x2d8c70: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2d8c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2d8c74:
    // 0x2d8c74: 0xc0ca318  jal         func_328C60
label_2d8c78:
    if (ctx->pc == 0x2D8C78u) {
        ctx->pc = 0x2D8C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C74u;
        // 0x2d8c78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8C7Cu;
        goto label_2d8c7c;
    }
    ctx->pc = 0x2D8C74u;
    SET_GPR_U32(ctx, 31, 0x2D8C7Cu);
    ctx->pc = 0x2D8C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8C74u;
    // 0x2d8c78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2D8C74u, 0x2D8C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8C7Cu;
label_2d8c7c:
    // 0x2d8c7c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d8c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2d8c80:
    // 0x2d8c80: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2d8c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2d8c84:
    // 0x2d8c84: 0x10000010  b           . + 4 + (0x10 << 2)
label_2d8c88:
    if (ctx->pc == 0x2D8C88u) {
        ctx->pc = 0x2D8C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C84u;
        // 0x2d8c88: 0x24637d88  addiu       $v1, $v1, 0x7D88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8C8Cu;
        goto label_2d8c8c;
    }
    ctx->pc = 0x2D8C84u;
    {
        const bool branch_taken_0x2d8c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C84u;
        // 0x2d8c88: 0x24637d88  addiu       $v1, $v1, 0x7D88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8c84) {
            ctx->pc = 0x2D8CC8u;
            goto label_2d8cc8;
        }
    }
    ctx->pc = 0x2D8C8Cu;
label_2d8c8c:
    // 0x2d8c8c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_2d8c90:
    if (ctx->pc == 0x2D8C90u) {
        ctx->pc = 0x2D8C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C8Cu;
        // 0x2d8c90: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8C94u;
        goto label_2d8c94;
    }
    ctx->pc = 0x2D8C8Cu;
    {
        const bool branch_taken_0x2d8c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D8C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C8Cu;
        // 0x2d8c90: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8c8c) {
            ctx->pc = 0x2D8CD4u;
            goto label_2d8cd4;
        }
    }
    ctx->pc = 0x2D8C94u;
label_2d8c94:
    // 0x2d8c94: 0x8fc23058  lw          $v0, 0x3058($fp)
    ctx->pc = 0x2d8c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12376)));
label_2d8c98:
    // 0x2d8c98: 0x40f809  jalr        $v0
label_2d8c9c:
    if (ctx->pc == 0x2D8C9Cu) {
        ctx->pc = 0x2D8C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C98u;
        // 0x2d8c9c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8CA0u;
        goto label_2d8ca0;
    }
    ctx->pc = 0x2D8C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D8CA0u);
        ctx->pc = 0x2D8C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C98u;
        // 0x2d8c9c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8C98u, 0x2D8CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8CA0u;
label_2d8ca0:
    // 0x2d8ca0: 0x8ee3001c  lw          $v1, 0x1C($s7)
    ctx->pc = 0x2d8ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
label_2d8ca4:
    // 0x2d8ca4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d8ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d8ca8:
    // 0x2d8ca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d8ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d8cac:
    // 0x2d8cac: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2d8cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d8cb0:
    // 0x2d8cb0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2d8cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_2d8cb4:
    // 0x2d8cb4: 0xc0ca318  jal         func_328C60
label_2d8cb8:
    if (ctx->pc == 0x2D8CB8u) {
        ctx->pc = 0x2D8CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8CB4u;
        // 0x2d8cb8: 0x8c710004  lw          $s1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8CBCu;
        goto label_2d8cbc;
    }
    ctx->pc = 0x2D8CB4u;
    SET_GPR_U32(ctx, 31, 0x2D8CBCu);
    ctx->pc = 0x2D8CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8CB4u;
    // 0x2d8cb8: 0x8c710004  lw          $s1, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2D8CB4u, 0x2D8CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8CBCu;
label_2d8cbc:
    // 0x2d8cbc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d8cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2d8cc0:
    // 0x2d8cc0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2d8cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2d8cc4:
    // 0x2d8cc4: 0x24636b78  addiu       $v1, $v1, 0x6B78
    ctx->pc = 0x2d8cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27512));
label_2d8cc8:
    // 0x2d8cc8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d8cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d8ccc:
    // 0x2d8ccc: 0x10000005  b           . + 4 + (0x5 << 2)
label_2d8cd0:
    if (ctx->pc == 0x2D8CD0u) {
        ctx->pc = 0x2D8CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8CCCu;
        // 0x2d8cd0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8CD4u;
        goto label_2d8cd4;
    }
    ctx->pc = 0x2D8CCCu;
    {
        const bool branch_taken_0x2d8ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8CCCu;
        // 0x2d8cd0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ccc) {
            ctx->pc = 0x2D8CE4u;
            goto label_2d8ce4;
        }
    }
    ctx->pc = 0x2D8CD4u;
label_2d8cd4:
    // 0x2d8cd4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2d8cd8:
    if (ctx->pc == 0x2D8CD8u) {
        ctx->pc = 0x2D8CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8CD4u;
        // 0x2d8cd8: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8CDCu;
        goto label_2d8cdc;
    }
    ctx->pc = 0x2D8CD4u;
    {
        const bool branch_taken_0x2d8cd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D8CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8CD4u;
        // 0x2d8cd8: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8cd4) {
            ctx->pc = 0x2D8CE8u;
            goto label_2d8ce8;
        }
    }
    ctx->pc = 0x2D8CDCu;
label_2d8cdc:
    // 0x2d8cdc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d8cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d8ce0:
    // 0x2d8ce0: 0x8c4643dc  lw          $a2, 0x43DC($v0)
    ctx->pc = 0x2d8ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2d8ce4:
    // 0x2d8ce4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2d8ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2d8ce8:
    // 0x2d8ce8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2d8ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2d8cec:
    // 0x2d8cec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d8cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d8cf0:
    // 0x2d8cf0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d8cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d8cf4:
    // 0x2d8cf4: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x2d8cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_2d8cf8:
    // 0x2d8cf8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2d8cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2d8cfc:
    // 0x2d8cfc: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2d8cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2d8d00:
    // 0x2d8d00: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2d8d04:
    if (ctx->pc == 0x2D8D04u) {
        ctx->pc = 0x2D8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D00u;
        // 0x2d8d04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8D08u;
        goto label_2d8d08;
    }
    ctx->pc = 0x2D8D00u;
    {
        const bool branch_taken_0x2d8d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2D8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D00u;
        // 0x2d8d04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8d00) {
            ctx->pc = 0x2D8D14u;
            goto label_2d8d14;
        }
    }
    ctx->pc = 0x2D8D08u;
label_2d8d08:
    // 0x2d8d08: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2d8d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2d8d0c:
    // 0x2d8d0c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2d8d10:
    if (ctx->pc == 0x2D8D10u) {
        ctx->pc = 0x2D8D14u;
        goto label_2d8d14;
    }
    ctx->pc = 0x2D8D0Cu;
    {
        const bool branch_taken_0x2d8d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8d0c) {
            ctx->pc = 0x2D8D20u;
            goto label_2d8d20;
        }
    }
    ctx->pc = 0x2D8D14u;
label_2d8d14:
    // 0x2d8d14: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2d8d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2d8d18:
    // 0x2d8d18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d8d18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d8d1c:
    // 0x2d8d1c: 0xa2380b  movn        $a3, $a1, $v0
    ctx->pc = 0x2d8d1cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
label_2d8d20:
    // 0x2d8d20: 0x54e00007  bnel        $a3, $zero, . + 4 + (0x7 << 2)
label_2d8d24:
    if (ctx->pc == 0x2D8D24u) {
        ctx->pc = 0x2D8D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D20u;
        // 0x2d8d24: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8D28u;
        goto label_2d8d28;
    }
    ctx->pc = 0x2D8D20u;
    {
        const bool branch_taken_0x2d8d20 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8d20) {
            ctx->pc = 0x2D8D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8D20u;
            // 0x2d8d24: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8D40u;
            goto label_2d8d40;
        }
    }
    ctx->pc = 0x2D8D28u;
label_2d8d28:
    // 0x2d8d28: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2d8d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2d8d2c:
    // 0x2d8d2c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2d8d2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2d8d30:
    // 0x2d8d30: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2d8d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2d8d34:
    // 0x2d8d34: 0x60f809  jalr        $v1
label_2d8d38:
    if (ctx->pc == 0x2D8D38u) {
        ctx->pc = 0x2D8D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D34u;
        // 0x2d8d38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8D3Cu;
        goto label_2d8d3c;
    }
    ctx->pc = 0x2D8D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D8D3Cu);
        ctx->pc = 0x2D8D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D34u;
        // 0x2d8d38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8D34u, 0x2D8D3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8D3Cu;
label_2d8d3c:
    // 0x2d8d3c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2d8d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2d8d40:
    // 0x2d8d40: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x2d8d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_2d8d44:
    // 0x2d8d44: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2d8d48:
    if (ctx->pc == 0x2D8D48u) {
        ctx->pc = 0x2D8D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D44u;
        // 0x2d8d48: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8D4Cu;
        goto label_2d8d4c;
    }
    ctx->pc = 0x2D8D44u;
    {
        const bool branch_taken_0x2d8d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D44u;
        // 0x2d8d48: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8d44) {
            ctx->pc = 0x2D8D5Cu;
            goto label_2d8d5c;
        }
    }
    ctx->pc = 0x2D8D4Cu;
label_2d8d4c:
    // 0x2d8d4c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2d8d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2d8d50:
    // 0x2d8d50: 0xc0c7b1e  jal         func_31EC78
label_2d8d54:
    if (ctx->pc == 0x2D8D54u) {
        ctx->pc = 0x2D8D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D50u;
        // 0x2d8d54: 0x8ca41634  lw          $a0, 0x1634($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8D58u;
        goto label_2d8d58;
    }
    ctx->pc = 0x2D8D50u;
    SET_GPR_U32(ctx, 31, 0x2D8D58u);
    ctx->pc = 0x2D8D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8D50u;
    // 0x2d8d54: 0x8ca41634  lw          $a0, 0x1634($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2D8D50u, 0x2D8D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8D58u;
label_2d8d58:
    // 0x2d8d58: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2d8d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2d8d5c:
    // 0x2d8d5c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2d8d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2d8d60:
    // 0x2d8d60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d8d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2d8d64:
    // 0x2d8d64: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2d8d64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d8d68:
    // 0x2d8d68: 0x1440ff23  bnez        $v0, . + 4 + (-0xDD << 2)
label_2d8d6c:
    if (ctx->pc == 0x2D8D6Cu) {
        ctx->pc = 0x2D8D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D68u;
        // 0x2d8d6c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8D70u;
        goto label_2d8d70;
    }
    ctx->pc = 0x2D8D68u;
    {
        const bool branch_taken_0x2d8d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D68u;
        // 0x2d8d6c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8d68) {
            ctx->pc = 0x2D89F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d89f8;
        }
    }
    ctx->pc = 0x2D8D70u;
label_2d8d70:
    // 0x2d8d70: 0x12c000d0  beqz        $s6, . + 4 + (0xD0 << 2)
label_2d8d74:
    if (ctx->pc == 0x2D8D74u) {
        ctx->pc = 0x2D8D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D70u;
        // 0x2d8d74: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8D78u;
        goto label_2d8d78;
    }
    ctx->pc = 0x2D8D70u;
    {
        const bool branch_taken_0x2d8d70 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D70u;
        // 0x2d8d74: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8d70) {
            ctx->pc = 0x2D90B4u;
            goto label_2d90b4;
        }
    }
    ctx->pc = 0x2D8D78u;
label_2d8d78:
    // 0x2d8d78: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2d8d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2d8d7c:
    // 0x2d8d7c: 0x104000cd  beqz        $v0, . + 4 + (0xCD << 2)
label_2d8d80:
    if (ctx->pc == 0x2D8D80u) {
        ctx->pc = 0x2D8D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D7Cu;
        // 0x2d8d80: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8D84u;
        goto label_2d8d84;
    }
    ctx->pc = 0x2D8D7Cu;
    {
        const bool branch_taken_0x2d8d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D7Cu;
        // 0x2d8d80: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8d7c) {
            ctx->pc = 0x2D90B4u;
            goto label_2d90b4;
        }
    }
    ctx->pc = 0x2D8D84u;
label_2d8d84:
    // 0x2d8d84: 0x100000cb  b           . + 4 + (0xCB << 2)
label_2d8d88:
    if (ctx->pc == 0x2D8D88u) {
        ctx->pc = 0x2D8D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D84u;
        // 0x2d8d88: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8D8Cu;
        goto label_2d8d8c;
    }
    ctx->pc = 0x2D8D84u;
    {
        const bool branch_taken_0x2d8d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D84u;
        // 0x2d8d88: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8d84) {
            ctx->pc = 0x2D90B4u;
            goto label_2d90b4;
        }
    }
    ctx->pc = 0x2D8D8Cu;
label_2d8d8c:
    // 0x2d8d8c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2d8d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2d8d90:
    // 0x2d8d90: 0x26430003  addiu       $v1, $s2, 0x3
    ctx->pc = 0x2d8d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
label_2d8d94:
    // 0x2d8d94: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2d8d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_2d8d98:
    // 0x2d8d98: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x2d8d98u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d8d9c:
    // 0x2d8d9c: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x2d8d9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d8da0:
    // 0x2d8da0: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
label_2d8da4:
    if (ctx->pc == 0x2D8DA4u) {
        ctx->pc = 0x2D8DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DA0u;
        // 0x2d8da4: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8DA8u;
        goto label_2d8da8;
    }
    ctx->pc = 0x2D8DA0u;
    {
        const bool branch_taken_0x2d8da0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DA0u;
        // 0x2d8da4: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8da0) {
            ctx->pc = 0x2D8DBCu;
            goto label_2d8dbc;
        }
    }
    ctx->pc = 0x2D8DA8u;
label_2d8da8:
    // 0x2d8da8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d8da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d8dac:
    // 0x2d8dac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_2d8db0:
    if (ctx->pc == 0x2D8DB0u) {
        ctx->pc = 0x2D8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DACu;
        // 0x2d8db0: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8DB4u;
        goto label_2d8db4;
    }
    ctx->pc = 0x2D8DACu;
    {
        const bool branch_taken_0x2d8dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DACu;
        // 0x2d8db0: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8dac) {
            ctx->pc = 0x2D8DCCu;
            goto label_2d8dcc;
        }
    }
    ctx->pc = 0x2D8DB4u;
label_2d8db4:
    // 0x2d8db4: 0x10000005  b           . + 4 + (0x5 << 2)
label_2d8db8:
    if (ctx->pc == 0x2D8DB8u) {
        ctx->pc = 0x2D8DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DB4u;
        // 0x2d8db8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8DBCu;
        goto label_2d8dbc;
    }
    ctx->pc = 0x2D8DB4u;
    {
        const bool branch_taken_0x2d8db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DB4u;
        // 0x2d8db8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8db4) {
            ctx->pc = 0x2D8DCCu;
            goto label_2d8dcc;
        }
    }
    ctx->pc = 0x2D8DBCu;
label_2d8dbc:
    // 0x2d8dbc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d8dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d8dc0:
    // 0x2d8dc0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2d8dc4:
    if (ctx->pc == 0x2D8DC4u) {
        ctx->pc = 0x2D8DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DC0u;
        // 0x2d8dc4: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8DC8u;
        goto label_2d8dc8;
    }
    ctx->pc = 0x2D8DC0u;
    {
        const bool branch_taken_0x2d8dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DC0u;
        // 0x2d8dc4: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8dc0) {
            ctx->pc = 0x2D8DCCu;
            goto label_2d8dcc;
        }
    }
    ctx->pc = 0x2D8DC8u;
label_2d8dc8:
    // 0x2d8dc8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2d8dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2d8dcc:
    // 0x2d8dcc: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
label_2d8dd0:
    if (ctx->pc == 0x2D8DD0u) {
        ctx->pc = 0x2D8DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DCCu;
        // 0x2d8dd0: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8DD4u;
        goto label_2d8dd4;
    }
    ctx->pc = 0x2D8DCCu;
    {
        const bool branch_taken_0x2d8dcc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DCCu;
        // 0x2d8dd0: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8dcc) {
            ctx->pc = 0x2D8DE4u;
            goto label_2d8de4;
        }
    }
    ctx->pc = 0x2D8DD4u;
label_2d8dd4:
    // 0x2d8dd4: 0x104000b6  beqz        $v0, . + 4 + (0xB6 << 2)
label_2d8dd8:
    if (ctx->pc == 0x2D8DD8u) {
        ctx->pc = 0x2D8DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DD4u;
        // 0x2d8dd8: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8DDCu;
        goto label_2d8ddc;
    }
    ctx->pc = 0x2D8DD4u;
    {
        const bool branch_taken_0x2d8dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DD4u;
        // 0x2d8dd8: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8dd4) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8DDCu;
label_2d8ddc:
    // 0x2d8ddc: 0x100000b4  b           . + 4 + (0xB4 << 2)
label_2d8de0:
    if (ctx->pc == 0x2D8DE0u) {
        ctx->pc = 0x2D8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DDCu;
        // 0x2d8de0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8DE4u;
        goto label_2d8de4;
    }
    ctx->pc = 0x2D8DDCu;
    {
        const bool branch_taken_0x2d8ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DDCu;
        // 0x2d8de0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ddc) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8DE4u;
label_2d8de4:
    // 0x2d8de4: 0x104000b2  beqz        $v0, . + 4 + (0xB2 << 2)
label_2d8de8:
    if (ctx->pc == 0x2D8DE8u) {
        ctx->pc = 0x2D8DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DE4u;
        // 0x2d8de8: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8DECu;
        goto label_2d8dec;
    }
    ctx->pc = 0x2D8DE4u;
    {
        const bool branch_taken_0x2d8de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DE4u;
        // 0x2d8de8: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8de4) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8DECu;
label_2d8dec:
    // 0x2d8dec: 0x100000b0  b           . + 4 + (0xB0 << 2)
label_2d8df0:
    if (ctx->pc == 0x2D8DF0u) {
        ctx->pc = 0x2D8DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DECu;
        // 0x2d8df0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8DF4u;
        goto label_2d8df4;
    }
    ctx->pc = 0x2D8DECu;
    {
        const bool branch_taken_0x2d8dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DECu;
        // 0x2d8df0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8dec) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8DF4u;
label_2d8df4:
    // 0x2d8df4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2d8df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2d8df8:
    // 0x2d8df8: 0x26430003  addiu       $v1, $s2, 0x3
    ctx->pc = 0x2d8df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
label_2d8dfc:
    // 0x2d8dfc: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2d8dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_2d8e00:
    // 0x2d8e00: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x2d8e00u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d8e04:
    // 0x2d8e04: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x2d8e04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d8e08:
    // 0x2d8e08: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
label_2d8e0c:
    if (ctx->pc == 0x2D8E0Cu) {
        ctx->pc = 0x2D8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E08u;
        // 0x2d8e0c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E10u;
        goto label_2d8e10;
    }
    ctx->pc = 0x2D8E08u;
    {
        const bool branch_taken_0x2d8e08 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E08u;
        // 0x2d8e0c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e08) {
            ctx->pc = 0x2D8E24u;
            goto label_2d8e24;
        }
    }
    ctx->pc = 0x2D8E10u;
label_2d8e10:
    // 0x2d8e10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d8e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d8e14:
    // 0x2d8e14: 0x104000a6  beqz        $v0, . + 4 + (0xA6 << 2)
label_2d8e18:
    if (ctx->pc == 0x2D8E18u) {
        ctx->pc = 0x2D8E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E14u;
        // 0x2d8e18: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E1Cu;
        goto label_2d8e1c;
    }
    ctx->pc = 0x2D8E14u;
    {
        const bool branch_taken_0x2d8e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E14u;
        // 0x2d8e18: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e14) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8E1Cu;
label_2d8e1c:
    // 0x2d8e1c: 0x100000a4  b           . + 4 + (0xA4 << 2)
label_2d8e20:
    if (ctx->pc == 0x2D8E20u) {
        ctx->pc = 0x2D8E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E1Cu;
        // 0x2d8e20: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E24u;
        goto label_2d8e24;
    }
    ctx->pc = 0x2D8E1Cu;
    {
        const bool branch_taken_0x2d8e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E1Cu;
        // 0x2d8e20: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e1c) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8E24u;
label_2d8e24:
    // 0x2d8e24: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d8e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d8e28:
    // 0x2d8e28: 0x104000a1  beqz        $v0, . + 4 + (0xA1 << 2)
label_2d8e2c:
    if (ctx->pc == 0x2D8E2Cu) {
        ctx->pc = 0x2D8E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E28u;
        // 0x2d8e2c: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E30u;
        goto label_2d8e30;
    }
    ctx->pc = 0x2D8E28u;
    {
        const bool branch_taken_0x2d8e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E28u;
        // 0x2d8e2c: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e28) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8E30u;
label_2d8e30:
    // 0x2d8e30: 0x1000009f  b           . + 4 + (0x9F << 2)
label_2d8e34:
    if (ctx->pc == 0x2D8E34u) {
        ctx->pc = 0x2D8E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E30u;
        // 0x2d8e34: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E38u;
        goto label_2d8e38;
    }
    ctx->pc = 0x2D8E30u;
    {
        const bool branch_taken_0x2d8e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E30u;
        // 0x2d8e34: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e30) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8E38u;
label_2d8e38:
    // 0x2d8e38: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2d8e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2d8e3c:
    // 0x2d8e3c: 0x26430003  addiu       $v1, $s2, 0x3
    ctx->pc = 0x2d8e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
label_2d8e40:
    // 0x2d8e40: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2d8e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_2d8e44:
    // 0x2d8e44: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x2d8e44u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d8e48:
    // 0x2d8e48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d8e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d8e4c:
    // 0x2d8e4c: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
label_2d8e50:
    if (ctx->pc == 0x2D8E50u) {
        ctx->pc = 0x2D8E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E4Cu;
        // 0x2d8e50: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E54u;
        goto label_2d8e54;
    }
    ctx->pc = 0x2D8E4Cu;
    {
        const bool branch_taken_0x2d8e4c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E4Cu;
        // 0x2d8e50: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e4c) {
            ctx->pc = 0x2D8E68u;
            goto label_2d8e68;
        }
    }
    ctx->pc = 0x2D8E54u;
label_2d8e54:
    // 0x2d8e54: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d8e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2d8e58:
    // 0x2d8e58: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_2d8e5c:
    if (ctx->pc == 0x2D8E5Cu) {
        ctx->pc = 0x2D8E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E58u;
        // 0x2d8e5c: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E60u;
        goto label_2d8e60;
    }
    ctx->pc = 0x2D8E58u;
    {
        const bool branch_taken_0x2d8e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E58u;
        // 0x2d8e5c: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e58) {
            ctx->pc = 0x2D8E78u;
            goto label_2d8e78;
        }
    }
    ctx->pc = 0x2D8E60u;
label_2d8e60:
    // 0x2d8e60: 0x10000005  b           . + 4 + (0x5 << 2)
label_2d8e64:
    if (ctx->pc == 0x2D8E64u) {
        ctx->pc = 0x2D8E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E60u;
        // 0x2d8e64: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E68u;
        goto label_2d8e68;
    }
    ctx->pc = 0x2D8E60u;
    {
        const bool branch_taken_0x2d8e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E60u;
        // 0x2d8e64: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e60) {
            ctx->pc = 0x2D8E78u;
            goto label_2d8e78;
        }
    }
    ctx->pc = 0x2D8E68u;
label_2d8e68:
    // 0x2d8e68: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d8e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2d8e6c:
    // 0x2d8e6c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2d8e70:
    if (ctx->pc == 0x2D8E70u) {
        ctx->pc = 0x2D8E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E6Cu;
        // 0x2d8e70: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E74u;
        goto label_2d8e74;
    }
    ctx->pc = 0x2D8E6Cu;
    {
        const bool branch_taken_0x2d8e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E6Cu;
        // 0x2d8e70: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e6c) {
            ctx->pc = 0x2D8E78u;
            goto label_2d8e78;
        }
    }
    ctx->pc = 0x2D8E74u;
label_2d8e74:
    // 0x2d8e74: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2d8e74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_2d8e78:
    // 0x2d8e78: 0x56c00006  bnel        $s6, $zero, . + 4 + (0x6 << 2)
label_2d8e7c:
    if (ctx->pc == 0x2D8E7Cu) {
        ctx->pc = 0x2D8E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E78u;
        // 0x2d8e7c: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E80u;
        goto label_2d8e80;
    }
    ctx->pc = 0x2D8E78u;
    {
        const bool branch_taken_0x2d8e78 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8e78) {
            ctx->pc = 0x2D8E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8E78u;
            // 0x2d8e7c: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8E94u;
            goto label_2d8e94;
        }
    }
    ctx->pc = 0x2D8E80u;
label_2d8e80:
    // 0x2d8e80: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2d8e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2d8e84:
    // 0x2d8e84: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2d8e88:
    if (ctx->pc == 0x2D8E88u) {
        ctx->pc = 0x2D8E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E84u;
        // 0x2d8e88: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E8Cu;
        goto label_2d8e8c;
    }
    ctx->pc = 0x2D8E84u;
    {
        const bool branch_taken_0x2d8e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E84u;
        // 0x2d8e88: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e84) {
            ctx->pc = 0x2D8E90u;
            goto label_2d8e90;
        }
    }
    ctx->pc = 0x2D8E8Cu;
label_2d8e8c:
    // 0x2d8e8c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x2d8e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_2d8e90:
    // 0x2d8e90: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2d8e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2d8e94:
    // 0x2d8e94: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
label_2d8e98:
    if (ctx->pc == 0x2D8E98u) {
        ctx->pc = 0x2D8E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E94u;
        // 0x2d8e98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8E9Cu;
        goto label_2d8e9c;
    }
    ctx->pc = 0x2D8E94u;
    {
        const bool branch_taken_0x2d8e94 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2D8E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E94u;
        // 0x2d8e98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e94) {
            ctx->pc = 0x2D8EF0u;
            goto label_2d8ef0;
        }
    }
    ctx->pc = 0x2D8E9Cu;
label_2d8e9c:
    // 0x2d8e9c: 0x0  nop
    ctx->pc = 0x2d8e9cu;
    // NOP
label_2d8ea0:
    // 0x2d8ea0: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
label_2d8ea4:
    if (ctx->pc == 0x2D8EA4u) {
        ctx->pc = 0x2D8EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8EA0u;
        // 0x2d8ea4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8EA8u;
        goto label_2d8ea8;
    }
    ctx->pc = 0x2D8EA0u;
    {
        const bool branch_taken_0x2d8ea0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8EA0u;
        // 0x2d8ea4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ea0) {
            ctx->pc = 0x2D8EC4u;
            goto label_2d8ec4;
        }
    }
    ctx->pc = 0x2D8EA8u;
label_2d8ea8:
    // 0x2d8ea8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2d8ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2d8eac:
    // 0x2d8eac: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d8eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d8eb0:
    // 0x2d8eb0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d8eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d8eb4:
    // 0x2d8eb4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_2d8eb8:
    if (ctx->pc == 0x2D8EB8u) {
        ctx->pc = 0x2D8EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8EB4u;
        // 0x2d8eb8: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8EBCu;
        goto label_2d8ebc;
    }
    ctx->pc = 0x2D8EB4u;
    {
        const bool branch_taken_0x2d8eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8EB4u;
        // 0x2d8eb8: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8eb4) {
            ctx->pc = 0x2D8EDCu;
            goto label_2d8edc;
        }
    }
    ctx->pc = 0x2D8EBCu;
label_2d8ebc:
    // 0x2d8ebc: 0x10000007  b           . + 4 + (0x7 << 2)
label_2d8ec0:
    if (ctx->pc == 0x2D8EC0u) {
        ctx->pc = 0x2D8EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8EBCu;
        // 0x2d8ec0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8EC4u;
        goto label_2d8ec4;
    }
    ctx->pc = 0x2D8EBCu;
    {
        const bool branch_taken_0x2d8ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8EBCu;
        // 0x2d8ec0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ebc) {
            ctx->pc = 0x2D8EDCu;
            goto label_2d8edc;
        }
    }
    ctx->pc = 0x2D8EC4u;
label_2d8ec4:
    // 0x2d8ec4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2d8ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2d8ec8:
    // 0x2d8ec8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d8ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d8ecc:
    // 0x2d8ecc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d8eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d8ed0:
    // 0x2d8ed0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2d8ed4:
    if (ctx->pc == 0x2D8ED4u) {
        ctx->pc = 0x2D8ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8ED0u;
        // 0x2d8ed4: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8ED8u;
        goto label_2d8ed8;
    }
    ctx->pc = 0x2D8ED0u;
    {
        const bool branch_taken_0x2d8ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8ED0u;
        // 0x2d8ed4: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ed0) {
            ctx->pc = 0x2D8EDCu;
            goto label_2d8edc;
        }
    }
    ctx->pc = 0x2D8ED8u;
label_2d8ed8:
    // 0x2d8ed8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2d8ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2d8edc:
    // 0x2d8edc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2d8edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2d8ee0:
    // 0x2d8ee0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2d8ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2d8ee4:
    // 0x2d8ee4: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x2d8ee4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d8ee8:
    // 0x2d8ee8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_2d8eec:
    if (ctx->pc == 0x2D8EECu) {
        ctx->pc = 0x2D8EF0u;
        goto label_2d8ef0;
    }
    ctx->pc = 0x2D8EE8u;
    {
        const bool branch_taken_0x2d8ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8ee8) {
            ctx->pc = 0x2D8EA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d8ea0;
        }
    }
    ctx->pc = 0x2D8EF0u;
label_2d8ef0:
    // 0x2d8ef0: 0x12c00070  beqz        $s6, . + 4 + (0x70 << 2)
label_2d8ef4:
    if (ctx->pc == 0x2D8EF4u) {
        ctx->pc = 0x2D8EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8EF0u;
        // 0x2d8ef4: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8EF8u;
        goto label_2d8ef8;
    }
    ctx->pc = 0x2D8EF0u;
    {
        const bool branch_taken_0x2d8ef0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8EF0u;
        // 0x2d8ef4: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ef0) {
            ctx->pc = 0x2D90B4u;
            goto label_2d90b4;
        }
    }
    ctx->pc = 0x2D8EF8u;
label_2d8ef8:
    // 0x2d8ef8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2d8ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2d8efc:
    // 0x2d8efc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2d8f00:
    if (ctx->pc == 0x2D8F00u) {
        ctx->pc = 0x2D8F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8EFCu;
        // 0x2d8f00: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8F04u;
        goto label_2d8f04;
    }
    ctx->pc = 0x2D8EFCu;
    {
        const bool branch_taken_0x2d8efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8EFCu;
        // 0x2d8f00: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8efc) {
            ctx->pc = 0x2D8F08u;
            goto label_2d8f08;
        }
    }
    ctx->pc = 0x2D8F04u;
label_2d8f04:
    // 0x2d8f04: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x2d8f04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_2d8f08:
    // 0x2d8f08: 0x3c039876  lui         $v1, 0x9876
    ctx->pc = 0x2d8f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39030 << 16));
label_2d8f0c:
    // 0x2d8f0c: 0x3c021234  lui         $v0, 0x1234
    ctx->pc = 0x2d8f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4660 << 16));
label_2d8f10:
    // 0x2d8f10: 0x34635432  ori         $v1, $v1, 0x5432
    ctx->pc = 0x2d8f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21554);
label_2d8f14:
    // 0x2d8f14: 0x34425678  ori         $v0, $v0, 0x5678
    ctx->pc = 0x2d8f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22136);
label_2d8f18:
    // 0x2d8f18: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x2d8f18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_2d8f1c:
    // 0x2d8f1c: 0x10000064  b           . + 4 + (0x64 << 2)
label_2d8f20:
    if (ctx->pc == 0x2D8F20u) {
        ctx->pc = 0x2D8F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F1Cu;
        // 0x2d8f20: 0xac830010  sw          $v1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8F24u;
        goto label_2d8f24;
    }
    ctx->pc = 0x2D8F1Cu;
    {
        const bool branch_taken_0x2d8f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F1Cu;
        // 0x2d8f20: 0xac830010  sw          $v1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f1c) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8F24u;
label_2d8f24:
    // 0x2d8f24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2d8f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2d8f28:
    // 0x2d8f28: 0x26430003  addiu       $v1, $s2, 0x3
    ctx->pc = 0x2d8f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
label_2d8f2c:
    // 0x2d8f2c: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2d8f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_2d8f30:
    // 0x2d8f30: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x2d8f30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d8f34:
    // 0x2d8f34: 0x1000005e  b           . + 4 + (0x5E << 2)
label_2d8f38:
    if (ctx->pc == 0x2D8F38u) {
        ctx->pc = 0x2D8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F34u;
        // 0x2d8f38: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8F3Cu;
        goto label_2d8f3c;
    }
    ctx->pc = 0x2D8F34u;
    {
        const bool branch_taken_0x2d8f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F34u;
        // 0x2d8f38: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f34) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8F3Cu;
label_2d8f3c:
    // 0x2d8f3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2d8f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2d8f40:
    // 0x2d8f40: 0x26430003  addiu       $v1, $s2, 0x3
    ctx->pc = 0x2d8f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
label_2d8f44:
    // 0x2d8f44: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2d8f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_2d8f48:
    // 0x2d8f48: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x2d8f48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d8f4c:
    // 0x2d8f4c: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x2d8f4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d8f50:
    // 0x2d8f50: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
label_2d8f54:
    if (ctx->pc == 0x2D8F54u) {
        ctx->pc = 0x2D8F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F50u;
        // 0x2d8f54: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8F58u;
        goto label_2d8f58;
    }
    ctx->pc = 0x2D8F50u;
    {
        const bool branch_taken_0x2d8f50 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F50u;
        // 0x2d8f54: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f50) {
            ctx->pc = 0x2D8F68u;
            goto label_2d8f68;
        }
    }
    ctx->pc = 0x2D8F58u;
label_2d8f58:
    // 0x2d8f58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d8f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d8f5c:
    // 0x2d8f5c: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x2d8f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2d8f60:
    // 0x2d8f60: 0x10000053  b           . + 4 + (0x53 << 2)
label_2d8f64:
    if (ctx->pc == 0x2D8F64u) {
        ctx->pc = 0x2D8F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F60u;
        // 0x2d8f64: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8F68u;
        goto label_2d8f68;
    }
    ctx->pc = 0x2D8F60u;
    {
        const bool branch_taken_0x2d8f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F60u;
        // 0x2d8f64: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f60) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8F68u;
label_2d8f68:
    // 0x2d8f68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d8f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d8f6c:
    // 0x2d8f6c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2d8f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2d8f70:
    // 0x2d8f70: 0x1000004f  b           . + 4 + (0x4F << 2)
label_2d8f74:
    if (ctx->pc == 0x2D8F74u) {
        ctx->pc = 0x2D8F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F70u;
        // 0x2d8f74: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8F78u;
        goto label_2d8f78;
    }
    ctx->pc = 0x2D8F70u;
    {
        const bool branch_taken_0x2d8f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F70u;
        // 0x2d8f74: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f70) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D8F78u;
label_2d8f78:
    // 0x2d8f78: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2d8f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2d8f7c:
    // 0x2d8f7c: 0x26430003  addiu       $v1, $s2, 0x3
    ctx->pc = 0x2d8f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
label_2d8f80:
    // 0x2d8f80: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2d8f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_2d8f84:
    // 0x2d8f84: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x2d8f84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d8f88:
    // 0x2d8f88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d8f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d8f8c:
    // 0x2d8f8c: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
label_2d8f90:
    if (ctx->pc == 0x2D8F90u) {
        ctx->pc = 0x2D8F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F8Cu;
        // 0x2d8f90: 0x2652001c  addiu       $s2, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8F94u;
        goto label_2d8f94;
    }
    ctx->pc = 0x2D8F8Cu;
    {
        const bool branch_taken_0x2d8f8c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F8Cu;
        // 0x2d8f90: 0x2652001c  addiu       $s2, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f8c) {
            ctx->pc = 0x2D8FA8u;
            goto label_2d8fa8;
        }
    }
    ctx->pc = 0x2D8F94u;
label_2d8f94:
    // 0x2d8f94: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d8f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2d8f98:
    // 0x2d8f98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_2d8f9c:
    if (ctx->pc == 0x2D8F9Cu) {
        ctx->pc = 0x2D8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F98u;
        // 0x2d8f9c: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8FA0u;
        goto label_2d8fa0;
    }
    ctx->pc = 0x2D8F98u;
    {
        const bool branch_taken_0x2d8f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F98u;
        // 0x2d8f9c: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f98) {
            ctx->pc = 0x2D8FB8u;
            goto label_2d8fb8;
        }
    }
    ctx->pc = 0x2D8FA0u;
label_2d8fa0:
    // 0x2d8fa0: 0x10000005  b           . + 4 + (0x5 << 2)
label_2d8fa4:
    if (ctx->pc == 0x2D8FA4u) {
        ctx->pc = 0x2D8FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FA0u;
        // 0x2d8fa4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8FA8u;
        goto label_2d8fa8;
    }
    ctx->pc = 0x2D8FA0u;
    {
        const bool branch_taken_0x2d8fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FA0u;
        // 0x2d8fa4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8fa0) {
            ctx->pc = 0x2D8FB8u;
            goto label_2d8fb8;
        }
    }
    ctx->pc = 0x2D8FA8u;
label_2d8fa8:
    // 0x2d8fa8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d8fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2d8fac:
    // 0x2d8fac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2d8fb0:
    if (ctx->pc == 0x2D8FB0u) {
        ctx->pc = 0x2D8FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FACu;
        // 0x2d8fb0: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8FB4u;
        goto label_2d8fb4;
    }
    ctx->pc = 0x2D8FACu;
    {
        const bool branch_taken_0x2d8fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FACu;
        // 0x2d8fb0: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8fac) {
            ctx->pc = 0x2D8FB8u;
            goto label_2d8fb8;
        }
    }
    ctx->pc = 0x2D8FB4u;
label_2d8fb4:
    // 0x2d8fb4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2d8fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_2d8fb8:
    // 0x2d8fb8: 0x56c00006  bnel        $s6, $zero, . + 4 + (0x6 << 2)
label_2d8fbc:
    if (ctx->pc == 0x2D8FBCu) {
        ctx->pc = 0x2D8FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FB8u;
        // 0x2d8fbc: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8FC0u;
        goto label_2d8fc0;
    }
    ctx->pc = 0x2D8FB8u;
    {
        const bool branch_taken_0x2d8fb8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8fb8) {
            ctx->pc = 0x2D8FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8FB8u;
            // 0x2d8fbc: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8FD4u;
            goto label_2d8fd4;
        }
    }
    ctx->pc = 0x2D8FC0u;
label_2d8fc0:
    // 0x2d8fc0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x2d8fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_2d8fc4:
    // 0x2d8fc4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2d8fc8:
    if (ctx->pc == 0x2D8FC8u) {
        ctx->pc = 0x2D8FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FC4u;
        // 0x2d8fc8: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8FCCu;
        goto label_2d8fcc;
    }
    ctx->pc = 0x2D8FC4u;
    {
        const bool branch_taken_0x2d8fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FC4u;
        // 0x2d8fc8: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8fc4) {
            ctx->pc = 0x2D8FD0u;
            goto label_2d8fd0;
        }
    }
    ctx->pc = 0x2D8FCCu;
label_2d8fcc:
    // 0x2d8fcc: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x2d8fccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_2d8fd0:
    // 0x2d8fd0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2d8fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2d8fd4:
    // 0x2d8fd4: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
label_2d8fd8:
    if (ctx->pc == 0x2D8FD8u) {
        ctx->pc = 0x2D8FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FD4u;
        // 0x2d8fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8FDCu;
        goto label_2d8fdc;
    }
    ctx->pc = 0x2D8FD4u;
    {
        const bool branch_taken_0x2d8fd4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2D8FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FD4u;
        // 0x2d8fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8fd4) {
            ctx->pc = 0x2D9030u;
            goto label_2d9030;
        }
    }
    ctx->pc = 0x2D8FDCu;
label_2d8fdc:
    // 0x2d8fdc: 0x0  nop
    ctx->pc = 0x2d8fdcu;
    // NOP
label_2d8fe0:
    // 0x2d8fe0: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
label_2d8fe4:
    if (ctx->pc == 0x2D8FE4u) {
        ctx->pc = 0x2D8FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FE0u;
        // 0x2d8fe4: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8FE8u;
        goto label_2d8fe8;
    }
    ctx->pc = 0x2D8FE0u;
    {
        const bool branch_taken_0x2d8fe0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FE0u;
        // 0x2d8fe4: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8fe0) {
            ctx->pc = 0x2D9004u;
            goto label_2d9004;
        }
    }
    ctx->pc = 0x2D8FE8u;
label_2d8fe8:
    // 0x2d8fe8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x2d8fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_2d8fec:
    // 0x2d8fec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d8fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d8ff0:
    // 0x2d8ff0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d8ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d8ff4:
    // 0x2d8ff4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_2d8ff8:
    if (ctx->pc == 0x2D8FF8u) {
        ctx->pc = 0x2D8FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FF4u;
        // 0x2d8ff8: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8FFCu;
        goto label_2d8ffc;
    }
    ctx->pc = 0x2D8FF4u;
    {
        const bool branch_taken_0x2d8ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FF4u;
        // 0x2d8ff8: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ff4) {
            ctx->pc = 0x2D901Cu;
            goto label_2d901c;
        }
    }
    ctx->pc = 0x2D8FFCu;
label_2d8ffc:
    // 0x2d8ffc: 0x10000007  b           . + 4 + (0x7 << 2)
label_2d9000:
    if (ctx->pc == 0x2D9000u) {
        ctx->pc = 0x2D9000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FFCu;
        // 0x2d9000: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9004u;
        goto label_2d9004;
    }
    ctx->pc = 0x2D8FFCu;
    {
        const bool branch_taken_0x2d8ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FFCu;
        // 0x2d9000: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ffc) {
            ctx->pc = 0x2D901Cu;
            goto label_2d901c;
        }
    }
    ctx->pc = 0x2D9004u;
label_2d9004:
    // 0x2d9004: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x2d9004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_2d9008:
    // 0x2d9008: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d9008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d900c:
    // 0x2d900c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d900cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d9010:
    // 0x2d9010: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2d9014:
    if (ctx->pc == 0x2D9014u) {
        ctx->pc = 0x2D9014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9010u;
        // 0x2d9014: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9018u;
        goto label_2d9018;
    }
    ctx->pc = 0x2D9010u;
    {
        const bool branch_taken_0x2d9010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9010u;
        // 0x2d9014: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9010) {
            ctx->pc = 0x2D901Cu;
            goto label_2d901c;
        }
    }
    ctx->pc = 0x2D9018u;
label_2d9018:
    // 0x2d9018: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2d9018u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_2d901c:
    // 0x2d901c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2d901cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2d9020:
    // 0x2d9020: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2d9020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2d9024:
    // 0x2d9024: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x2d9024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d9028:
    // 0x2d9028: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_2d902c:
    if (ctx->pc == 0x2D902Cu) {
        ctx->pc = 0x2D9030u;
        goto label_2d9030;
    }
    ctx->pc = 0x2D9028u;
    {
        const bool branch_taken_0x2d9028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9028) {
            ctx->pc = 0x2D8FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d8fe0;
        }
    }
    ctx->pc = 0x2D9030u;
label_2d9030:
    // 0x2d9030: 0x12c00020  beqz        $s6, . + 4 + (0x20 << 2)
label_2d9034:
    if (ctx->pc == 0x2D9034u) {
        ctx->pc = 0x2D9034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9030u;
        // 0x2d9034: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9038u;
        goto label_2d9038;
    }
    ctx->pc = 0x2D9030u;
    {
        const bool branch_taken_0x2d9030 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9030u;
        // 0x2d9034: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9030) {
            ctx->pc = 0x2D90B4u;
            goto label_2d90b4;
        }
    }
    ctx->pc = 0x2D9038u;
label_2d9038:
    // 0x2d9038: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x2d9038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_2d903c:
    // 0x2d903c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2d9040:
    if (ctx->pc == 0x2D9040u) {
        ctx->pc = 0x2D9040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D903Cu;
        // 0x2d9040: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9044u;
        goto label_2d9044;
    }
    ctx->pc = 0x2D903Cu;
    {
        const bool branch_taken_0x2d903c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D903Cu;
        // 0x2d9040: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d903c) {
            ctx->pc = 0x2D9048u;
            goto label_2d9048;
        }
    }
    ctx->pc = 0x2D9044u;
label_2d9044:
    // 0x2d9044: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x2d9044u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_2d9048:
    // 0x2d9048: 0x3c039876  lui         $v1, 0x9876
    ctx->pc = 0x2d9048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39030 << 16));
label_2d904c:
    // 0x2d904c: 0x3c021234  lui         $v0, 0x1234
    ctx->pc = 0x2d904cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4660 << 16));
label_2d9050:
    // 0x2d9050: 0x34635432  ori         $v1, $v1, 0x5432
    ctx->pc = 0x2d9050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21554);
label_2d9054:
    // 0x2d9054: 0x34425678  ori         $v0, $v0, 0x5678
    ctx->pc = 0x2d9054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22136);
label_2d9058:
    // 0x2d9058: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x2d9058u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
label_2d905c:
    // 0x2d905c: 0x10000014  b           . + 4 + (0x14 << 2)
label_2d9060:
    if (ctx->pc == 0x2D9060u) {
        ctx->pc = 0x2D9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D905Cu;
        // 0x2d9060: 0xac830014  sw          $v1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9064u;
        goto label_2d9064;
    }
    ctx->pc = 0x2D905Cu;
    {
        const bool branch_taken_0x2d905c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D905Cu;
        // 0x2d9060: 0xac830014  sw          $v1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d905c) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D9064u;
label_2d9064:
    // 0x2d9064: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2d9064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2d9068:
    // 0x2d9068: 0x26430003  addiu       $v1, $s2, 0x3
    ctx->pc = 0x2d9068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
label_2d906c:
    // 0x2d906c: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2d906cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_2d9070:
    // 0x2d9070: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x2d9070u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d9074:
    // 0x2d9074: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x2d9074u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d9078:
    // 0x2d9078: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x2d9078u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
label_2d907c:
    // 0x2d907c: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x2d907cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_2d9080:
    // 0x2d9080: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2d9080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2d9084:
    // 0x2d9084: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2d9088:
    if (ctx->pc == 0x2D9088u) {
        ctx->pc = 0x2D9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9084u;
        // 0x2d9088: 0x26520014  addiu       $s2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D908Cu;
        goto label_2d908c;
    }
    ctx->pc = 0x2D9084u;
    {
        const bool branch_taken_0x2d9084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9084u;
        // 0x2d9088: 0x26520014  addiu       $s2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9084) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D908Cu;
label_2d908c:
    // 0x2d908c: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
label_2d9090:
    if (ctx->pc == 0x2D9090u) {
        ctx->pc = 0x2D9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D908Cu;
        // 0x2d9090: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9094u;
        goto label_2d9094;
    }
    ctx->pc = 0x2D908Cu;
    {
        const bool branch_taken_0x2d908c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D908Cu;
        // 0x2d9090: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d908c) {
            ctx->pc = 0x2D90A4u;
            goto label_2d90a4;
        }
    }
    ctx->pc = 0x2D9094u;
label_2d9094:
    // 0x2d9094: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2d9098:
    if (ctx->pc == 0x2D9098u) {
        ctx->pc = 0x2D9098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9094u;
        // 0x2d9098: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D909Cu;
        goto label_2d909c;
    }
    ctx->pc = 0x2D9094u;
    {
        const bool branch_taken_0x2d9094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9094u;
        // 0x2d9098: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9094) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D909Cu;
label_2d909c:
    // 0x2d909c: 0x10000004  b           . + 4 + (0x4 << 2)
label_2d90a0:
    if (ctx->pc == 0x2D90A0u) {
        ctx->pc = 0x2D90A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D909Cu;
        // 0x2d90a0: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D90A4u;
        goto label_2d90a4;
    }
    ctx->pc = 0x2D909Cu;
    {
        const bool branch_taken_0x2d909c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D90A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D909Cu;
        // 0x2d90a0: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d909c) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D90A4u;
label_2d90a4:
    // 0x2d90a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2d90a8:
    if (ctx->pc == 0x2D90A8u) {
        ctx->pc = 0x2D90A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D90A4u;
        // 0x2d90a8: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D90ACu;
        goto label_2d90ac;
    }
    ctx->pc = 0x2D90A4u;
    {
        const bool branch_taken_0x2d90a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D90A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D90A4u;
        // 0x2d90a8: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d90a4) {
            ctx->pc = 0x2D90B0u;
            goto label_2d90b0;
        }
    }
    ctx->pc = 0x2D90ACu;
label_2d90ac:
    // 0x2d90ac: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x2d90acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_2d90b0:
    // 0x2d90b0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2d90b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2d90b4:
    // 0x2d90b4: 0x8ca41634  lw          $a0, 0x1634($a1)
    ctx->pc = 0x2d90b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5684)));
label_2d90b8:
    // 0x2d90b8: 0xc0c7b1e  jal         func_31EC78
label_2d90bc:
    if (ctx->pc == 0x2D90BCu) {
        ctx->pc = 0x2D90C0u;
        goto label_2d90c0;
    }
    ctx->pc = 0x2D90B8u;
    SET_GPR_U32(ctx, 31, 0x2D90C0u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2D90B8u, 0x2D90C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D90C0u;
label_2d90c0:
    // 0x2d90c0: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x2d90c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_2d90c4:
    // 0x2d90c4: 0x1440fdea  bnez        $v0, . + 4 + (-0x216 << 2)
label_2d90c8:
    if (ctx->pc == 0x2D90C8u) {
        ctx->pc = 0x2D90C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D90C4u;
        // 0x2d90c8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D90CCu;
        goto label_2d90cc;
    }
    ctx->pc = 0x2D90C4u;
    {
        const bool branch_taken_0x2d90c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D90C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D90C4u;
        // 0x2d90c8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d90c4) {
            ctx->pc = 0x2D8870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d8870;
        }
    }
    ctx->pc = 0x2D90CCu;
label_2d90cc:
    // 0x2d90cc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2d90ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2d90d0:
    // 0x2d90d0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2d90d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2d90d4:
    // 0x2d90d4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2d90d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2d90d8:
    // 0x2d90d8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2d90d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2d90dc:
    // 0x2d90dc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2d90dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d90e0:
    // 0x2d90e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2d90e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d90e4:
    // 0x2d90e4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2d90e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d90e8:
    // 0x2d90e8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2d90e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d90ec:
    // 0x2d90ec: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2d90ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d90f0:
    // 0x2d90f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d90f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2d90f4:
    // 0x2d90f4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x2d90f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2d90f8:
    // 0x2d90f8: 0x3e00008  jr          $ra
label_2d90fc:
    if (ctx->pc == 0x2D90FCu) {
        ctx->pc = 0x2D90FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D90F8u;
        // 0x2d90fc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9100u;
        goto label_fallthrough_0x2d90f8;
    }
    ctx->pc = 0x2D90F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D90FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D90F8u;
        // 0x2d90fc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D90F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d90f8:
    ctx->pc = 0x2D9100u;
}
