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

// Function: sub_004486B0
// Address: 0x4486b0 - 0x449628
void sub_004486B0_0x4486b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004486B0_0x4486b0");
#endif

    switch (ctx->pc) {
        case 0x4486b0u: goto label_4486b0;
        case 0x4486b4u: goto label_4486b4;
        case 0x4486b8u: goto label_4486b8;
        case 0x4486bcu: goto label_4486bc;
        case 0x4486c0u: goto label_4486c0;
        case 0x4486c4u: goto label_4486c4;
        case 0x4486c8u: goto label_4486c8;
        case 0x4486ccu: goto label_4486cc;
        case 0x4486d0u: goto label_4486d0;
        case 0x4486d4u: goto label_4486d4;
        case 0x4486d8u: goto label_4486d8;
        case 0x4486dcu: goto label_4486dc;
        case 0x4486e0u: goto label_4486e0;
        case 0x4486e4u: goto label_4486e4;
        case 0x4486e8u: goto label_4486e8;
        case 0x4486ecu: goto label_4486ec;
        case 0x4486f0u: goto label_4486f0;
        case 0x4486f4u: goto label_4486f4;
        case 0x4486f8u: goto label_4486f8;
        case 0x4486fcu: goto label_4486fc;
        case 0x448700u: goto label_448700;
        case 0x448704u: goto label_448704;
        case 0x448708u: goto label_448708;
        case 0x44870cu: goto label_44870c;
        case 0x448710u: goto label_448710;
        case 0x448714u: goto label_448714;
        case 0x448718u: goto label_448718;
        case 0x44871cu: goto label_44871c;
        case 0x448720u: goto label_448720;
        case 0x448724u: goto label_448724;
        case 0x448728u: goto label_448728;
        case 0x44872cu: goto label_44872c;
        case 0x448730u: goto label_448730;
        case 0x448734u: goto label_448734;
        case 0x448738u: goto label_448738;
        case 0x44873cu: goto label_44873c;
        case 0x448740u: goto label_448740;
        case 0x448744u: goto label_448744;
        case 0x448748u: goto label_448748;
        case 0x44874cu: goto label_44874c;
        case 0x448750u: goto label_448750;
        case 0x448754u: goto label_448754;
        case 0x448758u: goto label_448758;
        case 0x44875cu: goto label_44875c;
        case 0x448760u: goto label_448760;
        case 0x448764u: goto label_448764;
        case 0x448768u: goto label_448768;
        case 0x44876cu: goto label_44876c;
        case 0x448770u: goto label_448770;
        case 0x448774u: goto label_448774;
        case 0x448778u: goto label_448778;
        case 0x44877cu: goto label_44877c;
        case 0x448780u: goto label_448780;
        case 0x448784u: goto label_448784;
        case 0x448788u: goto label_448788;
        case 0x44878cu: goto label_44878c;
        case 0x448790u: goto label_448790;
        case 0x448794u: goto label_448794;
        case 0x448798u: goto label_448798;
        case 0x44879cu: goto label_44879c;
        case 0x4487a0u: goto label_4487a0;
        case 0x4487a4u: goto label_4487a4;
        case 0x4487a8u: goto label_4487a8;
        case 0x4487acu: goto label_4487ac;
        case 0x4487b0u: goto label_4487b0;
        case 0x4487b4u: goto label_4487b4;
        case 0x4487b8u: goto label_4487b8;
        case 0x4487bcu: goto label_4487bc;
        case 0x4487c0u: goto label_4487c0;
        case 0x4487c4u: goto label_4487c4;
        case 0x4487c8u: goto label_4487c8;
        case 0x4487ccu: goto label_4487cc;
        case 0x4487d0u: goto label_4487d0;
        case 0x4487d4u: goto label_4487d4;
        case 0x4487d8u: goto label_4487d8;
        case 0x4487dcu: goto label_4487dc;
        case 0x4487e0u: goto label_4487e0;
        case 0x4487e4u: goto label_4487e4;
        case 0x4487e8u: goto label_4487e8;
        case 0x4487ecu: goto label_4487ec;
        case 0x4487f0u: goto label_4487f0;
        case 0x4487f4u: goto label_4487f4;
        case 0x4487f8u: goto label_4487f8;
        case 0x4487fcu: goto label_4487fc;
        case 0x448800u: goto label_448800;
        case 0x448804u: goto label_448804;
        case 0x448808u: goto label_448808;
        case 0x44880cu: goto label_44880c;
        case 0x448810u: goto label_448810;
        case 0x448814u: goto label_448814;
        case 0x448818u: goto label_448818;
        case 0x44881cu: goto label_44881c;
        case 0x448820u: goto label_448820;
        case 0x448824u: goto label_448824;
        case 0x448828u: goto label_448828;
        case 0x44882cu: goto label_44882c;
        case 0x448830u: goto label_448830;
        case 0x448834u: goto label_448834;
        case 0x448838u: goto label_448838;
        case 0x44883cu: goto label_44883c;
        case 0x448840u: goto label_448840;
        case 0x448844u: goto label_448844;
        case 0x448848u: goto label_448848;
        case 0x44884cu: goto label_44884c;
        case 0x448850u: goto label_448850;
        case 0x448854u: goto label_448854;
        case 0x448858u: goto label_448858;
        case 0x44885cu: goto label_44885c;
        case 0x448860u: goto label_448860;
        case 0x448864u: goto label_448864;
        case 0x448868u: goto label_448868;
        case 0x44886cu: goto label_44886c;
        case 0x448870u: goto label_448870;
        case 0x448874u: goto label_448874;
        case 0x448878u: goto label_448878;
        case 0x44887cu: goto label_44887c;
        case 0x448880u: goto label_448880;
        case 0x448884u: goto label_448884;
        case 0x448888u: goto label_448888;
        case 0x44888cu: goto label_44888c;
        case 0x448890u: goto label_448890;
        case 0x448894u: goto label_448894;
        case 0x448898u: goto label_448898;
        case 0x44889cu: goto label_44889c;
        case 0x4488a0u: goto label_4488a0;
        case 0x4488a4u: goto label_4488a4;
        case 0x4488a8u: goto label_4488a8;
        case 0x4488acu: goto label_4488ac;
        case 0x4488b0u: goto label_4488b0;
        case 0x4488b4u: goto label_4488b4;
        case 0x4488b8u: goto label_4488b8;
        case 0x4488bcu: goto label_4488bc;
        case 0x4488c0u: goto label_4488c0;
        case 0x4488c4u: goto label_4488c4;
        case 0x4488c8u: goto label_4488c8;
        case 0x4488ccu: goto label_4488cc;
        case 0x4488d0u: goto label_4488d0;
        case 0x4488d4u: goto label_4488d4;
        case 0x4488d8u: goto label_4488d8;
        case 0x4488dcu: goto label_4488dc;
        case 0x4488e0u: goto label_4488e0;
        case 0x4488e4u: goto label_4488e4;
        case 0x4488e8u: goto label_4488e8;
        case 0x4488ecu: goto label_4488ec;
        case 0x4488f0u: goto label_4488f0;
        case 0x4488f4u: goto label_4488f4;
        case 0x4488f8u: goto label_4488f8;
        case 0x4488fcu: goto label_4488fc;
        case 0x448900u: goto label_448900;
        case 0x448904u: goto label_448904;
        case 0x448908u: goto label_448908;
        case 0x44890cu: goto label_44890c;
        case 0x448910u: goto label_448910;
        case 0x448914u: goto label_448914;
        case 0x448918u: goto label_448918;
        case 0x44891cu: goto label_44891c;
        case 0x448920u: goto label_448920;
        case 0x448924u: goto label_448924;
        case 0x448928u: goto label_448928;
        case 0x44892cu: goto label_44892c;
        case 0x448930u: goto label_448930;
        case 0x448934u: goto label_448934;
        case 0x448938u: goto label_448938;
        case 0x44893cu: goto label_44893c;
        case 0x448940u: goto label_448940;
        case 0x448944u: goto label_448944;
        case 0x448948u: goto label_448948;
        case 0x44894cu: goto label_44894c;
        case 0x448950u: goto label_448950;
        case 0x448954u: goto label_448954;
        case 0x448958u: goto label_448958;
        case 0x44895cu: goto label_44895c;
        case 0x448960u: goto label_448960;
        case 0x448964u: goto label_448964;
        case 0x448968u: goto label_448968;
        case 0x44896cu: goto label_44896c;
        case 0x448970u: goto label_448970;
        case 0x448974u: goto label_448974;
        case 0x448978u: goto label_448978;
        case 0x44897cu: goto label_44897c;
        case 0x448980u: goto label_448980;
        case 0x448984u: goto label_448984;
        case 0x448988u: goto label_448988;
        case 0x44898cu: goto label_44898c;
        case 0x448990u: goto label_448990;
        case 0x448994u: goto label_448994;
        case 0x448998u: goto label_448998;
        case 0x44899cu: goto label_44899c;
        case 0x4489a0u: goto label_4489a0;
        case 0x4489a4u: goto label_4489a4;
        case 0x4489a8u: goto label_4489a8;
        case 0x4489acu: goto label_4489ac;
        case 0x4489b0u: goto label_4489b0;
        case 0x4489b4u: goto label_4489b4;
        case 0x4489b8u: goto label_4489b8;
        case 0x4489bcu: goto label_4489bc;
        case 0x4489c0u: goto label_4489c0;
        case 0x4489c4u: goto label_4489c4;
        case 0x4489c8u: goto label_4489c8;
        case 0x4489ccu: goto label_4489cc;
        case 0x4489d0u: goto label_4489d0;
        case 0x4489d4u: goto label_4489d4;
        case 0x4489d8u: goto label_4489d8;
        case 0x4489dcu: goto label_4489dc;
        case 0x4489e0u: goto label_4489e0;
        case 0x4489e4u: goto label_4489e4;
        case 0x4489e8u: goto label_4489e8;
        case 0x4489ecu: goto label_4489ec;
        case 0x4489f0u: goto label_4489f0;
        case 0x4489f4u: goto label_4489f4;
        case 0x4489f8u: goto label_4489f8;
        case 0x4489fcu: goto label_4489fc;
        case 0x448a00u: goto label_448a00;
        case 0x448a04u: goto label_448a04;
        case 0x448a08u: goto label_448a08;
        case 0x448a0cu: goto label_448a0c;
        case 0x448a10u: goto label_448a10;
        case 0x448a14u: goto label_448a14;
        case 0x448a18u: goto label_448a18;
        case 0x448a1cu: goto label_448a1c;
        case 0x448a20u: goto label_448a20;
        case 0x448a24u: goto label_448a24;
        case 0x448a28u: goto label_448a28;
        case 0x448a2cu: goto label_448a2c;
        case 0x448a30u: goto label_448a30;
        case 0x448a34u: goto label_448a34;
        case 0x448a38u: goto label_448a38;
        case 0x448a3cu: goto label_448a3c;
        case 0x448a40u: goto label_448a40;
        case 0x448a44u: goto label_448a44;
        case 0x448a48u: goto label_448a48;
        case 0x448a4cu: goto label_448a4c;
        case 0x448a50u: goto label_448a50;
        case 0x448a54u: goto label_448a54;
        case 0x448a58u: goto label_448a58;
        case 0x448a5cu: goto label_448a5c;
        case 0x448a60u: goto label_448a60;
        case 0x448a64u: goto label_448a64;
        case 0x448a68u: goto label_448a68;
        case 0x448a6cu: goto label_448a6c;
        case 0x448a70u: goto label_448a70;
        case 0x448a74u: goto label_448a74;
        case 0x448a78u: goto label_448a78;
        case 0x448a7cu: goto label_448a7c;
        case 0x448a80u: goto label_448a80;
        case 0x448a84u: goto label_448a84;
        case 0x448a88u: goto label_448a88;
        case 0x448a8cu: goto label_448a8c;
        case 0x448a90u: goto label_448a90;
        case 0x448a94u: goto label_448a94;
        case 0x448a98u: goto label_448a98;
        case 0x448a9cu: goto label_448a9c;
        case 0x448aa0u: goto label_448aa0;
        case 0x448aa4u: goto label_448aa4;
        case 0x448aa8u: goto label_448aa8;
        case 0x448aacu: goto label_448aac;
        case 0x448ab0u: goto label_448ab0;
        case 0x448ab4u: goto label_448ab4;
        case 0x448ab8u: goto label_448ab8;
        case 0x448abcu: goto label_448abc;
        case 0x448ac0u: goto label_448ac0;
        case 0x448ac4u: goto label_448ac4;
        case 0x448ac8u: goto label_448ac8;
        case 0x448accu: goto label_448acc;
        case 0x448ad0u: goto label_448ad0;
        case 0x448ad4u: goto label_448ad4;
        case 0x448ad8u: goto label_448ad8;
        case 0x448adcu: goto label_448adc;
        case 0x448ae0u: goto label_448ae0;
        case 0x448ae4u: goto label_448ae4;
        case 0x448ae8u: goto label_448ae8;
        case 0x448aecu: goto label_448aec;
        case 0x448af0u: goto label_448af0;
        case 0x448af4u: goto label_448af4;
        case 0x448af8u: goto label_448af8;
        case 0x448afcu: goto label_448afc;
        case 0x448b00u: goto label_448b00;
        case 0x448b04u: goto label_448b04;
        case 0x448b08u: goto label_448b08;
        case 0x448b0cu: goto label_448b0c;
        case 0x448b10u: goto label_448b10;
        case 0x448b14u: goto label_448b14;
        case 0x448b18u: goto label_448b18;
        case 0x448b1cu: goto label_448b1c;
        case 0x448b20u: goto label_448b20;
        case 0x448b24u: goto label_448b24;
        case 0x448b28u: goto label_448b28;
        case 0x448b2cu: goto label_448b2c;
        case 0x448b30u: goto label_448b30;
        case 0x448b34u: goto label_448b34;
        case 0x448b38u: goto label_448b38;
        case 0x448b3cu: goto label_448b3c;
        case 0x448b40u: goto label_448b40;
        case 0x448b44u: goto label_448b44;
        case 0x448b48u: goto label_448b48;
        case 0x448b4cu: goto label_448b4c;
        case 0x448b50u: goto label_448b50;
        case 0x448b54u: goto label_448b54;
        case 0x448b58u: goto label_448b58;
        case 0x448b5cu: goto label_448b5c;
        case 0x448b60u: goto label_448b60;
        case 0x448b64u: goto label_448b64;
        case 0x448b68u: goto label_448b68;
        case 0x448b6cu: goto label_448b6c;
        case 0x448b70u: goto label_448b70;
        case 0x448b74u: goto label_448b74;
        case 0x448b78u: goto label_448b78;
        case 0x448b7cu: goto label_448b7c;
        case 0x448b80u: goto label_448b80;
        case 0x448b84u: goto label_448b84;
        case 0x448b88u: goto label_448b88;
        case 0x448b8cu: goto label_448b8c;
        case 0x448b90u: goto label_448b90;
        case 0x448b94u: goto label_448b94;
        case 0x448b98u: goto label_448b98;
        case 0x448b9cu: goto label_448b9c;
        case 0x448ba0u: goto label_448ba0;
        case 0x448ba4u: goto label_448ba4;
        case 0x448ba8u: goto label_448ba8;
        case 0x448bacu: goto label_448bac;
        case 0x448bb0u: goto label_448bb0;
        case 0x448bb4u: goto label_448bb4;
        case 0x448bb8u: goto label_448bb8;
        case 0x448bbcu: goto label_448bbc;
        case 0x448bc0u: goto label_448bc0;
        case 0x448bc4u: goto label_448bc4;
        case 0x448bc8u: goto label_448bc8;
        case 0x448bccu: goto label_448bcc;
        case 0x448bd0u: goto label_448bd0;
        case 0x448bd4u: goto label_448bd4;
        case 0x448bd8u: goto label_448bd8;
        case 0x448bdcu: goto label_448bdc;
        case 0x448be0u: goto label_448be0;
        case 0x448be4u: goto label_448be4;
        case 0x448be8u: goto label_448be8;
        case 0x448becu: goto label_448bec;
        case 0x448bf0u: goto label_448bf0;
        case 0x448bf4u: goto label_448bf4;
        case 0x448bf8u: goto label_448bf8;
        case 0x448bfcu: goto label_448bfc;
        case 0x448c00u: goto label_448c00;
        case 0x448c04u: goto label_448c04;
        case 0x448c08u: goto label_448c08;
        case 0x448c0cu: goto label_448c0c;
        case 0x448c10u: goto label_448c10;
        case 0x448c14u: goto label_448c14;
        case 0x448c18u: goto label_448c18;
        case 0x448c1cu: goto label_448c1c;
        case 0x448c20u: goto label_448c20;
        case 0x448c24u: goto label_448c24;
        case 0x448c28u: goto label_448c28;
        case 0x448c2cu: goto label_448c2c;
        case 0x448c30u: goto label_448c30;
        case 0x448c34u: goto label_448c34;
        case 0x448c38u: goto label_448c38;
        case 0x448c3cu: goto label_448c3c;
        case 0x448c40u: goto label_448c40;
        case 0x448c44u: goto label_448c44;
        case 0x448c48u: goto label_448c48;
        case 0x448c4cu: goto label_448c4c;
        case 0x448c50u: goto label_448c50;
        case 0x448c54u: goto label_448c54;
        case 0x448c58u: goto label_448c58;
        case 0x448c5cu: goto label_448c5c;
        case 0x448c60u: goto label_448c60;
        case 0x448c64u: goto label_448c64;
        case 0x448c68u: goto label_448c68;
        case 0x448c6cu: goto label_448c6c;
        case 0x448c70u: goto label_448c70;
        case 0x448c74u: goto label_448c74;
        case 0x448c78u: goto label_448c78;
        case 0x448c7cu: goto label_448c7c;
        case 0x448c80u: goto label_448c80;
        case 0x448c84u: goto label_448c84;
        case 0x448c88u: goto label_448c88;
        case 0x448c8cu: goto label_448c8c;
        case 0x448c90u: goto label_448c90;
        case 0x448c94u: goto label_448c94;
        case 0x448c98u: goto label_448c98;
        case 0x448c9cu: goto label_448c9c;
        case 0x448ca0u: goto label_448ca0;
        case 0x448ca4u: goto label_448ca4;
        case 0x448ca8u: goto label_448ca8;
        case 0x448cacu: goto label_448cac;
        case 0x448cb0u: goto label_448cb0;
        case 0x448cb4u: goto label_448cb4;
        case 0x448cb8u: goto label_448cb8;
        case 0x448cbcu: goto label_448cbc;
        case 0x448cc0u: goto label_448cc0;
        case 0x448cc4u: goto label_448cc4;
        case 0x448cc8u: goto label_448cc8;
        case 0x448cccu: goto label_448ccc;
        case 0x448cd0u: goto label_448cd0;
        case 0x448cd4u: goto label_448cd4;
        case 0x448cd8u: goto label_448cd8;
        case 0x448cdcu: goto label_448cdc;
        case 0x448ce0u: goto label_448ce0;
        case 0x448ce4u: goto label_448ce4;
        case 0x448ce8u: goto label_448ce8;
        case 0x448cecu: goto label_448cec;
        case 0x448cf0u: goto label_448cf0;
        case 0x448cf4u: goto label_448cf4;
        case 0x448cf8u: goto label_448cf8;
        case 0x448cfcu: goto label_448cfc;
        case 0x448d00u: goto label_448d00;
        case 0x448d04u: goto label_448d04;
        case 0x448d08u: goto label_448d08;
        case 0x448d0cu: goto label_448d0c;
        case 0x448d10u: goto label_448d10;
        case 0x448d14u: goto label_448d14;
        case 0x448d18u: goto label_448d18;
        case 0x448d1cu: goto label_448d1c;
        case 0x448d20u: goto label_448d20;
        case 0x448d24u: goto label_448d24;
        case 0x448d28u: goto label_448d28;
        case 0x448d2cu: goto label_448d2c;
        case 0x448d30u: goto label_448d30;
        case 0x448d34u: goto label_448d34;
        case 0x448d38u: goto label_448d38;
        case 0x448d3cu: goto label_448d3c;
        case 0x448d40u: goto label_448d40;
        case 0x448d44u: goto label_448d44;
        case 0x448d48u: goto label_448d48;
        case 0x448d4cu: goto label_448d4c;
        case 0x448d50u: goto label_448d50;
        case 0x448d54u: goto label_448d54;
        case 0x448d58u: goto label_448d58;
        case 0x448d5cu: goto label_448d5c;
        case 0x448d60u: goto label_448d60;
        case 0x448d64u: goto label_448d64;
        case 0x448d68u: goto label_448d68;
        case 0x448d6cu: goto label_448d6c;
        case 0x448d70u: goto label_448d70;
        case 0x448d74u: goto label_448d74;
        case 0x448d78u: goto label_448d78;
        case 0x448d7cu: goto label_448d7c;
        case 0x448d80u: goto label_448d80;
        case 0x448d84u: goto label_448d84;
        case 0x448d88u: goto label_448d88;
        case 0x448d8cu: goto label_448d8c;
        case 0x448d90u: goto label_448d90;
        case 0x448d94u: goto label_448d94;
        case 0x448d98u: goto label_448d98;
        case 0x448d9cu: goto label_448d9c;
        case 0x448da0u: goto label_448da0;
        case 0x448da4u: goto label_448da4;
        case 0x448da8u: goto label_448da8;
        case 0x448dacu: goto label_448dac;
        case 0x448db0u: goto label_448db0;
        case 0x448db4u: goto label_448db4;
        case 0x448db8u: goto label_448db8;
        case 0x448dbcu: goto label_448dbc;
        case 0x448dc0u: goto label_448dc0;
        case 0x448dc4u: goto label_448dc4;
        case 0x448dc8u: goto label_448dc8;
        case 0x448dccu: goto label_448dcc;
        case 0x448dd0u: goto label_448dd0;
        case 0x448dd4u: goto label_448dd4;
        case 0x448dd8u: goto label_448dd8;
        case 0x448ddcu: goto label_448ddc;
        case 0x448de0u: goto label_448de0;
        case 0x448de4u: goto label_448de4;
        case 0x448de8u: goto label_448de8;
        case 0x448decu: goto label_448dec;
        case 0x448df0u: goto label_448df0;
        case 0x448df4u: goto label_448df4;
        case 0x448df8u: goto label_448df8;
        case 0x448dfcu: goto label_448dfc;
        case 0x448e00u: goto label_448e00;
        case 0x448e04u: goto label_448e04;
        case 0x448e08u: goto label_448e08;
        case 0x448e0cu: goto label_448e0c;
        case 0x448e10u: goto label_448e10;
        case 0x448e14u: goto label_448e14;
        case 0x448e18u: goto label_448e18;
        case 0x448e1cu: goto label_448e1c;
        case 0x448e20u: goto label_448e20;
        case 0x448e24u: goto label_448e24;
        case 0x448e28u: goto label_448e28;
        case 0x448e2cu: goto label_448e2c;
        case 0x448e30u: goto label_448e30;
        case 0x448e34u: goto label_448e34;
        case 0x448e38u: goto label_448e38;
        case 0x448e3cu: goto label_448e3c;
        case 0x448e40u: goto label_448e40;
        case 0x448e44u: goto label_448e44;
        case 0x448e48u: goto label_448e48;
        case 0x448e4cu: goto label_448e4c;
        case 0x448e50u: goto label_448e50;
        case 0x448e54u: goto label_448e54;
        case 0x448e58u: goto label_448e58;
        case 0x448e5cu: goto label_448e5c;
        case 0x448e60u: goto label_448e60;
        case 0x448e64u: goto label_448e64;
        case 0x448e68u: goto label_448e68;
        case 0x448e6cu: goto label_448e6c;
        case 0x448e70u: goto label_448e70;
        case 0x448e74u: goto label_448e74;
        case 0x448e78u: goto label_448e78;
        case 0x448e7cu: goto label_448e7c;
        case 0x448e80u: goto label_448e80;
        case 0x448e84u: goto label_448e84;
        case 0x448e88u: goto label_448e88;
        case 0x448e8cu: goto label_448e8c;
        case 0x448e90u: goto label_448e90;
        case 0x448e94u: goto label_448e94;
        case 0x448e98u: goto label_448e98;
        case 0x448e9cu: goto label_448e9c;
        case 0x448ea0u: goto label_448ea0;
        case 0x448ea4u: goto label_448ea4;
        case 0x448ea8u: goto label_448ea8;
        case 0x448eacu: goto label_448eac;
        case 0x448eb0u: goto label_448eb0;
        case 0x448eb4u: goto label_448eb4;
        case 0x448eb8u: goto label_448eb8;
        case 0x448ebcu: goto label_448ebc;
        case 0x448ec0u: goto label_448ec0;
        case 0x448ec4u: goto label_448ec4;
        case 0x448ec8u: goto label_448ec8;
        case 0x448eccu: goto label_448ecc;
        case 0x448ed0u: goto label_448ed0;
        case 0x448ed4u: goto label_448ed4;
        case 0x448ed8u: goto label_448ed8;
        case 0x448edcu: goto label_448edc;
        case 0x448ee0u: goto label_448ee0;
        case 0x448ee4u: goto label_448ee4;
        case 0x448ee8u: goto label_448ee8;
        case 0x448eecu: goto label_448eec;
        case 0x448ef0u: goto label_448ef0;
        case 0x448ef4u: goto label_448ef4;
        case 0x448ef8u: goto label_448ef8;
        case 0x448efcu: goto label_448efc;
        case 0x448f00u: goto label_448f00;
        case 0x448f04u: goto label_448f04;
        case 0x448f08u: goto label_448f08;
        case 0x448f0cu: goto label_448f0c;
        case 0x448f10u: goto label_448f10;
        case 0x448f14u: goto label_448f14;
        case 0x448f18u: goto label_448f18;
        case 0x448f1cu: goto label_448f1c;
        case 0x448f20u: goto label_448f20;
        case 0x448f24u: goto label_448f24;
        case 0x448f28u: goto label_448f28;
        case 0x448f2cu: goto label_448f2c;
        case 0x448f30u: goto label_448f30;
        case 0x448f34u: goto label_448f34;
        case 0x448f38u: goto label_448f38;
        case 0x448f3cu: goto label_448f3c;
        case 0x448f40u: goto label_448f40;
        case 0x448f44u: goto label_448f44;
        case 0x448f48u: goto label_448f48;
        case 0x448f4cu: goto label_448f4c;
        case 0x448f50u: goto label_448f50;
        case 0x448f54u: goto label_448f54;
        case 0x448f58u: goto label_448f58;
        case 0x448f5cu: goto label_448f5c;
        case 0x448f60u: goto label_448f60;
        case 0x448f64u: goto label_448f64;
        case 0x448f68u: goto label_448f68;
        case 0x448f6cu: goto label_448f6c;
        case 0x448f70u: goto label_448f70;
        case 0x448f74u: goto label_448f74;
        case 0x448f78u: goto label_448f78;
        case 0x448f7cu: goto label_448f7c;
        case 0x448f80u: goto label_448f80;
        case 0x448f84u: goto label_448f84;
        case 0x448f88u: goto label_448f88;
        case 0x448f8cu: goto label_448f8c;
        case 0x448f90u: goto label_448f90;
        case 0x448f94u: goto label_448f94;
        case 0x448f98u: goto label_448f98;
        case 0x448f9cu: goto label_448f9c;
        case 0x448fa0u: goto label_448fa0;
        case 0x448fa4u: goto label_448fa4;
        case 0x448fa8u: goto label_448fa8;
        case 0x448facu: goto label_448fac;
        case 0x448fb0u: goto label_448fb0;
        case 0x448fb4u: goto label_448fb4;
        case 0x448fb8u: goto label_448fb8;
        case 0x448fbcu: goto label_448fbc;
        case 0x448fc0u: goto label_448fc0;
        case 0x448fc4u: goto label_448fc4;
        case 0x448fc8u: goto label_448fc8;
        case 0x448fccu: goto label_448fcc;
        case 0x448fd0u: goto label_448fd0;
        case 0x448fd4u: goto label_448fd4;
        case 0x448fd8u: goto label_448fd8;
        case 0x448fdcu: goto label_448fdc;
        case 0x448fe0u: goto label_448fe0;
        case 0x448fe4u: goto label_448fe4;
        case 0x448fe8u: goto label_448fe8;
        case 0x448fecu: goto label_448fec;
        case 0x448ff0u: goto label_448ff0;
        case 0x448ff4u: goto label_448ff4;
        case 0x448ff8u: goto label_448ff8;
        case 0x448ffcu: goto label_448ffc;
        case 0x449000u: goto label_449000;
        case 0x449004u: goto label_449004;
        case 0x449008u: goto label_449008;
        case 0x44900cu: goto label_44900c;
        case 0x449010u: goto label_449010;
        case 0x449014u: goto label_449014;
        case 0x449018u: goto label_449018;
        case 0x44901cu: goto label_44901c;
        case 0x449020u: goto label_449020;
        case 0x449024u: goto label_449024;
        case 0x449028u: goto label_449028;
        case 0x44902cu: goto label_44902c;
        case 0x449030u: goto label_449030;
        case 0x449034u: goto label_449034;
        case 0x449038u: goto label_449038;
        case 0x44903cu: goto label_44903c;
        case 0x449040u: goto label_449040;
        case 0x449044u: goto label_449044;
        case 0x449048u: goto label_449048;
        case 0x44904cu: goto label_44904c;
        case 0x449050u: goto label_449050;
        case 0x449054u: goto label_449054;
        case 0x449058u: goto label_449058;
        case 0x44905cu: goto label_44905c;
        case 0x449060u: goto label_449060;
        case 0x449064u: goto label_449064;
        case 0x449068u: goto label_449068;
        case 0x44906cu: goto label_44906c;
        case 0x449070u: goto label_449070;
        case 0x449074u: goto label_449074;
        case 0x449078u: goto label_449078;
        case 0x44907cu: goto label_44907c;
        case 0x449080u: goto label_449080;
        case 0x449084u: goto label_449084;
        case 0x449088u: goto label_449088;
        case 0x44908cu: goto label_44908c;
        case 0x449090u: goto label_449090;
        case 0x449094u: goto label_449094;
        case 0x449098u: goto label_449098;
        case 0x44909cu: goto label_44909c;
        case 0x4490a0u: goto label_4490a0;
        case 0x4490a4u: goto label_4490a4;
        case 0x4490a8u: goto label_4490a8;
        case 0x4490acu: goto label_4490ac;
        case 0x4490b0u: goto label_4490b0;
        case 0x4490b4u: goto label_4490b4;
        case 0x4490b8u: goto label_4490b8;
        case 0x4490bcu: goto label_4490bc;
        case 0x4490c0u: goto label_4490c0;
        case 0x4490c4u: goto label_4490c4;
        case 0x4490c8u: goto label_4490c8;
        case 0x4490ccu: goto label_4490cc;
        case 0x4490d0u: goto label_4490d0;
        case 0x4490d4u: goto label_4490d4;
        case 0x4490d8u: goto label_4490d8;
        case 0x4490dcu: goto label_4490dc;
        case 0x4490e0u: goto label_4490e0;
        case 0x4490e4u: goto label_4490e4;
        case 0x4490e8u: goto label_4490e8;
        case 0x4490ecu: goto label_4490ec;
        case 0x4490f0u: goto label_4490f0;
        case 0x4490f4u: goto label_4490f4;
        case 0x4490f8u: goto label_4490f8;
        case 0x4490fcu: goto label_4490fc;
        case 0x449100u: goto label_449100;
        case 0x449104u: goto label_449104;
        case 0x449108u: goto label_449108;
        case 0x44910cu: goto label_44910c;
        case 0x449110u: goto label_449110;
        case 0x449114u: goto label_449114;
        case 0x449118u: goto label_449118;
        case 0x44911cu: goto label_44911c;
        case 0x449120u: goto label_449120;
        case 0x449124u: goto label_449124;
        case 0x449128u: goto label_449128;
        case 0x44912cu: goto label_44912c;
        case 0x449130u: goto label_449130;
        case 0x449134u: goto label_449134;
        case 0x449138u: goto label_449138;
        case 0x44913cu: goto label_44913c;
        case 0x449140u: goto label_449140;
        case 0x449144u: goto label_449144;
        case 0x449148u: goto label_449148;
        case 0x44914cu: goto label_44914c;
        case 0x449150u: goto label_449150;
        case 0x449154u: goto label_449154;
        case 0x449158u: goto label_449158;
        case 0x44915cu: goto label_44915c;
        case 0x449160u: goto label_449160;
        case 0x449164u: goto label_449164;
        case 0x449168u: goto label_449168;
        case 0x44916cu: goto label_44916c;
        case 0x449170u: goto label_449170;
        case 0x449174u: goto label_449174;
        case 0x449178u: goto label_449178;
        case 0x44917cu: goto label_44917c;
        case 0x449180u: goto label_449180;
        case 0x449184u: goto label_449184;
        case 0x449188u: goto label_449188;
        case 0x44918cu: goto label_44918c;
        case 0x449190u: goto label_449190;
        case 0x449194u: goto label_449194;
        case 0x449198u: goto label_449198;
        case 0x44919cu: goto label_44919c;
        case 0x4491a0u: goto label_4491a0;
        case 0x4491a4u: goto label_4491a4;
        case 0x4491a8u: goto label_4491a8;
        case 0x4491acu: goto label_4491ac;
        case 0x4491b0u: goto label_4491b0;
        case 0x4491b4u: goto label_4491b4;
        case 0x4491b8u: goto label_4491b8;
        case 0x4491bcu: goto label_4491bc;
        case 0x4491c0u: goto label_4491c0;
        case 0x4491c4u: goto label_4491c4;
        case 0x4491c8u: goto label_4491c8;
        case 0x4491ccu: goto label_4491cc;
        case 0x4491d0u: goto label_4491d0;
        case 0x4491d4u: goto label_4491d4;
        case 0x4491d8u: goto label_4491d8;
        case 0x4491dcu: goto label_4491dc;
        case 0x4491e0u: goto label_4491e0;
        case 0x4491e4u: goto label_4491e4;
        case 0x4491e8u: goto label_4491e8;
        case 0x4491ecu: goto label_4491ec;
        case 0x4491f0u: goto label_4491f0;
        case 0x4491f4u: goto label_4491f4;
        case 0x4491f8u: goto label_4491f8;
        case 0x4491fcu: goto label_4491fc;
        case 0x449200u: goto label_449200;
        case 0x449204u: goto label_449204;
        case 0x449208u: goto label_449208;
        case 0x44920cu: goto label_44920c;
        case 0x449210u: goto label_449210;
        case 0x449214u: goto label_449214;
        case 0x449218u: goto label_449218;
        case 0x44921cu: goto label_44921c;
        case 0x449220u: goto label_449220;
        case 0x449224u: goto label_449224;
        case 0x449228u: goto label_449228;
        case 0x44922cu: goto label_44922c;
        case 0x449230u: goto label_449230;
        case 0x449234u: goto label_449234;
        case 0x449238u: goto label_449238;
        case 0x44923cu: goto label_44923c;
        case 0x449240u: goto label_449240;
        case 0x449244u: goto label_449244;
        case 0x449248u: goto label_449248;
        case 0x44924cu: goto label_44924c;
        case 0x449250u: goto label_449250;
        case 0x449254u: goto label_449254;
        case 0x449258u: goto label_449258;
        case 0x44925cu: goto label_44925c;
        case 0x449260u: goto label_449260;
        case 0x449264u: goto label_449264;
        case 0x449268u: goto label_449268;
        case 0x44926cu: goto label_44926c;
        case 0x449270u: goto label_449270;
        case 0x449274u: goto label_449274;
        case 0x449278u: goto label_449278;
        case 0x44927cu: goto label_44927c;
        case 0x449280u: goto label_449280;
        case 0x449284u: goto label_449284;
        case 0x449288u: goto label_449288;
        case 0x44928cu: goto label_44928c;
        case 0x449290u: goto label_449290;
        case 0x449294u: goto label_449294;
        case 0x449298u: goto label_449298;
        case 0x44929cu: goto label_44929c;
        case 0x4492a0u: goto label_4492a0;
        case 0x4492a4u: goto label_4492a4;
        case 0x4492a8u: goto label_4492a8;
        case 0x4492acu: goto label_4492ac;
        case 0x4492b0u: goto label_4492b0;
        case 0x4492b4u: goto label_4492b4;
        case 0x4492b8u: goto label_4492b8;
        case 0x4492bcu: goto label_4492bc;
        case 0x4492c0u: goto label_4492c0;
        case 0x4492c4u: goto label_4492c4;
        case 0x4492c8u: goto label_4492c8;
        case 0x4492ccu: goto label_4492cc;
        case 0x4492d0u: goto label_4492d0;
        case 0x4492d4u: goto label_4492d4;
        case 0x4492d8u: goto label_4492d8;
        case 0x4492dcu: goto label_4492dc;
        case 0x4492e0u: goto label_4492e0;
        case 0x4492e4u: goto label_4492e4;
        case 0x4492e8u: goto label_4492e8;
        case 0x4492ecu: goto label_4492ec;
        case 0x4492f0u: goto label_4492f0;
        case 0x4492f4u: goto label_4492f4;
        case 0x4492f8u: goto label_4492f8;
        case 0x4492fcu: goto label_4492fc;
        case 0x449300u: goto label_449300;
        case 0x449304u: goto label_449304;
        case 0x449308u: goto label_449308;
        case 0x44930cu: goto label_44930c;
        case 0x449310u: goto label_449310;
        case 0x449314u: goto label_449314;
        case 0x449318u: goto label_449318;
        case 0x44931cu: goto label_44931c;
        case 0x449320u: goto label_449320;
        case 0x449324u: goto label_449324;
        case 0x449328u: goto label_449328;
        case 0x44932cu: goto label_44932c;
        case 0x449330u: goto label_449330;
        case 0x449334u: goto label_449334;
        case 0x449338u: goto label_449338;
        case 0x44933cu: goto label_44933c;
        case 0x449340u: goto label_449340;
        case 0x449344u: goto label_449344;
        case 0x449348u: goto label_449348;
        case 0x44934cu: goto label_44934c;
        case 0x449350u: goto label_449350;
        case 0x449354u: goto label_449354;
        case 0x449358u: goto label_449358;
        case 0x44935cu: goto label_44935c;
        case 0x449360u: goto label_449360;
        case 0x449364u: goto label_449364;
        case 0x449368u: goto label_449368;
        case 0x44936cu: goto label_44936c;
        case 0x449370u: goto label_449370;
        case 0x449374u: goto label_449374;
        case 0x449378u: goto label_449378;
        case 0x44937cu: goto label_44937c;
        case 0x449380u: goto label_449380;
        case 0x449384u: goto label_449384;
        case 0x449388u: goto label_449388;
        case 0x44938cu: goto label_44938c;
        case 0x449390u: goto label_449390;
        case 0x449394u: goto label_449394;
        case 0x449398u: goto label_449398;
        case 0x44939cu: goto label_44939c;
        case 0x4493a0u: goto label_4493a0;
        case 0x4493a4u: goto label_4493a4;
        case 0x4493a8u: goto label_4493a8;
        case 0x4493acu: goto label_4493ac;
        case 0x4493b0u: goto label_4493b0;
        case 0x4493b4u: goto label_4493b4;
        case 0x4493b8u: goto label_4493b8;
        case 0x4493bcu: goto label_4493bc;
        case 0x4493c0u: goto label_4493c0;
        case 0x4493c4u: goto label_4493c4;
        case 0x4493c8u: goto label_4493c8;
        case 0x4493ccu: goto label_4493cc;
        case 0x4493d0u: goto label_4493d0;
        case 0x4493d4u: goto label_4493d4;
        case 0x4493d8u: goto label_4493d8;
        case 0x4493dcu: goto label_4493dc;
        case 0x4493e0u: goto label_4493e0;
        case 0x4493e4u: goto label_4493e4;
        case 0x4493e8u: goto label_4493e8;
        case 0x4493ecu: goto label_4493ec;
        case 0x4493f0u: goto label_4493f0;
        case 0x4493f4u: goto label_4493f4;
        case 0x4493f8u: goto label_4493f8;
        case 0x4493fcu: goto label_4493fc;
        case 0x449400u: goto label_449400;
        case 0x449404u: goto label_449404;
        case 0x449408u: goto label_449408;
        case 0x44940cu: goto label_44940c;
        case 0x449410u: goto label_449410;
        case 0x449414u: goto label_449414;
        case 0x449418u: goto label_449418;
        case 0x44941cu: goto label_44941c;
        case 0x449420u: goto label_449420;
        case 0x449424u: goto label_449424;
        case 0x449428u: goto label_449428;
        case 0x44942cu: goto label_44942c;
        case 0x449430u: goto label_449430;
        case 0x449434u: goto label_449434;
        case 0x449438u: goto label_449438;
        case 0x44943cu: goto label_44943c;
        case 0x449440u: goto label_449440;
        case 0x449444u: goto label_449444;
        case 0x449448u: goto label_449448;
        case 0x44944cu: goto label_44944c;
        case 0x449450u: goto label_449450;
        case 0x449454u: goto label_449454;
        case 0x449458u: goto label_449458;
        case 0x44945cu: goto label_44945c;
        case 0x449460u: goto label_449460;
        case 0x449464u: goto label_449464;
        case 0x449468u: goto label_449468;
        case 0x44946cu: goto label_44946c;
        case 0x449470u: goto label_449470;
        case 0x449474u: goto label_449474;
        case 0x449478u: goto label_449478;
        case 0x44947cu: goto label_44947c;
        case 0x449480u: goto label_449480;
        case 0x449484u: goto label_449484;
        case 0x449488u: goto label_449488;
        case 0x44948cu: goto label_44948c;
        case 0x449490u: goto label_449490;
        case 0x449494u: goto label_449494;
        case 0x449498u: goto label_449498;
        case 0x44949cu: goto label_44949c;
        case 0x4494a0u: goto label_4494a0;
        case 0x4494a4u: goto label_4494a4;
        case 0x4494a8u: goto label_4494a8;
        case 0x4494acu: goto label_4494ac;
        case 0x4494b0u: goto label_4494b0;
        case 0x4494b4u: goto label_4494b4;
        case 0x4494b8u: goto label_4494b8;
        case 0x4494bcu: goto label_4494bc;
        case 0x4494c0u: goto label_4494c0;
        case 0x4494c4u: goto label_4494c4;
        case 0x4494c8u: goto label_4494c8;
        case 0x4494ccu: goto label_4494cc;
        case 0x4494d0u: goto label_4494d0;
        case 0x4494d4u: goto label_4494d4;
        case 0x4494d8u: goto label_4494d8;
        case 0x4494dcu: goto label_4494dc;
        case 0x4494e0u: goto label_4494e0;
        case 0x4494e4u: goto label_4494e4;
        case 0x4494e8u: goto label_4494e8;
        case 0x4494ecu: goto label_4494ec;
        case 0x4494f0u: goto label_4494f0;
        case 0x4494f4u: goto label_4494f4;
        case 0x4494f8u: goto label_4494f8;
        case 0x4494fcu: goto label_4494fc;
        case 0x449500u: goto label_449500;
        case 0x449504u: goto label_449504;
        case 0x449508u: goto label_449508;
        case 0x44950cu: goto label_44950c;
        case 0x449510u: goto label_449510;
        case 0x449514u: goto label_449514;
        case 0x449518u: goto label_449518;
        case 0x44951cu: goto label_44951c;
        case 0x449520u: goto label_449520;
        case 0x449524u: goto label_449524;
        case 0x449528u: goto label_449528;
        case 0x44952cu: goto label_44952c;
        case 0x449530u: goto label_449530;
        case 0x449534u: goto label_449534;
        case 0x449538u: goto label_449538;
        case 0x44953cu: goto label_44953c;
        case 0x449540u: goto label_449540;
        case 0x449544u: goto label_449544;
        case 0x449548u: goto label_449548;
        case 0x44954cu: goto label_44954c;
        case 0x449550u: goto label_449550;
        case 0x449554u: goto label_449554;
        case 0x449558u: goto label_449558;
        case 0x44955cu: goto label_44955c;
        case 0x449560u: goto label_449560;
        case 0x449564u: goto label_449564;
        case 0x449568u: goto label_449568;
        case 0x44956cu: goto label_44956c;
        case 0x449570u: goto label_449570;
        case 0x449574u: goto label_449574;
        case 0x449578u: goto label_449578;
        case 0x44957cu: goto label_44957c;
        case 0x449580u: goto label_449580;
        case 0x449584u: goto label_449584;
        case 0x449588u: goto label_449588;
        case 0x44958cu: goto label_44958c;
        case 0x449590u: goto label_449590;
        case 0x449594u: goto label_449594;
        case 0x449598u: goto label_449598;
        case 0x44959cu: goto label_44959c;
        case 0x4495a0u: goto label_4495a0;
        case 0x4495a4u: goto label_4495a4;
        case 0x4495a8u: goto label_4495a8;
        case 0x4495acu: goto label_4495ac;
        case 0x4495b0u: goto label_4495b0;
        case 0x4495b4u: goto label_4495b4;
        case 0x4495b8u: goto label_4495b8;
        case 0x4495bcu: goto label_4495bc;
        case 0x4495c0u: goto label_4495c0;
        case 0x4495c4u: goto label_4495c4;
        case 0x4495c8u: goto label_4495c8;
        case 0x4495ccu: goto label_4495cc;
        case 0x4495d0u: goto label_4495d0;
        case 0x4495d4u: goto label_4495d4;
        case 0x4495d8u: goto label_4495d8;
        case 0x4495dcu: goto label_4495dc;
        case 0x4495e0u: goto label_4495e0;
        case 0x4495e4u: goto label_4495e4;
        case 0x4495e8u: goto label_4495e8;
        case 0x4495ecu: goto label_4495ec;
        case 0x4495f0u: goto label_4495f0;
        case 0x4495f4u: goto label_4495f4;
        case 0x4495f8u: goto label_4495f8;
        case 0x4495fcu: goto label_4495fc;
        case 0x449600u: goto label_449600;
        case 0x449604u: goto label_449604;
        case 0x449608u: goto label_449608;
        case 0x44960cu: goto label_44960c;
        case 0x449610u: goto label_449610;
        case 0x449614u: goto label_449614;
        case 0x449618u: goto label_449618;
        case 0x44961cu: goto label_44961c;
        case 0x449620u: goto label_449620;
        case 0x449624u: goto label_449624;
        default: break;
    }

    ctx->pc = 0x4486b0u;

