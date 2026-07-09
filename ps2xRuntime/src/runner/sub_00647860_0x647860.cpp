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

// Function: sub_00647860
// Address: 0x647860 - 0x647f98
void sub_00647860_0x647860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00647860_0x647860");
#endif

    switch (ctx->pc) {
        case 0x647860u: goto label_647860;
        case 0x647864u: goto label_647864;
        case 0x647868u: goto label_647868;
        case 0x64786cu: goto label_64786c;
        case 0x647870u: goto label_647870;
        case 0x647874u: goto label_647874;
        case 0x647878u: goto label_647878;
        case 0x64787cu: goto label_64787c;
        case 0x647880u: goto label_647880;
        case 0x647884u: goto label_647884;
        case 0x647888u: goto label_647888;
        case 0x64788cu: goto label_64788c;
        case 0x647890u: goto label_647890;
        case 0x647894u: goto label_647894;
        case 0x647898u: goto label_647898;
        case 0x64789cu: goto label_64789c;
        case 0x6478a0u: goto label_6478a0;
        case 0x6478a4u: goto label_6478a4;
        case 0x6478a8u: goto label_6478a8;
        case 0x6478acu: goto label_6478ac;
        case 0x6478b0u: goto label_6478b0;
        case 0x6478b4u: goto label_6478b4;
        case 0x6478b8u: goto label_6478b8;
        case 0x6478bcu: goto label_6478bc;
        case 0x6478c0u: goto label_6478c0;
        case 0x6478c4u: goto label_6478c4;
        case 0x6478c8u: goto label_6478c8;
        case 0x6478ccu: goto label_6478cc;
        case 0x6478d0u: goto label_6478d0;
        case 0x6478d4u: goto label_6478d4;
        case 0x6478d8u: goto label_6478d8;
        case 0x6478dcu: goto label_6478dc;
        case 0x6478e0u: goto label_6478e0;
        case 0x6478e4u: goto label_6478e4;
        case 0x6478e8u: goto label_6478e8;
        case 0x6478ecu: goto label_6478ec;
        case 0x6478f0u: goto label_6478f0;
        case 0x6478f4u: goto label_6478f4;
        case 0x6478f8u: goto label_6478f8;
        case 0x6478fcu: goto label_6478fc;
        case 0x647900u: goto label_647900;
        case 0x647904u: goto label_647904;
        case 0x647908u: goto label_647908;
        case 0x64790cu: goto label_64790c;
        case 0x647910u: goto label_647910;
        case 0x647914u: goto label_647914;
        case 0x647918u: goto label_647918;
        case 0x64791cu: goto label_64791c;
        case 0x647920u: goto label_647920;
        case 0x647924u: goto label_647924;
        case 0x647928u: goto label_647928;
        case 0x64792cu: goto label_64792c;
        case 0x647930u: goto label_647930;
        case 0x647934u: goto label_647934;
        case 0x647938u: goto label_647938;
        case 0x64793cu: goto label_64793c;
        case 0x647940u: goto label_647940;
        case 0x647944u: goto label_647944;
        case 0x647948u: goto label_647948;
        case 0x64794cu: goto label_64794c;
        case 0x647950u: goto label_647950;
        case 0x647954u: goto label_647954;
        case 0x647958u: goto label_647958;
        case 0x64795cu: goto label_64795c;
        case 0x647960u: goto label_647960;
        case 0x647964u: goto label_647964;
        case 0x647968u: goto label_647968;
        case 0x64796cu: goto label_64796c;
        case 0x647970u: goto label_647970;
        case 0x647974u: goto label_647974;
        case 0x647978u: goto label_647978;
        case 0x64797cu: goto label_64797c;
        case 0x647980u: goto label_647980;
        case 0x647984u: goto label_647984;
        case 0x647988u: goto label_647988;
        case 0x64798cu: goto label_64798c;
        case 0x647990u: goto label_647990;
        case 0x647994u: goto label_647994;
        case 0x647998u: goto label_647998;
        case 0x64799cu: goto label_64799c;
        case 0x6479a0u: goto label_6479a0;
        case 0x6479a4u: goto label_6479a4;
        case 0x6479a8u: goto label_6479a8;
        case 0x6479acu: goto label_6479ac;
        case 0x6479b0u: goto label_6479b0;
        case 0x6479b4u: goto label_6479b4;
        case 0x6479b8u: goto label_6479b8;
        case 0x6479bcu: goto label_6479bc;
        case 0x6479c0u: goto label_6479c0;
        case 0x6479c4u: goto label_6479c4;
        case 0x6479c8u: goto label_6479c8;
        case 0x6479ccu: goto label_6479cc;
        case 0x6479d0u: goto label_6479d0;
        case 0x6479d4u: goto label_6479d4;
        case 0x6479d8u: goto label_6479d8;
        case 0x6479dcu: goto label_6479dc;
        case 0x6479e0u: goto label_6479e0;
        case 0x6479e4u: goto label_6479e4;
        case 0x6479e8u: goto label_6479e8;
        case 0x6479ecu: goto label_6479ec;
        case 0x6479f0u: goto label_6479f0;
        case 0x6479f4u: goto label_6479f4;
        case 0x6479f8u: goto label_6479f8;
        case 0x6479fcu: goto label_6479fc;
        case 0x647a00u: goto label_647a00;
        case 0x647a04u: goto label_647a04;
        case 0x647a08u: goto label_647a08;
        case 0x647a0cu: goto label_647a0c;
        case 0x647a10u: goto label_647a10;
        case 0x647a14u: goto label_647a14;
        case 0x647a18u: goto label_647a18;
        case 0x647a1cu: goto label_647a1c;
        case 0x647a20u: goto label_647a20;
        case 0x647a24u: goto label_647a24;
        case 0x647a28u: goto label_647a28;
        case 0x647a2cu: goto label_647a2c;
        case 0x647a30u: goto label_647a30;
        case 0x647a34u: goto label_647a34;
        case 0x647a38u: goto label_647a38;
        case 0x647a3cu: goto label_647a3c;
        case 0x647a40u: goto label_647a40;
        case 0x647a44u: goto label_647a44;
        case 0x647a48u: goto label_647a48;
        case 0x647a4cu: goto label_647a4c;
        case 0x647a50u: goto label_647a50;
        case 0x647a54u: goto label_647a54;
        case 0x647a58u: goto label_647a58;
        case 0x647a5cu: goto label_647a5c;
        case 0x647a60u: goto label_647a60;
        case 0x647a64u: goto label_647a64;
        case 0x647a68u: goto label_647a68;
        case 0x647a6cu: goto label_647a6c;
        case 0x647a70u: goto label_647a70;
        case 0x647a74u: goto label_647a74;
        case 0x647a78u: goto label_647a78;
        case 0x647a7cu: goto label_647a7c;
        case 0x647a80u: goto label_647a80;
        case 0x647a84u: goto label_647a84;
        case 0x647a88u: goto label_647a88;
        case 0x647a8cu: goto label_647a8c;
        case 0x647a90u: goto label_647a90;
        case 0x647a94u: goto label_647a94;
        case 0x647a98u: goto label_647a98;
        case 0x647a9cu: goto label_647a9c;
        case 0x647aa0u: goto label_647aa0;
        case 0x647aa4u: goto label_647aa4;
        case 0x647aa8u: goto label_647aa8;
        case 0x647aacu: goto label_647aac;
        case 0x647ab0u: goto label_647ab0;
        case 0x647ab4u: goto label_647ab4;
        case 0x647ab8u: goto label_647ab8;
        case 0x647abcu: goto label_647abc;
        case 0x647ac0u: goto label_647ac0;
        case 0x647ac4u: goto label_647ac4;
        case 0x647ac8u: goto label_647ac8;
        case 0x647accu: goto label_647acc;
        case 0x647ad0u: goto label_647ad0;
        case 0x647ad4u: goto label_647ad4;
        case 0x647ad8u: goto label_647ad8;
        case 0x647adcu: goto label_647adc;
        case 0x647ae0u: goto label_647ae0;
        case 0x647ae4u: goto label_647ae4;
        case 0x647ae8u: goto label_647ae8;
        case 0x647aecu: goto label_647aec;
        case 0x647af0u: goto label_647af0;
        case 0x647af4u: goto label_647af4;
        case 0x647af8u: goto label_647af8;
        case 0x647afcu: goto label_647afc;
        case 0x647b00u: goto label_647b00;
        case 0x647b04u: goto label_647b04;
        case 0x647b08u: goto label_647b08;
        case 0x647b0cu: goto label_647b0c;
        case 0x647b10u: goto label_647b10;
        case 0x647b14u: goto label_647b14;
        case 0x647b18u: goto label_647b18;
        case 0x647b1cu: goto label_647b1c;
        case 0x647b20u: goto label_647b20;
        case 0x647b24u: goto label_647b24;
        case 0x647b28u: goto label_647b28;
        case 0x647b2cu: goto label_647b2c;
        case 0x647b30u: goto label_647b30;
        case 0x647b34u: goto label_647b34;
        case 0x647b38u: goto label_647b38;
        case 0x647b3cu: goto label_647b3c;
        case 0x647b40u: goto label_647b40;
        case 0x647b44u: goto label_647b44;
        case 0x647b48u: goto label_647b48;
        case 0x647b4cu: goto label_647b4c;
        case 0x647b50u: goto label_647b50;
        case 0x647b54u: goto label_647b54;
        case 0x647b58u: goto label_647b58;
        case 0x647b5cu: goto label_647b5c;
        case 0x647b60u: goto label_647b60;
        case 0x647b64u: goto label_647b64;
        case 0x647b68u: goto label_647b68;
        case 0x647b6cu: goto label_647b6c;
        case 0x647b70u: goto label_647b70;
        case 0x647b74u: goto label_647b74;
        case 0x647b78u: goto label_647b78;
        case 0x647b7cu: goto label_647b7c;
        case 0x647b80u: goto label_647b80;
        case 0x647b84u: goto label_647b84;
        case 0x647b88u: goto label_647b88;
        case 0x647b8cu: goto label_647b8c;
        case 0x647b90u: goto label_647b90;
        case 0x647b94u: goto label_647b94;
        case 0x647b98u: goto label_647b98;
        case 0x647b9cu: goto label_647b9c;
        case 0x647ba0u: goto label_647ba0;
        case 0x647ba4u: goto label_647ba4;
        case 0x647ba8u: goto label_647ba8;
        case 0x647bacu: goto label_647bac;
        case 0x647bb0u: goto label_647bb0;
        case 0x647bb4u: goto label_647bb4;
        case 0x647bb8u: goto label_647bb8;
        case 0x647bbcu: goto label_647bbc;
        case 0x647bc0u: goto label_647bc0;
        case 0x647bc4u: goto label_647bc4;
        case 0x647bc8u: goto label_647bc8;
        case 0x647bccu: goto label_647bcc;
        case 0x647bd0u: goto label_647bd0;
        case 0x647bd4u: goto label_647bd4;
        case 0x647bd8u: goto label_647bd8;
        case 0x647bdcu: goto label_647bdc;
        case 0x647be0u: goto label_647be0;
        case 0x647be4u: goto label_647be4;
        case 0x647be8u: goto label_647be8;
        case 0x647becu: goto label_647bec;
        case 0x647bf0u: goto label_647bf0;
        case 0x647bf4u: goto label_647bf4;
        case 0x647bf8u: goto label_647bf8;
        case 0x647bfcu: goto label_647bfc;
        case 0x647c00u: goto label_647c00;
        case 0x647c04u: goto label_647c04;
        case 0x647c08u: goto label_647c08;
        case 0x647c0cu: goto label_647c0c;
        case 0x647c10u: goto label_647c10;
        case 0x647c14u: goto label_647c14;
        case 0x647c18u: goto label_647c18;
        case 0x647c1cu: goto label_647c1c;
        case 0x647c20u: goto label_647c20;
        case 0x647c24u: goto label_647c24;
        case 0x647c28u: goto label_647c28;
        case 0x647c2cu: goto label_647c2c;
        case 0x647c30u: goto label_647c30;
        case 0x647c34u: goto label_647c34;
        case 0x647c38u: goto label_647c38;
        case 0x647c3cu: goto label_647c3c;
        case 0x647c40u: goto label_647c40;
        case 0x647c44u: goto label_647c44;
        case 0x647c48u: goto label_647c48;
        case 0x647c4cu: goto label_647c4c;
        case 0x647c50u: goto label_647c50;
        case 0x647c54u: goto label_647c54;
        case 0x647c58u: goto label_647c58;
        case 0x647c5cu: goto label_647c5c;
        case 0x647c60u: goto label_647c60;
        case 0x647c64u: goto label_647c64;
        case 0x647c68u: goto label_647c68;
        case 0x647c6cu: goto label_647c6c;
        case 0x647c70u: goto label_647c70;
        case 0x647c74u: goto label_647c74;
        case 0x647c78u: goto label_647c78;
        case 0x647c7cu: goto label_647c7c;
        case 0x647c80u: goto label_647c80;
        case 0x647c84u: goto label_647c84;
        case 0x647c88u: goto label_647c88;
        case 0x647c8cu: goto label_647c8c;
        case 0x647c90u: goto label_647c90;
        case 0x647c94u: goto label_647c94;
        case 0x647c98u: goto label_647c98;
        case 0x647c9cu: goto label_647c9c;
        case 0x647ca0u: goto label_647ca0;
        case 0x647ca4u: goto label_647ca4;
        case 0x647ca8u: goto label_647ca8;
        case 0x647cacu: goto label_647cac;
        case 0x647cb0u: goto label_647cb0;
        case 0x647cb4u: goto label_647cb4;
        case 0x647cb8u: goto label_647cb8;
        case 0x647cbcu: goto label_647cbc;
        case 0x647cc0u: goto label_647cc0;
        case 0x647cc4u: goto label_647cc4;
        case 0x647cc8u: goto label_647cc8;
        case 0x647cccu: goto label_647ccc;
        case 0x647cd0u: goto label_647cd0;
        case 0x647cd4u: goto label_647cd4;
        case 0x647cd8u: goto label_647cd8;
        case 0x647cdcu: goto label_647cdc;
        case 0x647ce0u: goto label_647ce0;
        case 0x647ce4u: goto label_647ce4;
        case 0x647ce8u: goto label_647ce8;
        case 0x647cecu: goto label_647cec;
        case 0x647cf0u: goto label_647cf0;
        case 0x647cf4u: goto label_647cf4;
        case 0x647cf8u: goto label_647cf8;
        case 0x647cfcu: goto label_647cfc;
        case 0x647d00u: goto label_647d00;
        case 0x647d04u: goto label_647d04;
        case 0x647d08u: goto label_647d08;
        case 0x647d0cu: goto label_647d0c;
        case 0x647d10u: goto label_647d10;
        case 0x647d14u: goto label_647d14;
        case 0x647d18u: goto label_647d18;
        case 0x647d1cu: goto label_647d1c;
        case 0x647d20u: goto label_647d20;
        case 0x647d24u: goto label_647d24;
        case 0x647d28u: goto label_647d28;
        case 0x647d2cu: goto label_647d2c;
        case 0x647d30u: goto label_647d30;
        case 0x647d34u: goto label_647d34;
        case 0x647d38u: goto label_647d38;
        case 0x647d3cu: goto label_647d3c;
        case 0x647d40u: goto label_647d40;
        case 0x647d44u: goto label_647d44;
        case 0x647d48u: goto label_647d48;
        case 0x647d4cu: goto label_647d4c;
        case 0x647d50u: goto label_647d50;
        case 0x647d54u: goto label_647d54;
        case 0x647d58u: goto label_647d58;
        case 0x647d5cu: goto label_647d5c;
        case 0x647d60u: goto label_647d60;
        case 0x647d64u: goto label_647d64;
        case 0x647d68u: goto label_647d68;
        case 0x647d6cu: goto label_647d6c;
        case 0x647d70u: goto label_647d70;
        case 0x647d74u: goto label_647d74;
        case 0x647d78u: goto label_647d78;
        case 0x647d7cu: goto label_647d7c;
        case 0x647d80u: goto label_647d80;
        case 0x647d84u: goto label_647d84;
        case 0x647d88u: goto label_647d88;
        case 0x647d8cu: goto label_647d8c;
        case 0x647d90u: goto label_647d90;
        case 0x647d94u: goto label_647d94;
        case 0x647d98u: goto label_647d98;
        case 0x647d9cu: goto label_647d9c;
        case 0x647da0u: goto label_647da0;
        case 0x647da4u: goto label_647da4;
        case 0x647da8u: goto label_647da8;
        case 0x647dacu: goto label_647dac;
        case 0x647db0u: goto label_647db0;
        case 0x647db4u: goto label_647db4;
        case 0x647db8u: goto label_647db8;
        case 0x647dbcu: goto label_647dbc;
        case 0x647dc0u: goto label_647dc0;
        case 0x647dc4u: goto label_647dc4;
        case 0x647dc8u: goto label_647dc8;
        case 0x647dccu: goto label_647dcc;
        case 0x647dd0u: goto label_647dd0;
        case 0x647dd4u: goto label_647dd4;
        case 0x647dd8u: goto label_647dd8;
        case 0x647ddcu: goto label_647ddc;
        case 0x647de0u: goto label_647de0;
        case 0x647de4u: goto label_647de4;
        case 0x647de8u: goto label_647de8;
        case 0x647decu: goto label_647dec;
        case 0x647df0u: goto label_647df0;
        case 0x647df4u: goto label_647df4;
        case 0x647df8u: goto label_647df8;
        case 0x647dfcu: goto label_647dfc;
        case 0x647e00u: goto label_647e00;
        case 0x647e04u: goto label_647e04;
        case 0x647e08u: goto label_647e08;
        case 0x647e0cu: goto label_647e0c;
        case 0x647e10u: goto label_647e10;
        case 0x647e14u: goto label_647e14;
        case 0x647e18u: goto label_647e18;
        case 0x647e1cu: goto label_647e1c;
        case 0x647e20u: goto label_647e20;
        case 0x647e24u: goto label_647e24;
        case 0x647e28u: goto label_647e28;
        case 0x647e2cu: goto label_647e2c;
        case 0x647e30u: goto label_647e30;
        case 0x647e34u: goto label_647e34;
        case 0x647e38u: goto label_647e38;
        case 0x647e3cu: goto label_647e3c;
        case 0x647e40u: goto label_647e40;
        case 0x647e44u: goto label_647e44;
        case 0x647e48u: goto label_647e48;
        case 0x647e4cu: goto label_647e4c;
        case 0x647e50u: goto label_647e50;
        case 0x647e54u: goto label_647e54;
        case 0x647e58u: goto label_647e58;
        case 0x647e5cu: goto label_647e5c;
        case 0x647e60u: goto label_647e60;
        case 0x647e64u: goto label_647e64;
        case 0x647e68u: goto label_647e68;
        case 0x647e6cu: goto label_647e6c;
        case 0x647e70u: goto label_647e70;
        case 0x647e74u: goto label_647e74;
        case 0x647e78u: goto label_647e78;
        case 0x647e7cu: goto label_647e7c;
        case 0x647e80u: goto label_647e80;
        case 0x647e84u: goto label_647e84;
        case 0x647e88u: goto label_647e88;
        case 0x647e8cu: goto label_647e8c;
        case 0x647e90u: goto label_647e90;
        case 0x647e94u: goto label_647e94;
        case 0x647e98u: goto label_647e98;
        case 0x647e9cu: goto label_647e9c;
        case 0x647ea0u: goto label_647ea0;
        case 0x647ea4u: goto label_647ea4;
        case 0x647ea8u: goto label_647ea8;
        case 0x647eacu: goto label_647eac;
        case 0x647eb0u: goto label_647eb0;
        case 0x647eb4u: goto label_647eb4;
        case 0x647eb8u: goto label_647eb8;
        case 0x647ebcu: goto label_647ebc;
        case 0x647ec0u: goto label_647ec0;
        case 0x647ec4u: goto label_647ec4;
        case 0x647ec8u: goto label_647ec8;
        case 0x647eccu: goto label_647ecc;
        case 0x647ed0u: goto label_647ed0;
        case 0x647ed4u: goto label_647ed4;
        case 0x647ed8u: goto label_647ed8;
        case 0x647edcu: goto label_647edc;
        case 0x647ee0u: goto label_647ee0;
        case 0x647ee4u: goto label_647ee4;
        case 0x647ee8u: goto label_647ee8;
        case 0x647eecu: goto label_647eec;
        case 0x647ef0u: goto label_647ef0;
        case 0x647ef4u: goto label_647ef4;
        case 0x647ef8u: goto label_647ef8;
        case 0x647efcu: goto label_647efc;
        case 0x647f00u: goto label_647f00;
        case 0x647f04u: goto label_647f04;
        case 0x647f08u: goto label_647f08;
        case 0x647f0cu: goto label_647f0c;
        case 0x647f10u: goto label_647f10;
        case 0x647f14u: goto label_647f14;
        case 0x647f18u: goto label_647f18;
        case 0x647f1cu: goto label_647f1c;
        case 0x647f20u: goto label_647f20;
        case 0x647f24u: goto label_647f24;
        case 0x647f28u: goto label_647f28;
        case 0x647f2cu: goto label_647f2c;
        case 0x647f30u: goto label_647f30;
        case 0x647f34u: goto label_647f34;
        case 0x647f38u: goto label_647f38;
        case 0x647f3cu: goto label_647f3c;
        case 0x647f40u: goto label_647f40;
        case 0x647f44u: goto label_647f44;
        case 0x647f48u: goto label_647f48;
        case 0x647f4cu: goto label_647f4c;
        case 0x647f50u: goto label_647f50;
        case 0x647f54u: goto label_647f54;
        case 0x647f58u: goto label_647f58;
        case 0x647f5cu: goto label_647f5c;
        case 0x647f60u: goto label_647f60;
        case 0x647f64u: goto label_647f64;
        case 0x647f68u: goto label_647f68;
        case 0x647f6cu: goto label_647f6c;
        case 0x647f70u: goto label_647f70;
        case 0x647f74u: goto label_647f74;
        case 0x647f78u: goto label_647f78;
        case 0x647f7cu: goto label_647f7c;
        case 0x647f80u: goto label_647f80;
        case 0x647f84u: goto label_647f84;
        case 0x647f88u: goto label_647f88;
        case 0x647f8cu: goto label_647f8c;
        case 0x647f90u: goto label_647f90;
        case 0x647f94u: goto label_647f94;
        default: break;
    }

    ctx->pc = 0x647860u;