label_4486b0:
    // 0x4486b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4486b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4486b4:
    // 0x4486b4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4486b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4486b8:
    // 0x4486b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_4486bc:
    if (ctx->pc == 0x4486BCu) {
        ctx->pc = 0x4486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4486B8u;
        // 0x4486bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4486C0u;
        goto label_4486c0;
    }
    ctx->pc = 0x4486B8u;
    {
        const bool branch_taken_0x4486b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4486B8u;
        // 0x4486bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4486b8) {
            ctx->pc = 0x4486C8u;
            goto label_4486c8;
        }
    }
    ctx->pc = 0x4486C0u;
label_4486c0:
    // 0x4486c0: 0xc1f1cd8  jal         func_7C7360
label_4486c4:
    if (ctx->pc == 0x4486C4u) {
        ctx->pc = 0x4486C8u;
        goto label_4486c8;
    }
    ctx->pc = 0x4486C0u;
    SET_GPR_U32(ctx, 31, 0x4486C8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x4486C0u, 0x4486C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4486C8u;
label_4486c8:
    // 0x4486c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4486c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4486cc:
    // 0x4486cc: 0x3e00008  jr          $ra
label_4486d0:
    if (ctx->pc == 0x4486D0u) {
        ctx->pc = 0x4486D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4486CCu;
        // 0x4486d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4486D4u;
        goto label_4486d4;
    }
    ctx->pc = 0x4486CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4486D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4486CCu;
        // 0x4486d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4486CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4486D4u;
label_4486d4:
    // 0x4486d4: 0x0  nop
    ctx->pc = 0x4486d4u;
    // NOP
label_4486d8:
    // 0x4486d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4486d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_4486dc:
    // 0x4486dc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4486dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4486e0:
    // 0x4486e0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4486e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_4486e4:
    // 0x4486e4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4486e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_4486e8:
    // 0x4486e8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4486e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4486ec:
    // 0x4486ec: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4486ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_4486f0:
    // 0x4486f0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4486f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_4486f4:
    // 0x4486f4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4486f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_4486f8:
    // 0x4486f8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4486f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_4486fc:
    // 0x4486fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4486fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_448700:
    // 0x448700: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x448700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_448704:
    // 0x448704: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x448704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_448708:
    // 0x448708: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
label_44870c:
    if (ctx->pc == 0x44870Cu) {
        ctx->pc = 0x44870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448708u;
        // 0x44870c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448710u;
        goto label_448710;
    }
    ctx->pc = 0x448708u;
    {
        const bool branch_taken_0x448708 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x44870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448708u;
        // 0x44870c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448708) {
            ctx->pc = 0x44872Cu;
            goto label_44872c;
        }
    }
    ctx->pc = 0x448710u;