label_647860:
    // 0x647860: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x647860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_647864:
    // 0x647864: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x647864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_647868:
    // 0x647868: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x647868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_64786c:
    // 0x64786c: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x64786cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_647870:
    // 0x647870: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x647870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647874:
    // 0x647874: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x647874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
label_647878:
    // 0x647878: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x647878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
label_64787c:
    // 0x64787c: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x64787cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
label_647880:
    // 0x647880: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x647880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_647884:
    // 0x647884: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x647884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
label_647888:
    // 0x647888: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x647888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
label_64788c:
    // 0x64788c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x64788cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_647890:
    // 0x647890: 0xc1946fe  jal         func_651BF8
label_647894:
    if (ctx->pc == 0x647894u) {
        ctx->pc = 0x647894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647890u;
        // 0x647894: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647898u;
        goto label_647898;
    }
    ctx->pc = 0x647890u;
    SET_GPR_U32(ctx, 31, 0x647898u);
    ctx->pc = 0x647894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647890u;
    // 0x647894: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x647890u, 0x647898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647898u;
label_647898:
    // 0x647898: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x647898u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64789c:
    // 0x64789c: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x64789cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_6478a0:
    // 0x6478a0: 0x2a31818  mult        $v1, $s5, $v1
    ctx->pc = 0x6478a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6478a4:
    // 0x6478a4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x6478a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_6478a8:
    // 0x6478a8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x6478a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_6478ac:
    // 0x6478ac: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x6478acu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_6478b0:
    // 0x6478b0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_6478b4:
    if (ctx->pc == 0x6478B4u) {
        ctx->pc = 0x6478B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6478B0u;
        // 0x6478b4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6478B8u;
        goto label_6478b8;
    }
    ctx->pc = 0x6478B0u;
    {
        const bool branch_taken_0x6478b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6478b0) {
            ctx->pc = 0x6478B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6478B0u;
            // 0x6478b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6478B8u;
            goto label_6478b8;
        }
    }
    ctx->pc = 0x6478B8u;
label_6478b8:
    // 0x6478b8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6478b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6478bc:
    // 0x6478bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6478bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6478c0:
    // 0x6478c0: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x6478c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
label_6478c4:
    // 0x6478c4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x6478c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_6478c8:
    // 0x6478c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6478c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6478cc:
    // 0x6478cc: 0x3812  mflo        $a3
    ctx->pc = 0x6478ccu;
    SET_GPR_U64(ctx, 7, ctx->lo);