label_448710:
    // 0x448710: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x448710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448714:
    // 0x448714: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_448718:
    if (ctx->pc == 0x448718u) {
        ctx->pc = 0x448718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448714u;
        // 0x448718: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44871Cu;
        goto label_44871c;
    }
    ctx->pc = 0x448714u;
    {
        const bool branch_taken_0x448714 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x448718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448714u;
        // 0x448718: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448714) {
            ctx->pc = 0x44872Cu;
            goto label_44872c;
        }
    }
    ctx->pc = 0x44871Cu;
label_44871c:
    // 0x44871c: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
label_448720:
    if (ctx->pc == 0x448720u) {
        ctx->pc = 0x448720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44871Cu;
        // 0x448720: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448724u;
        goto label_448724;
    }
    ctx->pc = 0x44871Cu;
    {
        const bool branch_taken_0x44871c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x448720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44871Cu;
        // 0x448720: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44871c) {
            ctx->pc = 0x44872Cu;
            goto label_44872c;
        }
    }
    ctx->pc = 0x448724u;
label_448724:
    // 0x448724: 0x14c200b2  bne         $a2, $v0, . + 4 + (0xB2 << 2)
label_448728:
    if (ctx->pc == 0x448728u) {
        ctx->pc = 0x448728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448724u;
        // 0x448728: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44872Cu;
        goto label_44872c;
    }
    ctx->pc = 0x448724u;
    {
        const bool branch_taken_0x448724 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x448728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448724u;
        // 0x448728: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448724) {
            ctx->pc = 0x4489F0u;
            goto label_4489f0;
        }
    }
    ctx->pc = 0x44872Cu;
label_44872c:
    // 0x44872c: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x44872cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_448730:
    // 0x448730: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x448730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_448734:
    // 0x448734: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x448734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_448738:
    // 0x448738: 0x40f809  jalr        $v0
label_44873c:
    if (ctx->pc == 0x44873Cu) {
        ctx->pc = 0x44873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448738u;
        // 0x44873c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448740u;
        goto label_448740;
    }
    ctx->pc = 0x448738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448740u);
        ctx->pc = 0x44873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448738u;
        // 0x44873c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448738u, 0x448740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448740u;
label_448740:
    // 0x448740: 0x8f8512f4  lw          $a1, 0x12F4($gp)
    ctx->pc = 0x448740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_448744:
    // 0x448744: 0xc1eb932  jal         func_7AE4C8
label_448748:
    if (ctx->pc == 0x448748u) {
        ctx->pc = 0x448748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448744u;
        // 0x448748: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44874Cu;
        goto label_44874c;
    }
    ctx->pc = 0x448744u;
    SET_GPR_U32(ctx, 31, 0x44874Cu);
    ctx->pc = 0x448748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448744u;
    // 0x448748: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x448744u, 0x44874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44874Cu;
label_44874c:
    // 0x44874c: 0x144000a8  bnez        $v0, . + 4 + (0xA8 << 2)
label_448750:
    if (ctx->pc == 0x448750u) {
        ctx->pc = 0x448750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44874Cu;
        // 0x448750: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448754u;
        goto label_448754;
    }
    ctx->pc = 0x44874Cu;
    {
        const bool branch_taken_0x44874c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x448750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44874Cu;
        // 0x448750: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44874c) {
            ctx->pc = 0x4489F0u;
            goto label_4489f0;
        }
    }
    ctx->pc = 0x448754u;
label_448754:
    // 0x448754: 0x8f82134c  lw          $v0, 0x134C($gp)
    ctx->pc = 0x448754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4940)));
label_448758:
    // 0x448758: 0x144000a6  bnez        $v0, . + 4 + (0xA6 << 2)
label_44875c:
    if (ctx->pc == 0x44875Cu) {
        ctx->pc = 0x44875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448758u;
        // 0x44875c: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448760u;
        goto label_448760;
    }
    ctx->pc = 0x448758u;
    {
        const bool branch_taken_0x448758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448758u;
        // 0x44875c: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448758) {
            ctx->pc = 0x4489F4u;
            goto label_4489f4;
        }
    }
    ctx->pc = 0x448760u;
label_448760:
    // 0x448760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x448760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_448764:
    // 0x448764: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x448764u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_448768:
    // 0x448768: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x448768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_44876c:
    // 0x44876c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x44876cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_448770:
    // 0x448770: 0xaf82134c  sw          $v0, 0x134C($gp)
    ctx->pc = 0x448770u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4940), GPR_U32(ctx, 2));
label_448774:
    // 0x448774: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x448774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448778:
    // 0x448778: 0xc115ad6  jal         func_456B58
label_44877c:
    if (ctx->pc == 0x44877Cu) {
        ctx->pc = 0x44877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448778u;
        // 0x44877c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448780u;
        goto label_448780;
    }
    ctx->pc = 0x448778u;
    SET_GPR_U32(ctx, 31, 0x448780u);
    ctx->pc = 0x44877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448778u;
    // 0x44877c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x448778u, 0x448780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448780u;
label_448780:
    // 0x448780: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x448780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_448784:
    // 0x448784: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x448784u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_448788:
    // 0x448788: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x448788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44878c:
    // 0x44878c: 0xa0f809  jalr        $a1
label_448790:
    if (ctx->pc == 0x448790u) {
        ctx->pc = 0x448790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44878Cu;
        // 0x448790: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448794u;
        goto label_448794;
    }
    ctx->pc = 0x44878Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x448794u);
        ctx->pc = 0x448790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44878Cu;
        // 0x448790: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44878Cu, 0x448794u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448794u;
label_448794:
    // 0x448794: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x448794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448798:
    // 0x448798: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44879c:
    // 0x44879c: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x44879cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_4487a0:
    // 0x4487a0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4487a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4487a4:
    // 0x4487a4: 0x8f861310  lw          $a2, 0x1310($gp)
    ctx->pc = 0x4487a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_4487a8:
    // 0x4487a8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4487a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4487ac:
    // 0x4487ac: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4487acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4487b0:
    // 0x4487b0: 0x40f809  jalr        $v0
label_4487b4:
    if (ctx->pc == 0x4487B4u) {
        ctx->pc = 0x4487B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487B0u;
        // 0x4487b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4487B8u;
        goto label_4487b8;
    }
    ctx->pc = 0x4487B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4487B8u);
        ctx->pc = 0x4487B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487B0u;
        // 0x4487b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4487B0u, 0x4487B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4487B8u;
label_4487b8:
    // 0x4487b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4487b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4487bc:
    // 0x4487bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4487bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4487c0:
    // 0x4487c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4487c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4487c4:
    // 0x4487c4: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x4487c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_4487c8:
    // 0x4487c8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4487c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4487cc:
    // 0x4487cc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4487ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4487d0:
    // 0x4487d0: 0x8f861324  lw          $a2, 0x1324($gp)
    ctx->pc = 0x4487d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_4487d4:
    // 0x4487d4: 0x40f809  jalr        $v0
label_4487d8:
    if (ctx->pc == 0x4487D8u) {
        ctx->pc = 0x4487D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487D4u;
        // 0x4487d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4487DCu;
        goto label_4487dc;
    }
    ctx->pc = 0x4487D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4487DCu);
        ctx->pc = 0x4487D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487D4u;
        // 0x4487d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4487D4u, 0x4487DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4487DCu;
label_4487dc:
    // 0x4487dc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4487dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4487e0:
    // 0x4487e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4487e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4487e4:
    // 0x4487e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4487e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4487e8:
    // 0x4487e8: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x4487e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_4487ec:
    // 0x4487ec: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4487ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4487f0:
    // 0x4487f0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4487f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4487f4:
    // 0x4487f4: 0x8f861328  lw          $a2, 0x1328($gp)
    ctx->pc = 0x4487f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_4487f8:
    // 0x4487f8: 0x40f809  jalr        $v0
label_4487fc:
    if (ctx->pc == 0x4487FCu) {
        ctx->pc = 0x4487FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487F8u;
        // 0x4487fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448800u;
        goto label_448800;
    }
    ctx->pc = 0x4487F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448800u);
        ctx->pc = 0x4487FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487F8u;
        // 0x4487fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4487F8u, 0x448800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448800u;
label_448800:
    // 0x448800: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x448800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448804:
    // 0x448804: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x448804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448808:
    // 0x448808: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44880c:
    // 0x44880c: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x44880cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448810:
    // 0x448810: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x448810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_448814:
    // 0x448814: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x448814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_448818:
    // 0x448818: 0x8f86132c  lw          $a2, 0x132C($gp)
    ctx->pc = 0x448818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_44881c:
    // 0x44881c: 0x40f809  jalr        $v0
label_448820:
    if (ctx->pc == 0x448820u) {
        ctx->pc = 0x448820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44881Cu;
        // 0x448820: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448824u;
        goto label_448824;
    }
    ctx->pc = 0x44881Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448824u);
        ctx->pc = 0x448820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44881Cu;
        // 0x448820: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44881Cu, 0x448824u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448824u;
label_448824:
    // 0x448824: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x448824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448828:
    // 0x448828: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x448828u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44882c:
    // 0x44882c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44882cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448830:
    // 0x448830: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448834:
    // 0x448834: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x448834u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_448838:
    // 0x448838: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x448838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44883c:
    // 0x44883c: 0x8f861348  lw          $a2, 0x1348($gp)
    ctx->pc = 0x44883cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_448840:
    // 0x448840: 0x40f809  jalr        $v0
label_448844:
    if (ctx->pc == 0x448844u) {
        ctx->pc = 0x448844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448840u;
        // 0x448844: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448848u;
        goto label_448848;
    }
    ctx->pc = 0x448840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448848u);
        ctx->pc = 0x448844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448840u;
        // 0x448844: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448840u, 0x448848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448848u;
label_448848:
    // 0x448848: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x448848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_44884c:
    // 0x44884c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x44884cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448850:
    // 0x448850: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x448850u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_448854:
    // 0x448854: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x448854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_448858:
    // 0x448858: 0x40f809  jalr        $v0
label_44885c:
    if (ctx->pc == 0x44885Cu) {
        ctx->pc = 0x44885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448858u;
        // 0x44885c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448860u;
        goto label_448860;
    }
    ctx->pc = 0x448858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448860u);
        ctx->pc = 0x44885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448858u;
        // 0x44885c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448858u, 0x448860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448860u;
label_448860:
    // 0x448860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x448860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448864:
    // 0x448864: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x448864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448868:
    // 0x448868: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
label_44886c:
    if (ctx->pc == 0x44886Cu) {
        ctx->pc = 0x44886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448868u;
        // 0x44886c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448870u;
        goto label_448870;
    }
    ctx->pc = 0x448868u;
    {
        const bool branch_taken_0x448868 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x44886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448868u;
        // 0x44886c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448868) {
            ctx->pc = 0x448888u;
            goto label_448888;
        }
    }
    ctx->pc = 0x448870u;
label_448870:
    // 0x448870: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x448870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448874:
    // 0x448874: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x448874u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448878:
    // 0x448878: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x448878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_44887c:
    // 0x44887c: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x44887cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448880:
    // 0x448880: 0x10000005  b           . + 4 + (0x5 << 2)
label_448884:
    if (ctx->pc == 0x448884u) {
        ctx->pc = 0x448884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448880u;
        // 0x448884: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448888u;
        goto label_448888;
    }
    ctx->pc = 0x448880u;
    {
        const bool branch_taken_0x448880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x448884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448880u;
        // 0x448884: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448880) {
            ctx->pc = 0x448898u;
            goto label_448898;
        }
    }
    ctx->pc = 0x448888u;
label_448888:
    // 0x448888: 0x56170004  bnel        $s0, $s7, . + 4 + (0x4 << 2)
label_44888c:
    if (ctx->pc == 0x44888Cu) {
        ctx->pc = 0x44888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448888u;
        // 0x44888c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448890u;
        goto label_448890;
    }
    ctx->pc = 0x448888u;
    {
        const bool branch_taken_0x448888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 23));
        if (branch_taken_0x448888) {
            ctx->pc = 0x44888Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x448888u;
            // 0x44888c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44889Cu;
            goto label_44889c;
        }
    }
    ctx->pc = 0x448890u;
label_448890:
    // 0x448890: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x448890u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448894:
    // 0x448894: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x448894u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448898:
    // 0x448898: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x448898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44889c:
    // 0x44889c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44889cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4488a0:
    // 0x4488a0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4488a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4488a4:
    // 0x4488a4: 0x60f809  jalr        $v1
label_4488a8:
    if (ctx->pc == 0x4488A8u) {
        ctx->pc = 0x4488A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488A4u;
        // 0x4488a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4488ACu;
        goto label_4488ac;
    }
    ctx->pc = 0x4488A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4488ACu);
        ctx->pc = 0x4488A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488A4u;
        // 0x4488a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4488A4u, 0x4488ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4488ACu;
label_4488ac:
    // 0x4488ac: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x4488acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4488b0:
    // 0x4488b0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x4488b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4488b4:
    // 0x4488b4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4488b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4488b8:
    // 0x4488b8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4488b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4488bc:
    // 0x4488bc: 0x60f809  jalr        $v1
label_4488c0:
    if (ctx->pc == 0x4488C0u) {
        ctx->pc = 0x4488C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488BCu;
        // 0x4488c0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4488C4u;
        goto label_4488c4;
    }
    ctx->pc = 0x4488BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4488C4u);
        ctx->pc = 0x4488C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488BCu;
        // 0x4488c0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4488BCu, 0x4488C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4488C4u;
label_4488c4:
    // 0x4488c4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4488c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4488c8:
    // 0x4488c8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x4488c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_4488cc:
    // 0x4488cc: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4488ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4488d0:
    // 0x4488d0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4488d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4488d4:
    // 0x4488d4: 0x60f809  jalr        $v1
label_4488d8:
    if (ctx->pc == 0x4488D8u) {
        ctx->pc = 0x4488D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488D4u;
        // 0x4488d8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4488DCu;
        goto label_4488dc;
    }
    ctx->pc = 0x4488D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4488DCu);
        ctx->pc = 0x4488D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488D4u;
        // 0x4488d8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4488D4u, 0x4488DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4488DCu;
label_4488dc:
    // 0x4488dc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x4488dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4488e0:
    // 0x4488e0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4488e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4488e4:
    // 0x4488e4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4488e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4488e8:
    // 0x4488e8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4488e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4488ec:
    // 0x4488ec: 0x60f809  jalr        $v1
label_4488f0:
    if (ctx->pc == 0x4488F0u) {
        ctx->pc = 0x4488F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488ECu;
        // 0x4488f0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4488F4u;
        goto label_4488f4;
    }
    ctx->pc = 0x4488ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4488F4u);
        ctx->pc = 0x4488F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488ECu;
        // 0x4488f0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4488ECu, 0x4488F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4488F4u;
label_4488f4:
    // 0x4488f4: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x4488f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_4488f8:
    // 0x4488f8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4488f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_4488fc:
    // 0x4488fc: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4488fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_448900:
    // 0x448900: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x448900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_448904:
    // 0x448904: 0x60f809  jalr        $v1
label_448908:
    if (ctx->pc == 0x448908u) {
        ctx->pc = 0x448908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448904u;
        // 0x448908: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44890Cu;
        goto label_44890c;
    }
    ctx->pc = 0x448904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44890Cu);
        ctx->pc = 0x448908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448904u;
        // 0x448908: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448904u, 0x44890Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44890Cu;
label_44890c:
    // 0x44890c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_448910:
    if (ctx->pc == 0x448910u) {
        ctx->pc = 0x448910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44890Cu;
        // 0x448910: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448914u;
        goto label_448914;
    }
    ctx->pc = 0x44890Cu;
    {
        const bool branch_taken_0x44890c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x448910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44890Cu;
        // 0x448910: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44890c) {
            ctx->pc = 0x44891Cu;
            goto label_44891c;
        }
    }
    ctx->pc = 0x448914u;
label_448914:
    // 0x448914: 0x5602001c  bnel        $s0, $v0, . + 4 + (0x1C << 2)
label_448918:
    if (ctx->pc == 0x448918u) {
        ctx->pc = 0x448918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448914u;
        // 0x448918: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44891Cu;
        goto label_44891c;
    }
    ctx->pc = 0x448914u;
    {
        const bool branch_taken_0x448914 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x448914) {
            ctx->pc = 0x448918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x448914u;
            // 0x448918: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x448988u;
            goto label_448988;
        }
    }
    ctx->pc = 0x44891Cu;
label_44891c:
    // 0x44891c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44891cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_448920:
    // 0x448920: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x448920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_448924:
    // 0x448924: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x448924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_448928:
    // 0x448928: 0x60f809  jalr        $v1
label_44892c:
    if (ctx->pc == 0x44892Cu) {
        ctx->pc = 0x44892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448928u;
        // 0x44892c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448930u;
        goto label_448930;
    }
    ctx->pc = 0x448928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448930u);
        ctx->pc = 0x44892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448928u;
        // 0x44892c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448928u, 0x448930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448930u;
label_448930:
    // 0x448930: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x448930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_448934:
    // 0x448934: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x448934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_448938:
    // 0x448938: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x448938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44893c:
    // 0x44893c: 0x60f809  jalr        $v1
label_448940:
    if (ctx->pc == 0x448940u) {
        ctx->pc = 0x448940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44893Cu;
        // 0x448940: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448944u;
        goto label_448944;
    }
    ctx->pc = 0x44893Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448944u);
        ctx->pc = 0x448940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44893Cu;
        // 0x448940: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44893Cu, 0x448944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448944u;
label_448944:
    // 0x448944: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x448944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_448948:
    // 0x448948: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x448948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44894c:
    // 0x44894c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44894cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_448950:
    // 0x448950: 0x60f809  jalr        $v1
label_448954:
    if (ctx->pc == 0x448954u) {
        ctx->pc = 0x448954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448950u;
        // 0x448954: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448958u;
        goto label_448958;
    }
    ctx->pc = 0x448950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448958u);
        ctx->pc = 0x448954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448950u;
        // 0x448954: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448950u, 0x448958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448958u;
label_448958:
    // 0x448958: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x448958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_44895c:
    // 0x44895c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44895cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_448960:
    // 0x448960: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x448960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_448964:
    // 0x448964: 0x60f809  jalr        $v1
label_448968:
    if (ctx->pc == 0x448968u) {
        ctx->pc = 0x448968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448964u;
        // 0x448968: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44896Cu;
        goto label_44896c;
    }
    ctx->pc = 0x448964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44896Cu);
        ctx->pc = 0x448968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448964u;
        // 0x448968: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448964u, 0x44896Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44896Cu;
label_44896c:
    // 0x44896c: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x44896cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_448970:
    // 0x448970: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x448970u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_448974:
    // 0x448974: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x448974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_448978:
    // 0x448978: 0x60f809  jalr        $v1
label_44897c:
    if (ctx->pc == 0x44897Cu) {
        ctx->pc = 0x44897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448978u;
        // 0x44897c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448980u;
        goto label_448980;
    }
    ctx->pc = 0x448978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448980u);
        ctx->pc = 0x44897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448978u;
        // 0x44897c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448978u, 0x448980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448980u;
label_448980:
    // 0x448980: 0x1000001a  b           . + 4 + (0x1A << 2)
label_448984:
    if (ctx->pc == 0x448984u) {
        ctx->pc = 0x448984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448980u;
        // 0x448984: 0xaf80134c  sw          $zero, 0x134C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4940), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448988u;
        goto label_448988;
    }
    ctx->pc = 0x448980u;
    {
        const bool branch_taken_0x448980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x448984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448980u;
        // 0x448984: 0xaf80134c  sw          $zero, 0x134C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4940), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448980) {
            ctx->pc = 0x4489ECu;
            goto label_4489ec;
        }
    }
    ctx->pc = 0x448988u;
label_448988:
    // 0x448988: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x448988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44898c:
    // 0x44898c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44898cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_448990:
    // 0x448990: 0x60f809  jalr        $v1
label_448994:
    if (ctx->pc == 0x448994u) {
        ctx->pc = 0x448994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448990u;
        // 0x448994: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448998u;
        goto label_448998;
    }
    ctx->pc = 0x448990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448998u);
        ctx->pc = 0x448994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448990u;
        // 0x448994: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448990u, 0x448998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448998u;
label_448998:
    // 0x448998: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x448998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44899c:
    // 0x44899c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44899cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4489a0:
    // 0x4489a0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4489a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4489a4:
    // 0x4489a4: 0x60f809  jalr        $v1
label_4489a8:
    if (ctx->pc == 0x4489A8u) {
        ctx->pc = 0x4489A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489A4u;
        // 0x4489a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4489ACu;
        goto label_4489ac;
    }
    ctx->pc = 0x4489A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4489ACu);
        ctx->pc = 0x4489A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489A4u;
        // 0x4489a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4489A4u, 0x4489ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4489ACu;
label_4489ac:
    // 0x4489ac: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4489acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4489b0:
    // 0x4489b0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4489b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4489b4:
    // 0x4489b4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4489b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4489b8:
    // 0x4489b8: 0x60f809  jalr        $v1
label_4489bc:
    if (ctx->pc == 0x4489BCu) {
        ctx->pc = 0x4489BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489B8u;
        // 0x4489bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4489C0u;
        goto label_4489c0;
    }
    ctx->pc = 0x4489B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4489C0u);
        ctx->pc = 0x4489BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489B8u;
        // 0x4489bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4489B8u, 0x4489C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4489C0u;
label_4489c0:
    // 0x4489c0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x4489c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4489c4:
    // 0x4489c4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4489c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4489c8:
    // 0x4489c8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4489c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4489cc:
    // 0x4489cc: 0x60f809  jalr        $v1
label_4489d0:
    if (ctx->pc == 0x4489D0u) {
        ctx->pc = 0x4489D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489CCu;
        // 0x4489d0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4489D4u;
        goto label_4489d4;
    }
    ctx->pc = 0x4489CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4489D4u);
        ctx->pc = 0x4489D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489CCu;
        // 0x4489d0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4489CCu, 0x4489D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4489D4u;
label_4489d4:
    // 0x4489d4: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x4489d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_4489d8:
    // 0x4489d8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4489d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4489dc:
    // 0x4489dc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4489dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4489e0:
    // 0x4489e0: 0x60f809  jalr        $v1
label_4489e4:
    if (ctx->pc == 0x4489E4u) {
        ctx->pc = 0x4489E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489E0u;
        // 0x4489e4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4489E8u;
        goto label_4489e8;
    }
    ctx->pc = 0x4489E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4489E8u);
        ctx->pc = 0x4489E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489E0u;
        // 0x4489e4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4489E0u, 0x4489E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4489E8u;
label_4489e8:
    // 0x4489e8: 0xaf80134c  sw          $zero, 0x134C($gp)
    ctx->pc = 0x4489e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4940), GPR_U32(ctx, 0));
label_4489ec:
    // 0x4489ec: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4489ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4489f0:
    // 0x4489f0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4489f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4489f4:
    // 0x4489f4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4489f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4489f8:
    // 0x4489f8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4489f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4489fc:
    // 0x4489fc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4489fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_448a00:
    // 0x448a00: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x448a00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_448a04:
    // 0x448a04: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x448a04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_448a08:
    // 0x448a08: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x448a08u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_448a0c:
    // 0x448a0c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x448a0cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_448a10:
    // 0x448a10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x448a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_448a14:
    // 0x448a14: 0x3e00008  jr          $ra
label_448a18:
    if (ctx->pc == 0x448A18u) {
        ctx->pc = 0x448A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A14u;
        // 0x448a18: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448A1Cu;
        goto label_448a1c;
    }
    ctx->pc = 0x448A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x448A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A14u;
        // 0x448a18: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x448A1Cu;
label_448a1c:
    // 0x448a1c: 0x0  nop
    ctx->pc = 0x448a1cu;
    // NOP
label_448a20:
    // 0x448a20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x448a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_448a24:
    // 0x448a24: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x448a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_448a28:
    // 0x448a28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x448a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_448a2c:
    // 0x448a2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x448a2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_448a30:
    // 0x448a30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x448a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_448a34:
    // 0x448a34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x448a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_448a38:
    // 0x448a38: 0xc194906  jal         func_652418
label_448a3c:
    if (ctx->pc == 0x448A3Cu) {
        ctx->pc = 0x448A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A38u;
        // 0x448a3c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448A40u;
        goto label_448a40;
    }
    ctx->pc = 0x448A38u;
    SET_GPR_U32(ctx, 31, 0x448A40u);
    ctx->pc = 0x448A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448A38u;
    // 0x448a3c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x448A38u, 0x448A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448A40u;
label_448a40:
    // 0x448a40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_448a44:
    if (ctx->pc == 0x448A44u) {
        ctx->pc = 0x448A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A40u;
        // 0x448a44: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448A48u;
        goto label_448a48;
    }
    ctx->pc = 0x448A40u;
    {
        const bool branch_taken_0x448a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x448A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A40u;
        // 0x448a44: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448a40) {
            ctx->pc = 0x448A54u;
            goto label_448a54;
        }
    }
    ctx->pc = 0x448A48u;
label_448a48:
    // 0x448a48: 0xc114136  jal         func_4504D8
label_448a4c:
    if (ctx->pc == 0x448A4Cu) {
        ctx->pc = 0x448A50u;
        goto label_448a50;
    }
    ctx->pc = 0x448A48u;
    SET_GPR_U32(ctx, 31, 0x448A50u);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x448A48u, 0x448A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448A50u;
label_448a50:
    // 0x448a50: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x448a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_448a54:
    // 0x448a54: 0xc11216c  jal         func_4485B0
label_448a58:
    if (ctx->pc == 0x448A58u) {
        ctx->pc = 0x448A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A54u;
        // 0x448a58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448A5Cu;
        goto label_448a5c;
    }
    ctx->pc = 0x448A54u;
    SET_GPR_U32(ctx, 31, 0x448A5Cu);
    ctx->pc = 0x448A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448A54u;
    // 0x448a58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4485B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4485B0u, 0x448A54u, 0x448A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448A5Cu;
label_448a5c:
    // 0x448a5c: 0x24100020  addiu       $s0, $zero, 0x20
    ctx->pc = 0x448a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_448a60:
    // 0x448a60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x448a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448a64:
    // 0x448a64: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x448a64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_448a68:
    // 0x448a68: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x448a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_448a6c:
    // 0x448a6c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448a70:
    // 0x448a70: 0x8c84ffa8  lw          $a0, -0x58($a0)
    ctx->pc = 0x448a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967208)));
label_448a74:
    // 0x448a74: 0x8f8512e8  lw          $a1, 0x12E8($gp)
    ctx->pc = 0x448a74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
label_448a78:
    // 0x448a78: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x448a78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_448a7c:
    // 0x448a7c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448a80:
    // 0x448a80: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x448a80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_448a84:
    // 0x448a84: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x448a84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_448a88:
    // 0x448a88: 0xc0d7ea4  jal         func_35FA90
label_448a8c:
    if (ctx->pc == 0x448A8Cu) {
        ctx->pc = 0x448A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A88u;
        // 0x448a8c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448A90u;
        goto label_448a90;
    }
    ctx->pc = 0x448A88u;
    SET_GPR_U32(ctx, 31, 0x448A90u);
    ctx->pc = 0x448A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448A88u;
    // 0x448a8c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448A88u, 0x448A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448A90u;
label_448a90:
    // 0x448a90: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448a90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448a94:
    // 0x448a94: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448a98:
    // 0x448a98: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448a98u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448a9c:
    // 0x448a9c: 0x8f8512f4  lw          $a1, 0x12F4($gp)
    ctx->pc = 0x448a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_448aa0:
    // 0x448aa0: 0x2508f258  addiu       $t0, $t0, -0xDA8
    ctx->pc = 0x448aa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963800));
label_448aa4:
    // 0x448aa4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448aa8:
    // 0x448aa8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x448aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_448aac:
    // 0x448aac: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x448aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_448ab0:
    // 0x448ab0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448ab0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448ab4:
    // 0x448ab4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448ab4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448ab8:
    // 0x448ab8: 0xc0d7ea4  jal         func_35FA90
label_448abc:
    if (ctx->pc == 0x448ABCu) {
        ctx->pc = 0x448ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448AB8u;
        // 0x448abc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448AC0u;
        goto label_448ac0;
    }
    ctx->pc = 0x448AB8u;
    SET_GPR_U32(ctx, 31, 0x448AC0u);
    ctx->pc = 0x448ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448AB8u;
    // 0x448abc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448AB8u, 0x448AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448AC0u;
label_448ac0:
    // 0x448ac0: 0x2643000c  addiu       $v1, $s2, 0xC
    ctx->pc = 0x448ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_448ac4:
    // 0x448ac4: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x448ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_448ac8:
    // 0x448ac8: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x448ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_448acc:
    // 0x448acc: 0xc117028  jal         func_45C0A0
label_448ad0:
    if (ctx->pc == 0x448AD0u) {
        ctx->pc = 0x448AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448ACCu;
        // 0x448ad0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448AD4u;
        goto label_448ad4;
    }
    ctx->pc = 0x448ACCu;
    SET_GPR_U32(ctx, 31, 0x448AD4u);
    ctx->pc = 0x448AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448ACCu;
    // 0x448ad0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x448ACCu, 0x448AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448AD4u;
label_448ad4:
    // 0x448ad4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448ad8:
    // 0x448ad8: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448adc:
    // 0x448adc: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448adcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448ae0:
    // 0x448ae0: 0x8f851310  lw          $a1, 0x1310($gp)
    ctx->pc = 0x448ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_448ae4:
    // 0x448ae4: 0x2508f330  addiu       $t0, $t0, -0xCD0
    ctx->pc = 0x448ae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964016));
label_448ae8:
    // 0x448ae8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448aec:
    // 0x448aec: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x448aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448af0:
    // 0x448af0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x448af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448af4:
    // 0x448af4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448af4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448af8:
    // 0x448af8: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448af8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448afc:
    // 0x448afc: 0xc0d7ea4  jal         func_35FA90
label_448b00:
    if (ctx->pc == 0x448B00u) {
        ctx->pc = 0x448B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448AFCu;
        // 0x448b00: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448B04u;
        goto label_448b04;
    }
    ctx->pc = 0x448AFCu;
    SET_GPR_U32(ctx, 31, 0x448B04u);
    ctx->pc = 0x448B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448AFCu;
    // 0x448b00: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448AFCu, 0x448B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448B04u;
label_448b04:
    // 0x448b04: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448b04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448b08:
    // 0x448b08: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448b0c:
    // 0x448b0c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448b10:
    // 0x448b10: 0x8f851324  lw          $a1, 0x1324($gp)
    ctx->pc = 0x448b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_448b14:
    // 0x448b14: 0x2508f350  addiu       $t0, $t0, -0xCB0
    ctx->pc = 0x448b14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964048));
label_448b18:
    // 0x448b18: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448b1c:
    // 0x448b1c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x448b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448b20:
    // 0x448b20: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x448b20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448b24:
    // 0x448b24: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448b24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b28:
    // 0x448b28: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448b28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b2c:
    // 0x448b2c: 0xc0d7ea4  jal         func_35FA90
label_448b30:
    if (ctx->pc == 0x448B30u) {
        ctx->pc = 0x448B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448B2Cu;
        // 0x448b30: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448B34u;
        goto label_448b34;
    }
    ctx->pc = 0x448B2Cu;
    SET_GPR_U32(ctx, 31, 0x448B34u);
    ctx->pc = 0x448B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448B2Cu;
    // 0x448b30: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448B2Cu, 0x448B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448B34u;
label_448b34:
    // 0x448b34: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448b34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448b38:
    // 0x448b38: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448b3c:
    // 0x448b3c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448b3cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448b40:
    // 0x448b40: 0x8f851328  lw          $a1, 0x1328($gp)
    ctx->pc = 0x448b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_448b44:
    // 0x448b44: 0x2508f370  addiu       $t0, $t0, -0xC90
    ctx->pc = 0x448b44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964080));
label_448b48:
    // 0x448b48: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448b4c:
    // 0x448b4c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x448b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_448b50:
    // 0x448b50: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x448b50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_448b54:
    // 0x448b54: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448b54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b58:
    // 0x448b58: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448b58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b5c:
    // 0x448b5c: 0xc0d7ea4  jal         func_35FA90
label_448b60:
    if (ctx->pc == 0x448B60u) {
        ctx->pc = 0x448B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448B5Cu;
        // 0x448b60: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448B64u;
        goto label_448b64;
    }
    ctx->pc = 0x448B5Cu;
    SET_GPR_U32(ctx, 31, 0x448B64u);
    ctx->pc = 0x448B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448B5Cu;
    // 0x448b60: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448B5Cu, 0x448B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448B64u;