label_6478d0:
    // 0x6478d0: 0xc19b6ee  jal         func_66DBB8
label_6478d4:
    if (ctx->pc == 0x6478D4u) {
        ctx->pc = 0x6478D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6478D0u;
        // 0x6478d4: 0xafa700c8  sw          $a3, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6478D8u;
        goto label_6478d8;
    }
    ctx->pc = 0x6478D0u;
    SET_GPR_U32(ctx, 31, 0x6478D8u);
    ctx->pc = 0x6478D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6478D0u;
    // 0x6478d4: 0xafa700c8  sw          $a3, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x6478D0u, 0x6478D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6478D8u;
label_6478d8:
    // 0x6478d8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6478d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6478dc:
    // 0x6478dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6478dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6478e0:
    // 0x6478e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6478e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6478e4:
    // 0x6478e4: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x6478e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_6478e8:
    // 0x6478e8: 0xc1f1f88  jal         func_7C7E20
label_6478ec:
    if (ctx->pc == 0x6478ECu) {
        ctx->pc = 0x6478ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6478E8u;
        // 0x6478ec: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6478F0u;
        goto label_6478f0;
    }
    ctx->pc = 0x6478E8u;
    SET_GPR_U32(ctx, 31, 0x6478F0u);
    ctx->pc = 0x6478ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6478E8u;
    // 0x6478ec: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6478E8u, 0x6478F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6478F0u;
label_6478f0:
    // 0x6478f0: 0x52a00020  beql        $s5, $zero, . + 4 + (0x20 << 2)
label_6478f4:
    if (ctx->pc == 0x6478F4u) {
        ctx->pc = 0x6478F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6478F0u;
        // 0x6478f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6478F8u;
        goto label_6478f8;
    }
    ctx->pc = 0x6478F0u;
    {
        const bool branch_taken_0x6478f0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x6478f0) {
            ctx->pc = 0x6478F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6478F0u;
            // 0x6478f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x647974u;
            goto label_647974;
        }
    }
    ctx->pc = 0x6478F8u;
label_6478f8:
    // 0x6478f8: 0xc194700  jal         func_651C00
label_6478fc:
    if (ctx->pc == 0x6478FCu) {
        ctx->pc = 0x6478FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6478F8u;
        // 0x6478fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647900u;
        goto label_647900;
    }
    ctx->pc = 0x6478F8u;
    SET_GPR_U32(ctx, 31, 0x647900u);
    ctx->pc = 0x6478FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6478F8u;
    // 0x6478fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6478F8u, 0x647900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647900u;
label_647900:
    // 0x647900: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x647900u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_647904:
    // 0x647904: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x647904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_647908:
    // 0x647908: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x647908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
label_64790c:
    // 0x64790c: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x64790cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_647910:
    // 0x647910: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x647910u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_647914:
    // 0x647914: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x647914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_647918:
    // 0x647918: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_64791c:
    if (ctx->pc == 0x64791Cu) {
        ctx->pc = 0x647920u;
        goto label_647920;
    }
    ctx->pc = 0x647918u;
    {
        const bool branch_taken_0x647918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x647918) {
            ctx->pc = 0x6478F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6478f8;
        }
    }
    ctx->pc = 0x647920u;
label_647920:
    // 0x647920: 0x12a00014  beqz        $s5, . + 4 + (0x14 << 2)
label_647924:
    if (ctx->pc == 0x647924u) {
        ctx->pc = 0x647924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647920u;
        // 0x647924: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647928u;
        goto label_647928;
    }
    ctx->pc = 0x647920u;
    {
        const bool branch_taken_0x647920 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x647924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647920u;
        // 0x647924: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647920) {
            ctx->pc = 0x647974u;
            goto label_647974;
        }
    }
    ctx->pc = 0x647928u;
label_647928:
    // 0x647928: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x647928u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_64792c:
    // 0x64792c: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x64792cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_647930:
    // 0x647930: 0x3c054146  lui         $a1, 0x4146
    ctx->pc = 0x647930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
label_647934:
    // 0x647934: 0x568021  addu        $s0, $v0, $s6
    ctx->pc = 0x647934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_647938:
    // 0x647938: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x647938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
label_64793c:
    // 0x64793c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x64793cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_647940:
    // 0x647940: 0xc06a0f0  jal         func_1A83C0
label_647944:
    if (ctx->pc == 0x647944u) {
        ctx->pc = 0x647944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647940u;
        // 0x647944: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647948u;
        goto label_647948;
    }
    ctx->pc = 0x647940u;
    SET_GPR_U32(ctx, 31, 0x647948u);
    ctx->pc = 0x647944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647940u;
    // 0x647944: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A83C0u, 0x647940u, 0x647948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647948u;
label_647948:
    // 0x647948: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64794c:
    // 0x64794c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
label_647950:
    if (ctx->pc == 0x647950u) {
        ctx->pc = 0x647950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64794Cu;
        // 0x647950: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647954u;
        goto label_647954;
    }
    ctx->pc = 0x64794Cu;
    {
        const bool branch_taken_0x64794c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64794Cu;
        // 0x647950: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64794c) {
            ctx->pc = 0x647964u;
            goto label_647964;
        }
    }
    ctx->pc = 0x647954u;
label_647954:
    // 0x647954: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x647954u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_647958:
    // 0x647958: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_64795c:
    if (ctx->pc == 0x64795Cu) {
        ctx->pc = 0x64795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647958u;
        // 0x64795c: 0xae120000  sw          $s2, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647960u;
        goto label_647960;
    }
    ctx->pc = 0x647958u;
    {
        const bool branch_taken_0x647958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x647958) {
            ctx->pc = 0x64795Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x647958u;
            // 0x64795c: 0xae120000  sw          $s2, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x647960u;
            goto label_647960;
        }
    }
    ctx->pc = 0x647960u;
label_647960:
    // 0x647960: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x647960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_647964:
    // 0x647964: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x647964u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_647968:
    // 0x647968: 0x295182b  sltu        $v1, $s4, $s5
    ctx->pc = 0x647968u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_64796c:
    // 0x64796c: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
label_647970:
    if (ctx->pc == 0x647970u) {
        ctx->pc = 0x647970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64796Cu;
        // 0x647970: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647974u;
        goto label_647974;
    }
    ctx->pc = 0x64796Cu;
    {
        const bool branch_taken_0x64796c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x647970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64796Cu;
        // 0x647970: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64796c) {
            ctx->pc = 0x647930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_647930;
        }
    }
    ctx->pc = 0x647974u;
label_647974:
    // 0x647974: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x647974u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647978:
    // 0x647978: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
label_64797c:
    if (ctx->pc == 0x64797Cu) {
        ctx->pc = 0x64797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647978u;
        // 0x64797c: 0xa7a00082  sh          $zero, 0x82($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647980u;
        goto label_647980;
    }
    ctx->pc = 0x647978u;
    {
        const bool branch_taken_0x647978 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647978u;
        // 0x64797c: 0xa7a00082  sh          $zero, 0x82($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647978) {
            ctx->pc = 0x6479D0u;
            goto label_6479d0;
        }
    }
    ctx->pc = 0x647980u;
label_647980:
    // 0x647980: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x647980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
label_647984:
    // 0x647984: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x647984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647988:
    // 0x647988: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x647988u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
label_64798c:
    // 0x64798c: 0xc1fe84a  jal         func_7FA128
label_647990:
    if (ctx->pc == 0x647990u) {
        ctx->pc = 0x647990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64798Cu;
        // 0x647990: 0x27a60082  addiu       $a2, $sp, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 130));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647994u;
        goto label_647994;
    }
    ctx->pc = 0x64798Cu;
    SET_GPR_U32(ctx, 31, 0x647994u);
    ctx->pc = 0x647990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64798Cu;
    // 0x647990: 0x27a60082  addiu       $a2, $sp, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA128u, 0x64798Cu, 0x647994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647994u;
label_647994:
    // 0x647994: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647998:
    // 0x647998: 0x56200012  bnel        $s1, $zero, . + 4 + (0x12 << 2)
label_64799c:
    if (ctx->pc == 0x64799Cu) {
        ctx->pc = 0x64799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647998u;
        // 0x64799c: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6479A0u;
        goto label_6479a0;
    }
    ctx->pc = 0x647998u;
    {
        const bool branch_taken_0x647998 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x647998) {
            ctx->pc = 0x64799Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x647998u;
            // 0x64799c: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6479E4u;
            goto label_6479e4;
        }
    }
    ctx->pc = 0x6479A0u;
label_6479a0:
    // 0x6479a0: 0x97a40082  lhu         $a0, 0x82($sp)
    ctx->pc = 0x6479a0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
label_6479a4:
    // 0x6479a4: 0x26657630  addiu       $a1, $s3, 0x7630
    ctx->pc = 0x6479a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 30256));
label_6479a8:
    // 0x6479a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6479a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6479ac:
    // 0x6479ac: 0xc19b6ee  jal         func_66DBB8
label_6479b0:
    if (ctx->pc == 0x6479B0u) {
        ctx->pc = 0x6479B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6479ACu;
        // 0x6479b0: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6479B4u;
        goto label_6479b4;
    }
    ctx->pc = 0x6479ACu;
    SET_GPR_U32(ctx, 31, 0x6479B4u);
    ctx->pc = 0x6479B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6479ACu;
    // 0x6479b0: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x6479ACu, 0x6479B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6479B4u;
label_6479b4:
    // 0x6479b4: 0x97a50082  lhu         $a1, 0x82($sp)
    ctx->pc = 0x6479b4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
label_6479b8:
    // 0x6479b8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x6479b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6479bc:
    // 0x6479bc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6479bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_6479c0:
    // 0x6479c0: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x6479c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6479c4:
    // 0x6479c4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6479c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_6479c8:
    // 0x6479c8: 0xc1f1f88  jal         func_7C7E20
label_6479cc:
    if (ctx->pc == 0x6479CCu) {
        ctx->pc = 0x6479CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6479C8u;
        // 0x6479cc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6479D0u;
        goto label_6479d0;
    }
    ctx->pc = 0x6479C8u;
    SET_GPR_U32(ctx, 31, 0x6479D0u);
    ctx->pc = 0x6479CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6479C8u;
    // 0x6479cc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6479C8u, 0x6479D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6479D0u;
label_6479d0:
    // 0x6479d0: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_6479d4:
    if (ctx->pc == 0x6479D4u) {
        ctx->pc = 0x6479D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6479D0u;
        // 0x6479d4: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6479D8u;
        goto label_6479d8;
    }
    ctx->pc = 0x6479D0u;
    {
        const bool branch_taken_0x6479d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6479D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6479D0u;
        // 0x6479d4: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6479d0) {
            ctx->pc = 0x6479E4u;
            goto label_6479e4;
        }
    }
    ctx->pc = 0x6479D8u;
label_6479d8:
    // 0x6479d8: 0xc073b2e  jal         func_1CECB8
label_6479dc:
    if (ctx->pc == 0x6479DCu) {
        ctx->pc = 0x6479DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6479D8u;
        // 0x6479dc: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6479E0u;
        goto label_6479e0;
    }
    ctx->pc = 0x6479D8u;
    SET_GPR_U32(ctx, 31, 0x6479E0u);
    ctx->pc = 0x6479DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6479D8u;
    // 0x6479dc: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x6479D8u, 0x6479E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6479E0u;
label_6479e0:
    // 0x6479e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6479e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6479e4:
    // 0x6479e4: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
label_6479e8:
    if (ctx->pc == 0x6479E8u) {
        ctx->pc = 0x6479E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6479E4u;
        // 0x6479e8: 0xa3a00084  sb          $zero, 0x84($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 132), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6479ECu;
        goto label_6479ec;
    }
    ctx->pc = 0x6479E4u;
    {
        const bool branch_taken_0x6479e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6479E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6479E4u;
        // 0x6479e8: 0xa3a00084  sb          $zero, 0x84($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 132), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6479e4) {
            ctx->pc = 0x647A2Cu;
            goto label_647a2c;
        }
    }
    ctx->pc = 0x6479ECu;
label_6479ec:
    // 0x6479ec: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6479ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_6479f0:
    // 0x6479f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6479f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6479f4:
    // 0x6479f4: 0x24a55db8  addiu       $a1, $a1, 0x5DB8
    ctx->pc = 0x6479f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23992));
label_6479f8:
    // 0x6479f8: 0xc1ff91c  jal         func_7FE470
label_6479fc:
    if (ctx->pc == 0x6479FCu) {
        ctx->pc = 0x6479FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6479F8u;
        // 0x6479fc: 0x27a60084  addiu       $a2, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647A00u;
        goto label_647a00;
    }
    ctx->pc = 0x6479F8u;
    SET_GPR_U32(ctx, 31, 0x647A00u);
    ctx->pc = 0x6479FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6479F8u;
    // 0x6479fc: 0x27a60084  addiu       $a2, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6479F8u, 0x647A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647A00u;
label_647a00:
    // 0x647a00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647a04:
    // 0x647a04: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
label_647a08:
    if (ctx->pc == 0x647A08u) {
        ctx->pc = 0x647A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A04u;
        // 0x647a08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647A0Cu;
        goto label_647a0c;
    }
    ctx->pc = 0x647A04u;
    {
        const bool branch_taken_0x647a04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A04u;
        // 0x647a08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647a04) {
            ctx->pc = 0x647A30u;
            goto label_647a30;
        }
    }
    ctx->pc = 0x647A0Cu;
label_647a0c:
    // 0x647a0c: 0x8f82a050  lw          $v0, -0x5FB0($gp)
    ctx->pc = 0x647a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
label_647a10:
    // 0x647a10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_647a14:
    if (ctx->pc == 0x647A14u) {
        ctx->pc = 0x647A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A10u;
        // 0x647a14: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647A18u;
        goto label_647a18;
    }
    ctx->pc = 0x647A10u;
    {
        const bool branch_taken_0x647a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x647A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A10u;
        // 0x647a14: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647a10) {
            ctx->pc = 0x647A30u;
            goto label_647a30;
        }
    }
    ctx->pc = 0x647A18u;
label_647a18:
    // 0x647a18: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x647a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_647a1c:
    // 0x647a1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x647a1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647a20:
    // 0x647a20: 0x40f809  jalr        $v0
label_647a24:
    if (ctx->pc == 0x647A24u) {
        ctx->pc = 0x647A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A20u;
        // 0x647a24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647A28u;
        goto label_647a28;
    }
    ctx->pc = 0x647A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x647A28u);
        ctx->pc = 0x647A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A20u;
        // 0x647a24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x647A20u, 0x647A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x647A28u;
label_647a28:
    // 0x647a28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647a28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647a2c:
    // 0x647a2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x647a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647a30:
    // 0x647a30: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x647a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
label_647a34:
    // 0x647a34: 0xa3a00085  sb          $zero, 0x85($sp)
    ctx->pc = 0x647a34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 133), (uint8_t)GPR_U32(ctx, 0));
label_647a38:
    // 0x647a38: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
label_647a3c:
    if (ctx->pc == 0x647A3Cu) {
        ctx->pc = 0x647A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A38u;
        // 0x647a3c: 0xa3a00086  sb          $zero, 0x86($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 134), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647A40u;
        goto label_647a40;
    }
    ctx->pc = 0x647A38u;
    {
        const bool branch_taken_0x647a38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A38u;
        // 0x647a3c: 0xa3a00086  sb          $zero, 0x86($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 134), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647a38) {
            ctx->pc = 0x647A60u;
            goto label_647a60;
        }
    }
    ctx->pc = 0x647A40u;
label_647a40:
    // 0x647a40: 0xc0718de  jal         func_1C6378
label_647a44:
    if (ctx->pc == 0x647A44u) {
        ctx->pc = 0x647A48u;
        goto label_647a48;
    }
    ctx->pc = 0x647A40u;
    SET_GPR_U32(ctx, 31, 0x647A48u);
    ctx->pc = 0x1C6378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6378u, 0x647A40u, 0x647A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647A48u;
label_647a48:
    // 0x647a48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x647a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647a4c:
    // 0x647a4c: 0x27a40085  addiu       $a0, $sp, 0x85
    ctx->pc = 0x647a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 133));
label_647a50:
    // 0x647a50: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x647a50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_647a54:
    // 0x647a54: 0x27a50086  addiu       $a1, $sp, 0x86
    ctx->pc = 0x647a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 134));
label_647a58:
    // 0x647a58: 0xc0718e2  jal         func_1C6388
label_647a5c:
    if (ctx->pc == 0x647A5Cu) {
        ctx->pc = 0x647A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A58u;
        // 0x647a5c: 0xafa200c4  sw          $v0, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647A60u;
        goto label_647a60;
    }
    ctx->pc = 0x647A58u;
    SET_GPR_U32(ctx, 31, 0x647A60u);
    ctx->pc = 0x647A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647A58u;
    // 0x647a5c: 0xafa200c4  sw          $v0, 0xC4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6388u, 0x647A58u, 0x647A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647A60u;
label_647a60:
    // 0x647a60: 0x16200116  bnez        $s1, . + 4 + (0x116 << 2)
label_647a64:
    if (ctx->pc == 0x647A64u) {
        ctx->pc = 0x647A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A60u;
        // 0x647a64: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647A68u;
        goto label_647a68;
    }
    ctx->pc = 0x647A60u;
    {
        const bool branch_taken_0x647a60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A60u;
        // 0x647a64: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647a60) {
            ctx->pc = 0x647EBCu;
            goto label_647ebc;
        }
    }
    ctx->pc = 0x647A68u;
label_647a68:
    // 0x647a68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x647a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647a6c:
    // 0x647a6c: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
label_647a70:
    if (ctx->pc == 0x647A70u) {
        ctx->pc = 0x647A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A6Cu;
        // 0x647a70: 0x93a20085  lbu         $v0, 0x85($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 133)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647A74u;
        goto label_647a74;
    }
    ctx->pc = 0x647A6Cu;
    {
        const bool branch_taken_0x647a6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x647A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A6Cu;
        // 0x647a70: 0x93a20085  lbu         $v0, 0x85($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 133)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647a6c) {
            ctx->pc = 0x647AA4u;
            goto label_647aa4;
        }
    }
    ctx->pc = 0x647A74u;
label_647a74:
    // 0x647a74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_647a78:
    if (ctx->pc == 0x647A78u) {
        ctx->pc = 0x647A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A74u;
        // 0x647a78: 0x93a20086  lbu         $v0, 0x86($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 134)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647A7Cu;
        goto label_647a7c;
    }
    ctx->pc = 0x647A74u;
    {
        const bool branch_taken_0x647a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x647A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A74u;
        // 0x647a78: 0x93a20086  lbu         $v0, 0x86($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 134)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647a74) {
            ctx->pc = 0x647A84u;
            goto label_647a84;
        }
    }
    ctx->pc = 0x647A7Cu;
label_647a7c:
    // 0x647a7c: 0x14500009  bne         $v0, $s0, . + 4 + (0x9 << 2)
label_647a80:
    if (ctx->pc == 0x647A80u) {
        ctx->pc = 0x647A84u;
        goto label_647a84;
    }
    ctx->pc = 0x647A7Cu;
    {
        const bool branch_taken_0x647a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x647a7c) {
            ctx->pc = 0x647AA4u;
            goto label_647aa4;
        }
    }
    ctx->pc = 0x647A84u;
label_647a84:
    // 0x647a84: 0xc071884  jal         func_1C6210
label_647a88:
    if (ctx->pc == 0x647A88u) {
        ctx->pc = 0x647A8Cu;
        goto label_647a8c;
    }
    ctx->pc = 0x647A84u;
    SET_GPR_U32(ctx, 31, 0x647A8Cu);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x647A84u, 0x647A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647A8Cu;
label_647a8c:
    // 0x647a8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647a90:
    // 0x647a90: 0x1620010b  bnez        $s1, . + 4 + (0x10B << 2)
label_647a94:
    if (ctx->pc == 0x647A94u) {
        ctx->pc = 0x647A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A90u;
        // 0x647a94: 0x8fa700c4  lw          $a3, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647A98u;
        goto label_647a98;
    }
    ctx->pc = 0x647A90u;
    {
        const bool branch_taken_0x647a90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647A90u;
        // 0x647a94: 0x8fa700c4  lw          $a3, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647a90) {
            ctx->pc = 0x647EC0u;
            goto label_647ec0;
        }
    }
    ctx->pc = 0x647A98u;
label_647a98:
    // 0x647a98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x647a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647a9c:
    // 0x647a9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x647a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647aa0:
    // 0x647aa0: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x647aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
label_647aa4:
    // 0x647aa4: 0x16200106  bnez        $s1, . + 4 + (0x106 << 2)
label_647aa8:
    if (ctx->pc == 0x647AA8u) {
        ctx->pc = 0x647AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647AA4u;
        // 0x647aa8: 0x8fa700c4  lw          $a3, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647AACu;
        goto label_647aac;
    }
    ctx->pc = 0x647AA4u;
    {
        const bool branch_taken_0x647aa4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647AA4u;
        // 0x647aa8: 0x8fa700c4  lw          $a3, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647aa4) {
            ctx->pc = 0x647EC0u;
            goto label_647ec0;
        }
    }
    ctx->pc = 0x647AACu;
label_647aac:
    // 0x647aac: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_647ab0:
    if (ctx->pc == 0x647AB0u) {
        ctx->pc = 0x647AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647AACu;
        // 0x647ab0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647AB4u;
        goto label_647ab4;
    }
    ctx->pc = 0x647AACu;
    {
        const bool branch_taken_0x647aac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x647AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647AACu;
        // 0x647ab0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647aac) {
            ctx->pc = 0x647AC0u;
            goto label_647ac0;
        }
    }
    ctx->pc = 0x647AB4u;
label_647ab4:
    // 0x647ab4: 0xc07179e  jal         func_1C5E78
label_647ab8:
    if (ctx->pc == 0x647AB8u) {
        ctx->pc = 0x647AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647AB4u;
        // 0x647ab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647ABCu;
        goto label_647abc;
    }
    ctx->pc = 0x647AB4u;
    SET_GPR_U32(ctx, 31, 0x647ABCu);
    ctx->pc = 0x647AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647AB4u;
    // 0x647ab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E78u, 0x647AB4u, 0x647ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647ABCu;
label_647abc:
    // 0x647abc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647ac0:
    // 0x647ac0: 0x162000ff  bnez        $s1, . + 4 + (0xFF << 2)
label_647ac4:
    if (ctx->pc == 0x647AC4u) {
        ctx->pc = 0x647AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647AC0u;
        // 0x647ac4: 0x8fa700c4  lw          $a3, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647AC8u;
        goto label_647ac8;
    }
    ctx->pc = 0x647AC0u;
    {
        const bool branch_taken_0x647ac0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647AC0u;
        // 0x647ac4: 0x8fa700c4  lw          $a3, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647ac0) {
            ctx->pc = 0x647EC0u;
            goto label_647ec0;
        }
    }
    ctx->pc = 0x647AC8u;
label_647ac8:
    // 0x647ac8: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
label_647acc:
    if (ctx->pc == 0x647ACCu) {
        ctx->pc = 0x647ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647AC8u;
        // 0x647acc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647AD0u;
        goto label_647ad0;
    }
    ctx->pc = 0x647AC8u;
    {
        const bool branch_taken_0x647ac8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x647ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647AC8u;
        // 0x647acc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647ac8) {
            ctx->pc = 0x647B10u;
            goto label_647b10;
        }
    }
    ctx->pc = 0x647AD0u;
label_647ad0:
    // 0x647ad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x647ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647ad4:
    // 0x647ad4: 0xc19b6d2  jal         func_66DB48
label_647ad8:
    if (ctx->pc == 0x647AD8u) {
        ctx->pc = 0x647AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647AD4u;
        // 0x647ad8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647ADCu;
        goto label_647adc;
    }
    ctx->pc = 0x647AD4u;
    SET_GPR_U32(ctx, 31, 0x647ADCu);
    ctx->pc = 0x647AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647AD4u;
    // 0x647ad8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x647AD4u, 0x647ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647ADCu;
label_647adc:
    // 0x647adc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x647adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_647ae0:
    // 0x647ae0: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x647ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_647ae4:
    // 0x647ae4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x647ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_647ae8:
    // 0x647ae8: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x647ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
label_647aec:
    // 0x647aec: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x647aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_647af0:
    // 0x647af0: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x647af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_647af4:
    // 0x647af4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x647af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_647af8:
    // 0x647af8: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x647af8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_647afc:
    // 0x647afc: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x647afcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_647b00:
    // 0x647b00: 0x295182b  sltu        $v1, $s4, $s5
    ctx->pc = 0x647b00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_647b04:
    // 0x647b04: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x647b04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_647b08:
    // 0x647b08: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