label_448b64:
    // 0x448b64: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448b64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448b68:
    // 0x448b68: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448b6c:
    // 0x448b6c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448b6cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448b70:
    // 0x448b70: 0x8f85132c  lw          $a1, 0x132C($gp)
    ctx->pc = 0x448b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_448b74:
    // 0x448b74: 0x2508f4e0  addiu       $t0, $t0, -0xB20
    ctx->pc = 0x448b74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964448));
label_448b78:
    // 0x448b78: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448b7c:
    // 0x448b7c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x448b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_448b80:
    // 0x448b80: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x448b80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_448b84:
    // 0x448b84: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448b84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b88:
    // 0x448b88: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448b88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b8c:
    // 0x448b8c: 0xc0d7ea4  jal         func_35FA90
label_448b90:
    if (ctx->pc == 0x448B90u) {
        ctx->pc = 0x448B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448B8Cu;
        // 0x448b90: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448B94u;
        goto label_448b94;
    }
    ctx->pc = 0x448B8Cu;
    SET_GPR_U32(ctx, 31, 0x448B94u);
    ctx->pc = 0x448B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448B8Cu;
    // 0x448b90: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448B8Cu, 0x448B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448B94u;
label_448b94:
    // 0x448b94: 0x8f851348  lw          $a1, 0x1348($gp)
    ctx->pc = 0x448b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_448b98:
    // 0x448b98: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448b98u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448b9c:
    // 0x448b9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448ba0:
    // 0x448ba0: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448ba4:
    // 0x448ba4: 0x2508f520  addiu       $t0, $t0, -0xAE0
    ctx->pc = 0x448ba4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964512));
label_448ba8:
    // 0x448ba8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448bac:
    // 0x448bac: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x448bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448bb0:
    // 0x448bb0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448bb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448bb4:
    // 0x448bb4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448bb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448bb8:
    // 0x448bb8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x448bb8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448bbc:
    // 0x448bbc: 0xc0d7ea4  jal         func_35FA90
label_448bc0:
    if (ctx->pc == 0x448BC0u) {
        ctx->pc = 0x448BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448BBCu;
        // 0x448bc0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448BC4u;
        goto label_448bc4;
    }
    ctx->pc = 0x448BBCu;
    SET_GPR_U32(ctx, 31, 0x448BC4u);
    ctx->pc = 0x448BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448BBCu;
    // 0x448bc0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448BBCu, 0x448BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448BC4u;
label_448bc4:
    // 0x448bc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448bc8:
    // 0x448bc8: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x448bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_448bcc:
    // 0x448bcc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x448bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_448bd0:
    // 0x448bd0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x448bd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_448bd4:
    // 0x448bd4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x448bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_448bd8:
    // 0x448bd8: 0x40f809  jalr        $v0
label_448bdc:
    if (ctx->pc == 0x448BDCu) {
        ctx->pc = 0x448BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448BD8u;
        // 0x448bdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448BE0u;
        goto label_448be0;
    }
    ctx->pc = 0x448BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448BE0u);
        ctx->pc = 0x448BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448BD8u;
        // 0x448bdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448BD8u, 0x448BE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448BE0u;
label_448be0:
    // 0x448be0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x448be0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_448be4:
    // 0x448be4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x448be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448be8:
    // 0x448be8: 0xc110e2c  jal         func_4438B0
label_448bec:
    if (ctx->pc == 0x448BECu) {
        ctx->pc = 0x448BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448BE8u;
        // 0x448bec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448BF0u;
        goto label_448bf0;
    }
    ctx->pc = 0x448BE8u;
    SET_GPR_U32(ctx, 31, 0x448BF0u);
    ctx->pc = 0x448BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448BE8u;
    // 0x448bec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4438B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4438B0u, 0x448BE8u, 0x448BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448BF0u;
label_448bf0:
    // 0x448bf0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x448bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_448bf4:
    // 0x448bf4: 0xc1121ac  jal         func_4486B0
label_448bf8:
    if (ctx->pc == 0x448BF8u) {
        ctx->pc = 0x448BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448BF4u;
        // 0x448bf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448BFCu;
        goto label_448bfc;
    }
    ctx->pc = 0x448BF4u;
    SET_GPR_U32(ctx, 31, 0x448BFCu);
    ctx->pc = 0x448BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448BF4u;
    // 0x448bf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4486B0u;
    goto label_4486b0;
    ctx->pc = 0x448BFCu;
label_448bfc:
    // 0x448bfc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x448bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_448c00:
    // 0x448c00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x448c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_448c04:
    // 0x448c04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x448c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_448c08:
    // 0x448c08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x448c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_448c0c:
    // 0x448c0c: 0x3e00008  jr          $ra
label_448c10:
    if (ctx->pc == 0x448C10u) {
        ctx->pc = 0x448C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C0Cu;
        // 0x448c10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C14u;
        goto label_448c14;
    }
    ctx->pc = 0x448C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x448C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C0Cu;
        // 0x448c10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x448C14u;
label_448c14:
    // 0x448c14: 0x0  nop
    ctx->pc = 0x448c14u;
    // NOP
label_448c18:
    // 0x448c18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x448c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_448c1c:
    // 0x448c1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x448c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_448c20:
    // 0x448c20: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x448c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_448c24:
    // 0x448c24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x448c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_448c28:
    // 0x448c28: 0xc115ad6  jal         func_456B58
label_448c2c:
    if (ctx->pc == 0x448C2Cu) {
        ctx->pc = 0x448C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C28u;
        // 0x448c2c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C30u;
        goto label_448c30;
    }
    ctx->pc = 0x448C28u;
    SET_GPR_U32(ctx, 31, 0x448C30u);
    ctx->pc = 0x448C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448C28u;
    // 0x448c2c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x448C28u, 0x448C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448C30u;
label_448c30:
    // 0x448c30: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x448c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_448c34:
    // 0x448c34: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x448c34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_448c38:
    // 0x448c38: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x448c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_448c3c:
    // 0x448c3c: 0xa0f809  jalr        $a1
label_448c40:
    if (ctx->pc == 0x448C40u) {
        ctx->pc = 0x448C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C3Cu;
        // 0x448c40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C44u;
        goto label_448c44;
    }
    ctx->pc = 0x448C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x448C44u);
        ctx->pc = 0x448C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C3Cu;
        // 0x448c40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448C3Cu, 0x448C44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448C44u;
label_448c44:
    // 0x448c44: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x448c44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_448c48:
    // 0x448c48: 0x8cc60710  lw          $a2, 0x710($a2)
    ctx->pc = 0x448c48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1808)));
label_448c4c:
    // 0x448c4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x448c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448c50:
    // 0x448c50: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x448c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_448c54:
    // 0x448c54: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x448c54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_448c58:
    // 0x448c58: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x448c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_448c5c:
    // 0x448c5c: 0x40f809  jalr        $v0
label_448c60:
    if (ctx->pc == 0x448C60u) {
        ctx->pc = 0x448C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C5Cu;
        // 0x448c60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C64u;
        goto label_448c64;
    }
    ctx->pc = 0x448C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448C64u);
        ctx->pc = 0x448C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C5Cu;
        // 0x448c60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448C5Cu, 0x448C64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448C64u;
label_448c64:
    // 0x448c64: 0xc110ef2  jal         func_443BC8
label_448c68:
    if (ctx->pc == 0x448C68u) {
        ctx->pc = 0x448C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C64u;
        // 0x448c68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C6Cu;
        goto label_448c6c;
    }
    ctx->pc = 0x448C64u;
    SET_GPR_U32(ctx, 31, 0x448C6Cu);
    ctx->pc = 0x448C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448C64u;
    // 0x448c68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x443BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x443BC8u, 0x448C64u, 0x448C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448C6Cu;
label_448c6c:
    // 0x448c6c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448c70:
    // 0x448c70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448c74:
    // 0x448c74: 0x8ca5ffa8  lw          $a1, -0x58($a1)
    ctx->pc = 0x448c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967208)));
label_448c78:
    // 0x448c78: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448c78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448c7c:
    // 0x448c7c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448c80:
    // 0x448c80: 0x8f8612e8  lw          $a2, 0x12E8($gp)
    ctx->pc = 0x448c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
label_448c84:
    // 0x448c84: 0x60f809  jalr        $v1
label_448c88:
    if (ctx->pc == 0x448C88u) {
        ctx->pc = 0x448C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C84u;
        // 0x448c88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C8Cu;
        goto label_448c8c;
    }
    ctx->pc = 0x448C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448C8Cu);
        ctx->pc = 0x448C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C84u;
        // 0x448c88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448C84u, 0x448C8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448C8Cu;
label_448c8c:
    // 0x448c8c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448c90:
    // 0x448c90: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448c90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448c94:
    // 0x448c94: 0x8ca5ffa8  lw          $a1, -0x58($a1)
    ctx->pc = 0x448c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967208)));
label_448c98:
    // 0x448c98: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448c98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448c9c:
    // 0x448c9c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448ca0:
    // 0x448ca0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x448ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_448ca4:
    // 0x448ca4: 0x8cc6ffac  lw          $a2, -0x54($a2)
    ctx->pc = 0x448ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967212)));
label_448ca8:
    // 0x448ca8: 0x60f809  jalr        $v1
label_448cac:
    if (ctx->pc == 0x448CACu) {
        ctx->pc = 0x448CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CA8u;
        // 0x448cac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448CB0u;
        goto label_448cb0;
    }
    ctx->pc = 0x448CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448CB0u);
        ctx->pc = 0x448CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CA8u;
        // 0x448cac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448CA8u, 0x448CB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448CB0u;
label_448cb0:
    // 0x448cb0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448cb4:
    // 0x448cb4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448cb8:
    // 0x448cb8: 0x8ca5ffa8  lw          $a1, -0x58($a1)
    ctx->pc = 0x448cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967208)));
label_448cbc:
    // 0x448cbc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448cc0:
    // 0x448cc0: 0x8c47003c  lw          $a3, 0x3C($v0)
    ctx->pc = 0x448cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448cc4:
    // 0x448cc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x448cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_448cc8:
    // 0x448cc8: 0x8cc6ffb0  lw          $a2, -0x50($a2)
    ctx->pc = 0x448cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967216)));
label_448ccc:
    // 0x448ccc: 0xe0f809  jalr        $a3
label_448cd0:
    if (ctx->pc == 0x448CD0u) {
        ctx->pc = 0x448CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CCCu;
        // 0x448cd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448CD4u;
        goto label_448cd4;
    }
    ctx->pc = 0x448CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x448CD4u);
        ctx->pc = 0x448CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CCCu;
        // 0x448cd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448CCCu, 0x448CD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448CD4u;
label_448cd4:
    // 0x448cd4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x448cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448cd8:
    // 0x448cd8: 0x8f8612f4  lw          $a2, 0x12F4($gp)
    ctx->pc = 0x448cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_448cdc:
    // 0x448cdc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x448cdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_448ce0:
    // 0x448ce0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x448ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_448ce4:
    // 0x448ce4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448ce8:
    // 0x448ce8: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448cec:
    // 0x448cec: 0x40f809  jalr        $v0
label_448cf0:
    if (ctx->pc == 0x448CF0u) {
        ctx->pc = 0x448CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CECu;
        // 0x448cf0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448CF4u;
        goto label_448cf4;
    }
    ctx->pc = 0x448CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448CF4u);
        ctx->pc = 0x448CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CECu;
        // 0x448cf0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448CECu, 0x448CF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448CF4u;
label_448cf4:
    // 0x448cf4: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x448cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_448cf8:
    // 0x448cf8: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x448cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_448cfc:
    // 0x448cfc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x448cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_448d00:
    // 0x448d00: 0xc11703a  jal         func_45C0E8
label_448d04:
    if (ctx->pc == 0x448D04u) {
        ctx->pc = 0x448D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D00u;
        // 0x448d04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448D08u;
        goto label_448d08;
    }
    ctx->pc = 0x448D00u;
    SET_GPR_U32(ctx, 31, 0x448D08u);
    ctx->pc = 0x448D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448D00u;
    // 0x448d04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x448D00u, 0x448D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448D08u;
label_448d08:
    // 0x448d08: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448d0c:
    // 0x448d0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448d10:
    // 0x448d10: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448d14:
    // 0x448d14: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448d14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448d18:
    // 0x448d18: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448d1c:
    // 0x448d1c: 0x8f8612f4  lw          $a2, 0x12F4($gp)
    ctx->pc = 0x448d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_448d20:
    // 0x448d20: 0x60f809  jalr        $v1
label_448d24:
    if (ctx->pc == 0x448D24u) {
        ctx->pc = 0x448D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D20u;
        // 0x448d24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448D28u;
        goto label_448d28;
    }
    ctx->pc = 0x448D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448D28u);
        ctx->pc = 0x448D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D20u;
        // 0x448d24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448D20u, 0x448D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448D28u;
label_448d28:
    // 0x448d28: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448d2c:
    // 0x448d2c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448d30:
    // 0x448d30: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448d30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448d34:
    // 0x448d34: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448d34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448d38:
    // 0x448d38: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448d3c:
    // 0x448d3c: 0x8f861310  lw          $a2, 0x1310($gp)
    ctx->pc = 0x448d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_448d40:
    // 0x448d40: 0x60f809  jalr        $v1
label_448d44:
    if (ctx->pc == 0x448D44u) {
        ctx->pc = 0x448D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D40u;
        // 0x448d44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448D48u;
        goto label_448d48;
    }
    ctx->pc = 0x448D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448D48u);
        ctx->pc = 0x448D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D40u;
        // 0x448d44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448D40u, 0x448D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448D48u;
label_448d48:
    // 0x448d48: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448d4c:
    // 0x448d4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448d50:
    // 0x448d50: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448d50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448d54:
    // 0x448d54: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448d54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448d58:
    // 0x448d58: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448d5c:
    // 0x448d5c: 0x8f861324  lw          $a2, 0x1324($gp)
    ctx->pc = 0x448d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_448d60:
    // 0x448d60: 0x60f809  jalr        $v1
label_448d64:
    if (ctx->pc == 0x448D64u) {
        ctx->pc = 0x448D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D60u;
        // 0x448d64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448D68u;
        goto label_448d68;
    }
    ctx->pc = 0x448D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448D68u);
        ctx->pc = 0x448D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D60u;
        // 0x448d64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448D60u, 0x448D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448D68u;
label_448d68:
    // 0x448d68: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448d6c:
    // 0x448d6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448d70:
    // 0x448d70: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448d74:
    // 0x448d74: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448d74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448d78:
    // 0x448d78: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448d7c:
    // 0x448d7c: 0x8f861328  lw          $a2, 0x1328($gp)
    ctx->pc = 0x448d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_448d80:
    // 0x448d80: 0x60f809  jalr        $v1
label_448d84:
    if (ctx->pc == 0x448D84u) {
        ctx->pc = 0x448D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D80u;
        // 0x448d84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448D88u;
        goto label_448d88;
    }
    ctx->pc = 0x448D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448D88u);
        ctx->pc = 0x448D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D80u;
        // 0x448d84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448D80u, 0x448D88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448D88u;
label_448d88:
    // 0x448d88: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448d8c:
    // 0x448d8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448d90:
    // 0x448d90: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448d94:
    // 0x448d94: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448d94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448d98:
    // 0x448d98: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448d9c:
    // 0x448d9c: 0x8f86132c  lw          $a2, 0x132C($gp)
    ctx->pc = 0x448d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_448da0:
    // 0x448da0: 0x60f809  jalr        $v1
label_448da4:
    if (ctx->pc == 0x448DA4u) {
        ctx->pc = 0x448DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DA0u;
        // 0x448da4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448DA8u;
        goto label_448da8;
    }
    ctx->pc = 0x448DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448DA8u);
        ctx->pc = 0x448DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DA0u;
        // 0x448da4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448DA0u, 0x448DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448DA8u;
label_448da8:
    // 0x448da8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448dac:
    // 0x448dac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448db0:
    // 0x448db0: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448db4:
    // 0x448db4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448db4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448db8:
    // 0x448db8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448dbc:
    // 0x448dbc: 0x8f861348  lw          $a2, 0x1348($gp)
    ctx->pc = 0x448dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_448dc0:
    // 0x448dc0: 0x60f809  jalr        $v1
label_448dc4:
    if (ctx->pc == 0x448DC4u) {
        ctx->pc = 0x448DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DC0u;
        // 0x448dc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448DC8u;
        goto label_448dc8;
    }
    ctx->pc = 0x448DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448DC8u);
        ctx->pc = 0x448DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DC0u;
        // 0x448dc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448DC0u, 0x448DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448DC8u;
label_448dc8:
    // 0x448dc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x448dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_448dcc:
    // 0x448dcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x448dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_448dd0:
    // 0x448dd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x448dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_448dd4:
    // 0x448dd4: 0x3e00008  jr          $ra
label_448dd8:
    if (ctx->pc == 0x448DD8u) {
        ctx->pc = 0x448DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DD4u;
        // 0x448dd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448DDCu;
        goto label_448ddc;
    }
    ctx->pc = 0x448DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x448DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DD4u;
        // 0x448dd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x448DDCu;
label_448ddc:
    // 0x448ddc: 0x0  nop
    ctx->pc = 0x448ddcu;
    // NOP
label_448de0:
    // 0x448de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x448de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_448de4:
    // 0x448de4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x448de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_448de8:
    // 0x448de8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x448de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_448dec:
    // 0x448dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x448decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_448df0:
    // 0x448df0: 0xc0df54c  jal         func_37D530
label_448df4:
    if (ctx->pc == 0x448DF4u) {
        ctx->pc = 0x448DF8u;
        goto label_448df8;
    }
    ctx->pc = 0x448DF0u;
    SET_GPR_U32(ctx, 31, 0x448DF8u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x448DF0u, 0x448DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448DF8u;
label_448df8:
    // 0x448df8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x448df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_448dfc:
    // 0x448dfc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x448dfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_448e00:
    // 0x448e00: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x448e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_448e04:
    // 0x448e04: 0xa0f809  jalr        $a1
label_448e08:
    if (ctx->pc == 0x448E08u) {
        ctx->pc = 0x448E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E04u;
        // 0x448e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448E0Cu;
        goto label_448e0c;
    }
    ctx->pc = 0x448E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x448E0Cu);
        ctx->pc = 0x448E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E04u;
        // 0x448e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448E04u, 0x448E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448E0Cu;
label_448e0c:
    // 0x448e0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x448e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448e10:
    // 0x448e10: 0x8f8512e8  lw          $a1, 0x12E8($gp)
    ctx->pc = 0x448e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
label_448e14:
    // 0x448e14: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448e18:
    // 0x448e18: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448e18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448e1c:
    // 0x448e1c: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448e1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448e20:
    // 0x448e20: 0x24c6f5c0  addiu       $a2, $a2, -0xA40
    ctx->pc = 0x448e20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964672));
label_448e24:
    // 0x448e24: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448e24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448e28:
    // 0x448e28: 0x24e7f5d8  addiu       $a3, $a3, -0xA28
    ctx->pc = 0x448e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964696));
label_448e2c:
    // 0x448e2c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448e30:
    // 0x448e30: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x448e30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448e34:
    // 0x448e34: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448e38:
    // 0x448e38: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x448e38u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448e3c:
    // 0x448e3c: 0x60f809  jalr        $v1
label_448e40:
    if (ctx->pc == 0x448E40u) {
        ctx->pc = 0x448E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E3Cu;
        // 0x448e40: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448E44u;
        goto label_448e44;
    }
    ctx->pc = 0x448E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448E44u);
        ctx->pc = 0x448E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E3Cu;
        // 0x448e40: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448E3Cu, 0x448E44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448E44u;
label_448e44:
    // 0x448e44: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448e48:
    // 0x448e48: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448e48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448e4c:
    // 0x448e4c: 0x8f8512f4  lw          $a1, 0x12F4($gp)
    ctx->pc = 0x448e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_448e50:
    // 0x448e50: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448e50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448e54:
    // 0x448e54: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448e54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448e58:
    // 0x448e58: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448e58u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448e5c:
    // 0x448e5c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448e60:
    // 0x448e60: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448e60u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448e64:
    // 0x448e64: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448e68:
    // 0x448e68: 0x24c6e588  addiu       $a2, $a2, -0x1A78
    ctx->pc = 0x448e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960520));
label_448e6c:
    // 0x448e6c: 0x24e7f5f8  addiu       $a3, $a3, -0xA08
    ctx->pc = 0x448e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964728));