label_647b0c:
    if (ctx->pc == 0x647B0Cu) {
        ctx->pc = 0x647B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B08u;
        // 0x647b0c: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647B10u;
        goto label_647b10;
    }
    ctx->pc = 0x647B08u;
    {
        const bool branch_taken_0x647b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x647B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B08u;
        // 0x647b0c: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647b08) {
            ctx->pc = 0x647AD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_647ad0;
        }
    }
    ctx->pc = 0x647B10u;
label_647b10:
    // 0x647b10: 0x12a000d4  beqz        $s5, . + 4 + (0xD4 << 2)
label_647b14:
    if (ctx->pc == 0x647B14u) {
        ctx->pc = 0x647B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B10u;
        // 0x647b14: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647B18u;
        goto label_647b18;
    }
    ctx->pc = 0x647B10u;
    {
        const bool branch_taken_0x647b10 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x647B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B10u;
        // 0x647b14: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647b10) {
            ctx->pc = 0x647E64u;
            goto label_647e64;
        }
    }
    ctx->pc = 0x647B18u;
label_647b18:
    // 0x647b18: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x647b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_647b1c:
    // 0x647b1c: 0x0  nop
    ctx->pc = 0x647b1cu;
    // NOP
label_647b20:
    // 0x647b20: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x647b20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_647b24:
    // 0x647b24: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x647b24u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647b28:
    // 0x647b28: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x647b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_647b2c:
    // 0x647b2c: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x647b2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_647b30:
    // 0x647b30: 0x124700c7  beq         $s2, $a3, . + 4 + (0xC7 << 2)
label_647b34:
    if (ctx->pc == 0x647B34u) {
        ctx->pc = 0x647B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B30u;
        // 0x647b34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647B38u;
        goto label_647b38;
    }
    ctx->pc = 0x647B30u;
    {
        const bool branch_taken_0x647b30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 7));
        ctx->pc = 0x647B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B30u;
        // 0x647b34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647b30) {
            ctx->pc = 0x647E50u;
            goto label_647e50;
        }
    }
    ctx->pc = 0x647B38u;
label_647b38:
    // 0x647b38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x647b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647b3c:
    // 0x647b3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x647b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647b40:
    // 0x647b40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x647b40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647b44:
    // 0x647b44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x647b44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647b48:
    // 0x647b48: 0x27a90094  addiu       $t1, $sp, 0x94
    ctx->pc = 0x647b48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_647b4c:
    // 0x647b4c: 0xc191200  jal         func_644800
label_647b50:
    if (ctx->pc == 0x647B50u) {
        ctx->pc = 0x647B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B4Cu;
        // 0x647b50: 0x27aa0098  addiu       $t2, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647B54u;
        goto label_647b54;
    }
    ctx->pc = 0x647B4Cu;
    SET_GPR_U32(ctx, 31, 0x647B54u);
    ctx->pc = 0x647B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647B4Cu;
    // 0x647b50: 0x27aa0098  addiu       $t2, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x647B4Cu, 0x647B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647B54u;
label_647b54:
    // 0x647b54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647b58:
    // 0x647b58: 0x162000c2  bnez        $s1, . + 4 + (0xC2 << 2)
label_647b5c:
    if (ctx->pc == 0x647B5Cu) {
        ctx->pc = 0x647B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B58u;
        // 0x647b5c: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647B60u;
        goto label_647b60;
    }
    ctx->pc = 0x647B58u;
    {
        const bool branch_taken_0x647b58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B58u;
        // 0x647b5c: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647b58) {
            ctx->pc = 0x647E64u;
            goto label_647e64;
        }
    }
    ctx->pc = 0x647B60u;
label_647b60:
    // 0x647b60: 0x8fa500c8  lw          $a1, 0xC8($sp)
    ctx->pc = 0x647b60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_647b64:
    // 0x647b64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x647b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_647b68:
    // 0x647b68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x647b68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647b6c:
    // 0x647b6c: 0xc074c34  jal         func_1D30D0
label_647b70:
    if (ctx->pc == 0x647B70u) {
        ctx->pc = 0x647B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B6Cu;
        // 0x647b70: 0x27a7009c  addiu       $a3, $sp, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647B74u;
        goto label_647b74;
    }
    ctx->pc = 0x647B6Cu;
    SET_GPR_U32(ctx, 31, 0x647B74u);
    ctx->pc = 0x647B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647B6Cu;
    // 0x647b70: 0x27a7009c  addiu       $a3, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D30D0u, 0x647B6Cu, 0x647B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647B74u;
label_647b74:
    // 0x647b74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647b78:
    // 0x647b78: 0x162000ba  bnez        $s1, . + 4 + (0xBA << 2)
label_647b7c:
    if (ctx->pc == 0x647B7Cu) {
        ctx->pc = 0x647B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B78u;
        // 0x647b7c: 0x8fa20094  lw          $v0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647B80u;
        goto label_647b80;
    }
    ctx->pc = 0x647B78u;
    {
        const bool branch_taken_0x647b78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B78u;
        // 0x647b7c: 0x8fa20094  lw          $v0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647b78) {
            ctx->pc = 0x647E64u;
            goto label_647e64;
        }
    }
    ctx->pc = 0x647B80u;
label_647b80:
    // 0x647b80: 0x44100af  bgez        $v0, . + 4 + (0xAF << 2)
label_647b84:
    if (ctx->pc == 0x647B84u) {
        ctx->pc = 0x647B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B80u;
        // 0x647b84: 0x2f61021  addu        $v0, $s7, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647B88u;
        goto label_647b88;
    }
    ctx->pc = 0x647B80u;
    {
        const bool branch_taken_0x647b80 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x647B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B80u;
        // 0x647b84: 0x2f61021  addu        $v0, $s7, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647b80) {
            ctx->pc = 0x647E40u;
            goto label_647e40;
        }
    }
    ctx->pc = 0x647B88u;
label_647b88:
    // 0x647b88: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x647b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_647b8c:
    // 0x647b8c: 0x44100ac  bgez        $v0, . + 4 + (0xAC << 2)
label_647b90:
    if (ctx->pc == 0x647B90u) {
        ctx->pc = 0x647B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B8Cu;
        // 0x647b90: 0x2f61021  addu        $v0, $s7, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647B94u;
        goto label_647b94;
    }
    ctx->pc = 0x647B8Cu;
    {
        const bool branch_taken_0x647b8c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x647B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B8Cu;
        // 0x647b90: 0x2f61021  addu        $v0, $s7, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647b8c) {
            ctx->pc = 0x647E40u;
            goto label_647e40;
        }
    }
    ctx->pc = 0x647B94u;
label_647b94:
    // 0x647b94: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x647b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_647b98:
    // 0x647b98: 0x104000a8  beqz        $v0, . + 4 + (0xA8 << 2)
label_647b9c:
    if (ctx->pc == 0x647B9Cu) {
        ctx->pc = 0x647B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B98u;
        // 0x647b9c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647BA0u;
        goto label_647ba0;
    }
    ctx->pc = 0x647B98u;
    {
        const bool branch_taken_0x647b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x647B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647B98u;
        // 0x647b9c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647b98) {
            ctx->pc = 0x647E3Cu;
            goto label_647e3c;
        }
    }
    ctx->pc = 0x647BA0u;
label_647ba0:
    // 0x647ba0: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x647ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_647ba4:
    // 0x647ba4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x647ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647ba8:
    // 0x647ba8: 0x24455d10  addiu       $a1, $v0, 0x5D10
    ctx->pc = 0x647ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23824));
label_647bac:
    // 0x647bac: 0xc1ff91c  jal         func_7FE470
label_647bb0:
    if (ctx->pc == 0x647BB0u) {
        ctx->pc = 0x647BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647BACu;
        // 0x647bb0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647BB4u;
        goto label_647bb4;
    }
    ctx->pc = 0x647BACu;
    SET_GPR_U32(ctx, 31, 0x647BB4u);
    ctx->pc = 0x647BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647BACu;
    // 0x647bb0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x647BACu, 0x647BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647BB4u;
label_647bb4:
    // 0x647bb4: 0x3c075941  lui         $a3, 0x5941
    ctx->pc = 0x647bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22849 << 16));
label_647bb8:
    // 0x647bb8: 0x3c085448  lui         $t0, 0x5448
    ctx->pc = 0x647bb8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21576 << 16));
label_647bbc:
    // 0x647bbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x647bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_647bc0:
    // 0x647bc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x647bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647bc4:
    // 0x647bc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x647bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647bc8:
    // 0x647bc8: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x647bc8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
label_647bcc:
    // 0x647bcc: 0x35084344  ori         $t0, $t0, 0x4344
    ctx->pc = 0x647bccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)17220);
label_647bd0:
    // 0x647bd0: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x647bd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_647bd4:
    // 0x647bd4: 0xc19153c  jal         func_6454F0
label_647bd8:
    if (ctx->pc == 0x647BD8u) {
        ctx->pc = 0x647BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647BD4u;
        // 0x647bd8: 0x27aa0030  addiu       $t2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647BDCu;
        goto label_647bdc;
    }
    ctx->pc = 0x647BD4u;
    SET_GPR_U32(ctx, 31, 0x647BDCu);
    ctx->pc = 0x647BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647BD4u;
    // 0x647bd8: 0x27aa0030  addiu       $t2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6454F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6454F0u, 0x647BD4u, 0x647BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647BDCu;
label_647bdc:
    // 0x647bdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647be0:
    // 0x647be0: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
label_647be4:
    if (ctx->pc == 0x647BE4u) {
        ctx->pc = 0x647BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647BE0u;
        // 0x647be4: 0x27b0008a  addiu       $s0, $sp, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 138));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647BE8u;
        goto label_647be8;
    }
    ctx->pc = 0x647BE0u;
    {
        const bool branch_taken_0x647be0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647BE0u;
        // 0x647be4: 0x27b0008a  addiu       $s0, $sp, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 138));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647be0) {
            ctx->pc = 0x647C34u;
            goto label_647c34;
        }
    }
    ctx->pc = 0x647BE8u;
label_647be8:
    // 0x647be8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x647be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647bec:
    // 0x647bec: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x647becu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_647bf0:
    // 0x647bf0: 0x24090066  addiu       $t1, $zero, 0x66
    ctx->pc = 0x647bf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
label_647bf4:
    // 0x647bf4: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x647bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_647bf8:
    // 0x647bf8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x647bf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647bfc:
    // 0x647bfc: 0x0  nop
    ctx->pc = 0x647bfcu;
    // NOP
label_647c00:
    // 0x647c00: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x647c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_647c04:
    // 0x647c04: 0x50e80001  beql        $a3, $t0, . + 4 + (0x1 << 2)
label_647c08:
    if (ctx->pc == 0x647C08u) {
        ctx->pc = 0x647C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647C04u;
        // 0x647c08: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x647C0Cu;
        goto label_647c0c;
    }
    ctx->pc = 0x647C04u;
    {
        const bool branch_taken_0x647c04 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        if (branch_taken_0x647c04) {
            ctx->pc = 0x647C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x647C04u;
            // 0x647c08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x647C0Cu;
            goto label_647c0c;
        }
    }
    ctx->pc = 0x647C0Cu;
label_647c0c:
    // 0x647c0c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x647c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_647c10:
    // 0x647c10: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x647c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_647c14:
    // 0x647c14: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x647c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_647c18:
    // 0x647c18: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x647c18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_647c1c:
    // 0x647c1c: 0x2c860011  sltiu       $a2, $a0, 0x11
    ctx->pc = 0x647c1cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
label_647c20:
    // 0x647c20: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x647c20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_647c24:
    // 0x647c24: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x647c24u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_647c28:
    // 0x647c28: 0x1012  mflo        $v0
    ctx->pc = 0x647c28u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_647c2c:
    // 0x647c2c: 0x14c0fff4  bnez        $a2, . + 4 + (-0xC << 2)
label_647c30:
    if (ctx->pc == 0x647C30u) {
        ctx->pc = 0x647C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647C2Cu;
        // 0x647c30: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647C34u;
        goto label_647c34;
    }
    ctx->pc = 0x647C2Cu;
    {
        const bool branch_taken_0x647c2c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x647C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647C2Cu;
        // 0x647c30: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647c2c) {
            ctx->pc = 0x647C00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_647c00;
        }
    }
    ctx->pc = 0x647C34u;
label_647c34:
    // 0x647c34: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x647c34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_647c38:
    // 0x647c38: 0xafd30000  sw          $s3, 0x0($fp)
    ctx->pc = 0x647c38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 19));
label_647c3c:
    // 0x647c3c: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_647c40:
    if (ctx->pc == 0x647C40u) {
        ctx->pc = 0x647C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647C3Cu;
        // 0x647c40: 0xa7a00088  sh          $zero, 0x88($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647C44u;
        goto label_647c44;
    }
    ctx->pc = 0x647C3Cu;
    {
        const bool branch_taken_0x647c3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647C3Cu;
        // 0x647c40: 0xa7a00088  sh          $zero, 0x88($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647c3c) {
            ctx->pc = 0x647C60u;
            goto label_647c60;
        }
    }
    ctx->pc = 0x647C44u;
label_647c44:
    // 0x647c44: 0x240403f1  addiu       $a0, $zero, 0x3F1
    ctx->pc = 0x647c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_647c48:
    // 0x647c48: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x647c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_647c4c:
    // 0x647c4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x647c4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647c50:
    // 0x647c50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x647c50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647c54:
    // 0x647c54: 0xc1993f8  jal         func_664FE0
label_647c58:
    if (ctx->pc == 0x647C58u) {
        ctx->pc = 0x647C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647C54u;
        // 0x647c58: 0x27a80088  addiu       $t0, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647C5Cu;
        goto label_647c5c;
    }
    ctx->pc = 0x647C54u;
    SET_GPR_U32(ctx, 31, 0x647C5Cu);
    ctx->pc = 0x647C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647C54u;
    // 0x647c58: 0x27a80088  addiu       $t0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664FE0u, 0x647C54u, 0x647C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647C5Cu;
label_647c5c:
    // 0x647c5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647c60:
    // 0x647c60: 0xc19e570  jal         func_6795C0
label_647c64:
    if (ctx->pc == 0x647C64u) {
        ctx->pc = 0x647C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647C60u;
        // 0x647c64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647C68u;
        goto label_647c68;
    }
    ctx->pc = 0x647C60u;
    SET_GPR_U32(ctx, 31, 0x647C68u);
    ctx->pc = 0x647C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647C60u;
    // 0x647c64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x647C60u, 0x647C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647C68u;
label_647c68:
    // 0x647c68: 0x93a3008a  lbu         $v1, 0x8A($sp)
    ctx->pc = 0x647c68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 138)));
label_647c6c:
    // 0x647c6c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_647c70:
    if (ctx->pc == 0x647C70u) {
        ctx->pc = 0x647C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647C6Cu;
        // 0x647c70: 0x27a400a4  addiu       $a0, $sp, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647C74u;
        goto label_647c74;
    }
    ctx->pc = 0x647C6Cu;
    {
        const bool branch_taken_0x647c6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x647C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647C6Cu;
        // 0x647c70: 0x27a400a4  addiu       $a0, $sp, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647c6c) {
            ctx->pc = 0x647CA4u;
            goto label_647ca4;
        }
    }
    ctx->pc = 0x647C74u;
label_647c74:
    // 0x647c74: 0xafb300a4  sw          $s3, 0xA4($sp)
    ctx->pc = 0x647c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 19));
label_647c78:
    // 0x647c78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x647c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647c7c:
    // 0x647c7c: 0xc19e74a  jal         func_679D28
label_647c80:
    if (ctx->pc == 0x647C80u) {
        ctx->pc = 0x647C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647C7Cu;
        // 0x647c80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647C84u;
        goto label_647c84;
    }
    ctx->pc = 0x647C7Cu;
    SET_GPR_U32(ctx, 31, 0x647C84u);
    ctx->pc = 0x647C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647C7Cu;
    // 0x647c80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x647C7Cu, 0x647C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647C84u;
label_647c84:
    // 0x647c84: 0x97a30088  lhu         $v1, 0x88($sp)
    ctx->pc = 0x647c84u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
label_647c88:
    // 0x647c88: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x647c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_647c8c:
    // 0x647c8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x647c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_647c90:
    // 0x647c90: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x647c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
label_647c94:
    // 0x647c94: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x647c94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_647c98:
    // 0x647c98: 0x97a20088  lhu         $v0, 0x88($sp)
    ctx->pc = 0x647c98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
label_647c9c:
    // 0x647c9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x647c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_647ca0:
    // 0x647ca0: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x647ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
label_647ca4:
    // 0x647ca4: 0x1620006f  bnez        $s1, . + 4 + (0x6F << 2)
label_647ca8:
    if (ctx->pc == 0x647CA8u) {
        ctx->pc = 0x647CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647CA4u;
        // 0x647ca8: 0xafb300a8  sw          $s3, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647CACu;
        goto label_647cac;
    }
    ctx->pc = 0x647CA4u;
    {
        const bool branch_taken_0x647ca4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647CA4u;
        // 0x647ca8: 0xafb300a8  sw          $s3, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647ca4) {
            ctx->pc = 0x647E64u;
            goto label_647e64;
        }
    }
    ctx->pc = 0x647CACu;
label_647cac:
    // 0x647cac: 0x2f6b821  addu        $s7, $s7, $s6
    ctx->pc = 0x647cacu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
label_647cb0:
    // 0x647cb0: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x647cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_647cb4:
    // 0x647cb4: 0x0  nop
    ctx->pc = 0x647cb4u;
    // NOP
label_647cb8:
    // 0x647cb8: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x647cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_647cbc:
    // 0x647cbc: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x647cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_647cc0:
    // 0x647cc0: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x647cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
label_647cc4:
    // 0x647cc4: 0x442823  subu        $a1, $v0, $a0
    ctx->pc = 0x647cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_647cc8:
    // 0x647cc8: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x647cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
label_647ccc:
    // 0x647ccc: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x647cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
label_647cd0:
    // 0x647cd0: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x647cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
label_647cd4:
    // 0x647cd4: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
label_647cd8:
    if (ctx->pc == 0x647CD8u) {
        ctx->pc = 0x647CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647CD4u;
        // 0x647cd8: 0xafa000bc  sw          $zero, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647CDCu;
        goto label_647cdc;
    }
    ctx->pc = 0x647CD4u;
    {
        const bool branch_taken_0x647cd4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x647CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647CD4u;
        // 0x647cd8: 0xafa000bc  sw          $zero, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647cd4) {
            ctx->pc = 0x647D2Cu;
            goto label_647d2c;
        }
    }
    ctx->pc = 0x647CDCu;
label_647cdc:
    // 0x647cdc: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x647cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
label_647ce0:
    // 0x647ce0: 0x27a800b8  addiu       $t0, $sp, 0xB8
    ctx->pc = 0x647ce0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
label_647ce4:
    // 0x647ce4: 0x27a900bc  addiu       $t1, $sp, 0xBC
    ctx->pc = 0x647ce4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
label_647ce8:
    // 0x647ce8: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x647ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
label_647cec:
    // 0x647cec: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x647cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_647cf0:
    // 0x647cf0: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x647cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
label_647cf4:
    // 0x647cf4: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x647cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
label_647cf8:
    // 0x647cf8: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x647cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_647cfc:
    // 0x647cfc: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x647cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
label_647d00:
    // 0x647d00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x647d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_647d04:
    // 0x647d04: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x647d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_647d08:
    // 0x647d08: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x647d08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_647d0c:
    // 0x647d0c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x647d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_647d10:
    // 0x647d10: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x647d10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_647d14:
    // 0x647d14: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x647d14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_647d18:
    // 0x647d18: 0x27a9009c  addiu       $t1, $sp, 0x9C
    ctx->pc = 0x647d18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_647d1c:
    // 0x647d1c: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x647d1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_647d20:
    // 0x647d20: 0xc071b64  jal         func_1C6D90
label_647d24:
    if (ctx->pc == 0x647D24u) {
        ctx->pc = 0x647D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D20u;
        // 0x647d24: 0x27ab00a8  addiu       $t3, $sp, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647D28u;
        goto label_647d28;
    }
    ctx->pc = 0x647D20u;
    SET_GPR_U32(ctx, 31, 0x647D28u);
    ctx->pc = 0x647D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647D20u;
    // 0x647d24: 0x27ab00a8  addiu       $t3, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6D90u, 0x647D20u, 0x647D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647D28u;
label_647d28:
    // 0x647d28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647d28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647d2c:
    // 0x647d2c: 0x1620004d  bnez        $s1, . + 4 + (0x4D << 2)
label_647d30:
    if (ctx->pc == 0x647D30u) {
        ctx->pc = 0x647D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D2Cu;
        // 0x647d30: 0x8fa200a8  lw          $v0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647D34u;
        goto label_647d34;
    }
    ctx->pc = 0x647D2Cu;
    {
        const bool branch_taken_0x647d2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D2Cu;
        // 0x647d30: 0x8fa200a8  lw          $v0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647d2c) {
            ctx->pc = 0x647E64u;
            goto label_647e64;
        }
    }
    ctx->pc = 0x647D34u;
label_647d34:
    // 0x647d34: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x647d34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_647d38:
    // 0x647d38: 0x10530032  beq         $v0, $s3, . + 4 + (0x32 << 2)
label_647d3c:
    if (ctx->pc == 0x647D3Cu) {
        ctx->pc = 0x647D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D38u;
        // 0x647d3c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647D40u;
        goto label_647d40;
    }
    ctx->pc = 0x647D38u;
    {
        const bool branch_taken_0x647d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x647D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D38u;
        // 0x647d3c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647d38) {
            ctx->pc = 0x647E04u;
            goto label_647e04;
        }
    }
    ctx->pc = 0x647D40u;
label_647d40:
    // 0x647d40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x647d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647d44:
    // 0x647d44: 0x24455d48  addiu       $a1, $v0, 0x5D48
    ctx->pc = 0x647d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23880));
label_647d48:
    // 0x647d48: 0x27a6008c  addiu       $a2, $sp, 0x8C
    ctx->pc = 0x647d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
label_647d4c:
    // 0x647d4c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x647d4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_647d50:
    // 0x647d50: 0xc1ff91c  jal         func_7FE470
label_647d54:
    if (ctx->pc == 0x647D54u) {
        ctx->pc = 0x647D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D50u;
        // 0x647d54: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647D58u;
        goto label_647d58;
    }
    ctx->pc = 0x647D50u;
    SET_GPR_U32(ctx, 31, 0x647D58u);
    ctx->pc = 0x647D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647D50u;
    // 0x647d54: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x647D50u, 0x647D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647D58u;
label_647d58:
    // 0x647d58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647d5c:
    // 0x647d5c: 0x16200041  bnez        $s1, . + 4 + (0x41 << 2)
label_647d60:
    if (ctx->pc == 0x647D60u) {
        ctx->pc = 0x647D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D5Cu;
        // 0x647d60: 0x97a2008c  lhu         $v0, 0x8C($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647D64u;
        goto label_647d64;
    }
    ctx->pc = 0x647D5Cu;
    {
        const bool branch_taken_0x647d5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D5Cu;
        // 0x647d60: 0x97a2008c  lhu         $v0, 0x8C($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647d5c) {
            ctx->pc = 0x647E64u;
            goto label_647e64;
        }
    }
    ctx->pc = 0x647D64u;
label_647d64:
    // 0x647d64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x647d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647d68:
    // 0x647d68: 0x2c420037  sltiu       $v0, $v0, 0x37
    ctx->pc = 0x647d68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
label_647d6c:
    // 0x647d6c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x647d6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_647d70:
    // 0x647d70: 0x1603001b  bne         $s0, $v1, . + 4 + (0x1B << 2)
label_647d74:
    if (ctx->pc == 0x647D74u) {
        ctx->pc = 0x647D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D70u;
        // 0x647d74: 0x97a20088  lhu         $v0, 0x88($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647D78u;
        goto label_647d78;
    }
    ctx->pc = 0x647D70u;
    {
        const bool branch_taken_0x647d70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x647D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D70u;
        // 0x647d74: 0x97a20088  lhu         $v0, 0x88($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647d70) {
            ctx->pc = 0x647DE0u;
            goto label_647de0;
        }
    }
    ctx->pc = 0x647D78u;
label_647d78:
    // 0x647d78: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x647d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_647d7c:
    // 0x647d7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x647d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_647d80:
    // 0x647d80: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x647d80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_647d84:
    // 0x647d84: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x647d84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_647d88:
    // 0x647d88: 0x8fa700b4  lw          $a3, 0xB4($sp)
    ctx->pc = 0x647d88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_647d8c:
    // 0x647d8c: 0xc0720d8  jal         func_1C8360