label_448e70:
    // 0x448e70: 0x2529f270  addiu       $t1, $t1, -0xD90
    ctx->pc = 0x448e70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294963824));
label_448e74:
    // 0x448e74: 0x254af2b0  addiu       $t2, $t2, -0xD50
    ctx->pc = 0x448e74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294963888));
label_448e78:
    // 0x448e78: 0x60f809  jalr        $v1
label_448e7c:
    if (ctx->pc == 0x448E7Cu) {
        ctx->pc = 0x448E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E78u;
        // 0x448e7c: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448E80u;
        goto label_448e80;
    }
    ctx->pc = 0x448E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448E80u);
        ctx->pc = 0x448E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E78u;
        // 0x448e7c: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448E78u, 0x448E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448E80u;
label_448e80:
    // 0x448e80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448e84:
    // 0x448e84: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x448e84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_448e88:
    // 0x448e88: 0x8f851310  lw          $a1, 0x1310($gp)
    ctx->pc = 0x448e88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_448e8c:
    // 0x448e8c: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448e90:
    // 0x448e90: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448e90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448e94:
    // 0x448e94: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448e94u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448e98:
    // 0x448e98: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448e9c:
    // 0x448e9c: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448e9cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448ea0:
    // 0x448ea0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448ea4:
    // 0x448ea4: 0x24c6e878  addiu       $a2, $a2, -0x1788
    ctx->pc = 0x448ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961272));
label_448ea8:
    // 0x448ea8: 0x24e7ea08  addiu       $a3, $a3, -0x15F8
    ctx->pc = 0x448ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961672));
label_448eac:
    // 0x448eac: 0x2529f330  addiu       $t1, $t1, -0xCD0
    ctx->pc = 0x448eacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964016));
label_448eb0:
    // 0x448eb0: 0x254af340  addiu       $t2, $t2, -0xCC0
    ctx->pc = 0x448eb0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964032));
label_448eb4:
    // 0x448eb4: 0x60f809  jalr        $v1
label_448eb8:
    if (ctx->pc == 0x448EB8u) {
        ctx->pc = 0x448EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448EB4u;
        // 0x448eb8: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448EBCu;
        goto label_448ebc;
    }
    ctx->pc = 0x448EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448EBCu);
        ctx->pc = 0x448EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448EB4u;
        // 0x448eb8: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448EB4u, 0x448EBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448EBCu;
label_448ebc:
    // 0x448ebc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448ec0:
    // 0x448ec0: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448ec4:
    // 0x448ec4: 0x8f851324  lw          $a1, 0x1324($gp)
    ctx->pc = 0x448ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_448ec8:
    // 0x448ec8: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448ecc:
    // 0x448ecc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448eccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448ed0:
    // 0x448ed0: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448ed0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448ed4:
    // 0x448ed4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448ed8:
    // 0x448ed8: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448ed8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448edc:
    // 0x448edc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448ee0:
    // 0x448ee0: 0x24c6e598  addiu       $a2, $a2, -0x1A68
    ctx->pc = 0x448ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960536));
label_448ee4:
    // 0x448ee4: 0x24e7ea48  addiu       $a3, $a3, -0x15B8
    ctx->pc = 0x448ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961736));
label_448ee8:
    // 0x448ee8: 0x2529f350  addiu       $t1, $t1, -0xCB0
    ctx->pc = 0x448ee8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964048));
label_448eec:
    // 0x448eec: 0x254af360  addiu       $t2, $t2, -0xCA0
    ctx->pc = 0x448eecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964064));
label_448ef0:
    // 0x448ef0: 0x60f809  jalr        $v1
label_448ef4:
    if (ctx->pc == 0x448EF4u) {
        ctx->pc = 0x448EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448EF0u;
        // 0x448ef4: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448EF8u;
        goto label_448ef8;
    }
    ctx->pc = 0x448EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448EF8u);
        ctx->pc = 0x448EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448EF0u;
        // 0x448ef4: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448EF0u, 0x448EF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448EF8u;
label_448ef8:
    // 0x448ef8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448efc:
    // 0x448efc: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448efcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448f00:
    // 0x448f00: 0x8f851328  lw          $a1, 0x1328($gp)
    ctx->pc = 0x448f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_448f04:
    // 0x448f04: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448f04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448f08:
    // 0x448f08: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448f08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448f0c:
    // 0x448f0c: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448f0cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448f10:
    // 0x448f10: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448f14:
    // 0x448f14: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448f14u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448f18:
    // 0x448f18: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448f1c:
    // 0x448f1c: 0x24c6e5a8  addiu       $a2, $a2, -0x1A58
    ctx->pc = 0x448f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960552));
label_448f20:
    // 0x448f20: 0x24e7e9c8  addiu       $a3, $a3, -0x1638
    ctx->pc = 0x448f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961608));
label_448f24:
    // 0x448f24: 0x2529f370  addiu       $t1, $t1, -0xC90
    ctx->pc = 0x448f24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964080));
label_448f28:
    // 0x448f28: 0x254af4a0  addiu       $t2, $t2, -0xB60
    ctx->pc = 0x448f28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964384));
label_448f2c:
    // 0x448f2c: 0x60f809  jalr        $v1
label_448f30:
    if (ctx->pc == 0x448F30u) {
        ctx->pc = 0x448F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448F2Cu;
        // 0x448f30: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448F34u;
        goto label_448f34;
    }
    ctx->pc = 0x448F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448F34u);
        ctx->pc = 0x448F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448F2Cu;
        // 0x448f30: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448F2Cu, 0x448F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448F34u;
label_448f34:
    // 0x448f34: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448f38:
    // 0x448f38: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448f38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448f3c:
    // 0x448f3c: 0x8f85132c  lw          $a1, 0x132C($gp)
    ctx->pc = 0x448f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_448f40:
    // 0x448f40: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448f40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448f44:
    // 0x448f44: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448f44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448f48:
    // 0x448f48: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448f48u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448f4c:
    // 0x448f4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448f50:
    // 0x448f50: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448f50u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448f54:
    // 0x448f54: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448f58:
    // 0x448f58: 0x24c6e5b8  addiu       $a2, $a2, -0x1A48
    ctx->pc = 0x448f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960568));
label_448f5c:
    // 0x448f5c: 0x24e7ea88  addiu       $a3, $a3, -0x1578
    ctx->pc = 0x448f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961800));
label_448f60:
    // 0x448f60: 0x2529f4e0  addiu       $t1, $t1, -0xB20
    ctx->pc = 0x448f60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964448));
label_448f64:
    // 0x448f64: 0x254af508  addiu       $t2, $t2, -0xAF8
    ctx->pc = 0x448f64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964488));
label_448f68:
    // 0x448f68: 0x60f809  jalr        $v1
label_448f6c:
    if (ctx->pc == 0x448F6Cu) {
        ctx->pc = 0x448F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448F68u;
        // 0x448f6c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448F70u;
        goto label_448f70;
    }
    ctx->pc = 0x448F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448F70u);
        ctx->pc = 0x448F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448F68u;
        // 0x448f6c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448F68u, 0x448F70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448F70u;
label_448f70:
    // 0x448f70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448f74:
    // 0x448f74: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448f74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448f78:
    // 0x448f78: 0x8f851348  lw          $a1, 0x1348($gp)
    ctx->pc = 0x448f78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_448f7c:
    // 0x448f7c: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448f80:
    // 0x448f80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448f80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448f84:
    // 0x448f84: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448f84u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448f88:
    // 0x448f88: 0x8c4b0014  lw          $t3, 0x14($v0)
    ctx->pc = 0x448f88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448f8c:
    // 0x448f8c: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448f8cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448f90:
    // 0x448f90: 0x24e7eac8  addiu       $a3, $a3, -0x1538
    ctx->pc = 0x448f90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961864));
label_448f94:
    // 0x448f94: 0x2529f520  addiu       $t1, $t1, -0xAE0
    ctx->pc = 0x448f94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964512));
label_448f98:
    // 0x448f98: 0x254af530  addiu       $t2, $t2, -0xAD0
    ctx->pc = 0x448f98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964528));
label_448f9c:
    // 0x448f9c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x448f9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448fa0:
    // 0x448fa0: 0x24c6e5d0  addiu       $a2, $a2, -0x1A30
    ctx->pc = 0x448fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960592));
label_448fa4:
    // 0x448fa4: 0x160f809  jalr        $t3
label_448fa8:
    if (ctx->pc == 0x448FA8u) {
        ctx->pc = 0x448FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FA4u;
        // 0x448fa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448FACu;
        goto label_448fac;
    }
    ctx->pc = 0x448FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 11);
        SET_GPR_U32(ctx, 31, 0x448FACu);
        ctx->pc = 0x448FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FA4u;
        // 0x448fa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448FA4u, 0x448FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448FACu;
label_448fac:
    // 0x448fac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x448facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448fb0:
    // 0x448fb0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448fb4:
    // 0x448fb4: 0x8ca509a0  lw          $a1, 0x9A0($a1)
    ctx->pc = 0x448fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2464)));
label_448fb8:
    // 0x448fb8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x448fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_448fbc:
    // 0x448fbc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x448fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_448fc0:
    // 0x448fc0: 0x40f809  jalr        $v0
label_448fc4:
    if (ctx->pc == 0x448FC4u) {
        ctx->pc = 0x448FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FC0u;
        // 0x448fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448FC8u;
        goto label_448fc8;
    }
    ctx->pc = 0x448FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448FC8u);
        ctx->pc = 0x448FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FC0u;
        // 0x448fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448FC0u, 0x448FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448FC8u;
label_448fc8:
    // 0x448fc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x448fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448fcc:
    // 0x448fcc: 0xc0e087e  jal         func_3821F8
label_448fd0:
    if (ctx->pc == 0x448FD0u) {
        ctx->pc = 0x448FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FCCu;
        // 0x448fd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448FD4u;
        goto label_448fd4;
    }
    ctx->pc = 0x448FCCu;
    SET_GPR_U32(ctx, 31, 0x448FD4u);
    ctx->pc = 0x448FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448FCCu;
    // 0x448fd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x448FCCu, 0x448FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448FD4u;
label_448fd4:
    // 0x448fd4: 0x8f8512e8  lw          $a1, 0x12E8($gp)
    ctx->pc = 0x448fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
label_448fd8:
    // 0x448fd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x448fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448fdc:
    // 0x448fdc: 0xc0e07b2  jal         func_381EC8
label_448fe0:
    if (ctx->pc == 0x448FE0u) {
        ctx->pc = 0x448FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FDCu;
        // 0x448fe0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448FE4u;
        goto label_448fe4;
    }
    ctx->pc = 0x448FDCu;
    SET_GPR_U32(ctx, 31, 0x448FE4u);
    ctx->pc = 0x448FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448FDCu;
    // 0x448fe0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x448FDCu, 0x448FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448FE4u;
label_448fe4:
    // 0x448fe4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x448fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448fe8:
    // 0x448fe8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448fec:
    // 0x448fec: 0x8ca509f8  lw          $a1, 0x9F8($a1)
    ctx->pc = 0x448fecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2552)));
label_448ff0:
    // 0x448ff0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x448ff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_448ff4:
    // 0x448ff4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x448ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_448ff8:
    // 0x448ff8: 0x40f809  jalr        $v0
label_448ffc:
    if (ctx->pc == 0x448FFCu) {
        ctx->pc = 0x448FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FF8u;
        // 0x448ffc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449000u;
        goto label_449000;
    }
    ctx->pc = 0x448FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449000u);
        ctx->pc = 0x448FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FF8u;
        // 0x448ffc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448FF8u, 0x449000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449000u;
label_449000:
    // 0x449000: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x449000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_449004:
    // 0x449004: 0xc0e087e  jal         func_3821F8
label_449008:
    if (ctx->pc == 0x449008u) {
        ctx->pc = 0x449008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449004u;
        // 0x449008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44900Cu;
        goto label_44900c;
    }
    ctx->pc = 0x449004u;
    SET_GPR_U32(ctx, 31, 0x44900Cu);
    ctx->pc = 0x449008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449004u;
    // 0x449008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x449004u, 0x44900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44900Cu;
label_44900c:
    // 0x44900c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44900cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_449010:
    // 0x449010: 0x8f8512f4  lw          $a1, 0x12F4($gp)
    ctx->pc = 0x449010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_449014:
    // 0x449014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449018:
    // 0x449018: 0xc0e07b2  jal         func_381EC8
label_44901c:
    if (ctx->pc == 0x44901Cu) {
        ctx->pc = 0x44901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449018u;
        // 0x44901c: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449020u;
        goto label_449020;
    }
    ctx->pc = 0x449018u;
    SET_GPR_U32(ctx, 31, 0x449020u);
    ctx->pc = 0x44901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449018u;
    // 0x44901c: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449018u, 0x449020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449020u;
label_449020:
    // 0x449020: 0x8f85132c  lw          $a1, 0x132C($gp)
    ctx->pc = 0x449020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_449024:
    // 0x449024: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449028:
    // 0x449028: 0xc0e07b2  jal         func_381EC8
label_44902c:
    if (ctx->pc == 0x44902Cu) {
        ctx->pc = 0x44902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449028u;
        // 0x44902c: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449030u;
        goto label_449030;
    }
    ctx->pc = 0x449028u;
    SET_GPR_U32(ctx, 31, 0x449030u);
    ctx->pc = 0x44902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449028u;
    // 0x44902c: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449028u, 0x449030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449030u;
label_449030:
    // 0x449030: 0x8f851328  lw          $a1, 0x1328($gp)
    ctx->pc = 0x449030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_449034:
    // 0x449034: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449038:
    // 0x449038: 0xc0e07b2  jal         func_381EC8
label_44903c:
    if (ctx->pc == 0x44903Cu) {
        ctx->pc = 0x44903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449038u;
        // 0x44903c: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449040u;
        goto label_449040;
    }
    ctx->pc = 0x449038u;
    SET_GPR_U32(ctx, 31, 0x449040u);
    ctx->pc = 0x44903Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449038u;
    // 0x44903c: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449038u, 0x449040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449040u;
label_449040:
    // 0x449040: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x449040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_449044:
    // 0x449044: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x449044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_449048:
    // 0x449048: 0x8ca509f8  lw          $a1, 0x9F8($a1)
    ctx->pc = 0x449048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2552)));
label_44904c:
    // 0x44904c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44904cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_449050:
    // 0x449050: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x449050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_449054:
    // 0x449054: 0x40f809  jalr        $v0
label_449058:
    if (ctx->pc == 0x449058u) {
        ctx->pc = 0x449058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449054u;
        // 0x449058: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44905Cu;
        goto label_44905c;
    }
    ctx->pc = 0x449054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44905Cu);
        ctx->pc = 0x449058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449054u;
        // 0x449058: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449054u, 0x44905Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44905Cu;
label_44905c:
    // 0x44905c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44905cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_449060:
    // 0x449060: 0xc0e087e  jal         func_3821F8
label_449064:
    if (ctx->pc == 0x449064u) {
        ctx->pc = 0x449064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449060u;
        // 0x449064: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449068u;
        goto label_449068;
    }
    ctx->pc = 0x449060u;
    SET_GPR_U32(ctx, 31, 0x449068u);
    ctx->pc = 0x449064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449060u;
    // 0x449064: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x449060u, 0x449068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449068u;
label_449068:
    // 0x449068: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x449068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44906c:
    // 0x44906c: 0x8f851310  lw          $a1, 0x1310($gp)
    ctx->pc = 0x44906cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_449070:
    // 0x449070: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449074:
    // 0x449074: 0xc0e07b2  jal         func_381EC8
label_449078:
    if (ctx->pc == 0x449078u) {
        ctx->pc = 0x449078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449074u;
        // 0x449078: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44907Cu;
        goto label_44907c;
    }
    ctx->pc = 0x449074u;
    SET_GPR_U32(ctx, 31, 0x44907Cu);
    ctx->pc = 0x449078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449074u;
    // 0x449078: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449074u, 0x44907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44907Cu;
label_44907c:
    // 0x44907c: 0x8f851324  lw          $a1, 0x1324($gp)
    ctx->pc = 0x44907cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_449080:
    // 0x449080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449084:
    // 0x449084: 0xc0e07b2  jal         func_381EC8
label_449088:
    if (ctx->pc == 0x449088u) {
        ctx->pc = 0x449088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449084u;
        // 0x449088: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44908Cu;
        goto label_44908c;
    }
    ctx->pc = 0x449084u;
    SET_GPR_U32(ctx, 31, 0x44908Cu);
    ctx->pc = 0x449088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449084u;
    // 0x449088: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449084u, 0x44908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44908Cu;
label_44908c:
    // 0x44908c: 0x8f851348  lw          $a1, 0x1348($gp)
    ctx->pc = 0x44908cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_449090:
    // 0x449090: 0x24060bb8  addiu       $a2, $zero, 0xBB8
    ctx->pc = 0x449090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
label_449094:
    // 0x449094: 0xc0e07b2  jal         func_381EC8
label_449098:
    if (ctx->pc == 0x449098u) {
        ctx->pc = 0x449098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449094u;
        // 0x449098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44909Cu;
        goto label_44909c;
    }
    ctx->pc = 0x449094u;
    SET_GPR_U32(ctx, 31, 0x44909Cu);
    ctx->pc = 0x449098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449094u;
    // 0x449098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449094u, 0x44909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44909Cu;
label_44909c:
    // 0x44909c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44909cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4490a0:
    // 0x4490a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4490a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4490a4:
    // 0x4490a4: 0x8ca509b8  lw          $a1, 0x9B8($a1)
    ctx->pc = 0x4490a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2488)));
label_4490a8:
    // 0x4490a8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4490a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4490ac:
    // 0x4490ac: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4490acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4490b0:
    // 0x4490b0: 0x40f809  jalr        $v0
label_4490b4:
    if (ctx->pc == 0x4490B4u) {
        ctx->pc = 0x4490B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490B0u;
        // 0x4490b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4490B8u;
        goto label_4490b8;
    }
    ctx->pc = 0x4490B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4490B8u);
        ctx->pc = 0x4490B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490B0u;
        // 0x4490b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4490B0u, 0x4490B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4490B8u;
label_4490b8:
    // 0x4490b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4490b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4490bc:
    // 0x4490bc: 0xc0e087e  jal         func_3821F8
label_4490c0:
    if (ctx->pc == 0x4490C0u) {
        ctx->pc = 0x4490C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490BCu;
        // 0x4490c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4490C4u;
        goto label_4490c4;
    }
    ctx->pc = 0x4490BCu;
    SET_GPR_U32(ctx, 31, 0x4490C4u);
    ctx->pc = 0x4490C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4490BCu;
    // 0x4490c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x4490BCu, 0x4490C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4490C4u;
label_4490c4:
    // 0x4490c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4490c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4490c8:
    // 0x4490c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4490c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4490cc:
    // 0x4490cc: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x4490ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4490d0:
    // 0x4490d0: 0xc0e07fa  jal         func_381FE8
label_4490d4:
    if (ctx->pc == 0x4490D4u) {
        ctx->pc = 0x4490D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490D0u;
        // 0x4490d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4490D8u;
        goto label_4490d8;
    }
    ctx->pc = 0x4490D0u;
    SET_GPR_U32(ctx, 31, 0x4490D8u);
    ctx->pc = 0x4490D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4490D0u;
    // 0x4490d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x4490D0u, 0x4490D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4490D8u;
label_4490d8:
    // 0x4490d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4490d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4490dc:
    // 0x4490dc: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x4490dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_4490e0:
    // 0x4490e0: 0xc0e07fa  jal         func_381FE8
label_4490e4:
    if (ctx->pc == 0x4490E4u) {
        ctx->pc = 0x4490E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490E0u;
        // 0x4490e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4490E8u;
        goto label_4490e8;
    }
    ctx->pc = 0x4490E0u;
    SET_GPR_U32(ctx, 31, 0x4490E8u);
    ctx->pc = 0x4490E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4490E0u;
    // 0x4490e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x4490E0u, 0x4490E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4490E8u;
label_4490e8:
    // 0x4490e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4490e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4490ec:
    // 0x4490ec: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x4490ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_4490f0:
    // 0x4490f0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x4490f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4490f4:
    // 0x4490f4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4490f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4490f8:
    // 0x4490f8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4490f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4490fc:
    // 0x4490fc: 0x40f809  jalr        $v0
label_449100:
    if (ctx->pc == 0x449100u) {
        ctx->pc = 0x449100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490FCu;
        // 0x449100: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449104u;
        goto label_449104;
    }
    ctx->pc = 0x4490FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449104u);
        ctx->pc = 0x449100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490FCu;
        // 0x449100: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4490FCu, 0x449104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449104u;