label_647d90:
    if (ctx->pc == 0x647D90u) {
        ctx->pc = 0x647D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D8Cu;
        // 0x647d90: 0x8fa800b8  lw          $t0, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647D94u;
        goto label_647d94;
    }
    ctx->pc = 0x647D8Cu;
    SET_GPR_U32(ctx, 31, 0x647D94u);
    ctx->pc = 0x647D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647D8Cu;
    // 0x647d90: 0x8fa800b8  lw          $t0, 0xB8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8360u, 0x647D8Cu, 0x647D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647D94u;
label_647d94:
    // 0x647d94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647d98:
    // 0x647d98: 0x16200032  bnez        $s1, . + 4 + (0x32 << 2)
label_647d9c:
    if (ctx->pc == 0x647D9Cu) {
        ctx->pc = 0x647D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D98u;
        // 0x647d9c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647DA0u;
        goto label_647da0;
    }
    ctx->pc = 0x647D98u;
    {
        const bool branch_taken_0x647d98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647D98u;
        // 0x647d9c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647d98) {
            ctx->pc = 0x647E64u;
            goto label_647e64;
        }
    }
    ctx->pc = 0x647DA0u;
label_647da0:
    // 0x647da0: 0x8fa700a8  lw          $a3, 0xA8($sp)
    ctx->pc = 0x647da0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_647da4:
    // 0x647da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x647da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_647da8:
    // 0x647da8: 0x24455d80  addiu       $a1, $v0, 0x5D80
    ctx->pc = 0x647da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23936));
label_647dac:
    // 0x647dac: 0xc1ff91c  jal         func_7FE470
label_647db0:
    if (ctx->pc == 0x647DB0u) {
        ctx->pc = 0x647DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647DACu;
        // 0x647db0: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647DB4u;
        goto label_647db4;
    }
    ctx->pc = 0x647DACu;
    SET_GPR_U32(ctx, 31, 0x647DB4u);
    ctx->pc = 0x647DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647DACu;
    // 0x647db0: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x647DACu, 0x647DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647DB4u;
label_647db4:
    // 0x647db4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647db8:
    // 0x647db8: 0x1620002a  bnez        $s1, . + 4 + (0x2A << 2)
label_647dbc:
    if (ctx->pc == 0x647DBCu) {
        ctx->pc = 0x647DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647DB8u;
        // 0x647dbc: 0x8f82a050  lw          $v0, -0x5FB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647DC0u;
        goto label_647dc0;
    }
    ctx->pc = 0x647DB8u;
    {
        const bool branch_taken_0x647db8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647DB8u;
        // 0x647dbc: 0x8f82a050  lw          $v0, -0x5FB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647db8) {
            ctx->pc = 0x647E64u;
            goto label_647e64;
        }
    }
    ctx->pc = 0x647DC0u;
label_647dc0:
    // 0x647dc0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_647dc4:
    if (ctx->pc == 0x647DC4u) {
        ctx->pc = 0x647DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647DC0u;
        // 0x647dc4: 0x8fa400a8  lw          $a0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647DC8u;
        goto label_647dc8;
    }
    ctx->pc = 0x647DC0u;
    {
        const bool branch_taken_0x647dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x647DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647DC0u;
        // 0x647dc4: 0x8fa400a8  lw          $a0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647dc0) {
            ctx->pc = 0x647E10u;
            goto label_647e10;
        }
    }
    ctx->pc = 0x647DC8u;
label_647dc8:
    // 0x647dc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x647dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_647dcc:
    // 0x647dcc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x647dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647dd0:
    // 0x647dd0: 0x40f809  jalr        $v0
label_647dd4:
    if (ctx->pc == 0x647DD4u) {
        ctx->pc = 0x647DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647DD0u;
        // 0x647dd4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647DD8u;
        goto label_647dd8;
    }
    ctx->pc = 0x647DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x647DD8u);
        ctx->pc = 0x647DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647DD0u;
        // 0x647dd4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x647DD0u, 0x647DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x647DD8u;
label_647dd8:
    // 0x647dd8: 0x1000000d  b           . + 4 + (0xD << 2)
label_647ddc:
    if (ctx->pc == 0x647DDCu) {
        ctx->pc = 0x647DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647DD8u;
        // 0x647ddc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647DE0u;
        goto label_647de0;
    }
    ctx->pc = 0x647DD8u;
    {
        const bool branch_taken_0x647dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x647DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647DD8u;
        // 0x647ddc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647dd8) {
            ctx->pc = 0x647E10u;
            goto label_647e10;
        }
    }
    ctx->pc = 0x647DE0u;
label_647de0:
    // 0x647de0: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x647de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_647de4:
    // 0x647de4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x647de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_647de8:
    // 0x647de8: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x647de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_647dec:
    // 0x647dec: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x647decu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_647df0:
    // 0x647df0: 0xafb300a8  sw          $s3, 0xA8($sp)
    ctx->pc = 0x647df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 19));
label_647df4:
    // 0x647df4: 0x97a20088  lhu         $v0, 0x88($sp)
    ctx->pc = 0x647df4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
label_647df8:
    // 0x647df8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x647df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_647dfc:
    // 0x647dfc: 0x10000004  b           . + 4 + (0x4 << 2)
label_647e00:
    if (ctx->pc == 0x647E00u) {
        ctx->pc = 0x647E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647DFCu;
        // 0x647e00: 0xa7a20088  sh          $v0, 0x88($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647E04u;
        goto label_647e04;
    }
    ctx->pc = 0x647DFCu;
    {
        const bool branch_taken_0x647dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x647E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647DFCu;
        // 0x647e00: 0xa7a20088  sh          $v0, 0x88($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647dfc) {
            ctx->pc = 0x647E10u;
            goto label_647e10;
        }
    }
    ctx->pc = 0x647E04u;
label_647e04:
    // 0x647e04: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x647e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_647e08:
    // 0x647e08: 0x10000006  b           . + 4 + (0x6 << 2)
label_647e0c:
    if (ctx->pc == 0x647E0Cu) {
        ctx->pc = 0x647E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E08u;
        // 0x647e0c: 0xaee30000  sw          $v1, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647E10u;
        goto label_647e10;
    }
    ctx->pc = 0x647E08u;
    {
        const bool branch_taken_0x647e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x647E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E08u;
        // 0x647e0c: 0xaee30000  sw          $v1, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647e08) {
            ctx->pc = 0x647E24u;
            goto label_647e24;
        }
    }
    ctx->pc = 0x647E10u;
label_647e10:
    // 0x647e10: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
label_647e14:
    if (ctx->pc == 0x647E14u) {
        ctx->pc = 0x647E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E10u;
        // 0x647e14: 0x8fa200a8  lw          $v0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647E18u;
        goto label_647e18;
    }
    ctx->pc = 0x647E10u;
    {
        const bool branch_taken_0x647e10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E10u;
        // 0x647e14: 0x8fa200a8  lw          $v0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647e10) {
            ctx->pc = 0x647E64u;
            goto label_647e64;
        }
    }
    ctx->pc = 0x647E18u;
label_647e18:
    // 0x647e18: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x647e18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_647e1c:
    // 0x647e1c: 0x1047ffa6  beq         $v0, $a3, . + 4 + (-0x5A << 2)
label_647e20:
    if (ctx->pc == 0x647E20u) {
        ctx->pc = 0x647E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E1Cu;
        // 0x647e20: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647E24u;
        goto label_647e24;
    }
    ctx->pc = 0x647E1Cu;
    {
        const bool branch_taken_0x647e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x647E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E1Cu;
        // 0x647e20: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647e1c) {
            ctx->pc = 0x647CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_647cb8;
        }
    }
    ctx->pc = 0x647E24u;
label_647e24:
    // 0x647e24: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
label_647e28:
    if (ctx->pc == 0x647E28u) {
        ctx->pc = 0x647E2Cu;
        goto label_647e2c;
    }
    ctx->pc = 0x647E24u;
    {
        const bool branch_taken_0x647e24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x647e24) {
            ctx->pc = 0x647E64u;
            goto label_647e64;
        }
    }
    ctx->pc = 0x647E2Cu;
label_647e2c:
    // 0x647e2c: 0xc19b5a0  jal         func_66D680
label_647e30:
    if (ctx->pc == 0x647E30u) {
        ctx->pc = 0x647E34u;
        goto label_647e34;
    }
    ctx->pc = 0x647E2Cu;
    SET_GPR_U32(ctx, 31, 0x647E34u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x647E2Cu, 0x647E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647E34u;
label_647e34:
    // 0x647e34: 0x10000004  b           . + 4 + (0x4 << 2)
label_647e38:
    if (ctx->pc == 0x647E38u) {
        ctx->pc = 0x647E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E34u;
        // 0x647e38: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647E3Cu;
        goto label_647e3c;
    }
    ctx->pc = 0x647E34u;
    {
        const bool branch_taken_0x647e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x647E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E34u;
        // 0x647e38: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647e34) {
            ctx->pc = 0x647E48u;
            goto label_647e48;
        }
    }
    ctx->pc = 0x647E3Cu;
label_647e3c:
    // 0x647e3c: 0x2f61021  addu        $v0, $s7, $s6
    ctx->pc = 0x647e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
label_647e40:
    // 0x647e40: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x647e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_647e44:
    // 0x647e44: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x647e44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_647e48:
    // 0x647e48: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
label_647e4c:
    if (ctx->pc == 0x647E4Cu) {
        ctx->pc = 0x647E50u;
        goto label_647e50;
    }
    ctx->pc = 0x647E48u;
    {
        const bool branch_taken_0x647e48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x647e48) {
            ctx->pc = 0x647E64u;
            goto label_647e64;
        }
    }
    ctx->pc = 0x647E50u;
label_647e50:
    // 0x647e50: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x647e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_647e54:
    // 0x647e54: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x647e54u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_647e58:
    // 0x647e58: 0x295182b  sltu        $v1, $s4, $s5
    ctx->pc = 0x647e58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_647e5c:
    // 0x647e5c: 0x1460ff30  bnez        $v1, . + 4 + (-0xD0 << 2)
label_647e60:
    if (ctx->pc == 0x647E60u) {
        ctx->pc = 0x647E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E5Cu;
        // 0x647e60: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647E64u;
        goto label_647e64;
    }
    ctx->pc = 0x647E5Cu;
    {
        const bool branch_taken_0x647e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x647E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E5Cu;
        // 0x647e60: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647e5c) {
            ctx->pc = 0x647B20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_647b20;
        }
    }
    ctx->pc = 0x647E64u;
label_647e64:
    // 0x647e64: 0x12a00015  beqz        $s5, . + 4 + (0x15 << 2)
label_647e68:
    if (ctx->pc == 0x647E68u) {
        ctx->pc = 0x647E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E64u;
        // 0x647e68: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647E6Cu;
        goto label_647e6c;
    }
    ctx->pc = 0x647E64u;
    {
        const bool branch_taken_0x647e64 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x647E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E64u;
        // 0x647e68: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647e64) {
            ctx->pc = 0x647EBCu;
            goto label_647ebc;
        }
    }
    ctx->pc = 0x647E6Cu;
label_647e6c:
    // 0x647e6c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x647e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_647e70:
    // 0x647e70: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x647e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_647e74:
    // 0x647e74: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
label_647e78:
    if (ctx->pc == 0x647E78u) {
        ctx->pc = 0x647E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E74u;
        // 0x647e78: 0x295102b  sltu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x647E7Cu;
        goto label_647e7c;
    }
    ctx->pc = 0x647E74u;
    {
        const bool branch_taken_0x647e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x647E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E74u;
        // 0x647e78: 0x295102b  sltu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x647e74) {
            ctx->pc = 0x647EACu;
            goto label_647eac;
        }
    }
    ctx->pc = 0x647E7Cu;
label_647e7c:
    // 0x647e7c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x647e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_647e80:
    // 0x647e80: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x647e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_647e84:
    // 0x647e84: 0x0  nop
    ctx->pc = 0x647e84u;
    // NOP
label_647e88:
    // 0x647e88: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x647e88u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_647e8c:
    // 0x647e8c: 0x295182b  sltu        $v1, $s4, $s5
    ctx->pc = 0x647e8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_647e90:
    // 0x647e90: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_647e94:
    if (ctx->pc == 0x647E94u) {
        ctx->pc = 0x647E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E90u;
        // 0x647e94: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647E98u;
        goto label_647e98;
    }
    ctx->pc = 0x647E90u;
    {
        const bool branch_taken_0x647e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x647E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647E90u;
        // 0x647e94: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647e90) {
            ctx->pc = 0x647EBCu;
            goto label_647ebc;
        }
    }
    ctx->pc = 0x647E98u;
label_647e98:
    // 0x647e98: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x647e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_647e9c:
    // 0x647e9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x647e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_647ea0:
    // 0x647ea0: 0x1064fff9  beq         $v1, $a0, . + 4 + (-0x7 << 2)
label_647ea4:
    if (ctx->pc == 0x647EA4u) {
        ctx->pc = 0x647EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647EA0u;
        // 0x647ea4: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647EA8u;
        goto label_647ea8;
    }
    ctx->pc = 0x647EA0u;
    {
        const bool branch_taken_0x647ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x647EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647EA0u;
        // 0x647ea4: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647ea0) {
            ctx->pc = 0x647E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_647e88;
        }
    }
    ctx->pc = 0x647EA8u;
label_647ea8:
    // 0x647ea8: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x647ea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_647eac:
    // 0x647eac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_647eb0:
    if (ctx->pc == 0x647EB0u) {
        ctx->pc = 0x647EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647EACu;
        // 0x647eb0: 0x8fa700c4  lw          $a3, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647EB4u;
        goto label_647eb4;
    }
    ctx->pc = 0x647EACu;
    {
        const bool branch_taken_0x647eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x647EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647EACu;
        // 0x647eb0: 0x8fa700c4  lw          $a3, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647eac) {
            ctx->pc = 0x647EC0u;
            goto label_647ec0;
        }
    }
    ctx->pc = 0x647EB4u;
label_647eb4:
    // 0x647eb4: 0x1220ff04  beqz        $s1, . + 4 + (-0xFC << 2)
label_647eb8:
    if (ctx->pc == 0x647EB8u) {
        ctx->pc = 0x647EBCu;
        goto label_647ebc;
    }
    ctx->pc = 0x647EB4u;
    {
        const bool branch_taken_0x647eb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x647eb4) {
            ctx->pc = 0x647AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_647ac8;
        }
    }
    ctx->pc = 0x647EBCu;
label_647ebc:
    // 0x647ebc: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x647ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_647ec0:
    // 0x647ec0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x647ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647ec4:
    // 0x647ec4: 0x10e20003  beq         $a3, $v0, . + 4 + (0x3 << 2)
label_647ec8:
    if (ctx->pc == 0x647EC8u) {
        ctx->pc = 0x647EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647EC4u;
        // 0x647ec8: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647ECCu;
        goto label_647ecc;
    }
    ctx->pc = 0x647EC4u;
    {
        const bool branch_taken_0x647ec4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x647EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647EC4u;
        // 0x647ec8: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647ec4) {
            ctx->pc = 0x647ED4u;
            goto label_647ed4;
        }
    }
    ctx->pc = 0x647ECCu;
label_647ecc:
    // 0x647ecc: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_647ed0:
    if (ctx->pc == 0x647ED0u) {
        ctx->pc = 0x647ED4u;
        goto label_647ed4;
    }
    ctx->pc = 0x647ECCu;
    {
        const bool branch_taken_0x647ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x647ecc) {
            ctx->pc = 0x647F24u;
            goto label_647f24;
        }
    }
    ctx->pc = 0x647ED4u;
label_647ed4:
    // 0x647ed4: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
label_647ed8:
    if (ctx->pc == 0x647ED8u) {
        ctx->pc = 0x647EDCu;
        goto label_647edc;
    }
    ctx->pc = 0x647ED4u;
    {
        const bool branch_taken_0x647ed4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x647ed4) {
            ctx->pc = 0x647EECu;
            goto label_647eec;
        }
    }
    ctx->pc = 0x647EDCu;
label_647edc:
    // 0x647edc: 0xc071884  jal         func_1C6210
label_647ee0:
    if (ctx->pc == 0x647EE0u) {
        ctx->pc = 0x647EE4u;
        goto label_647ee4;
    }
    ctx->pc = 0x647EDCu;
    SET_GPR_U32(ctx, 31, 0x647EE4u);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x647EDCu, 0x647EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647EE4u;
label_647ee4:
    // 0x647ee4: 0x10000003  b           . + 4 + (0x3 << 2)
label_647ee8:
    if (ctx->pc == 0x647EE8u) {
        ctx->pc = 0x647EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647EE4u;
        // 0x647ee8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647EECu;
        goto label_647eec;
    }
    ctx->pc = 0x647EE4u;
    {
        const bool branch_taken_0x647ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x647EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647EE4u;
        // 0x647ee8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647ee4) {
            ctx->pc = 0x647EF4u;
            goto label_647ef4;
        }
    }
    ctx->pc = 0x647EECu;
label_647eec:
    // 0x647eec: 0xc071884  jal         func_1C6210
label_647ef0:
    if (ctx->pc == 0x647EF0u) {
        ctx->pc = 0x647EF4u;
        goto label_647ef4;
    }
    ctx->pc = 0x647EECu;
    SET_GPR_U32(ctx, 31, 0x647EF4u);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x647EECu, 0x647EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647EF4u;
label_647ef4:
    // 0x647ef4: 0x8fa700c0  lw          $a3, 0xC0($sp)
    ctx->pc = 0x647ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_647ef8:
    // 0x647ef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x647ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_647efc:
    // 0x647efc: 0x14e20009  bne         $a3, $v0, . + 4 + (0x9 << 2)
label_647f00:
    if (ctx->pc == 0x647F00u) {
        ctx->pc = 0x647F04u;
        goto label_647f04;
    }
    ctx->pc = 0x647EFCu;
    {
        const bool branch_taken_0x647efc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x647efc) {
            ctx->pc = 0x647F24u;
            goto label_647f24;
        }
    }
    ctx->pc = 0x647F04u;
label_647f04:
    // 0x647f04: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
label_647f08:
    if (ctx->pc == 0x647F08u) {
        ctx->pc = 0x647F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F04u;
        // 0x647f08: 0x93a40085  lbu         $a0, 0x85($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 133)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647F0Cu;
        goto label_647f0c;
    }
    ctx->pc = 0x647F04u;
    {
        const bool branch_taken_0x647f04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F04u;
        // 0x647f08: 0x93a40085  lbu         $a0, 0x85($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 133)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647f04) {
            ctx->pc = 0x647F1Cu;
            goto label_647f1c;
        }
    }
    ctx->pc = 0x647F0Cu;
label_647f0c:
    // 0x647f0c: 0xc07179e  jal         func_1C5E78
label_647f10:
    if (ctx->pc == 0x647F10u) {
        ctx->pc = 0x647F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F0Cu;
        // 0x647f10: 0x93a50086  lbu         $a1, 0x86($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 134)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647F14u;
        goto label_647f14;
    }
    ctx->pc = 0x647F0Cu;
    SET_GPR_U32(ctx, 31, 0x647F14u);
    ctx->pc = 0x647F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647F0Cu;
    // 0x647f10: 0x93a50086  lbu         $a1, 0x86($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 134)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E78u, 0x647F0Cu, 0x647F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647F14u;
label_647f14:
    // 0x647f14: 0x10000003  b           . + 4 + (0x3 << 2)
label_647f18:
    if (ctx->pc == 0x647F18u) {
        ctx->pc = 0x647F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F14u;
        // 0x647f18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647F1Cu;
        goto label_647f1c;
    }
    ctx->pc = 0x647F14u;
    {
        const bool branch_taken_0x647f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x647F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F14u;
        // 0x647f18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647f14) {
            ctx->pc = 0x647F24u;
            goto label_647f24;
        }
    }
    ctx->pc = 0x647F1Cu;
label_647f1c:
    // 0x647f1c: 0xc07179e  jal         func_1C5E78
label_647f20:
    if (ctx->pc == 0x647F20u) {
        ctx->pc = 0x647F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F1Cu;
        // 0x647f20: 0x93a50086  lbu         $a1, 0x86($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 134)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647F24u;
        goto label_647f24;
    }
    ctx->pc = 0x647F1Cu;
    SET_GPR_U32(ctx, 31, 0x647F24u);
    ctx->pc = 0x647F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647F1Cu;
    // 0x647f20: 0x93a50086  lbu         $a1, 0x86($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 134)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E78u, 0x647F1Cu, 0x647F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647F24u;
label_647f24:
    // 0x647f24: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_647f28:
    if (ctx->pc == 0x647F28u) {
        ctx->pc = 0x647F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F24u;
        // 0x647f28: 0x8f82a050  lw          $v0, -0x5FB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647F2Cu;
        goto label_647f2c;
    }
    ctx->pc = 0x647F24u;
    {
        const bool branch_taken_0x647f24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x647F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F24u;
        // 0x647f28: 0x8f82a050  lw          $v0, -0x5FB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647f24) {
            ctx->pc = 0x647F48u;
            goto label_647f48;
        }
    }
    ctx->pc = 0x647F2Cu;
label_647f2c:
    // 0x647f2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_647f30:
    if (ctx->pc == 0x647F30u) {
        ctx->pc = 0x647F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F2Cu;
        // 0x647f30: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647F34u;
        goto label_647f34;
    }
    ctx->pc = 0x647F2Cu;
    {
        const bool branch_taken_0x647f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x647F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F2Cu;
        // 0x647f30: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647f2c) {
            ctx->pc = 0x647F48u;
            goto label_647f48;
        }
    }
    ctx->pc = 0x647F34u;
label_647f34:
    // 0x647f34: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x647f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_647f38:
    // 0x647f38: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x647f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_647f3c:
    // 0x647f3c: 0x40f809  jalr        $v0
label_647f40:
    if (ctx->pc == 0x647F40u) {
        ctx->pc = 0x647F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F3Cu;
        // 0x647f40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647F44u;
        goto label_647f44;
    }
    ctx->pc = 0x647F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x647F44u);
        ctx->pc = 0x647F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F3Cu;
        // 0x647f40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x647F3Cu, 0x647F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x647F44u;
label_647f44:
    // 0x647f44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x647f44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_647f48:
    // 0x647f48: 0xc19b700  jal         func_66DC00
label_647f4c:
    if (ctx->pc == 0x647F4Cu) {
        ctx->pc = 0x647F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F48u;
        // 0x647f4c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647F50u;
        goto label_647f50;
    }
    ctx->pc = 0x647F48u;
    SET_GPR_U32(ctx, 31, 0x647F50u);
    ctx->pc = 0x647F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647F48u;
    // 0x647f4c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x647F48u, 0x647F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647F50u;
label_647f50:
    // 0x647f50: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
label_647f54:
    if (ctx->pc == 0x647F54u) {
        ctx->pc = 0x647F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F50u;
        // 0x647f54: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647F58u;
        goto label_647f58;
    }
    ctx->pc = 0x647F50u;
    {
        const bool branch_taken_0x647f50 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x647F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F50u;
        // 0x647f54: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x647f50) {
            ctx->pc = 0x647F64u;
            goto label_647f64;
        }
    }
    ctx->pc = 0x647F58u;
label_647f58:
    // 0x647f58: 0xc19b700  jal         func_66DC00
label_647f5c:
    if (ctx->pc == 0x647F5Cu) {
        ctx->pc = 0x647F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F58u;
        // 0x647f5c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647F60u;
        goto label_647f60;
    }
    ctx->pc = 0x647F58u;
    SET_GPR_U32(ctx, 31, 0x647F60u);
    ctx->pc = 0x647F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647F58u;
    // 0x647f5c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x647F58u, 0x647F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647F60u;
label_647f60:
    // 0x647f60: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x647f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_647f64:
    // 0x647f64: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x647f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_647f68:
    // 0x647f68: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x647f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_647f6c:
    // 0x647f6c: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x647f6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_647f70:
    // 0x647f70: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x647f70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_647f74:
    // 0x647f74: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x647f74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_647f78:
    // 0x647f78: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x647f78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_647f7c:
    // 0x647f7c: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x647f7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_647f80:
    // 0x647f80: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x647f80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_647f84:
    // 0x647f84: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x647f84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_647f88:
    // 0x647f88: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x647f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_647f8c:
    // 0x647f8c: 0x3e00008  jr          $ra
label_647f90:
    if (ctx->pc == 0x647F90u) {
        ctx->pc = 0x647F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F8Cu;
        // 0x647f90: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x647F94u;
        goto label_647f94;
    }
    ctx->pc = 0x647F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x647F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647F8Cu;
        // 0x647f90: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x647F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x647F94u;
label_647f94:
    // 0x647f94: 0x0  nop
    ctx->pc = 0x647f94u;
    // NOP
}