label_449104:
    // 0x449104: 0xc110f62  jal         func_443D88
label_449108:
    if (ctx->pc == 0x449108u) {
        ctx->pc = 0x449108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449104u;
        // 0x449108: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44910Cu;
        goto label_44910c;
    }
    ctx->pc = 0x449104u;
    SET_GPR_U32(ctx, 31, 0x44910Cu);
    ctx->pc = 0x449108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449104u;
    // 0x449108: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x443D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x443D88u, 0x449104u, 0x44910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44910Cu;
label_44910c:
    // 0x44910c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44910cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_449110:
    // 0x449110: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x449110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_449114:
    // 0x449114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449118:
    // 0x449118: 0x3e00008  jr          $ra
label_44911c:
    if (ctx->pc == 0x44911Cu) {
        ctx->pc = 0x44911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449118u;
        // 0x44911c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449120u;
        goto label_449120;
    }
    ctx->pc = 0x449118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449118u;
        // 0x44911c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449120u;
label_449120:
    // 0x449120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x449120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_449124:
    // 0x449124: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x449124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_449128:
    // 0x449128: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x449128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_44912c:
    // 0x44912c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44912cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_449130:
    // 0x449130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_449134:
    // 0x449134: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x449134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_449138:
    // 0x449138: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x449138u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44913c:
    // 0x44913c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44913cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_449140:
    // 0x449140: 0x40f809  jalr        $v0
label_449144:
    if (ctx->pc == 0x449144u) {
        ctx->pc = 0x449144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449140u;
        // 0x449144: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449148u;
        goto label_449148;
    }
    ctx->pc = 0x449140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449148u);
        ctx->pc = 0x449144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449140u;
        // 0x449144: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449140u, 0x449148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449148u;
label_449148:
    // 0x449148: 0xc11107a  jal         func_4441E8
label_44914c:
    if (ctx->pc == 0x44914Cu) {
        ctx->pc = 0x44914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449148u;
        // 0x44914c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449150u;
        goto label_449150;
    }
    ctx->pc = 0x449148u;
    SET_GPR_U32(ctx, 31, 0x449150u);
    ctx->pc = 0x44914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449148u;
    // 0x44914c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4441E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4441E8u, 0x449148u, 0x449150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449150u;
label_449150:
    // 0x449150: 0xc0df54c  jal         func_37D530
label_449154:
    if (ctx->pc == 0x449154u) {
        ctx->pc = 0x449158u;
        goto label_449158;
    }
    ctx->pc = 0x449150u;
    SET_GPR_U32(ctx, 31, 0x449158u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x449150u, 0x449158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449158u;
label_449158:
    // 0x449158: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x449158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44915c:
    // 0x44915c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44915cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_449160:
    // 0x449160: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x449160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_449164:
    // 0x449164: 0xa0f809  jalr        $a1
label_449168:
    if (ctx->pc == 0x449168u) {
        ctx->pc = 0x449168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449164u;
        // 0x449168: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44916Cu;
        goto label_44916c;
    }
    ctx->pc = 0x449164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44916Cu);
        ctx->pc = 0x449168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449164u;
        // 0x449168: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449164u, 0x44916Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44916Cu;
label_44916c:
    // 0x44916c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44916cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_449170:
    // 0x449170: 0x8f8512e8  lw          $a1, 0x12E8($gp)
    ctx->pc = 0x449170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
label_449174:
    // 0x449174: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x449174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_449178:
    // 0x449178: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x449178u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44917c:
    // 0x44917c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44917cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_449180:
    // 0x449180: 0x60f809  jalr        $v1
label_449184:
    if (ctx->pc == 0x449184u) {
        ctx->pc = 0x449184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449180u;
        // 0x449184: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449188u;
        goto label_449188;
    }
    ctx->pc = 0x449180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x449188u);
        ctx->pc = 0x449184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449180u;
        // 0x449184: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449180u, 0x449188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449188u;
label_449188:
    // 0x449188: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x449188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44918c:
    // 0x44918c: 0x8f8512f4  lw          $a1, 0x12F4($gp)
    ctx->pc = 0x44918cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_449190:
    // 0x449190: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x449190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_449194:
    // 0x449194: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x449194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_449198:
    // 0x449198: 0x60f809  jalr        $v1
label_44919c:
    if (ctx->pc == 0x44919Cu) {
        ctx->pc = 0x44919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449198u;
        // 0x44919c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4491A0u;
        goto label_4491a0;
    }
    ctx->pc = 0x449198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4491A0u);
        ctx->pc = 0x44919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449198u;
        // 0x44919c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449198u, 0x4491A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4491A0u;
label_4491a0:
    // 0x4491a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4491a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4491a4:
    // 0x4491a4: 0x8f851310  lw          $a1, 0x1310($gp)
    ctx->pc = 0x4491a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_4491a8:
    // 0x4491a8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4491a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4491ac:
    // 0x4491ac: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4491acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4491b0:
    // 0x4491b0: 0x60f809  jalr        $v1
label_4491b4:
    if (ctx->pc == 0x4491B4u) {
        ctx->pc = 0x4491B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491B0u;
        // 0x4491b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4491B8u;
        goto label_4491b8;
    }
    ctx->pc = 0x4491B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4491B8u);
        ctx->pc = 0x4491B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491B0u;
        // 0x4491b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4491B0u, 0x4491B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4491B8u;
label_4491b8:
    // 0x4491b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4491b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4491bc:
    // 0x4491bc: 0x8f851324  lw          $a1, 0x1324($gp)
    ctx->pc = 0x4491bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_4491c0:
    // 0x4491c0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4491c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4491c4:
    // 0x4491c4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4491c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4491c8:
    // 0x4491c8: 0x60f809  jalr        $v1
label_4491cc:
    if (ctx->pc == 0x4491CCu) {
        ctx->pc = 0x4491CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491C8u;
        // 0x4491cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4491D0u;
        goto label_4491d0;
    }
    ctx->pc = 0x4491C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4491D0u);
        ctx->pc = 0x4491CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491C8u;
        // 0x4491cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4491C8u, 0x4491D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4491D0u;
label_4491d0:
    // 0x4491d0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4491d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4491d4:
    // 0x4491d4: 0x8f851328  lw          $a1, 0x1328($gp)
    ctx->pc = 0x4491d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_4491d8:
    // 0x4491d8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4491d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4491dc:
    // 0x4491dc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4491dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4491e0:
    // 0x4491e0: 0x60f809  jalr        $v1
label_4491e4:
    if (ctx->pc == 0x4491E4u) {
        ctx->pc = 0x4491E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491E0u;
        // 0x4491e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4491E8u;
        goto label_4491e8;
    }
    ctx->pc = 0x4491E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4491E8u);
        ctx->pc = 0x4491E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491E0u;
        // 0x4491e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4491E0u, 0x4491E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4491E8u;
label_4491e8:
    // 0x4491e8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4491e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4491ec:
    // 0x4491ec: 0x8f85132c  lw          $a1, 0x132C($gp)
    ctx->pc = 0x4491ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_4491f0:
    // 0x4491f0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4491f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4491f4:
    // 0x4491f4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4491f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4491f8:
    // 0x4491f8: 0x60f809  jalr        $v1
label_4491fc:
    if (ctx->pc == 0x4491FCu) {
        ctx->pc = 0x4491FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491F8u;
        // 0x4491fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449200u;
        goto label_449200;
    }
    ctx->pc = 0x4491F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x449200u);
        ctx->pc = 0x4491FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491F8u;
        // 0x4491fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4491F8u, 0x449200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449200u;
label_449200:
    // 0x449200: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x449200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_449204:
    // 0x449204: 0x8f851348  lw          $a1, 0x1348($gp)
    ctx->pc = 0x449204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_449208:
    // 0x449208: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x449208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44920c:
    // 0x44920c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44920cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_449210:
    // 0x449210: 0x60f809  jalr        $v1
label_449214:
    if (ctx->pc == 0x449214u) {
        ctx->pc = 0x449214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449210u;
        // 0x449214: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449218u;
        goto label_449218;
    }
    ctx->pc = 0x449210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x449218u);
        ctx->pc = 0x449214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449210u;
        // 0x449214: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449210u, 0x449218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449218u;
label_449218:
    // 0x449218: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x449218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44921c:
    // 0x44921c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44921cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449220:
    // 0x449220: 0x3e00008  jr          $ra
label_449224:
    if (ctx->pc == 0x449224u) {
        ctx->pc = 0x449224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449220u;
        // 0x449224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449228u;
        goto label_449228;
    }
    ctx->pc = 0x449220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449220u;
        // 0x449224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449228u;
label_449228:
    // 0x449228: 0x3e00008  jr          $ra
label_44922c:
    if (ctx->pc == 0x44922Cu) {
        ctx->pc = 0x44922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449228u;
        // 0x44922c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449230u;
        goto label_449230;
    }
    ctx->pc = 0x449228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449228u;
        // 0x44922c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449230u;
label_449230:
    // 0x449230: 0x3e00008  jr          $ra
label_449234:
    if (ctx->pc == 0x449234u) {
        ctx->pc = 0x449234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449230u;
        // 0x449234: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449238u;
        goto label_449238;
    }
    ctx->pc = 0x449230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449230u;
        // 0x449234: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449238u;
label_449238:
    // 0x449238: 0x3e00008  jr          $ra
label_44923c:
    if (ctx->pc == 0x44923Cu) {
        ctx->pc = 0x44923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449238u;
        // 0x44923c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449240u;
        goto label_449240;
    }
    ctx->pc = 0x449238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449238u;
        // 0x44923c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449240u;
label_449240:
    // 0x449240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x449240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_449244:
    // 0x449244: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x449244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_449248:
    // 0x449248: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x449248u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44924c:
    // 0x44924c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x44924cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_449250:
    // 0x449250: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x449250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_449254:
    // 0x449254: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x449254u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_449258:
    // 0x449258: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x449258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_44925c:
    // 0x44925c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x44925cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_449260:
    // 0x449260: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x449260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_449264:
    // 0x449264: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x449264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_449268:
    // 0x449268: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x449268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44926c:
    // 0x44926c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x44926cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_449270:
    // 0x449270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_449274:
    // 0x449274: 0xc1eb932  jal         func_7AE4C8
label_449278:
    if (ctx->pc == 0x449278u) {
        ctx->pc = 0x449278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449274u;
        // 0x449278: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44927Cu;
        goto label_44927c;
    }
    ctx->pc = 0x449274u;
    SET_GPR_U32(ctx, 31, 0x44927Cu);
    ctx->pc = 0x449278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449274u;
    // 0x449278: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x449274u, 0x44927Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44927Cu;
label_44927c:
    // 0x44927c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_449280:
    if (ctx->pc == 0x449280u) {
        ctx->pc = 0x449280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44927Cu;
        // 0x449280: 0x8f8512e8  lw          $a1, 0x12E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449284u;
        goto label_449284;
    }
    ctx->pc = 0x44927Cu;
    {
        const bool branch_taken_0x44927c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x449280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44927Cu;
        // 0x449280: 0x8f8512e8  lw          $a1, 0x12E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44927c) {
            ctx->pc = 0x4492B0u;
            goto label_4492b0;
        }
    }
    ctx->pc = 0x449284u;
label_449284:
    // 0x449284: 0xc1eb932  jal         func_7AE4C8
label_449288:
    if (ctx->pc == 0x449288u) {
        ctx->pc = 0x449288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449284u;
        // 0x449288: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44928Cu;
        goto label_44928c;
    }
    ctx->pc = 0x449284u;
    SET_GPR_U32(ctx, 31, 0x44928Cu);
    ctx->pc = 0x449288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449284u;
    // 0x449288: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x449284u, 0x44928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44928Cu;
label_44928c:
    // 0x44928c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_449290:
    if (ctx->pc == 0x449290u) {
        ctx->pc = 0x449290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44928Cu;
        // 0x449290: 0x8f8510bc  lw          $a1, 0x10BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449294u;
        goto label_449294;
    }
    ctx->pc = 0x44928Cu;
    {
        const bool branch_taken_0x44928c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x449290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44928Cu;
        // 0x449290: 0x8f8510bc  lw          $a1, 0x10BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44928c) {
            ctx->pc = 0x4492D0u;
            goto label_4492d0;
        }
    }
    ctx->pc = 0x449294u;
label_449294:
    // 0x449294: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x449294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_449298:
    // 0x449298: 0x56020006  bnel        $s0, $v0, . + 4 + (0x6 << 2)
label_44929c:
    if (ctx->pc == 0x44929Cu) {
        ctx->pc = 0x44929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449298u;
        // 0x44929c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492A0u;
        goto label_4492a0;
    }
    ctx->pc = 0x449298u;
    {
        const bool branch_taken_0x449298 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x449298) {
            ctx->pc = 0x44929Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x449298u;
            // 0x44929c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4492B4u;
            goto label_4492b4;
        }
    }
    ctx->pc = 0x4492A0u;
label_4492a0:
    // 0x4492a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4492a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4492a4:
    // 0x4492a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4492a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4492a8:
    // 0x4492a8: 0x10000020  b           . + 4 + (0x20 << 2)
label_4492ac:
    if (ctx->pc == 0x4492ACu) {
        ctx->pc = 0x4492ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492A8u;
        // 0x4492ac: 0x24a5eac0  addiu       $a1, $a1, -0x1540 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492B0u;
        goto label_4492b0;
    }
    ctx->pc = 0x4492A8u;
    {
        const bool branch_taken_0x4492a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4492ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492A8u;
        // 0x4492ac: 0x24a5eac0  addiu       $a1, $a1, -0x1540 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4492a8) {
            ctx->pc = 0x44932Cu;
            goto label_44932c;
        }
    }
    ctx->pc = 0x4492B0u;
label_4492b0:
    // 0x4492b0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4492b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_4492b4:
    // 0x4492b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4492b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4492b8:
    // 0x4492b8: 0x24a5f618  addiu       $a1, $a1, -0x9E8
    ctx->pc = 0x4492b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964760));
label_4492bc:
    // 0x4492bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4492bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4492c0:
    // 0x4492c0: 0xc1ff91c  jal         func_7FE470
label_4492c4:
    if (ctx->pc == 0x4492C4u) {
        ctx->pc = 0x4492C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492C0u;
        // 0x4492c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492C8u;
        goto label_4492c8;
    }
    ctx->pc = 0x4492C0u;
    SET_GPR_U32(ctx, 31, 0x4492C8u);
    ctx->pc = 0x4492C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4492C0u;
    // 0x4492c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4492C0u, 0x4492C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4492C8u;
label_4492c8:
    // 0x4492c8: 0x1000002c  b           . + 4 + (0x2C << 2)
label_4492cc:
    if (ctx->pc == 0x4492CCu) {
        ctx->pc = 0x4492CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492C8u;
        // 0x4492cc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492D0u;
        goto label_4492d0;
    }
    ctx->pc = 0x4492C8u;
    {
        const bool branch_taken_0x4492c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4492CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492C8u;
        // 0x4492cc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4492c8) {
            ctx->pc = 0x44937Cu;
            goto label_44937c;
        }
    }
    ctx->pc = 0x4492D0u;
label_4492d0:
    // 0x4492d0: 0xc1eb932  jal         func_7AE4C8
label_4492d4:
    if (ctx->pc == 0x4492D4u) {
        ctx->pc = 0x4492D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492D0u;
        // 0x4492d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492D8u;
        goto label_4492d8;
    }
    ctx->pc = 0x4492D0u;
    SET_GPR_U32(ctx, 31, 0x4492D8u);
    ctx->pc = 0x4492D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4492D0u;
    // 0x4492d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4492D0u, 0x4492D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4492D8u;
label_4492d8:
    // 0x4492d8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_4492dc:
    if (ctx->pc == 0x4492DCu) {
        ctx->pc = 0x4492DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492D8u;
        // 0x4492dc: 0x8f8510c0  lw          $a1, 0x10C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492E0u;
        goto label_4492e0;
    }
    ctx->pc = 0x4492D8u;
    {
        const bool branch_taken_0x4492d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4492DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492D8u;
        // 0x4492dc: 0x8f8510c0  lw          $a1, 0x10C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4492d8) {
            ctx->pc = 0x449304u;
            goto label_449304;
        }
    }
    ctx->pc = 0x4492E0u;
label_4492e0:
    // 0x4492e0: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x4492e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_4492e4:
    // 0x4492e4: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
label_4492e8:
    if (ctx->pc == 0x4492E8u) {
        ctx->pc = 0x4492E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492E4u;
        // 0x4492e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492ECu;
        goto label_4492ec;
    }
    ctx->pc = 0x4492E4u;
    {
        const bool branch_taken_0x4492e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4492E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492E4u;
        // 0x4492e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4492e4) {
            ctx->pc = 0x449320u;
            goto label_449320;
        }
    }
    ctx->pc = 0x4492ECu;
label_4492ec:
    // 0x4492ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4492ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4492f0:
    // 0x4492f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4492f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4492f4:
    // 0x4492f4: 0xc1bd3e0  jal         func_6F4F80
label_4492f8:
    if (ctx->pc == 0x4492F8u) {
        ctx->pc = 0x4492F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492F4u;
        // 0x4492f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492FCu;
        goto label_4492fc;
    }
    ctx->pc = 0x4492F4u;
    SET_GPR_U32(ctx, 31, 0x4492FCu);
    ctx->pc = 0x4492F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4492F4u;
    // 0x4492f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4F80u, 0x4492F4u, 0x4492FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4492FCu;
label_4492fc:
    // 0x4492fc: 0x1000001f  b           . + 4 + (0x1F << 2)
label_449300:
    if (ctx->pc == 0x449300u) {
        ctx->pc = 0x449300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492FCu;
        // 0x449300: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449304u;
        goto label_449304;
    }
    ctx->pc = 0x4492FCu;
    {
        const bool branch_taken_0x4492fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492FCu;
        // 0x449300: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4492fc) {
            ctx->pc = 0x44937Cu;
            goto label_44937c;
        }
    }
    ctx->pc = 0x449304u;
label_449304:
    // 0x449304: 0xc1eb932  jal         func_7AE4C8
label_449308:
    if (ctx->pc == 0x449308u) {
        ctx->pc = 0x449308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449304u;
        // 0x449308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44930Cu;
        goto label_44930c;
    }
    ctx->pc = 0x449304u;
    SET_GPR_U32(ctx, 31, 0x44930Cu);
    ctx->pc = 0x449308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449304u;
    // 0x449308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x449304u, 0x44930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44930Cu;
label_44930c:
    // 0x44930c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_449310:
    if (ctx->pc == 0x449310u) {
        ctx->pc = 0x449310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44930Cu;
        // 0x449310: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449314u;
        goto label_449314;
    }
    ctx->pc = 0x44930Cu;
    {
        const bool branch_taken_0x44930c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44930c) {
            ctx->pc = 0x449310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44930Cu;
            // 0x449310: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x449354u;
            goto label_449354;
        }
    }
    ctx->pc = 0x449314u;
label_449314:
    // 0x449314: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x449314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_449318:
    // 0x449318: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
label_44931c:
    if (ctx->pc == 0x44931Cu) {
        ctx->pc = 0x44931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449318u;
        // 0x44931c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449320u;
        goto label_449320;
    }
    ctx->pc = 0x449318u;
    {
        const bool branch_taken_0x449318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x44931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449318u;
        // 0x44931c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449318) {
            ctx->pc = 0x44933Cu;
            goto label_44933c;
        }
    }
    ctx->pc = 0x449320u;
label_449320:
    // 0x449320: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x449320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_449324:
    // 0x449324: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449328:
    // 0x449328: 0x24a5f650  addiu       $a1, $a1, -0x9B0
    ctx->pc = 0x449328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964816));
label_44932c:
    // 0x44932c: 0xc1eba28  jal         func_7AE8A0
label_449330:
    if (ctx->pc == 0x449330u) {
        ctx->pc = 0x449330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44932Cu;
        // 0x449330: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449334u;
        goto label_449334;
    }
    ctx->pc = 0x44932Cu;
    SET_GPR_U32(ctx, 31, 0x449334u);
    ctx->pc = 0x449330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44932Cu;
    // 0x449330: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44932Cu, 0x449334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449334u;
label_449334:
    // 0x449334: 0x10000011  b           . + 4 + (0x11 << 2)
label_449338:
    if (ctx->pc == 0x449338u) {
        ctx->pc = 0x449338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449334u;
        // 0x449338: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44933Cu;
        goto label_44933c;
    }
    ctx->pc = 0x449334u;
    {
        const bool branch_taken_0x449334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449334u;
        // 0x449338: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449334) {
            ctx->pc = 0x44937Cu;
            goto label_44937c;
        }
    }
    ctx->pc = 0x44933Cu;
label_44933c:
    // 0x44933c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x44933cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449340:
    // 0x449340: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x449340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_449344:
    // 0x449344: 0xc1bd3e0  jal         func_6F4F80
label_449348:
    if (ctx->pc == 0x449348u) {
        ctx->pc = 0x449348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449344u;
        // 0x449348: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44934Cu;
        goto label_44934c;
    }
    ctx->pc = 0x449344u;
    SET_GPR_U32(ctx, 31, 0x44934Cu);
    ctx->pc = 0x449348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449344u;
    // 0x449348: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4F80u, 0x449344u, 0x44934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44934Cu;
label_44934c:
    // 0x44934c: 0x1000000b  b           . + 4 + (0xB << 2)
label_449350:
    if (ctx->pc == 0x449350u) {
        ctx->pc = 0x449350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44934Cu;
        // 0x449350: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449354u;
        goto label_449354;
    }
    ctx->pc = 0x44934Cu;
    {
        const bool branch_taken_0x44934c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44934Cu;
        // 0x449350: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44934c) {
            ctx->pc = 0x44937Cu;
            goto label_44937c;
        }
    }
    ctx->pc = 0x449354u;
label_449354:
    // 0x449354: 0x26890004  addiu       $t1, $s4, 0x4
    ctx->pc = 0x449354u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_449358:
    // 0x449358: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x449358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44935c:
    // 0x44935c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x44935cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_449360:
    // 0x449360: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x449360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_449364:
    // 0x449364: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x449364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449368:
    // 0x449368: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x449368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_44936c:
    // 0x44936c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x44936cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_449370:
    // 0x449370: 0x40f809  jalr        $v0
label_449374:
    if (ctx->pc == 0x449374u) {
        ctx->pc = 0x449374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449370u;
        // 0x449374: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449378u;
        goto label_449378;
    }
    ctx->pc = 0x449370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449378u);
        ctx->pc = 0x449374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449370u;
        // 0x449374: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449370u, 0x449378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449378u;
label_449378:
    // 0x449378: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x449378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44937c:
    // 0x44937c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x44937cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_449380:
    // 0x449380: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x449380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_449384:
    // 0x449384: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x449384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_449388:
    // 0x449388: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x449388u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44938c:
    // 0x44938c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44938cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449390:
    // 0x449390: 0x3e00008  jr          $ra
label_449394:
    if (ctx->pc == 0x449394u) {
        ctx->pc = 0x449394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449390u;
        // 0x449394: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449398u;
        goto label_449398;
    }
    ctx->pc = 0x449390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449390u;
        // 0x449394: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449398u;
label_449398:
    // 0x449398: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x449398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_44939c:
    // 0x44939c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x44939cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_4493a0:
    // 0x4493a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4493a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_4493a4:
    // 0x4493a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4493a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4493a8:
    // 0x4493a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4493a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_4493ac:
    // 0x4493ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4493acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4493b0:
    // 0x4493b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4493b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_4493b4:
    // 0x4493b4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4493b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4493b8:
    // 0x4493b8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4493b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_4493bc:
    // 0x4493bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4493bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4493c0:
    // 0x4493c0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4493c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_4493c4:
    // 0x4493c4: 0x8c840a20  lw          $a0, 0xA20($a0)
    ctx->pc = 0x4493c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2592)));
label_4493c8:
    // 0x4493c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4493c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4493cc:
    // 0x4493cc: 0xc1eb932  jal         func_7AE4C8
label_4493d0:
    if (ctx->pc == 0x4493D0u) {
        ctx->pc = 0x4493D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4493CCu;
        // 0x4493d0: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4493D4u;
        goto label_4493d4;
    }
    ctx->pc = 0x4493CCu;
    SET_GPR_U32(ctx, 31, 0x4493D4u);
    ctx->pc = 0x4493D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4493CCu;
    // 0x4493d0: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4493CCu, 0x4493D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4493D4u;
label_4493d4:
    // 0x4493d4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_4493d8:
    if (ctx->pc == 0x4493D8u) {
        ctx->pc = 0x4493D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4493D4u;
        // 0x4493d8: 0x26090008  addiu       $t1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4493DCu;
        goto label_4493dc;
    }
    ctx->pc = 0x4493D4u;
    {
        const bool branch_taken_0x4493d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4493D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4493D4u;
        // 0x4493d8: 0x26090008  addiu       $t1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4493d4) {
            ctx->pc = 0x449408u;
            goto label_449408;
        }
    }
    ctx->pc = 0x4493DCu;
label_4493dc:
    // 0x4493dc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x4493dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_4493e0:
    // 0x4493e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4493e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4493e4:
    // 0x4493e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4493e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4493e8:
    // 0x4493e8: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4493e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4493ec:
    // 0x4493ec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4493ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4493f0:
    // 0x4493f0: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4493f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4493f4:
    // 0x4493f4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4493f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4493f8:
    // 0x4493f8: 0x40f809  jalr        $v0
label_4493fc:
    if (ctx->pc == 0x4493FCu) {
        ctx->pc = 0x4493FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4493F8u;
        // 0x4493fc: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449400u;
        goto label_449400;
    }
    ctx->pc = 0x4493F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449400u);
        ctx->pc = 0x4493FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4493F8u;
        // 0x4493fc: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4493F8u, 0x449400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449400u;
label_449400:
    // 0x449400: 0x10000004  b           . + 4 + (0x4 << 2)
label_449404:
    if (ctx->pc == 0x449404u) {
        ctx->pc = 0x449404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449400u;
        // 0x449404: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449408u;
        goto label_449408;
    }
    ctx->pc = 0x449400u;
    {
        const bool branch_taken_0x449400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449400u;
        // 0x449404: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449400) {
            ctx->pc = 0x449414u;
            goto label_449414;
        }
    }
    ctx->pc = 0x449408u;
label_449408:
    // 0x449408: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x449408u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_44940c:
    // 0x44940c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x44940cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_449410:
    // 0x449410: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x449410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_449414:
    // 0x449414: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x449414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_449418:
    // 0x449418: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x449418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44941c:
    // 0x44941c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x44941cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_449420:
    // 0x449420: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x449420u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_449424:
    // 0x449424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449428:
    // 0x449428: 0x3e00008  jr          $ra
label_44942c:
    if (ctx->pc == 0x44942Cu) {
        ctx->pc = 0x44942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449428u;
        // 0x44942c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449430u;
        goto label_449430;
    }
    ctx->pc = 0x449428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449428u;
        // 0x44942c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449430u;
label_449430:
    // 0x449430: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x449430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_449434:
    // 0x449434: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x449434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_449438:
    // 0x449438: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x449438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_44943c:
    // 0x44943c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44943cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_449440:
    // 0x449440: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x449440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_449444:
    // 0x449444: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x449444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_449448:
    // 0x449448: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x449448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44944c:
    // 0x44944c: 0x8c840a20  lw          $a0, 0xA20($a0)
    ctx->pc = 0x44944cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2592)));
label_449450:
    // 0x449450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_449454:
    // 0x449454: 0xc1eb932  jal         func_7AE4C8
label_449458:
    if (ctx->pc == 0x449458u) {
        ctx->pc = 0x449458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449454u;
        // 0x449458: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44945Cu;
        goto label_44945c;
    }
    ctx->pc = 0x449454u;
    SET_GPR_U32(ctx, 31, 0x44945Cu);
    ctx->pc = 0x449458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449454u;
    // 0x449458: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x449454u, 0x44945Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44945Cu;
label_44945c:
    // 0x44945c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_449460:
    if (ctx->pc == 0x449460u) {
        ctx->pc = 0x449460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44945Cu;
        // 0x449460: 0x26070008  addiu       $a3, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449464u;
        goto label_449464;
    }
    ctx->pc = 0x44945Cu;
    {
        const bool branch_taken_0x44945c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x449460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44945Cu;
        // 0x449460: 0x26070008  addiu       $a3, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44945c) {
            ctx->pc = 0x449488u;
            goto label_449488;
        }
    }
    ctx->pc = 0x449464u;
label_449464:
    // 0x449464: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x449464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_449468:
    // 0x449468: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x449468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44946c:
    // 0x44946c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x44946cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_449470:
    // 0x449470: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x449470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_449474:
    // 0x449474: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x449474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_449478:
    // 0x449478: 0x40f809  jalr        $v0
label_44947c:
    if (ctx->pc == 0x44947Cu) {
        ctx->pc = 0x44947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449478u;
        // 0x44947c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449480u;
        goto label_449480;
    }
    ctx->pc = 0x449478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449480u);
        ctx->pc = 0x44947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449478u;
        // 0x44947c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449478u, 0x449480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449480u;
label_449480:
    // 0x449480: 0x1000000e  b           . + 4 + (0xE << 2)
label_449484:
    if (ctx->pc == 0x449484u) {
        ctx->pc = 0x449484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449480u;
        // 0x449484: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449488u;
        goto label_449488;
    }
    ctx->pc = 0x449480u;
    {
        const bool branch_taken_0x449480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449480u;
        // 0x449484: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449480) {
            ctx->pc = 0x4494BCu;
            goto label_4494bc;
        }
    }
    ctx->pc = 0x449488u;
label_449488:
    // 0x449488: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x449488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44948c:
    // 0x44948c: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x44948cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_449490:
    // 0x449490: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x449490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_449494:
    // 0x449494: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x449494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_449498:
    // 0x449498: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x449498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44949c:
    // 0x44949c: 0x40f809  jalr        $v0
label_4494a0:
    if (ctx->pc == 0x4494A0u) {
        ctx->pc = 0x4494A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44949Cu;
        // 0x4494a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4494A4u;
        goto label_4494a4;
    }
    ctx->pc = 0x44949Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4494A4u);
        ctx->pc = 0x4494A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44949Cu;
        // 0x4494a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44949Cu, 0x4494A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4494A4u;
label_4494a4:
    // 0x4494a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4494a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4494a8:
    // 0x4494a8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x4494a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_4494ac:
    // 0x4494ac: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x4494acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_4494b0:
    // 0x4494b0: 0xa0f809  jalr        $a1
label_4494b4:
    if (ctx->pc == 0x4494B4u) {
        ctx->pc = 0x4494B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4494B0u;
        // 0x4494b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4494B8u;
        goto label_4494b8;
    }
    ctx->pc = 0x4494B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4494B8u);
        ctx->pc = 0x4494B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4494B0u;
        // 0x4494b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4494B0u, 0x4494B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4494B8u;
label_4494b8:
    // 0x4494b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4494b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4494bc:
    // 0x4494bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4494bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4494c0:
    // 0x4494c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4494c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4494c4:
    // 0x4494c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4494c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4494c8:
    // 0x4494c8: 0x3e00008  jr          $ra
label_4494cc:
    if (ctx->pc == 0x4494CCu) {
        ctx->pc = 0x4494CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4494C8u;
        // 0x4494cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4494D0u;
        goto label_4494d0;
    }
    ctx->pc = 0x4494C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4494CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4494C8u;
        // 0x4494cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4494C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4494D0u;
label_4494d0:
    // 0x4494d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4494d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4494d4:
    // 0x4494d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4494d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4494d8:
    // 0x4494d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4494d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4494dc:
    // 0x4494dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4494dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4494e0:
    // 0x4494e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4494e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4494e4:
    // 0x4494e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4494e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4494e8:
    // 0x4494e8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4494e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4494ec:
    // 0x4494ec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4494ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4494f0:
    // 0x4494f0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4494f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_4494f4:
    // 0x4494f4: 0x8c840a20  lw          $a0, 0xA20($a0)
    ctx->pc = 0x4494f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2592)));
label_4494f8:
    // 0x4494f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4494f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4494fc:
    // 0x4494fc: 0xc1eb932  jal         func_7AE4C8
label_449500:
    if (ctx->pc == 0x449500u) {
        ctx->pc = 0x449500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4494FCu;
        // 0x449500: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449504u;
        goto label_449504;
    }
    ctx->pc = 0x4494FCu;
    SET_GPR_U32(ctx, 31, 0x449504u);
    ctx->pc = 0x449500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4494FCu;
    // 0x449500: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4494FCu, 0x449504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449504u;
label_449504:
    // 0x449504: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_449508:
    if (ctx->pc == 0x449508u) {
        ctx->pc = 0x449508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449504u;
        // 0x449508: 0x26080008  addiu       $t0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44950Cu;
        goto label_44950c;
    }
    ctx->pc = 0x449504u;
    {
        const bool branch_taken_0x449504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x449508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449504u;
        // 0x449508: 0x26080008  addiu       $t0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449504) {
            ctx->pc = 0x449534u;
            goto label_449534;
        }
    }
    ctx->pc = 0x44950Cu;
label_44950c:
    // 0x44950c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x44950cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_449510:
    // 0x449510: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x449510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449514:
    // 0x449514: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x449514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_449518:
    // 0x449518: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x449518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_44951c:
    // 0x44951c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x44951cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_449520:
    // 0x449520: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x449520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_449524:
    // 0x449524: 0x40f809  jalr        $v0
label_449528:
    if (ctx->pc == 0x449528u) {
        ctx->pc = 0x449528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449524u;
        // 0x449528: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44952Cu;
        goto label_44952c;
    }
    ctx->pc = 0x449524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44952Cu);
        ctx->pc = 0x449528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449524u;
        // 0x449528: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449524u, 0x44952Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44952Cu;
label_44952c:
    // 0x44952c: 0x1000000f  b           . + 4 + (0xF << 2)
label_449530:
    if (ctx->pc == 0x449530u) {
        ctx->pc = 0x449530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44952Cu;
        // 0x449530: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449534u;
        goto label_449534;
    }
    ctx->pc = 0x44952Cu;
    {
        const bool branch_taken_0x44952c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44952Cu;
        // 0x449530: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44952c) {
            ctx->pc = 0x44956Cu;
            goto label_44956c;
        }
    }
    ctx->pc = 0x449534u;
label_449534:
    // 0x449534: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x449534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_449538:
    // 0x449538: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x449538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_44953c:
    // 0x44953c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x44953cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_449540:
    // 0x449540: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x449540u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_449544:
    // 0x449544: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x449544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_449548:
    // 0x449548: 0x40f809  jalr        $v0
label_44954c:
    if (ctx->pc == 0x44954Cu) {
        ctx->pc = 0x44954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449548u;
        // 0x44954c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449550u;
        goto label_449550;
    }
    ctx->pc = 0x449548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449550u);
        ctx->pc = 0x44954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449548u;
        // 0x44954c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449548u, 0x449550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449550u;
label_449550:
    // 0x449550: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x449550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_449554:
    // 0x449554: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x449554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_449558:
    // 0x449558: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x449558u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_44955c:
    // 0x44955c: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x44955cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_449560:
    // 0x449560: 0xc0f809  jalr        $a2
label_449564:
    if (ctx->pc == 0x449564u) {
        ctx->pc = 0x449564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449560u;
        // 0x449564: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449568u;
        goto label_449568;
    }
    ctx->pc = 0x449560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x449568u);
        ctx->pc = 0x449564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449560u;
        // 0x449564: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449560u, 0x449568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449568u;
label_449568:
    // 0x449568: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x449568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44956c:
    // 0x44956c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x44956cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_449570:
    // 0x449570: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x449570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_449574:
    // 0x449574: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x449574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_449578:
    // 0x449578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44957c:
    // 0x44957c: 0x3e00008  jr          $ra
label_449580:
    if (ctx->pc == 0x449580u) {
        ctx->pc = 0x449580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44957Cu;
        // 0x449580: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449584u;
        goto label_449584;
    }
    ctx->pc = 0x44957Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44957Cu;
        // 0x449580: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44957Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449584u;
label_449584:
    // 0x449584: 0x0  nop
    ctx->pc = 0x449584u;
    // NOP
label_449588:
    // 0x449588: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x449588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_44958c:
    // 0x44958c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44958cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_449590:
    // 0x449590: 0x8c8409f8  lw          $a0, 0x9F8($a0)
    ctx->pc = 0x449590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2552)));
label_449594:
    // 0x449594: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x449594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_449598:
    // 0x449598: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x449598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_44959c:
    // 0x44959c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44959cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4495a0:
    // 0x4495a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4495a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4495a4:
    // 0x4495a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4495a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4495a8:
    // 0x4495a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4495a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4495ac:
    // 0x4495ac: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4495acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4495b0:
    // 0x4495b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4495b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4495b4:
    // 0x4495b4: 0xc1eb932  jal         func_7AE4C8
label_4495b8:
    if (ctx->pc == 0x4495B8u) {
        ctx->pc = 0x4495B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4495B4u;
        // 0x4495b8: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4495BCu;
        goto label_4495bc;
    }
    ctx->pc = 0x4495B4u;
    SET_GPR_U32(ctx, 31, 0x4495BCu);
    ctx->pc = 0x4495B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4495B4u;
    // 0x4495b8: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4495B4u, 0x4495BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4495BCu;
label_4495bc:
    // 0x4495bc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_4495c0:
    if (ctx->pc == 0x4495C0u) {
        ctx->pc = 0x4495C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4495BCu;
        // 0x4495c0: 0x8f84471c  lw          $a0, 0x471C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18204)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4495C4u;
        goto label_4495c4;
    }
    ctx->pc = 0x4495BCu;
    {
        const bool branch_taken_0x4495bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4495C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4495BCu;
        // 0x4495c0: 0x8f84471c  lw          $a0, 0x471C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4495bc) {
            ctx->pc = 0x4495E8u;
            goto label_4495e8;
        }
    }
    ctx->pc = 0x4495C4u;
label_4495c4:
    // 0x4495c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4495c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4495c8:
    // 0x4495c8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4495c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_4495cc:
    // 0x4495cc: 0x2484eb80  addiu       $a0, $a0, -0x1480
    ctx->pc = 0x4495ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962048));
label_4495d0:
    // 0x4495d0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4495d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_4495d4:
    // 0x4495d4: 0x27831308  addiu       $v1, $gp, 0x1308
    ctx->pc = 0x4495d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4872));
label_4495d8:
    // 0x4495d8: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x4495d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_4495dc:
    // 0x4495dc: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x4495dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_4495e0:
    // 0x4495e0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4495e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_4495e4:
    // 0x4495e4: 0x8c841e8c  lw          $a0, 0x1E8C($a0)
    ctx->pc = 0x4495e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7820)));
label_4495e8:
    // 0x4495e8: 0xc1eb932  jal         func_7AE4C8
label_4495ec:
    if (ctx->pc == 0x4495ECu) {
        ctx->pc = 0x4495ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4495E8u;
        // 0x4495ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4495F0u;
        goto label_4495f0;
    }
    ctx->pc = 0x4495E8u;
    SET_GPR_U32(ctx, 31, 0x4495F0u);
    ctx->pc = 0x4495ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4495E8u;
    // 0x4495ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4495E8u, 0x4495F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4495F0u;
label_4495f0:
    // 0x4495f0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_4495f4:
    if (ctx->pc == 0x4495F4u) {
        ctx->pc = 0x4495F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4495F0u;
        // 0x4495f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4495F8u;
        goto label_4495f8;
    }
    ctx->pc = 0x4495F0u;
    {
        const bool branch_taken_0x4495f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4495F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4495F0u;
        // 0x4495f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4495f0) {
            ctx->pc = 0x449610u;
            goto label_449610;
        }
    }
    ctx->pc = 0x4495F8u;
label_4495f8:
    // 0x4495f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4495f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4495fc:
    // 0x4495fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4495fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_449600:
    // 0x449600: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x449600u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_449604:
    // 0x449604: 0x2442a2a8  addiu       $v0, $v0, -0x5D58
    ctx->pc = 0x449604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943400));
label_449608:
    // 0x449608: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x449608u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_44960c:
    // 0x44960c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x44960cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_449610:
    // 0x449610: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x449610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_449614:
    // 0x449614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x449614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_449618:
    // 0x449618: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x449618u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44961c:
    // 0x44961c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44961cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449620:
    // 0x449620: 0x3e00008  jr          $ra
label_449624:
    if (ctx->pc == 0x449624u) {
        ctx->pc = 0x449624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449620u;
        // 0x449624: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449628u;
        goto label_fallthrough_0x449620;
    }
    ctx->pc = 0x449620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449620u;
        // 0x449624: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x449620:
    ctx->pc = 0x449628u;
}
