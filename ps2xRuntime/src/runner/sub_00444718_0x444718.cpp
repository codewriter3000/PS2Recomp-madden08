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

// Function: sub_00444718
// Address: 0x444718 - 0x4469c0
void sub_00444718_0x444718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00444718_0x444718");
#endif

    switch (ctx->pc) {
        case 0x444718u: goto label_444718;
        case 0x44471cu: goto label_44471c;
        case 0x444720u: goto label_444720;
        case 0x444724u: goto label_444724;
        case 0x444728u: goto label_444728;
        case 0x44472cu: goto label_44472c;
        case 0x444730u: goto label_444730;
        case 0x444734u: goto label_444734;
        case 0x444738u: goto label_444738;
        case 0x44473cu: goto label_44473c;
        case 0x444740u: goto label_444740;
        case 0x444744u: goto label_444744;
        case 0x444748u: goto label_444748;
        case 0x44474cu: goto label_44474c;
        case 0x444750u: goto label_444750;
        case 0x444754u: goto label_444754;
        case 0x444758u: goto label_444758;
        case 0x44475cu: goto label_44475c;
        case 0x444760u: goto label_444760;
        case 0x444764u: goto label_444764;
        case 0x444768u: goto label_444768;
        case 0x44476cu: goto label_44476c;
        case 0x444770u: goto label_444770;
        case 0x444774u: goto label_444774;
        case 0x444778u: goto label_444778;
        case 0x44477cu: goto label_44477c;
        case 0x444780u: goto label_444780;
        case 0x444784u: goto label_444784;
        case 0x444788u: goto label_444788;
        case 0x44478cu: goto label_44478c;
        case 0x444790u: goto label_444790;
        case 0x444794u: goto label_444794;
        case 0x444798u: goto label_444798;
        case 0x44479cu: goto label_44479c;
        case 0x4447a0u: goto label_4447a0;
        case 0x4447a4u: goto label_4447a4;
        case 0x4447a8u: goto label_4447a8;
        case 0x4447acu: goto label_4447ac;
        case 0x4447b0u: goto label_4447b0;
        case 0x4447b4u: goto label_4447b4;
        case 0x4447b8u: goto label_4447b8;
        case 0x4447bcu: goto label_4447bc;
        case 0x4447c0u: goto label_4447c0;
        case 0x4447c4u: goto label_4447c4;
        case 0x4447c8u: goto label_4447c8;
        case 0x4447ccu: goto label_4447cc;
        case 0x4447d0u: goto label_4447d0;
        case 0x4447d4u: goto label_4447d4;
        case 0x4447d8u: goto label_4447d8;
        case 0x4447dcu: goto label_4447dc;
        case 0x4447e0u: goto label_4447e0;
        case 0x4447e4u: goto label_4447e4;
        case 0x4447e8u: goto label_4447e8;
        case 0x4447ecu: goto label_4447ec;
        case 0x4447f0u: goto label_4447f0;
        case 0x4447f4u: goto label_4447f4;
        case 0x4447f8u: goto label_4447f8;
        case 0x4447fcu: goto label_4447fc;
        case 0x444800u: goto label_444800;
        case 0x444804u: goto label_444804;
        case 0x444808u: goto label_444808;
        case 0x44480cu: goto label_44480c;
        case 0x444810u: goto label_444810;
        case 0x444814u: goto label_444814;
        case 0x444818u: goto label_444818;
        case 0x44481cu: goto label_44481c;
        case 0x444820u: goto label_444820;
        case 0x444824u: goto label_444824;
        case 0x444828u: goto label_444828;
        case 0x44482cu: goto label_44482c;
        case 0x444830u: goto label_444830;
        case 0x444834u: goto label_444834;
        case 0x444838u: goto label_444838;
        case 0x44483cu: goto label_44483c;
        case 0x444840u: goto label_444840;
        case 0x444844u: goto label_444844;
        case 0x444848u: goto label_444848;
        case 0x44484cu: goto label_44484c;
        case 0x444850u: goto label_444850;
        case 0x444854u: goto label_444854;
        case 0x444858u: goto label_444858;
        case 0x44485cu: goto label_44485c;
        case 0x444860u: goto label_444860;
        case 0x444864u: goto label_444864;
        case 0x444868u: goto label_444868;
        case 0x44486cu: goto label_44486c;
        case 0x444870u: goto label_444870;
        case 0x444874u: goto label_444874;
        case 0x444878u: goto label_444878;
        case 0x44487cu: goto label_44487c;
        case 0x444880u: goto label_444880;
        case 0x444884u: goto label_444884;
        case 0x444888u: goto label_444888;
        case 0x44488cu: goto label_44488c;
        case 0x444890u: goto label_444890;
        case 0x444894u: goto label_444894;
        case 0x444898u: goto label_444898;
        case 0x44489cu: goto label_44489c;
        case 0x4448a0u: goto label_4448a0;
        case 0x4448a4u: goto label_4448a4;
        case 0x4448a8u: goto label_4448a8;
        case 0x4448acu: goto label_4448ac;
        case 0x4448b0u: goto label_4448b0;
        case 0x4448b4u: goto label_4448b4;
        case 0x4448b8u: goto label_4448b8;
        case 0x4448bcu: goto label_4448bc;
        case 0x4448c0u: goto label_4448c0;
        case 0x4448c4u: goto label_4448c4;
        case 0x4448c8u: goto label_4448c8;
        case 0x4448ccu: goto label_4448cc;
        case 0x4448d0u: goto label_4448d0;
        case 0x4448d4u: goto label_4448d4;
        case 0x4448d8u: goto label_4448d8;
        case 0x4448dcu: goto label_4448dc;
        case 0x4448e0u: goto label_4448e0;
        case 0x4448e4u: goto label_4448e4;
        case 0x4448e8u: goto label_4448e8;
        case 0x4448ecu: goto label_4448ec;
        case 0x4448f0u: goto label_4448f0;
        case 0x4448f4u: goto label_4448f4;
        case 0x4448f8u: goto label_4448f8;
        case 0x4448fcu: goto label_4448fc;
        case 0x444900u: goto label_444900;
        case 0x444904u: goto label_444904;
        case 0x444908u: goto label_444908;
        case 0x44490cu: goto label_44490c;
        case 0x444910u: goto label_444910;
        case 0x444914u: goto label_444914;
        case 0x444918u: goto label_444918;
        case 0x44491cu: goto label_44491c;
        case 0x444920u: goto label_444920;
        case 0x444924u: goto label_444924;
        case 0x444928u: goto label_444928;
        case 0x44492cu: goto label_44492c;
        case 0x444930u: goto label_444930;
        case 0x444934u: goto label_444934;
        case 0x444938u: goto label_444938;
        case 0x44493cu: goto label_44493c;
        case 0x444940u: goto label_444940;
        case 0x444944u: goto label_444944;
        case 0x444948u: goto label_444948;
        case 0x44494cu: goto label_44494c;
        case 0x444950u: goto label_444950;
        case 0x444954u: goto label_444954;
        case 0x444958u: goto label_444958;
        case 0x44495cu: goto label_44495c;
        case 0x444960u: goto label_444960;
        case 0x444964u: goto label_444964;
        case 0x444968u: goto label_444968;
        case 0x44496cu: goto label_44496c;
        case 0x444970u: goto label_444970;
        case 0x444974u: goto label_444974;
        case 0x444978u: goto label_444978;
        case 0x44497cu: goto label_44497c;
        case 0x444980u: goto label_444980;
        case 0x444984u: goto label_444984;
        case 0x444988u: goto label_444988;
        case 0x44498cu: goto label_44498c;
        case 0x444990u: goto label_444990;
        case 0x444994u: goto label_444994;
        case 0x444998u: goto label_444998;
        case 0x44499cu: goto label_44499c;
        case 0x4449a0u: goto label_4449a0;
        case 0x4449a4u: goto label_4449a4;
        case 0x4449a8u: goto label_4449a8;
        case 0x4449acu: goto label_4449ac;
        case 0x4449b0u: goto label_4449b0;
        case 0x4449b4u: goto label_4449b4;
        case 0x4449b8u: goto label_4449b8;
        case 0x4449bcu: goto label_4449bc;
        case 0x4449c0u: goto label_4449c0;
        case 0x4449c4u: goto label_4449c4;
        case 0x4449c8u: goto label_4449c8;
        case 0x4449ccu: goto label_4449cc;
        case 0x4449d0u: goto label_4449d0;
        case 0x4449d4u: goto label_4449d4;
        case 0x4449d8u: goto label_4449d8;
        case 0x4449dcu: goto label_4449dc;
        case 0x4449e0u: goto label_4449e0;
        case 0x4449e4u: goto label_4449e4;
        case 0x4449e8u: goto label_4449e8;
        case 0x4449ecu: goto label_4449ec;
        case 0x4449f0u: goto label_4449f0;
        case 0x4449f4u: goto label_4449f4;
        case 0x4449f8u: goto label_4449f8;
        case 0x4449fcu: goto label_4449fc;
        case 0x444a00u: goto label_444a00;
        case 0x444a04u: goto label_444a04;
        case 0x444a08u: goto label_444a08;
        case 0x444a0cu: goto label_444a0c;
        case 0x444a10u: goto label_444a10;
        case 0x444a14u: goto label_444a14;
        case 0x444a18u: goto label_444a18;
        case 0x444a1cu: goto label_444a1c;
        case 0x444a20u: goto label_444a20;
        case 0x444a24u: goto label_444a24;
        case 0x444a28u: goto label_444a28;
        case 0x444a2cu: goto label_444a2c;
        case 0x444a30u: goto label_444a30;
        case 0x444a34u: goto label_444a34;
        case 0x444a38u: goto label_444a38;
        case 0x444a3cu: goto label_444a3c;
        case 0x444a40u: goto label_444a40;
        case 0x444a44u: goto label_444a44;
        case 0x444a48u: goto label_444a48;
        case 0x444a4cu: goto label_444a4c;
        case 0x444a50u: goto label_444a50;
        case 0x444a54u: goto label_444a54;
        case 0x444a58u: goto label_444a58;
        case 0x444a5cu: goto label_444a5c;
        case 0x444a60u: goto label_444a60;
        case 0x444a64u: goto label_444a64;
        case 0x444a68u: goto label_444a68;
        case 0x444a6cu: goto label_444a6c;
        case 0x444a70u: goto label_444a70;
        case 0x444a74u: goto label_444a74;
        case 0x444a78u: goto label_444a78;
        case 0x444a7cu: goto label_444a7c;
        case 0x444a80u: goto label_444a80;
        case 0x444a84u: goto label_444a84;
        case 0x444a88u: goto label_444a88;
        case 0x444a8cu: goto label_444a8c;
        case 0x444a90u: goto label_444a90;
        case 0x444a94u: goto label_444a94;
        case 0x444a98u: goto label_444a98;
        case 0x444a9cu: goto label_444a9c;
        case 0x444aa0u: goto label_444aa0;
        case 0x444aa4u: goto label_444aa4;
        case 0x444aa8u: goto label_444aa8;
        case 0x444aacu: goto label_444aac;
        case 0x444ab0u: goto label_444ab0;
        case 0x444ab4u: goto label_444ab4;
        case 0x444ab8u: goto label_444ab8;
        case 0x444abcu: goto label_444abc;
        case 0x444ac0u: goto label_444ac0;
        case 0x444ac4u: goto label_444ac4;
        case 0x444ac8u: goto label_444ac8;
        case 0x444accu: goto label_444acc;
        case 0x444ad0u: goto label_444ad0;
        case 0x444ad4u: goto label_444ad4;
        case 0x444ad8u: goto label_444ad8;
        case 0x444adcu: goto label_444adc;
        case 0x444ae0u: goto label_444ae0;
        case 0x444ae4u: goto label_444ae4;
        case 0x444ae8u: goto label_444ae8;
        case 0x444aecu: goto label_444aec;
        case 0x444af0u: goto label_444af0;
        case 0x444af4u: goto label_444af4;
        case 0x444af8u: goto label_444af8;
        case 0x444afcu: goto label_444afc;
        case 0x444b00u: goto label_444b00;
        case 0x444b04u: goto label_444b04;
        case 0x444b08u: goto label_444b08;
        case 0x444b0cu: goto label_444b0c;
        case 0x444b10u: goto label_444b10;
        case 0x444b14u: goto label_444b14;
        case 0x444b18u: goto label_444b18;
        case 0x444b1cu: goto label_444b1c;
        case 0x444b20u: goto label_444b20;
        case 0x444b24u: goto label_444b24;
        case 0x444b28u: goto label_444b28;
        case 0x444b2cu: goto label_444b2c;
        case 0x444b30u: goto label_444b30;
        case 0x444b34u: goto label_444b34;
        case 0x444b38u: goto label_444b38;
        case 0x444b3cu: goto label_444b3c;
        case 0x444b40u: goto label_444b40;
        case 0x444b44u: goto label_444b44;
        case 0x444b48u: goto label_444b48;
        case 0x444b4cu: goto label_444b4c;
        case 0x444b50u: goto label_444b50;
        case 0x444b54u: goto label_444b54;
        case 0x444b58u: goto label_444b58;
        case 0x444b5cu: goto label_444b5c;
        case 0x444b60u: goto label_444b60;
        case 0x444b64u: goto label_444b64;
        case 0x444b68u: goto label_444b68;
        case 0x444b6cu: goto label_444b6c;
        case 0x444b70u: goto label_444b70;
        case 0x444b74u: goto label_444b74;
        case 0x444b78u: goto label_444b78;
        case 0x444b7cu: goto label_444b7c;
        case 0x444b80u: goto label_444b80;
        case 0x444b84u: goto label_444b84;
        case 0x444b88u: goto label_444b88;
        case 0x444b8cu: goto label_444b8c;
        case 0x444b90u: goto label_444b90;
        case 0x444b94u: goto label_444b94;
        case 0x444b98u: goto label_444b98;
        case 0x444b9cu: goto label_444b9c;
        case 0x444ba0u: goto label_444ba0;
        case 0x444ba4u: goto label_444ba4;
        case 0x444ba8u: goto label_444ba8;
        case 0x444bacu: goto label_444bac;
        case 0x444bb0u: goto label_444bb0;
        case 0x444bb4u: goto label_444bb4;
        case 0x444bb8u: goto label_444bb8;
        case 0x444bbcu: goto label_444bbc;
        case 0x444bc0u: goto label_444bc0;
        case 0x444bc4u: goto label_444bc4;
        case 0x444bc8u: goto label_444bc8;
        case 0x444bccu: goto label_444bcc;
        case 0x444bd0u: goto label_444bd0;
        case 0x444bd4u: goto label_444bd4;
        case 0x444bd8u: goto label_444bd8;
        case 0x444bdcu: goto label_444bdc;
        case 0x444be0u: goto label_444be0;
        case 0x444be4u: goto label_444be4;
        case 0x444be8u: goto label_444be8;
        case 0x444becu: goto label_444bec;
        case 0x444bf0u: goto label_444bf0;
        case 0x444bf4u: goto label_444bf4;
        case 0x444bf8u: goto label_444bf8;
        case 0x444bfcu: goto label_444bfc;
        case 0x444c00u: goto label_444c00;
        case 0x444c04u: goto label_444c04;
        case 0x444c08u: goto label_444c08;
        case 0x444c0cu: goto label_444c0c;
        case 0x444c10u: goto label_444c10;
        case 0x444c14u: goto label_444c14;
        case 0x444c18u: goto label_444c18;
        case 0x444c1cu: goto label_444c1c;
        case 0x444c20u: goto label_444c20;
        case 0x444c24u: goto label_444c24;
        case 0x444c28u: goto label_444c28;
        case 0x444c2cu: goto label_444c2c;
        case 0x444c30u: goto label_444c30;
        case 0x444c34u: goto label_444c34;
        case 0x444c38u: goto label_444c38;
        case 0x444c3cu: goto label_444c3c;
        case 0x444c40u: goto label_444c40;
        case 0x444c44u: goto label_444c44;
        case 0x444c48u: goto label_444c48;
        case 0x444c4cu: goto label_444c4c;
        case 0x444c50u: goto label_444c50;
        case 0x444c54u: goto label_444c54;
        case 0x444c58u: goto label_444c58;
        case 0x444c5cu: goto label_444c5c;
        case 0x444c60u: goto label_444c60;
        case 0x444c64u: goto label_444c64;
        case 0x444c68u: goto label_444c68;
        case 0x444c6cu: goto label_444c6c;
        case 0x444c70u: goto label_444c70;
        case 0x444c74u: goto label_444c74;
        case 0x444c78u: goto label_444c78;
        case 0x444c7cu: goto label_444c7c;
        case 0x444c80u: goto label_444c80;
        case 0x444c84u: goto label_444c84;
        case 0x444c88u: goto label_444c88;
        case 0x444c8cu: goto label_444c8c;
        case 0x444c90u: goto label_444c90;
        case 0x444c94u: goto label_444c94;
        case 0x444c98u: goto label_444c98;
        case 0x444c9cu: goto label_444c9c;
        case 0x444ca0u: goto label_444ca0;
        case 0x444ca4u: goto label_444ca4;
        case 0x444ca8u: goto label_444ca8;
        case 0x444cacu: goto label_444cac;
        case 0x444cb0u: goto label_444cb0;
        case 0x444cb4u: goto label_444cb4;
        case 0x444cb8u: goto label_444cb8;
        case 0x444cbcu: goto label_444cbc;
        case 0x444cc0u: goto label_444cc0;
        case 0x444cc4u: goto label_444cc4;
        case 0x444cc8u: goto label_444cc8;
        case 0x444cccu: goto label_444ccc;
        case 0x444cd0u: goto label_444cd0;
        case 0x444cd4u: goto label_444cd4;
        case 0x444cd8u: goto label_444cd8;
        case 0x444cdcu: goto label_444cdc;
        case 0x444ce0u: goto label_444ce0;
        case 0x444ce4u: goto label_444ce4;
        case 0x444ce8u: goto label_444ce8;
        case 0x444cecu: goto label_444cec;
        case 0x444cf0u: goto label_444cf0;
        case 0x444cf4u: goto label_444cf4;
        case 0x444cf8u: goto label_444cf8;
        case 0x444cfcu: goto label_444cfc;
        case 0x444d00u: goto label_444d00;
        case 0x444d04u: goto label_444d04;
        case 0x444d08u: goto label_444d08;
        case 0x444d0cu: goto label_444d0c;
        case 0x444d10u: goto label_444d10;
        case 0x444d14u: goto label_444d14;
        case 0x444d18u: goto label_444d18;
        case 0x444d1cu: goto label_444d1c;
        case 0x444d20u: goto label_444d20;
        case 0x444d24u: goto label_444d24;
        case 0x444d28u: goto label_444d28;
        case 0x444d2cu: goto label_444d2c;
        case 0x444d30u: goto label_444d30;
        case 0x444d34u: goto label_444d34;
        case 0x444d38u: goto label_444d38;
        case 0x444d3cu: goto label_444d3c;
        case 0x444d40u: goto label_444d40;
        case 0x444d44u: goto label_444d44;
        case 0x444d48u: goto label_444d48;
        case 0x444d4cu: goto label_444d4c;
        case 0x444d50u: goto label_444d50;
        case 0x444d54u: goto label_444d54;
        case 0x444d58u: goto label_444d58;
        case 0x444d5cu: goto label_444d5c;
        case 0x444d60u: goto label_444d60;
        case 0x444d64u: goto label_444d64;
        case 0x444d68u: goto label_444d68;
        case 0x444d6cu: goto label_444d6c;
        case 0x444d70u: goto label_444d70;
        case 0x444d74u: goto label_444d74;
        case 0x444d78u: goto label_444d78;
        case 0x444d7cu: goto label_444d7c;
        case 0x444d80u: goto label_444d80;
        case 0x444d84u: goto label_444d84;
        case 0x444d88u: goto label_444d88;
        case 0x444d8cu: goto label_444d8c;
        case 0x444d90u: goto label_444d90;
        case 0x444d94u: goto label_444d94;
        case 0x444d98u: goto label_444d98;
        case 0x444d9cu: goto label_444d9c;
        case 0x444da0u: goto label_444da0;
        case 0x444da4u: goto label_444da4;
        case 0x444da8u: goto label_444da8;
        case 0x444dacu: goto label_444dac;
        case 0x444db0u: goto label_444db0;
        case 0x444db4u: goto label_444db4;
        case 0x444db8u: goto label_444db8;
        case 0x444dbcu: goto label_444dbc;
        case 0x444dc0u: goto label_444dc0;
        case 0x444dc4u: goto label_444dc4;
        case 0x444dc8u: goto label_444dc8;
        case 0x444dccu: goto label_444dcc;
        case 0x444dd0u: goto label_444dd0;
        case 0x444dd4u: goto label_444dd4;
        case 0x444dd8u: goto label_444dd8;
        case 0x444ddcu: goto label_444ddc;
        case 0x444de0u: goto label_444de0;
        case 0x444de4u: goto label_444de4;
        case 0x444de8u: goto label_444de8;
        case 0x444decu: goto label_444dec;
        case 0x444df0u: goto label_444df0;
        case 0x444df4u: goto label_444df4;
        case 0x444df8u: goto label_444df8;
        case 0x444dfcu: goto label_444dfc;
        case 0x444e00u: goto label_444e00;
        case 0x444e04u: goto label_444e04;
        case 0x444e08u: goto label_444e08;
        case 0x444e0cu: goto label_444e0c;
        case 0x444e10u: goto label_444e10;
        case 0x444e14u: goto label_444e14;
        case 0x444e18u: goto label_444e18;
        case 0x444e1cu: goto label_444e1c;
        case 0x444e20u: goto label_444e20;
        case 0x444e24u: goto label_444e24;
        case 0x444e28u: goto label_444e28;
        case 0x444e2cu: goto label_444e2c;
        case 0x444e30u: goto label_444e30;
        case 0x444e34u: goto label_444e34;
        case 0x444e38u: goto label_444e38;
        case 0x444e3cu: goto label_444e3c;
        case 0x444e40u: goto label_444e40;
        case 0x444e44u: goto label_444e44;
        case 0x444e48u: goto label_444e48;
        case 0x444e4cu: goto label_444e4c;
        case 0x444e50u: goto label_444e50;
        case 0x444e54u: goto label_444e54;
        case 0x444e58u: goto label_444e58;
        case 0x444e5cu: goto label_444e5c;
        case 0x444e60u: goto label_444e60;
        case 0x444e64u: goto label_444e64;
        case 0x444e68u: goto label_444e68;
        case 0x444e6cu: goto label_444e6c;
        case 0x444e70u: goto label_444e70;
        case 0x444e74u: goto label_444e74;
        case 0x444e78u: goto label_444e78;
        case 0x444e7cu: goto label_444e7c;
        case 0x444e80u: goto label_444e80;
        case 0x444e84u: goto label_444e84;
        case 0x444e88u: goto label_444e88;
        case 0x444e8cu: goto label_444e8c;
        case 0x444e90u: goto label_444e90;
        case 0x444e94u: goto label_444e94;
        case 0x444e98u: goto label_444e98;
        case 0x444e9cu: goto label_444e9c;
        case 0x444ea0u: goto label_444ea0;
        case 0x444ea4u: goto label_444ea4;
        case 0x444ea8u: goto label_444ea8;
        case 0x444eacu: goto label_444eac;
        case 0x444eb0u: goto label_444eb0;
        case 0x444eb4u: goto label_444eb4;
        case 0x444eb8u: goto label_444eb8;
        case 0x444ebcu: goto label_444ebc;
        case 0x444ec0u: goto label_444ec0;
        case 0x444ec4u: goto label_444ec4;
        case 0x444ec8u: goto label_444ec8;
        case 0x444eccu: goto label_444ecc;
        case 0x444ed0u: goto label_444ed0;
        case 0x444ed4u: goto label_444ed4;
        case 0x444ed8u: goto label_444ed8;
        case 0x444edcu: goto label_444edc;
        case 0x444ee0u: goto label_444ee0;
        case 0x444ee4u: goto label_444ee4;
        case 0x444ee8u: goto label_444ee8;
        case 0x444eecu: goto label_444eec;
        case 0x444ef0u: goto label_444ef0;
        case 0x444ef4u: goto label_444ef4;
        case 0x444ef8u: goto label_444ef8;
        case 0x444efcu: goto label_444efc;
        case 0x444f00u: goto label_444f00;
        case 0x444f04u: goto label_444f04;
        case 0x444f08u: goto label_444f08;
        case 0x444f0cu: goto label_444f0c;
        case 0x444f10u: goto label_444f10;
        case 0x444f14u: goto label_444f14;
        case 0x444f18u: goto label_444f18;
        case 0x444f1cu: goto label_444f1c;
        case 0x444f20u: goto label_444f20;
        case 0x444f24u: goto label_444f24;
        case 0x444f28u: goto label_444f28;
        case 0x444f2cu: goto label_444f2c;
        case 0x444f30u: goto label_444f30;
        case 0x444f34u: goto label_444f34;
        case 0x444f38u: goto label_444f38;
        case 0x444f3cu: goto label_444f3c;
        case 0x444f40u: goto label_444f40;
        case 0x444f44u: goto label_444f44;
        case 0x444f48u: goto label_444f48;
        case 0x444f4cu: goto label_444f4c;
        case 0x444f50u: goto label_444f50;
        case 0x444f54u: goto label_444f54;
        case 0x444f58u: goto label_444f58;
        case 0x444f5cu: goto label_444f5c;
        case 0x444f60u: goto label_444f60;
        case 0x444f64u: goto label_444f64;
        case 0x444f68u: goto label_444f68;
        case 0x444f6cu: goto label_444f6c;
        case 0x444f70u: goto label_444f70;
        case 0x444f74u: goto label_444f74;
        case 0x444f78u: goto label_444f78;
        case 0x444f7cu: goto label_444f7c;
        case 0x444f80u: goto label_444f80;
        case 0x444f84u: goto label_444f84;
        case 0x444f88u: goto label_444f88;
        case 0x444f8cu: goto label_444f8c;
        case 0x444f90u: goto label_444f90;
        case 0x444f94u: goto label_444f94;
        case 0x444f98u: goto label_444f98;
        case 0x444f9cu: goto label_444f9c;
        case 0x444fa0u: goto label_444fa0;
        case 0x444fa4u: goto label_444fa4;
        case 0x444fa8u: goto label_444fa8;
        case 0x444facu: goto label_444fac;
        case 0x444fb0u: goto label_444fb0;
        case 0x444fb4u: goto label_444fb4;
        case 0x444fb8u: goto label_444fb8;
        case 0x444fbcu: goto label_444fbc;
        case 0x444fc0u: goto label_444fc0;
        case 0x444fc4u: goto label_444fc4;
        case 0x444fc8u: goto label_444fc8;
        case 0x444fccu: goto label_444fcc;
        case 0x444fd0u: goto label_444fd0;
        case 0x444fd4u: goto label_444fd4;
        case 0x444fd8u: goto label_444fd8;
        case 0x444fdcu: goto label_444fdc;
        case 0x444fe0u: goto label_444fe0;
        case 0x444fe4u: goto label_444fe4;
        case 0x444fe8u: goto label_444fe8;
        case 0x444fecu: goto label_444fec;
        case 0x444ff0u: goto label_444ff0;
        case 0x444ff4u: goto label_444ff4;
        case 0x444ff8u: goto label_444ff8;
        case 0x444ffcu: goto label_444ffc;
        case 0x445000u: goto label_445000;
        case 0x445004u: goto label_445004;
        case 0x445008u: goto label_445008;
        case 0x44500cu: goto label_44500c;
        case 0x445010u: goto label_445010;
        case 0x445014u: goto label_445014;
        case 0x445018u: goto label_445018;
        case 0x44501cu: goto label_44501c;
        case 0x445020u: goto label_445020;
        case 0x445024u: goto label_445024;
        case 0x445028u: goto label_445028;
        case 0x44502cu: goto label_44502c;
        case 0x445030u: goto label_445030;
        case 0x445034u: goto label_445034;
        case 0x445038u: goto label_445038;
        case 0x44503cu: goto label_44503c;
        case 0x445040u: goto label_445040;
        case 0x445044u: goto label_445044;
        case 0x445048u: goto label_445048;
        case 0x44504cu: goto label_44504c;
        case 0x445050u: goto label_445050;
        case 0x445054u: goto label_445054;
        case 0x445058u: goto label_445058;
        case 0x44505cu: goto label_44505c;
        case 0x445060u: goto label_445060;
        case 0x445064u: goto label_445064;
        case 0x445068u: goto label_445068;
        case 0x44506cu: goto label_44506c;
        case 0x445070u: goto label_445070;
        case 0x445074u: goto label_445074;
        case 0x445078u: goto label_445078;
        case 0x44507cu: goto label_44507c;
        case 0x445080u: goto label_445080;
        case 0x445084u: goto label_445084;
        case 0x445088u: goto label_445088;
        case 0x44508cu: goto label_44508c;
        case 0x445090u: goto label_445090;
        case 0x445094u: goto label_445094;
        case 0x445098u: goto label_445098;
        case 0x44509cu: goto label_44509c;
        case 0x4450a0u: goto label_4450a0;
        case 0x4450a4u: goto label_4450a4;
        case 0x4450a8u: goto label_4450a8;
        case 0x4450acu: goto label_4450ac;
        case 0x4450b0u: goto label_4450b0;
        case 0x4450b4u: goto label_4450b4;
        case 0x4450b8u: goto label_4450b8;
        case 0x4450bcu: goto label_4450bc;
        case 0x4450c0u: goto label_4450c0;
        case 0x4450c4u: goto label_4450c4;
        case 0x4450c8u: goto label_4450c8;
        case 0x4450ccu: goto label_4450cc;
        case 0x4450d0u: goto label_4450d0;
        case 0x4450d4u: goto label_4450d4;
        case 0x4450d8u: goto label_4450d8;
        case 0x4450dcu: goto label_4450dc;
        case 0x4450e0u: goto label_4450e0;
        case 0x4450e4u: goto label_4450e4;
        case 0x4450e8u: goto label_4450e8;
        case 0x4450ecu: goto label_4450ec;
        case 0x4450f0u: goto label_4450f0;
        case 0x4450f4u: goto label_4450f4;
        case 0x4450f8u: goto label_4450f8;
        case 0x4450fcu: goto label_4450fc;
        case 0x445100u: goto label_445100;
        case 0x445104u: goto label_445104;
        case 0x445108u: goto label_445108;
        case 0x44510cu: goto label_44510c;
        case 0x445110u: goto label_445110;
        case 0x445114u: goto label_445114;
        case 0x445118u: goto label_445118;
        case 0x44511cu: goto label_44511c;
        case 0x445120u: goto label_445120;
        case 0x445124u: goto label_445124;
        case 0x445128u: goto label_445128;
        case 0x44512cu: goto label_44512c;
        case 0x445130u: goto label_445130;
        case 0x445134u: goto label_445134;
        case 0x445138u: goto label_445138;
        case 0x44513cu: goto label_44513c;
        case 0x445140u: goto label_445140;
        case 0x445144u: goto label_445144;
        case 0x445148u: goto label_445148;
        case 0x44514cu: goto label_44514c;
        case 0x445150u: goto label_445150;
        case 0x445154u: goto label_445154;
        case 0x445158u: goto label_445158;
        case 0x44515cu: goto label_44515c;
        case 0x445160u: goto label_445160;
        case 0x445164u: goto label_445164;
        case 0x445168u: goto label_445168;
        case 0x44516cu: goto label_44516c;
        case 0x445170u: goto label_445170;
        case 0x445174u: goto label_445174;
        case 0x445178u: goto label_445178;
        case 0x44517cu: goto label_44517c;
        case 0x445180u: goto label_445180;
        case 0x445184u: goto label_445184;
        case 0x445188u: goto label_445188;
        case 0x44518cu: goto label_44518c;
        case 0x445190u: goto label_445190;
        case 0x445194u: goto label_445194;
        case 0x445198u: goto label_445198;
        case 0x44519cu: goto label_44519c;
        case 0x4451a0u: goto label_4451a0;
        case 0x4451a4u: goto label_4451a4;
        case 0x4451a8u: goto label_4451a8;
        case 0x4451acu: goto label_4451ac;
        case 0x4451b0u: goto label_4451b0;
        case 0x4451b4u: goto label_4451b4;
        case 0x4451b8u: goto label_4451b8;
        case 0x4451bcu: goto label_4451bc;
        case 0x4451c0u: goto label_4451c0;
        case 0x4451c4u: goto label_4451c4;
        case 0x4451c8u: goto label_4451c8;
        case 0x4451ccu: goto label_4451cc;
        case 0x4451d0u: goto label_4451d0;
        case 0x4451d4u: goto label_4451d4;
        case 0x4451d8u: goto label_4451d8;
        case 0x4451dcu: goto label_4451dc;
        case 0x4451e0u: goto label_4451e0;
        case 0x4451e4u: goto label_4451e4;
        case 0x4451e8u: goto label_4451e8;
        case 0x4451ecu: goto label_4451ec;
        case 0x4451f0u: goto label_4451f0;
        case 0x4451f4u: goto label_4451f4;
        case 0x4451f8u: goto label_4451f8;
        case 0x4451fcu: goto label_4451fc;
        case 0x445200u: goto label_445200;
        case 0x445204u: goto label_445204;
        case 0x445208u: goto label_445208;
        case 0x44520cu: goto label_44520c;
        case 0x445210u: goto label_445210;
        case 0x445214u: goto label_445214;
        case 0x445218u: goto label_445218;
        case 0x44521cu: goto label_44521c;
        case 0x445220u: goto label_445220;
        case 0x445224u: goto label_445224;
        case 0x445228u: goto label_445228;
        case 0x44522cu: goto label_44522c;
        case 0x445230u: goto label_445230;
        case 0x445234u: goto label_445234;
        case 0x445238u: goto label_445238;
        case 0x44523cu: goto label_44523c;
        case 0x445240u: goto label_445240;
        case 0x445244u: goto label_445244;
        case 0x445248u: goto label_445248;
        case 0x44524cu: goto label_44524c;
        case 0x445250u: goto label_445250;
        case 0x445254u: goto label_445254;
        case 0x445258u: goto label_445258;
        case 0x44525cu: goto label_44525c;
        case 0x445260u: goto label_445260;
        case 0x445264u: goto label_445264;
        case 0x445268u: goto label_445268;
        case 0x44526cu: goto label_44526c;
        case 0x445270u: goto label_445270;
        case 0x445274u: goto label_445274;
        case 0x445278u: goto label_445278;
        case 0x44527cu: goto label_44527c;
        case 0x445280u: goto label_445280;
        case 0x445284u: goto label_445284;
        case 0x445288u: goto label_445288;
        case 0x44528cu: goto label_44528c;
        case 0x445290u: goto label_445290;
        case 0x445294u: goto label_445294;
        case 0x445298u: goto label_445298;
        case 0x44529cu: goto label_44529c;
        case 0x4452a0u: goto label_4452a0;
        case 0x4452a4u: goto label_4452a4;
        case 0x4452a8u: goto label_4452a8;
        case 0x4452acu: goto label_4452ac;
        case 0x4452b0u: goto label_4452b0;
        case 0x4452b4u: goto label_4452b4;
        case 0x4452b8u: goto label_4452b8;
        case 0x4452bcu: goto label_4452bc;
        case 0x4452c0u: goto label_4452c0;
        case 0x4452c4u: goto label_4452c4;
        case 0x4452c8u: goto label_4452c8;
        case 0x4452ccu: goto label_4452cc;
        case 0x4452d0u: goto label_4452d0;
        case 0x4452d4u: goto label_4452d4;
        case 0x4452d8u: goto label_4452d8;
        case 0x4452dcu: goto label_4452dc;
        case 0x4452e0u: goto label_4452e0;
        case 0x4452e4u: goto label_4452e4;
        case 0x4452e8u: goto label_4452e8;
        case 0x4452ecu: goto label_4452ec;
        case 0x4452f0u: goto label_4452f0;
        case 0x4452f4u: goto label_4452f4;
        case 0x4452f8u: goto label_4452f8;
        case 0x4452fcu: goto label_4452fc;
        case 0x445300u: goto label_445300;
        case 0x445304u: goto label_445304;
        case 0x445308u: goto label_445308;
        case 0x44530cu: goto label_44530c;
        case 0x445310u: goto label_445310;
        case 0x445314u: goto label_445314;
        case 0x445318u: goto label_445318;
        case 0x44531cu: goto label_44531c;
        case 0x445320u: goto label_445320;
        case 0x445324u: goto label_445324;
        case 0x445328u: goto label_445328;
        case 0x44532cu: goto label_44532c;
        case 0x445330u: goto label_445330;
        case 0x445334u: goto label_445334;
        case 0x445338u: goto label_445338;
        case 0x44533cu: goto label_44533c;
        case 0x445340u: goto label_445340;
        case 0x445344u: goto label_445344;
        case 0x445348u: goto label_445348;
        case 0x44534cu: goto label_44534c;
        case 0x445350u: goto label_445350;
        case 0x445354u: goto label_445354;
        case 0x445358u: goto label_445358;
        case 0x44535cu: goto label_44535c;
        case 0x445360u: goto label_445360;
        case 0x445364u: goto label_445364;
        case 0x445368u: goto label_445368;
        case 0x44536cu: goto label_44536c;
        case 0x445370u: goto label_445370;
        case 0x445374u: goto label_445374;
        case 0x445378u: goto label_445378;
        case 0x44537cu: goto label_44537c;
        case 0x445380u: goto label_445380;
        case 0x445384u: goto label_445384;
        case 0x445388u: goto label_445388;
        case 0x44538cu: goto label_44538c;
        case 0x445390u: goto label_445390;
        case 0x445394u: goto label_445394;
        case 0x445398u: goto label_445398;
        case 0x44539cu: goto label_44539c;
        case 0x4453a0u: goto label_4453a0;
        case 0x4453a4u: goto label_4453a4;
        case 0x4453a8u: goto label_4453a8;
        case 0x4453acu: goto label_4453ac;
        case 0x4453b0u: goto label_4453b0;
        case 0x4453b4u: goto label_4453b4;
        case 0x4453b8u: goto label_4453b8;
        case 0x4453bcu: goto label_4453bc;
        case 0x4453c0u: goto label_4453c0;
        case 0x4453c4u: goto label_4453c4;
        case 0x4453c8u: goto label_4453c8;
        case 0x4453ccu: goto label_4453cc;
        case 0x4453d0u: goto label_4453d0;
        case 0x4453d4u: goto label_4453d4;
        case 0x4453d8u: goto label_4453d8;
        case 0x4453dcu: goto label_4453dc;
        case 0x4453e0u: goto label_4453e0;
        case 0x4453e4u: goto label_4453e4;
        case 0x4453e8u: goto label_4453e8;
        case 0x4453ecu: goto label_4453ec;
        case 0x4453f0u: goto label_4453f0;
        case 0x4453f4u: goto label_4453f4;
        case 0x4453f8u: goto label_4453f8;
        case 0x4453fcu: goto label_4453fc;
        case 0x445400u: goto label_445400;
        case 0x445404u: goto label_445404;
        case 0x445408u: goto label_445408;
        case 0x44540cu: goto label_44540c;
        case 0x445410u: goto label_445410;
        case 0x445414u: goto label_445414;
        case 0x445418u: goto label_445418;
        case 0x44541cu: goto label_44541c;
        case 0x445420u: goto label_445420;
        case 0x445424u: goto label_445424;
        case 0x445428u: goto label_445428;
        case 0x44542cu: goto label_44542c;
        case 0x445430u: goto label_445430;
        case 0x445434u: goto label_445434;
        case 0x445438u: goto label_445438;
        case 0x44543cu: goto label_44543c;
        case 0x445440u: goto label_445440;
        case 0x445444u: goto label_445444;
        case 0x445448u: goto label_445448;
        case 0x44544cu: goto label_44544c;
        case 0x445450u: goto label_445450;
        case 0x445454u: goto label_445454;
        case 0x445458u: goto label_445458;
        case 0x44545cu: goto label_44545c;
        case 0x445460u: goto label_445460;
        case 0x445464u: goto label_445464;
        case 0x445468u: goto label_445468;
        case 0x44546cu: goto label_44546c;
        case 0x445470u: goto label_445470;
        case 0x445474u: goto label_445474;
        case 0x445478u: goto label_445478;
        case 0x44547cu: goto label_44547c;
        case 0x445480u: goto label_445480;
        case 0x445484u: goto label_445484;
        case 0x445488u: goto label_445488;
        case 0x44548cu: goto label_44548c;
        case 0x445490u: goto label_445490;
        case 0x445494u: goto label_445494;
        case 0x445498u: goto label_445498;
        case 0x44549cu: goto label_44549c;
        case 0x4454a0u: goto label_4454a0;
        case 0x4454a4u: goto label_4454a4;
        case 0x4454a8u: goto label_4454a8;
        case 0x4454acu: goto label_4454ac;
        case 0x4454b0u: goto label_4454b0;
        case 0x4454b4u: goto label_4454b4;
        case 0x4454b8u: goto label_4454b8;
        case 0x4454bcu: goto label_4454bc;
        case 0x4454c0u: goto label_4454c0;
        case 0x4454c4u: goto label_4454c4;
        case 0x4454c8u: goto label_4454c8;
        case 0x4454ccu: goto label_4454cc;
        case 0x4454d0u: goto label_4454d0;
        case 0x4454d4u: goto label_4454d4;
        case 0x4454d8u: goto label_4454d8;
        case 0x4454dcu: goto label_4454dc;
        case 0x4454e0u: goto label_4454e0;
        case 0x4454e4u: goto label_4454e4;
        case 0x4454e8u: goto label_4454e8;
        case 0x4454ecu: goto label_4454ec;
        case 0x4454f0u: goto label_4454f0;
        case 0x4454f4u: goto label_4454f4;
        case 0x4454f8u: goto label_4454f8;
        case 0x4454fcu: goto label_4454fc;
        case 0x445500u: goto label_445500;
        case 0x445504u: goto label_445504;
        case 0x445508u: goto label_445508;
        case 0x44550cu: goto label_44550c;
        case 0x445510u: goto label_445510;
        case 0x445514u: goto label_445514;
        case 0x445518u: goto label_445518;
        case 0x44551cu: goto label_44551c;
        case 0x445520u: goto label_445520;
        case 0x445524u: goto label_445524;
        case 0x445528u: goto label_445528;
        case 0x44552cu: goto label_44552c;
        case 0x445530u: goto label_445530;
        case 0x445534u: goto label_445534;
        case 0x445538u: goto label_445538;
        case 0x44553cu: goto label_44553c;
        case 0x445540u: goto label_445540;
        case 0x445544u: goto label_445544;
        case 0x445548u: goto label_445548;
        case 0x44554cu: goto label_44554c;
        case 0x445550u: goto label_445550;
        case 0x445554u: goto label_445554;
        case 0x445558u: goto label_445558;
        case 0x44555cu: goto label_44555c;
        case 0x445560u: goto label_445560;
        case 0x445564u: goto label_445564;
        case 0x445568u: goto label_445568;
        case 0x44556cu: goto label_44556c;
        case 0x445570u: goto label_445570;
        case 0x445574u: goto label_445574;
        case 0x445578u: goto label_445578;
        case 0x44557cu: goto label_44557c;
        case 0x445580u: goto label_445580;
        case 0x445584u: goto label_445584;
        case 0x445588u: goto label_445588;
        case 0x44558cu: goto label_44558c;
        case 0x445590u: goto label_445590;
        case 0x445594u: goto label_445594;
        case 0x445598u: goto label_445598;
        case 0x44559cu: goto label_44559c;
        case 0x4455a0u: goto label_4455a0;
        case 0x4455a4u: goto label_4455a4;
        case 0x4455a8u: goto label_4455a8;
        case 0x4455acu: goto label_4455ac;
        case 0x4455b0u: goto label_4455b0;
        case 0x4455b4u: goto label_4455b4;
        case 0x4455b8u: goto label_4455b8;
        case 0x4455bcu: goto label_4455bc;
        case 0x4455c0u: goto label_4455c0;
        case 0x4455c4u: goto label_4455c4;
        case 0x4455c8u: goto label_4455c8;
        case 0x4455ccu: goto label_4455cc;
        case 0x4455d0u: goto label_4455d0;
        case 0x4455d4u: goto label_4455d4;
        case 0x4455d8u: goto label_4455d8;
        case 0x4455dcu: goto label_4455dc;
        case 0x4455e0u: goto label_4455e0;
        case 0x4455e4u: goto label_4455e4;
        case 0x4455e8u: goto label_4455e8;
        case 0x4455ecu: goto label_4455ec;
        case 0x4455f0u: goto label_4455f0;
        case 0x4455f4u: goto label_4455f4;
        case 0x4455f8u: goto label_4455f8;
        case 0x4455fcu: goto label_4455fc;
        case 0x445600u: goto label_445600;
        case 0x445604u: goto label_445604;
        case 0x445608u: goto label_445608;
        case 0x44560cu: goto label_44560c;
        case 0x445610u: goto label_445610;
        case 0x445614u: goto label_445614;
        case 0x445618u: goto label_445618;
        case 0x44561cu: goto label_44561c;
        case 0x445620u: goto label_445620;
        case 0x445624u: goto label_445624;
        case 0x445628u: goto label_445628;
        case 0x44562cu: goto label_44562c;
        case 0x445630u: goto label_445630;
        case 0x445634u: goto label_445634;
        case 0x445638u: goto label_445638;
        case 0x44563cu: goto label_44563c;
        case 0x445640u: goto label_445640;
        case 0x445644u: goto label_445644;
        case 0x445648u: goto label_445648;
        case 0x44564cu: goto label_44564c;
        case 0x445650u: goto label_445650;
        case 0x445654u: goto label_445654;
        case 0x445658u: goto label_445658;
        case 0x44565cu: goto label_44565c;
        case 0x445660u: goto label_445660;
        case 0x445664u: goto label_445664;
        case 0x445668u: goto label_445668;
        case 0x44566cu: goto label_44566c;
        case 0x445670u: goto label_445670;
        case 0x445674u: goto label_445674;
        case 0x445678u: goto label_445678;
        case 0x44567cu: goto label_44567c;
        case 0x445680u: goto label_445680;
        case 0x445684u: goto label_445684;
        case 0x445688u: goto label_445688;
        case 0x44568cu: goto label_44568c;
        case 0x445690u: goto label_445690;
        case 0x445694u: goto label_445694;
        case 0x445698u: goto label_445698;
        case 0x44569cu: goto label_44569c;
        case 0x4456a0u: goto label_4456a0;
        case 0x4456a4u: goto label_4456a4;
        case 0x4456a8u: goto label_4456a8;
        case 0x4456acu: goto label_4456ac;
        case 0x4456b0u: goto label_4456b0;
        case 0x4456b4u: goto label_4456b4;
        case 0x4456b8u: goto label_4456b8;
        case 0x4456bcu: goto label_4456bc;
        case 0x4456c0u: goto label_4456c0;
        case 0x4456c4u: goto label_4456c4;
        case 0x4456c8u: goto label_4456c8;
        case 0x4456ccu: goto label_4456cc;
        case 0x4456d0u: goto label_4456d0;
        case 0x4456d4u: goto label_4456d4;
        case 0x4456d8u: goto label_4456d8;
        case 0x4456dcu: goto label_4456dc;
        case 0x4456e0u: goto label_4456e0;
        case 0x4456e4u: goto label_4456e4;
        case 0x4456e8u: goto label_4456e8;
        case 0x4456ecu: goto label_4456ec;
        case 0x4456f0u: goto label_4456f0;
        case 0x4456f4u: goto label_4456f4;
        case 0x4456f8u: goto label_4456f8;
        case 0x4456fcu: goto label_4456fc;
        case 0x445700u: goto label_445700;
        case 0x445704u: goto label_445704;
        case 0x445708u: goto label_445708;
        case 0x44570cu: goto label_44570c;
        case 0x445710u: goto label_445710;
        case 0x445714u: goto label_445714;
        case 0x445718u: goto label_445718;
        case 0x44571cu: goto label_44571c;
        case 0x445720u: goto label_445720;
        case 0x445724u: goto label_445724;
        case 0x445728u: goto label_445728;
        case 0x44572cu: goto label_44572c;
        case 0x445730u: goto label_445730;
        case 0x445734u: goto label_445734;
        case 0x445738u: goto label_445738;
        case 0x44573cu: goto label_44573c;
        case 0x445740u: goto label_445740;
        case 0x445744u: goto label_445744;
        case 0x445748u: goto label_445748;
        case 0x44574cu: goto label_44574c;
        case 0x445750u: goto label_445750;
        case 0x445754u: goto label_445754;
        case 0x445758u: goto label_445758;
        case 0x44575cu: goto label_44575c;
        case 0x445760u: goto label_445760;
        case 0x445764u: goto label_445764;
        case 0x445768u: goto label_445768;
        case 0x44576cu: goto label_44576c;
        case 0x445770u: goto label_445770;
        case 0x445774u: goto label_445774;
        case 0x445778u: goto label_445778;
        case 0x44577cu: goto label_44577c;
        case 0x445780u: goto label_445780;
        case 0x445784u: goto label_445784;
        case 0x445788u: goto label_445788;
        case 0x44578cu: goto label_44578c;
        case 0x445790u: goto label_445790;
        case 0x445794u: goto label_445794;
        case 0x445798u: goto label_445798;
        case 0x44579cu: goto label_44579c;
        case 0x4457a0u: goto label_4457a0;
        case 0x4457a4u: goto label_4457a4;
        case 0x4457a8u: goto label_4457a8;
        case 0x4457acu: goto label_4457ac;
        case 0x4457b0u: goto label_4457b0;
        case 0x4457b4u: goto label_4457b4;
        case 0x4457b8u: goto label_4457b8;
        case 0x4457bcu: goto label_4457bc;
        case 0x4457c0u: goto label_4457c0;
        case 0x4457c4u: goto label_4457c4;
        case 0x4457c8u: goto label_4457c8;
        case 0x4457ccu: goto label_4457cc;
        case 0x4457d0u: goto label_4457d0;
        case 0x4457d4u: goto label_4457d4;
        case 0x4457d8u: goto label_4457d8;
        case 0x4457dcu: goto label_4457dc;
        case 0x4457e0u: goto label_4457e0;
        case 0x4457e4u: goto label_4457e4;
        case 0x4457e8u: goto label_4457e8;
        case 0x4457ecu: goto label_4457ec;
        case 0x4457f0u: goto label_4457f0;
        case 0x4457f4u: goto label_4457f4;
        case 0x4457f8u: goto label_4457f8;
        case 0x4457fcu: goto label_4457fc;
        case 0x445800u: goto label_445800;
        case 0x445804u: goto label_445804;
        case 0x445808u: goto label_445808;
        case 0x44580cu: goto label_44580c;
        case 0x445810u: goto label_445810;
        case 0x445814u: goto label_445814;
        case 0x445818u: goto label_445818;
        case 0x44581cu: goto label_44581c;
        case 0x445820u: goto label_445820;
        case 0x445824u: goto label_445824;
        case 0x445828u: goto label_445828;
        case 0x44582cu: goto label_44582c;
        case 0x445830u: goto label_445830;
        case 0x445834u: goto label_445834;
        case 0x445838u: goto label_445838;
        case 0x44583cu: goto label_44583c;
        case 0x445840u: goto label_445840;
        case 0x445844u: goto label_445844;
        case 0x445848u: goto label_445848;
        case 0x44584cu: goto label_44584c;
        case 0x445850u: goto label_445850;
        case 0x445854u: goto label_445854;
        case 0x445858u: goto label_445858;
        case 0x44585cu: goto label_44585c;
        case 0x445860u: goto label_445860;
        case 0x445864u: goto label_445864;
        case 0x445868u: goto label_445868;
        case 0x44586cu: goto label_44586c;
        case 0x445870u: goto label_445870;
        case 0x445874u: goto label_445874;
        case 0x445878u: goto label_445878;
        case 0x44587cu: goto label_44587c;
        case 0x445880u: goto label_445880;
        case 0x445884u: goto label_445884;
        case 0x445888u: goto label_445888;
        case 0x44588cu: goto label_44588c;
        case 0x445890u: goto label_445890;
        case 0x445894u: goto label_445894;
        case 0x445898u: goto label_445898;
        case 0x44589cu: goto label_44589c;
        case 0x4458a0u: goto label_4458a0;
        case 0x4458a4u: goto label_4458a4;
        case 0x4458a8u: goto label_4458a8;
        case 0x4458acu: goto label_4458ac;
        case 0x4458b0u: goto label_4458b0;
        case 0x4458b4u: goto label_4458b4;
        case 0x4458b8u: goto label_4458b8;
        case 0x4458bcu: goto label_4458bc;
        case 0x4458c0u: goto label_4458c0;
        case 0x4458c4u: goto label_4458c4;
        case 0x4458c8u: goto label_4458c8;
        case 0x4458ccu: goto label_4458cc;
        case 0x4458d0u: goto label_4458d0;
        case 0x4458d4u: goto label_4458d4;
        case 0x4458d8u: goto label_4458d8;
        case 0x4458dcu: goto label_4458dc;
        case 0x4458e0u: goto label_4458e0;
        case 0x4458e4u: goto label_4458e4;
        case 0x4458e8u: goto label_4458e8;
        case 0x4458ecu: goto label_4458ec;
        case 0x4458f0u: goto label_4458f0;
        case 0x4458f4u: goto label_4458f4;
        case 0x4458f8u: goto label_4458f8;
        case 0x4458fcu: goto label_4458fc;
        case 0x445900u: goto label_445900;
        case 0x445904u: goto label_445904;
        case 0x445908u: goto label_445908;
        case 0x44590cu: goto label_44590c;
        case 0x445910u: goto label_445910;
        case 0x445914u: goto label_445914;
        case 0x445918u: goto label_445918;
        case 0x44591cu: goto label_44591c;
        case 0x445920u: goto label_445920;
        case 0x445924u: goto label_445924;
        case 0x445928u: goto label_445928;
        case 0x44592cu: goto label_44592c;
        case 0x445930u: goto label_445930;
        case 0x445934u: goto label_445934;
        case 0x445938u: goto label_445938;
        case 0x44593cu: goto label_44593c;
        case 0x445940u: goto label_445940;
        case 0x445944u: goto label_445944;
        case 0x445948u: goto label_445948;
        case 0x44594cu: goto label_44594c;
        case 0x445950u: goto label_445950;
        case 0x445954u: goto label_445954;
        case 0x445958u: goto label_445958;
        case 0x44595cu: goto label_44595c;
        case 0x445960u: goto label_445960;
        case 0x445964u: goto label_445964;
        case 0x445968u: goto label_445968;
        case 0x44596cu: goto label_44596c;
        case 0x445970u: goto label_445970;
        case 0x445974u: goto label_445974;
        case 0x445978u: goto label_445978;
        case 0x44597cu: goto label_44597c;
        case 0x445980u: goto label_445980;
        case 0x445984u: goto label_445984;
        case 0x445988u: goto label_445988;
        case 0x44598cu: goto label_44598c;
        case 0x445990u: goto label_445990;
        case 0x445994u: goto label_445994;
        case 0x445998u: goto label_445998;
        case 0x44599cu: goto label_44599c;
        case 0x4459a0u: goto label_4459a0;
        case 0x4459a4u: goto label_4459a4;
        case 0x4459a8u: goto label_4459a8;
        case 0x4459acu: goto label_4459ac;
        case 0x4459b0u: goto label_4459b0;
        case 0x4459b4u: goto label_4459b4;
        case 0x4459b8u: goto label_4459b8;
        case 0x4459bcu: goto label_4459bc;
        case 0x4459c0u: goto label_4459c0;
        case 0x4459c4u: goto label_4459c4;
        case 0x4459c8u: goto label_4459c8;
        case 0x4459ccu: goto label_4459cc;
        case 0x4459d0u: goto label_4459d0;
        case 0x4459d4u: goto label_4459d4;
        case 0x4459d8u: goto label_4459d8;
        case 0x4459dcu: goto label_4459dc;
        case 0x4459e0u: goto label_4459e0;
        case 0x4459e4u: goto label_4459e4;
        case 0x4459e8u: goto label_4459e8;
        case 0x4459ecu: goto label_4459ec;
        case 0x4459f0u: goto label_4459f0;
        case 0x4459f4u: goto label_4459f4;
        case 0x4459f8u: goto label_4459f8;
        case 0x4459fcu: goto label_4459fc;
        case 0x445a00u: goto label_445a00;
        case 0x445a04u: goto label_445a04;
        case 0x445a08u: goto label_445a08;
        case 0x445a0cu: goto label_445a0c;
        case 0x445a10u: goto label_445a10;
        case 0x445a14u: goto label_445a14;
        case 0x445a18u: goto label_445a18;
        case 0x445a1cu: goto label_445a1c;
        case 0x445a20u: goto label_445a20;
        case 0x445a24u: goto label_445a24;
        case 0x445a28u: goto label_445a28;
        case 0x445a2cu: goto label_445a2c;
        case 0x445a30u: goto label_445a30;
        case 0x445a34u: goto label_445a34;
        case 0x445a38u: goto label_445a38;
        case 0x445a3cu: goto label_445a3c;
        case 0x445a40u: goto label_445a40;
        case 0x445a44u: goto label_445a44;
        case 0x445a48u: goto label_445a48;
        case 0x445a4cu: goto label_445a4c;
        case 0x445a50u: goto label_445a50;
        case 0x445a54u: goto label_445a54;
        case 0x445a58u: goto label_445a58;
        case 0x445a5cu: goto label_445a5c;
        case 0x445a60u: goto label_445a60;
        case 0x445a64u: goto label_445a64;
        case 0x445a68u: goto label_445a68;
        case 0x445a6cu: goto label_445a6c;
        case 0x445a70u: goto label_445a70;
        case 0x445a74u: goto label_445a74;
        case 0x445a78u: goto label_445a78;
        case 0x445a7cu: goto label_445a7c;
        case 0x445a80u: goto label_445a80;
        case 0x445a84u: goto label_445a84;
        case 0x445a88u: goto label_445a88;
        case 0x445a8cu: goto label_445a8c;
        case 0x445a90u: goto label_445a90;
        case 0x445a94u: goto label_445a94;
        case 0x445a98u: goto label_445a98;
        case 0x445a9cu: goto label_445a9c;
        case 0x445aa0u: goto label_445aa0;
        case 0x445aa4u: goto label_445aa4;
        case 0x445aa8u: goto label_445aa8;
        case 0x445aacu: goto label_445aac;
        case 0x445ab0u: goto label_445ab0;
        case 0x445ab4u: goto label_445ab4;
        case 0x445ab8u: goto label_445ab8;
        case 0x445abcu: goto label_445abc;
        case 0x445ac0u: goto label_445ac0;
        case 0x445ac4u: goto label_445ac4;
        case 0x445ac8u: goto label_445ac8;
        case 0x445accu: goto label_445acc;
        case 0x445ad0u: goto label_445ad0;
        case 0x445ad4u: goto label_445ad4;
        case 0x445ad8u: goto label_445ad8;
        case 0x445adcu: goto label_445adc;
        case 0x445ae0u: goto label_445ae0;
        case 0x445ae4u: goto label_445ae4;
        case 0x445ae8u: goto label_445ae8;
        case 0x445aecu: goto label_445aec;
        case 0x445af0u: goto label_445af0;
        case 0x445af4u: goto label_445af4;
        case 0x445af8u: goto label_445af8;
        case 0x445afcu: goto label_445afc;
        case 0x445b00u: goto label_445b00;
        case 0x445b04u: goto label_445b04;
        case 0x445b08u: goto label_445b08;
        case 0x445b0cu: goto label_445b0c;
        case 0x445b10u: goto label_445b10;
        case 0x445b14u: goto label_445b14;
        case 0x445b18u: goto label_445b18;
        case 0x445b1cu: goto label_445b1c;
        case 0x445b20u: goto label_445b20;
        case 0x445b24u: goto label_445b24;
        case 0x445b28u: goto label_445b28;
        case 0x445b2cu: goto label_445b2c;
        case 0x445b30u: goto label_445b30;
        case 0x445b34u: goto label_445b34;
        case 0x445b38u: goto label_445b38;
        case 0x445b3cu: goto label_445b3c;
        case 0x445b40u: goto label_445b40;
        case 0x445b44u: goto label_445b44;
        case 0x445b48u: goto label_445b48;
        case 0x445b4cu: goto label_445b4c;
        case 0x445b50u: goto label_445b50;
        case 0x445b54u: goto label_445b54;
        case 0x445b58u: goto label_445b58;
        case 0x445b5cu: goto label_445b5c;
        case 0x445b60u: goto label_445b60;
        case 0x445b64u: goto label_445b64;
        case 0x445b68u: goto label_445b68;
        case 0x445b6cu: goto label_445b6c;
        case 0x445b70u: goto label_445b70;
        case 0x445b74u: goto label_445b74;
        case 0x445b78u: goto label_445b78;
        case 0x445b7cu: goto label_445b7c;
        case 0x445b80u: goto label_445b80;
        case 0x445b84u: goto label_445b84;
        case 0x445b88u: goto label_445b88;
        case 0x445b8cu: goto label_445b8c;
        case 0x445b90u: goto label_445b90;
        case 0x445b94u: goto label_445b94;
        case 0x445b98u: goto label_445b98;
        case 0x445b9cu: goto label_445b9c;
        case 0x445ba0u: goto label_445ba0;
        case 0x445ba4u: goto label_445ba4;
        case 0x445ba8u: goto label_445ba8;
        case 0x445bacu: goto label_445bac;
        case 0x445bb0u: goto label_445bb0;
        case 0x445bb4u: goto label_445bb4;
        case 0x445bb8u: goto label_445bb8;
        case 0x445bbcu: goto label_445bbc;
        case 0x445bc0u: goto label_445bc0;
        case 0x445bc4u: goto label_445bc4;
        case 0x445bc8u: goto label_445bc8;
        case 0x445bccu: goto label_445bcc;
        case 0x445bd0u: goto label_445bd0;
        case 0x445bd4u: goto label_445bd4;
        case 0x445bd8u: goto label_445bd8;
        case 0x445bdcu: goto label_445bdc;
        case 0x445be0u: goto label_445be0;
        case 0x445be4u: goto label_445be4;
        case 0x445be8u: goto label_445be8;
        case 0x445becu: goto label_445bec;
        case 0x445bf0u: goto label_445bf0;
        case 0x445bf4u: goto label_445bf4;
        case 0x445bf8u: goto label_445bf8;
        case 0x445bfcu: goto label_445bfc;
        case 0x445c00u: goto label_445c00;
        case 0x445c04u: goto label_445c04;
        case 0x445c08u: goto label_445c08;
        case 0x445c0cu: goto label_445c0c;
        case 0x445c10u: goto label_445c10;
        case 0x445c14u: goto label_445c14;
        case 0x445c18u: goto label_445c18;
        case 0x445c1cu: goto label_445c1c;
        case 0x445c20u: goto label_445c20;
        case 0x445c24u: goto label_445c24;
        case 0x445c28u: goto label_445c28;
        case 0x445c2cu: goto label_445c2c;
        case 0x445c30u: goto label_445c30;
        case 0x445c34u: goto label_445c34;
        case 0x445c38u: goto label_445c38;
        case 0x445c3cu: goto label_445c3c;
        case 0x445c40u: goto label_445c40;
        case 0x445c44u: goto label_445c44;
        case 0x445c48u: goto label_445c48;
        case 0x445c4cu: goto label_445c4c;
        case 0x445c50u: goto label_445c50;
        case 0x445c54u: goto label_445c54;
        case 0x445c58u: goto label_445c58;
        case 0x445c5cu: goto label_445c5c;
        case 0x445c60u: goto label_445c60;
        case 0x445c64u: goto label_445c64;
        case 0x445c68u: goto label_445c68;
        case 0x445c6cu: goto label_445c6c;
        case 0x445c70u: goto label_445c70;
        case 0x445c74u: goto label_445c74;
        case 0x445c78u: goto label_445c78;
        case 0x445c7cu: goto label_445c7c;
        case 0x445c80u: goto label_445c80;
        case 0x445c84u: goto label_445c84;
        case 0x445c88u: goto label_445c88;
        case 0x445c8cu: goto label_445c8c;
        case 0x445c90u: goto label_445c90;
        case 0x445c94u: goto label_445c94;
        case 0x445c98u: goto label_445c98;
        case 0x445c9cu: goto label_445c9c;
        case 0x445ca0u: goto label_445ca0;
        case 0x445ca4u: goto label_445ca4;
        case 0x445ca8u: goto label_445ca8;
        case 0x445cacu: goto label_445cac;
        case 0x445cb0u: goto label_445cb0;
        case 0x445cb4u: goto label_445cb4;
        case 0x445cb8u: goto label_445cb8;
        case 0x445cbcu: goto label_445cbc;
        case 0x445cc0u: goto label_445cc0;
        case 0x445cc4u: goto label_445cc4;
        case 0x445cc8u: goto label_445cc8;
        case 0x445cccu: goto label_445ccc;
        case 0x445cd0u: goto label_445cd0;
        case 0x445cd4u: goto label_445cd4;
        case 0x445cd8u: goto label_445cd8;
        case 0x445cdcu: goto label_445cdc;
        case 0x445ce0u: goto label_445ce0;
        case 0x445ce4u: goto label_445ce4;
        case 0x445ce8u: goto label_445ce8;
        case 0x445cecu: goto label_445cec;
        case 0x445cf0u: goto label_445cf0;
        case 0x445cf4u: goto label_445cf4;
        case 0x445cf8u: goto label_445cf8;
        case 0x445cfcu: goto label_445cfc;
        case 0x445d00u: goto label_445d00;
        case 0x445d04u: goto label_445d04;
        case 0x445d08u: goto label_445d08;
        case 0x445d0cu: goto label_445d0c;
        case 0x445d10u: goto label_445d10;
        case 0x445d14u: goto label_445d14;
        case 0x445d18u: goto label_445d18;
        case 0x445d1cu: goto label_445d1c;
        case 0x445d20u: goto label_445d20;
        case 0x445d24u: goto label_445d24;
        case 0x445d28u: goto label_445d28;
        case 0x445d2cu: goto label_445d2c;
        case 0x445d30u: goto label_445d30;
        case 0x445d34u: goto label_445d34;
        case 0x445d38u: goto label_445d38;
        case 0x445d3cu: goto label_445d3c;
        case 0x445d40u: goto label_445d40;
        case 0x445d44u: goto label_445d44;
        case 0x445d48u: goto label_445d48;
        case 0x445d4cu: goto label_445d4c;
        case 0x445d50u: goto label_445d50;
        case 0x445d54u: goto label_445d54;
        case 0x445d58u: goto label_445d58;
        case 0x445d5cu: goto label_445d5c;
        case 0x445d60u: goto label_445d60;
        case 0x445d64u: goto label_445d64;
        case 0x445d68u: goto label_445d68;
        case 0x445d6cu: goto label_445d6c;
        case 0x445d70u: goto label_445d70;
        case 0x445d74u: goto label_445d74;
        case 0x445d78u: goto label_445d78;
        case 0x445d7cu: goto label_445d7c;
        case 0x445d80u: goto label_445d80;
        case 0x445d84u: goto label_445d84;
        case 0x445d88u: goto label_445d88;
        case 0x445d8cu: goto label_445d8c;
        case 0x445d90u: goto label_445d90;
        case 0x445d94u: goto label_445d94;
        case 0x445d98u: goto label_445d98;
        case 0x445d9cu: goto label_445d9c;
        case 0x445da0u: goto label_445da0;
        case 0x445da4u: goto label_445da4;
        case 0x445da8u: goto label_445da8;
        case 0x445dacu: goto label_445dac;
        case 0x445db0u: goto label_445db0;
        case 0x445db4u: goto label_445db4;
        case 0x445db8u: goto label_445db8;
        case 0x445dbcu: goto label_445dbc;
        case 0x445dc0u: goto label_445dc0;
        case 0x445dc4u: goto label_445dc4;
        case 0x445dc8u: goto label_445dc8;
        case 0x445dccu: goto label_445dcc;
        case 0x445dd0u: goto label_445dd0;
        case 0x445dd4u: goto label_445dd4;
        case 0x445dd8u: goto label_445dd8;
        case 0x445ddcu: goto label_445ddc;
        case 0x445de0u: goto label_445de0;
        case 0x445de4u: goto label_445de4;
        case 0x445de8u: goto label_445de8;
        case 0x445decu: goto label_445dec;
        case 0x445df0u: goto label_445df0;
        case 0x445df4u: goto label_445df4;
        case 0x445df8u: goto label_445df8;
        case 0x445dfcu: goto label_445dfc;
        case 0x445e00u: goto label_445e00;
        case 0x445e04u: goto label_445e04;
        case 0x445e08u: goto label_445e08;
        case 0x445e0cu: goto label_445e0c;
        case 0x445e10u: goto label_445e10;
        case 0x445e14u: goto label_445e14;
        case 0x445e18u: goto label_445e18;
        case 0x445e1cu: goto label_445e1c;
        case 0x445e20u: goto label_445e20;
        case 0x445e24u: goto label_445e24;
        case 0x445e28u: goto label_445e28;
        case 0x445e2cu: goto label_445e2c;
        case 0x445e30u: goto label_445e30;
        case 0x445e34u: goto label_445e34;
        case 0x445e38u: goto label_445e38;
        case 0x445e3cu: goto label_445e3c;
        case 0x445e40u: goto label_445e40;
        case 0x445e44u: goto label_445e44;
        case 0x445e48u: goto label_445e48;
        case 0x445e4cu: goto label_445e4c;
        case 0x445e50u: goto label_445e50;
        case 0x445e54u: goto label_445e54;
        case 0x445e58u: goto label_445e58;
        case 0x445e5cu: goto label_445e5c;
        case 0x445e60u: goto label_445e60;
        case 0x445e64u: goto label_445e64;
        case 0x445e68u: goto label_445e68;
        case 0x445e6cu: goto label_445e6c;
        case 0x445e70u: goto label_445e70;
        case 0x445e74u: goto label_445e74;
        case 0x445e78u: goto label_445e78;
        case 0x445e7cu: goto label_445e7c;
        case 0x445e80u: goto label_445e80;
        case 0x445e84u: goto label_445e84;
        case 0x445e88u: goto label_445e88;
        case 0x445e8cu: goto label_445e8c;
        case 0x445e90u: goto label_445e90;
        case 0x445e94u: goto label_445e94;
        case 0x445e98u: goto label_445e98;
        case 0x445e9cu: goto label_445e9c;
        case 0x445ea0u: goto label_445ea0;
        case 0x445ea4u: goto label_445ea4;
        case 0x445ea8u: goto label_445ea8;
        case 0x445eacu: goto label_445eac;
        case 0x445eb0u: goto label_445eb0;
        case 0x445eb4u: goto label_445eb4;
        case 0x445eb8u: goto label_445eb8;
        case 0x445ebcu: goto label_445ebc;
        case 0x445ec0u: goto label_445ec0;
        case 0x445ec4u: goto label_445ec4;
        case 0x445ec8u: goto label_445ec8;
        case 0x445eccu: goto label_445ecc;
        case 0x445ed0u: goto label_445ed0;
        case 0x445ed4u: goto label_445ed4;
        case 0x445ed8u: goto label_445ed8;
        case 0x445edcu: goto label_445edc;
        case 0x445ee0u: goto label_445ee0;
        case 0x445ee4u: goto label_445ee4;
        case 0x445ee8u: goto label_445ee8;
        case 0x445eecu: goto label_445eec;
        case 0x445ef0u: goto label_445ef0;
        case 0x445ef4u: goto label_445ef4;
        case 0x445ef8u: goto label_445ef8;
        case 0x445efcu: goto label_445efc;
        case 0x445f00u: goto label_445f00;
        case 0x445f04u: goto label_445f04;
        case 0x445f08u: goto label_445f08;
        case 0x445f0cu: goto label_445f0c;
        case 0x445f10u: goto label_445f10;
        case 0x445f14u: goto label_445f14;
        case 0x445f18u: goto label_445f18;
        case 0x445f1cu: goto label_445f1c;
        case 0x445f20u: goto label_445f20;
        case 0x445f24u: goto label_445f24;
        case 0x445f28u: goto label_445f28;
        case 0x445f2cu: goto label_445f2c;
        case 0x445f30u: goto label_445f30;
        case 0x445f34u: goto label_445f34;
        case 0x445f38u: goto label_445f38;
        case 0x445f3cu: goto label_445f3c;
        case 0x445f40u: goto label_445f40;
        case 0x445f44u: goto label_445f44;
        case 0x445f48u: goto label_445f48;
        case 0x445f4cu: goto label_445f4c;
        case 0x445f50u: goto label_445f50;
        case 0x445f54u: goto label_445f54;
        case 0x445f58u: goto label_445f58;
        case 0x445f5cu: goto label_445f5c;
        case 0x445f60u: goto label_445f60;
        case 0x445f64u: goto label_445f64;
        case 0x445f68u: goto label_445f68;
        case 0x445f6cu: goto label_445f6c;
        case 0x445f70u: goto label_445f70;
        case 0x445f74u: goto label_445f74;
        case 0x445f78u: goto label_445f78;
        case 0x445f7cu: goto label_445f7c;
        case 0x445f80u: goto label_445f80;
        case 0x445f84u: goto label_445f84;
        case 0x445f88u: goto label_445f88;
        case 0x445f8cu: goto label_445f8c;
        case 0x445f90u: goto label_445f90;
        case 0x445f94u: goto label_445f94;
        case 0x445f98u: goto label_445f98;
        case 0x445f9cu: goto label_445f9c;
        case 0x445fa0u: goto label_445fa0;
        case 0x445fa4u: goto label_445fa4;
        case 0x445fa8u: goto label_445fa8;
        case 0x445facu: goto label_445fac;
        case 0x445fb0u: goto label_445fb0;
        case 0x445fb4u: goto label_445fb4;
        case 0x445fb8u: goto label_445fb8;
        case 0x445fbcu: goto label_445fbc;
        case 0x445fc0u: goto label_445fc0;
        case 0x445fc4u: goto label_445fc4;
        case 0x445fc8u: goto label_445fc8;
        case 0x445fccu: goto label_445fcc;
        case 0x445fd0u: goto label_445fd0;
        case 0x445fd4u: goto label_445fd4;
        case 0x445fd8u: goto label_445fd8;
        case 0x445fdcu: goto label_445fdc;
        case 0x445fe0u: goto label_445fe0;
        case 0x445fe4u: goto label_445fe4;
        case 0x445fe8u: goto label_445fe8;
        case 0x445fecu: goto label_445fec;
        case 0x445ff0u: goto label_445ff0;
        case 0x445ff4u: goto label_445ff4;
        case 0x445ff8u: goto label_445ff8;
        case 0x445ffcu: goto label_445ffc;
        case 0x446000u: goto label_446000;
        case 0x446004u: goto label_446004;
        case 0x446008u: goto label_446008;
        case 0x44600cu: goto label_44600c;
        case 0x446010u: goto label_446010;
        case 0x446014u: goto label_446014;
        case 0x446018u: goto label_446018;
        case 0x44601cu: goto label_44601c;
        case 0x446020u: goto label_446020;
        case 0x446024u: goto label_446024;
        case 0x446028u: goto label_446028;
        case 0x44602cu: goto label_44602c;
        case 0x446030u: goto label_446030;
        case 0x446034u: goto label_446034;
        case 0x446038u: goto label_446038;
        case 0x44603cu: goto label_44603c;
        case 0x446040u: goto label_446040;
        case 0x446044u: goto label_446044;
        case 0x446048u: goto label_446048;
        case 0x44604cu: goto label_44604c;
        case 0x446050u: goto label_446050;
        case 0x446054u: goto label_446054;
        case 0x446058u: goto label_446058;
        case 0x44605cu: goto label_44605c;
        case 0x446060u: goto label_446060;
        case 0x446064u: goto label_446064;
        case 0x446068u: goto label_446068;
        case 0x44606cu: goto label_44606c;
        case 0x446070u: goto label_446070;
        case 0x446074u: goto label_446074;
        case 0x446078u: goto label_446078;
        case 0x44607cu: goto label_44607c;
        case 0x446080u: goto label_446080;
        case 0x446084u: goto label_446084;
        case 0x446088u: goto label_446088;
        case 0x44608cu: goto label_44608c;
        case 0x446090u: goto label_446090;
        case 0x446094u: goto label_446094;
        case 0x446098u: goto label_446098;
        case 0x44609cu: goto label_44609c;
        case 0x4460a0u: goto label_4460a0;
        case 0x4460a4u: goto label_4460a4;
        case 0x4460a8u: goto label_4460a8;
        case 0x4460acu: goto label_4460ac;
        case 0x4460b0u: goto label_4460b0;
        case 0x4460b4u: goto label_4460b4;
        case 0x4460b8u: goto label_4460b8;
        case 0x4460bcu: goto label_4460bc;
        case 0x4460c0u: goto label_4460c0;
        case 0x4460c4u: goto label_4460c4;
        case 0x4460c8u: goto label_4460c8;
        case 0x4460ccu: goto label_4460cc;
        case 0x4460d0u: goto label_4460d0;
        case 0x4460d4u: goto label_4460d4;
        case 0x4460d8u: goto label_4460d8;
        case 0x4460dcu: goto label_4460dc;
        case 0x4460e0u: goto label_4460e0;
        case 0x4460e4u: goto label_4460e4;
        case 0x4460e8u: goto label_4460e8;
        case 0x4460ecu: goto label_4460ec;
        case 0x4460f0u: goto label_4460f0;
        case 0x4460f4u: goto label_4460f4;
        case 0x4460f8u: goto label_4460f8;
        case 0x4460fcu: goto label_4460fc;
        case 0x446100u: goto label_446100;
        case 0x446104u: goto label_446104;
        case 0x446108u: goto label_446108;
        case 0x44610cu: goto label_44610c;
        case 0x446110u: goto label_446110;
        case 0x446114u: goto label_446114;
        case 0x446118u: goto label_446118;
        case 0x44611cu: goto label_44611c;
        case 0x446120u: goto label_446120;
        case 0x446124u: goto label_446124;
        case 0x446128u: goto label_446128;
        case 0x44612cu: goto label_44612c;
        case 0x446130u: goto label_446130;
        case 0x446134u: goto label_446134;
        case 0x446138u: goto label_446138;
        case 0x44613cu: goto label_44613c;
        case 0x446140u: goto label_446140;
        case 0x446144u: goto label_446144;
        case 0x446148u: goto label_446148;
        case 0x44614cu: goto label_44614c;
        case 0x446150u: goto label_446150;
        case 0x446154u: goto label_446154;
        case 0x446158u: goto label_446158;
        case 0x44615cu: goto label_44615c;
        case 0x446160u: goto label_446160;
        case 0x446164u: goto label_446164;
        case 0x446168u: goto label_446168;
        case 0x44616cu: goto label_44616c;
        case 0x446170u: goto label_446170;
        case 0x446174u: goto label_446174;
        case 0x446178u: goto label_446178;
        case 0x44617cu: goto label_44617c;
        case 0x446180u: goto label_446180;
        case 0x446184u: goto label_446184;
        case 0x446188u: goto label_446188;
        case 0x44618cu: goto label_44618c;
        case 0x446190u: goto label_446190;
        case 0x446194u: goto label_446194;
        case 0x446198u: goto label_446198;
        case 0x44619cu: goto label_44619c;
        case 0x4461a0u: goto label_4461a0;
        case 0x4461a4u: goto label_4461a4;
        case 0x4461a8u: goto label_4461a8;
        case 0x4461acu: goto label_4461ac;
        case 0x4461b0u: goto label_4461b0;
        case 0x4461b4u: goto label_4461b4;
        case 0x4461b8u: goto label_4461b8;
        case 0x4461bcu: goto label_4461bc;
        case 0x4461c0u: goto label_4461c0;
        case 0x4461c4u: goto label_4461c4;
        case 0x4461c8u: goto label_4461c8;
        case 0x4461ccu: goto label_4461cc;
        case 0x4461d0u: goto label_4461d0;
        case 0x4461d4u: goto label_4461d4;
        case 0x4461d8u: goto label_4461d8;
        case 0x4461dcu: goto label_4461dc;
        case 0x4461e0u: goto label_4461e0;
        case 0x4461e4u: goto label_4461e4;
        case 0x4461e8u: goto label_4461e8;
        case 0x4461ecu: goto label_4461ec;
        case 0x4461f0u: goto label_4461f0;
        case 0x4461f4u: goto label_4461f4;
        case 0x4461f8u: goto label_4461f8;
        case 0x4461fcu: goto label_4461fc;
        case 0x446200u: goto label_446200;
        case 0x446204u: goto label_446204;
        case 0x446208u: goto label_446208;
        case 0x44620cu: goto label_44620c;
        case 0x446210u: goto label_446210;
        case 0x446214u: goto label_446214;
        case 0x446218u: goto label_446218;
        case 0x44621cu: goto label_44621c;
        case 0x446220u: goto label_446220;
        case 0x446224u: goto label_446224;
        case 0x446228u: goto label_446228;
        case 0x44622cu: goto label_44622c;
        case 0x446230u: goto label_446230;
        case 0x446234u: goto label_446234;
        case 0x446238u: goto label_446238;
        case 0x44623cu: goto label_44623c;
        case 0x446240u: goto label_446240;
        case 0x446244u: goto label_446244;
        case 0x446248u: goto label_446248;
        case 0x44624cu: goto label_44624c;
        case 0x446250u: goto label_446250;
        case 0x446254u: goto label_446254;
        case 0x446258u: goto label_446258;
        case 0x44625cu: goto label_44625c;
        case 0x446260u: goto label_446260;
        case 0x446264u: goto label_446264;
        case 0x446268u: goto label_446268;
        case 0x44626cu: goto label_44626c;
        case 0x446270u: goto label_446270;
        case 0x446274u: goto label_446274;
        case 0x446278u: goto label_446278;
        case 0x44627cu: goto label_44627c;
        case 0x446280u: goto label_446280;
        case 0x446284u: goto label_446284;
        case 0x446288u: goto label_446288;
        case 0x44628cu: goto label_44628c;
        case 0x446290u: goto label_446290;
        case 0x446294u: goto label_446294;
        case 0x446298u: goto label_446298;
        case 0x44629cu: goto label_44629c;
        case 0x4462a0u: goto label_4462a0;
        case 0x4462a4u: goto label_4462a4;
        case 0x4462a8u: goto label_4462a8;
        case 0x4462acu: goto label_4462ac;
        case 0x4462b0u: goto label_4462b0;
        case 0x4462b4u: goto label_4462b4;
        case 0x4462b8u: goto label_4462b8;
        case 0x4462bcu: goto label_4462bc;
        case 0x4462c0u: goto label_4462c0;
        case 0x4462c4u: goto label_4462c4;
        case 0x4462c8u: goto label_4462c8;
        case 0x4462ccu: goto label_4462cc;
        case 0x4462d0u: goto label_4462d0;
        case 0x4462d4u: goto label_4462d4;
        case 0x4462d8u: goto label_4462d8;
        case 0x4462dcu: goto label_4462dc;
        case 0x4462e0u: goto label_4462e0;
        case 0x4462e4u: goto label_4462e4;
        case 0x4462e8u: goto label_4462e8;
        case 0x4462ecu: goto label_4462ec;
        case 0x4462f0u: goto label_4462f0;
        case 0x4462f4u: goto label_4462f4;
        case 0x4462f8u: goto label_4462f8;
        case 0x4462fcu: goto label_4462fc;
        case 0x446300u: goto label_446300;
        case 0x446304u: goto label_446304;
        case 0x446308u: goto label_446308;
        case 0x44630cu: goto label_44630c;
        case 0x446310u: goto label_446310;
        case 0x446314u: goto label_446314;
        case 0x446318u: goto label_446318;
        case 0x44631cu: goto label_44631c;
        case 0x446320u: goto label_446320;
        case 0x446324u: goto label_446324;
        case 0x446328u: goto label_446328;
        case 0x44632cu: goto label_44632c;
        case 0x446330u: goto label_446330;
        case 0x446334u: goto label_446334;
        case 0x446338u: goto label_446338;
        case 0x44633cu: goto label_44633c;
        case 0x446340u: goto label_446340;
        case 0x446344u: goto label_446344;
        case 0x446348u: goto label_446348;
        case 0x44634cu: goto label_44634c;
        case 0x446350u: goto label_446350;
        case 0x446354u: goto label_446354;
        case 0x446358u: goto label_446358;
        case 0x44635cu: goto label_44635c;
        case 0x446360u: goto label_446360;
        case 0x446364u: goto label_446364;
        case 0x446368u: goto label_446368;
        case 0x44636cu: goto label_44636c;
        case 0x446370u: goto label_446370;
        case 0x446374u: goto label_446374;
        case 0x446378u: goto label_446378;
        case 0x44637cu: goto label_44637c;
        case 0x446380u: goto label_446380;
        case 0x446384u: goto label_446384;
        case 0x446388u: goto label_446388;
        case 0x44638cu: goto label_44638c;
        case 0x446390u: goto label_446390;
        case 0x446394u: goto label_446394;
        case 0x446398u: goto label_446398;
        case 0x44639cu: goto label_44639c;
        case 0x4463a0u: goto label_4463a0;
        case 0x4463a4u: goto label_4463a4;
        case 0x4463a8u: goto label_4463a8;
        case 0x4463acu: goto label_4463ac;
        case 0x4463b0u: goto label_4463b0;
        case 0x4463b4u: goto label_4463b4;
        case 0x4463b8u: goto label_4463b8;
        case 0x4463bcu: goto label_4463bc;
        case 0x4463c0u: goto label_4463c0;
        case 0x4463c4u: goto label_4463c4;
        case 0x4463c8u: goto label_4463c8;
        case 0x4463ccu: goto label_4463cc;
        case 0x4463d0u: goto label_4463d0;
        case 0x4463d4u: goto label_4463d4;
        case 0x4463d8u: goto label_4463d8;
        case 0x4463dcu: goto label_4463dc;
        case 0x4463e0u: goto label_4463e0;
        case 0x4463e4u: goto label_4463e4;
        case 0x4463e8u: goto label_4463e8;
        case 0x4463ecu: goto label_4463ec;
        case 0x4463f0u: goto label_4463f0;
        case 0x4463f4u: goto label_4463f4;
        case 0x4463f8u: goto label_4463f8;
        case 0x4463fcu: goto label_4463fc;
        case 0x446400u: goto label_446400;
        case 0x446404u: goto label_446404;
        case 0x446408u: goto label_446408;
        case 0x44640cu: goto label_44640c;
        case 0x446410u: goto label_446410;
        case 0x446414u: goto label_446414;
        case 0x446418u: goto label_446418;
        case 0x44641cu: goto label_44641c;
        case 0x446420u: goto label_446420;
        case 0x446424u: goto label_446424;
        case 0x446428u: goto label_446428;
        case 0x44642cu: goto label_44642c;
        case 0x446430u: goto label_446430;
        case 0x446434u: goto label_446434;
        case 0x446438u: goto label_446438;
        case 0x44643cu: goto label_44643c;
        case 0x446440u: goto label_446440;
        case 0x446444u: goto label_446444;
        case 0x446448u: goto label_446448;
        case 0x44644cu: goto label_44644c;
        case 0x446450u: goto label_446450;
        case 0x446454u: goto label_446454;
        case 0x446458u: goto label_446458;
        case 0x44645cu: goto label_44645c;
        case 0x446460u: goto label_446460;
        case 0x446464u: goto label_446464;
        case 0x446468u: goto label_446468;
        case 0x44646cu: goto label_44646c;
        case 0x446470u: goto label_446470;
        case 0x446474u: goto label_446474;
        case 0x446478u: goto label_446478;
        case 0x44647cu: goto label_44647c;
        case 0x446480u: goto label_446480;
        case 0x446484u: goto label_446484;
        case 0x446488u: goto label_446488;
        case 0x44648cu: goto label_44648c;
        case 0x446490u: goto label_446490;
        case 0x446494u: goto label_446494;
        case 0x446498u: goto label_446498;
        case 0x44649cu: goto label_44649c;
        case 0x4464a0u: goto label_4464a0;
        case 0x4464a4u: goto label_4464a4;
        case 0x4464a8u: goto label_4464a8;
        case 0x4464acu: goto label_4464ac;
        case 0x4464b0u: goto label_4464b0;
        case 0x4464b4u: goto label_4464b4;
        case 0x4464b8u: goto label_4464b8;
        case 0x4464bcu: goto label_4464bc;
        case 0x4464c0u: goto label_4464c0;
        case 0x4464c4u: goto label_4464c4;
        case 0x4464c8u: goto label_4464c8;
        case 0x4464ccu: goto label_4464cc;
        case 0x4464d0u: goto label_4464d0;
        case 0x4464d4u: goto label_4464d4;
        case 0x4464d8u: goto label_4464d8;
        case 0x4464dcu: goto label_4464dc;
        case 0x4464e0u: goto label_4464e0;
        case 0x4464e4u: goto label_4464e4;
        case 0x4464e8u: goto label_4464e8;
        case 0x4464ecu: goto label_4464ec;
        case 0x4464f0u: goto label_4464f0;
        case 0x4464f4u: goto label_4464f4;
        case 0x4464f8u: goto label_4464f8;
        case 0x4464fcu: goto label_4464fc;
        case 0x446500u: goto label_446500;
        case 0x446504u: goto label_446504;
        case 0x446508u: goto label_446508;
        case 0x44650cu: goto label_44650c;
        case 0x446510u: goto label_446510;
        case 0x446514u: goto label_446514;
        case 0x446518u: goto label_446518;
        case 0x44651cu: goto label_44651c;
        case 0x446520u: goto label_446520;
        case 0x446524u: goto label_446524;
        case 0x446528u: goto label_446528;
        case 0x44652cu: goto label_44652c;
        case 0x446530u: goto label_446530;
        case 0x446534u: goto label_446534;
        case 0x446538u: goto label_446538;
        case 0x44653cu: goto label_44653c;
        case 0x446540u: goto label_446540;
        case 0x446544u: goto label_446544;
        case 0x446548u: goto label_446548;
        case 0x44654cu: goto label_44654c;
        case 0x446550u: goto label_446550;
        case 0x446554u: goto label_446554;
        case 0x446558u: goto label_446558;
        case 0x44655cu: goto label_44655c;
        case 0x446560u: goto label_446560;
        case 0x446564u: goto label_446564;
        case 0x446568u: goto label_446568;
        case 0x44656cu: goto label_44656c;
        case 0x446570u: goto label_446570;
        case 0x446574u: goto label_446574;
        case 0x446578u: goto label_446578;
        case 0x44657cu: goto label_44657c;
        case 0x446580u: goto label_446580;
        case 0x446584u: goto label_446584;
        case 0x446588u: goto label_446588;
        case 0x44658cu: goto label_44658c;
        case 0x446590u: goto label_446590;
        case 0x446594u: goto label_446594;
        case 0x446598u: goto label_446598;
        case 0x44659cu: goto label_44659c;
        case 0x4465a0u: goto label_4465a0;
        case 0x4465a4u: goto label_4465a4;
        case 0x4465a8u: goto label_4465a8;
        case 0x4465acu: goto label_4465ac;
        case 0x4465b0u: goto label_4465b0;
        case 0x4465b4u: goto label_4465b4;
        case 0x4465b8u: goto label_4465b8;
        case 0x4465bcu: goto label_4465bc;
        case 0x4465c0u: goto label_4465c0;
        case 0x4465c4u: goto label_4465c4;
        case 0x4465c8u: goto label_4465c8;
        case 0x4465ccu: goto label_4465cc;
        case 0x4465d0u: goto label_4465d0;
        case 0x4465d4u: goto label_4465d4;
        case 0x4465d8u: goto label_4465d8;
        case 0x4465dcu: goto label_4465dc;
        case 0x4465e0u: goto label_4465e0;
        case 0x4465e4u: goto label_4465e4;
        case 0x4465e8u: goto label_4465e8;
        case 0x4465ecu: goto label_4465ec;
        case 0x4465f0u: goto label_4465f0;
        case 0x4465f4u: goto label_4465f4;
        case 0x4465f8u: goto label_4465f8;
        case 0x4465fcu: goto label_4465fc;
        case 0x446600u: goto label_446600;
        case 0x446604u: goto label_446604;
        case 0x446608u: goto label_446608;
        case 0x44660cu: goto label_44660c;
        case 0x446610u: goto label_446610;
        case 0x446614u: goto label_446614;
        case 0x446618u: goto label_446618;
        case 0x44661cu: goto label_44661c;
        case 0x446620u: goto label_446620;
        case 0x446624u: goto label_446624;
        case 0x446628u: goto label_446628;
        case 0x44662cu: goto label_44662c;
        case 0x446630u: goto label_446630;
        case 0x446634u: goto label_446634;
        case 0x446638u: goto label_446638;
        case 0x44663cu: goto label_44663c;
        case 0x446640u: goto label_446640;
        case 0x446644u: goto label_446644;
        case 0x446648u: goto label_446648;
        case 0x44664cu: goto label_44664c;
        case 0x446650u: goto label_446650;
        case 0x446654u: goto label_446654;
        case 0x446658u: goto label_446658;
        case 0x44665cu: goto label_44665c;
        case 0x446660u: goto label_446660;
        case 0x446664u: goto label_446664;
        case 0x446668u: goto label_446668;
        case 0x44666cu: goto label_44666c;
        case 0x446670u: goto label_446670;
        case 0x446674u: goto label_446674;
        case 0x446678u: goto label_446678;
        case 0x44667cu: goto label_44667c;
        case 0x446680u: goto label_446680;
        case 0x446684u: goto label_446684;
        case 0x446688u: goto label_446688;
        case 0x44668cu: goto label_44668c;
        case 0x446690u: goto label_446690;
        case 0x446694u: goto label_446694;
        case 0x446698u: goto label_446698;
        case 0x44669cu: goto label_44669c;
        case 0x4466a0u: goto label_4466a0;
        case 0x4466a4u: goto label_4466a4;
        case 0x4466a8u: goto label_4466a8;
        case 0x4466acu: goto label_4466ac;
        case 0x4466b0u: goto label_4466b0;
        case 0x4466b4u: goto label_4466b4;
        case 0x4466b8u: goto label_4466b8;
        case 0x4466bcu: goto label_4466bc;
        case 0x4466c0u: goto label_4466c0;
        case 0x4466c4u: goto label_4466c4;
        case 0x4466c8u: goto label_4466c8;
        case 0x4466ccu: goto label_4466cc;
        case 0x4466d0u: goto label_4466d0;
        case 0x4466d4u: goto label_4466d4;
        case 0x4466d8u: goto label_4466d8;
        case 0x4466dcu: goto label_4466dc;
        case 0x4466e0u: goto label_4466e0;
        case 0x4466e4u: goto label_4466e4;
        case 0x4466e8u: goto label_4466e8;
        case 0x4466ecu: goto label_4466ec;
        case 0x4466f0u: goto label_4466f0;
        case 0x4466f4u: goto label_4466f4;
        case 0x4466f8u: goto label_4466f8;
        case 0x4466fcu: goto label_4466fc;
        case 0x446700u: goto label_446700;
        case 0x446704u: goto label_446704;
        case 0x446708u: goto label_446708;
        case 0x44670cu: goto label_44670c;
        case 0x446710u: goto label_446710;
        case 0x446714u: goto label_446714;
        case 0x446718u: goto label_446718;
        case 0x44671cu: goto label_44671c;
        case 0x446720u: goto label_446720;
        case 0x446724u: goto label_446724;
        case 0x446728u: goto label_446728;
        case 0x44672cu: goto label_44672c;
        case 0x446730u: goto label_446730;
        case 0x446734u: goto label_446734;
        case 0x446738u: goto label_446738;
        case 0x44673cu: goto label_44673c;
        case 0x446740u: goto label_446740;
        case 0x446744u: goto label_446744;
        case 0x446748u: goto label_446748;
        case 0x44674cu: goto label_44674c;
        case 0x446750u: goto label_446750;
        case 0x446754u: goto label_446754;
        case 0x446758u: goto label_446758;
        case 0x44675cu: goto label_44675c;
        case 0x446760u: goto label_446760;
        case 0x446764u: goto label_446764;
        case 0x446768u: goto label_446768;
        case 0x44676cu: goto label_44676c;
        case 0x446770u: goto label_446770;
        case 0x446774u: goto label_446774;
        case 0x446778u: goto label_446778;
        case 0x44677cu: goto label_44677c;
        case 0x446780u: goto label_446780;
        case 0x446784u: goto label_446784;
        case 0x446788u: goto label_446788;
        case 0x44678cu: goto label_44678c;
        case 0x446790u: goto label_446790;
        case 0x446794u: goto label_446794;
        case 0x446798u: goto label_446798;
        case 0x44679cu: goto label_44679c;
        case 0x4467a0u: goto label_4467a0;
        case 0x4467a4u: goto label_4467a4;
        case 0x4467a8u: goto label_4467a8;
        case 0x4467acu: goto label_4467ac;
        case 0x4467b0u: goto label_4467b0;
        case 0x4467b4u: goto label_4467b4;
        case 0x4467b8u: goto label_4467b8;
        case 0x4467bcu: goto label_4467bc;
        case 0x4467c0u: goto label_4467c0;
        case 0x4467c4u: goto label_4467c4;
        case 0x4467c8u: goto label_4467c8;
        case 0x4467ccu: goto label_4467cc;
        case 0x4467d0u: goto label_4467d0;
        case 0x4467d4u: goto label_4467d4;
        case 0x4467d8u: goto label_4467d8;
        case 0x4467dcu: goto label_4467dc;
        case 0x4467e0u: goto label_4467e0;
        case 0x4467e4u: goto label_4467e4;
        case 0x4467e8u: goto label_4467e8;
        case 0x4467ecu: goto label_4467ec;
        case 0x4467f0u: goto label_4467f0;
        case 0x4467f4u: goto label_4467f4;
        case 0x4467f8u: goto label_4467f8;
        case 0x4467fcu: goto label_4467fc;
        case 0x446800u: goto label_446800;
        case 0x446804u: goto label_446804;
        case 0x446808u: goto label_446808;
        case 0x44680cu: goto label_44680c;
        case 0x446810u: goto label_446810;
        case 0x446814u: goto label_446814;
        case 0x446818u: goto label_446818;
        case 0x44681cu: goto label_44681c;
        case 0x446820u: goto label_446820;
        case 0x446824u: goto label_446824;
        case 0x446828u: goto label_446828;
        case 0x44682cu: goto label_44682c;
        case 0x446830u: goto label_446830;
        case 0x446834u: goto label_446834;
        case 0x446838u: goto label_446838;
        case 0x44683cu: goto label_44683c;
        case 0x446840u: goto label_446840;
        case 0x446844u: goto label_446844;
        case 0x446848u: goto label_446848;
        case 0x44684cu: goto label_44684c;
        case 0x446850u: goto label_446850;
        case 0x446854u: goto label_446854;
        case 0x446858u: goto label_446858;
        case 0x44685cu: goto label_44685c;
        case 0x446860u: goto label_446860;
        case 0x446864u: goto label_446864;
        case 0x446868u: goto label_446868;
        case 0x44686cu: goto label_44686c;
        case 0x446870u: goto label_446870;
        case 0x446874u: goto label_446874;
        case 0x446878u: goto label_446878;
        case 0x44687cu: goto label_44687c;
        case 0x446880u: goto label_446880;
        case 0x446884u: goto label_446884;
        case 0x446888u: goto label_446888;
        case 0x44688cu: goto label_44688c;
        case 0x446890u: goto label_446890;
        case 0x446894u: goto label_446894;
        case 0x446898u: goto label_446898;
        case 0x44689cu: goto label_44689c;
        case 0x4468a0u: goto label_4468a0;
        case 0x4468a4u: goto label_4468a4;
        case 0x4468a8u: goto label_4468a8;
        case 0x4468acu: goto label_4468ac;
        case 0x4468b0u: goto label_4468b0;
        case 0x4468b4u: goto label_4468b4;
        case 0x4468b8u: goto label_4468b8;
        case 0x4468bcu: goto label_4468bc;
        case 0x4468c0u: goto label_4468c0;
        case 0x4468c4u: goto label_4468c4;
        case 0x4468c8u: goto label_4468c8;
        case 0x4468ccu: goto label_4468cc;
        case 0x4468d0u: goto label_4468d0;
        case 0x4468d4u: goto label_4468d4;
        case 0x4468d8u: goto label_4468d8;
        case 0x4468dcu: goto label_4468dc;
        case 0x4468e0u: goto label_4468e0;
        case 0x4468e4u: goto label_4468e4;
        case 0x4468e8u: goto label_4468e8;
        case 0x4468ecu: goto label_4468ec;
        case 0x4468f0u: goto label_4468f0;
        case 0x4468f4u: goto label_4468f4;
        case 0x4468f8u: goto label_4468f8;
        case 0x4468fcu: goto label_4468fc;
        case 0x446900u: goto label_446900;
        case 0x446904u: goto label_446904;
        case 0x446908u: goto label_446908;
        case 0x44690cu: goto label_44690c;
        case 0x446910u: goto label_446910;
        case 0x446914u: goto label_446914;
        case 0x446918u: goto label_446918;
        case 0x44691cu: goto label_44691c;
        case 0x446920u: goto label_446920;
        case 0x446924u: goto label_446924;
        case 0x446928u: goto label_446928;
        case 0x44692cu: goto label_44692c;
        case 0x446930u: goto label_446930;
        case 0x446934u: goto label_446934;
        case 0x446938u: goto label_446938;
        case 0x44693cu: goto label_44693c;
        case 0x446940u: goto label_446940;
        case 0x446944u: goto label_446944;
        case 0x446948u: goto label_446948;
        case 0x44694cu: goto label_44694c;
        case 0x446950u: goto label_446950;
        case 0x446954u: goto label_446954;
        case 0x446958u: goto label_446958;
        case 0x44695cu: goto label_44695c;
        case 0x446960u: goto label_446960;
        case 0x446964u: goto label_446964;
        case 0x446968u: goto label_446968;
        case 0x44696cu: goto label_44696c;
        case 0x446970u: goto label_446970;
        case 0x446974u: goto label_446974;
        case 0x446978u: goto label_446978;
        case 0x44697cu: goto label_44697c;
        case 0x446980u: goto label_446980;
        case 0x446984u: goto label_446984;
        case 0x446988u: goto label_446988;
        case 0x44698cu: goto label_44698c;
        case 0x446990u: goto label_446990;
        case 0x446994u: goto label_446994;
        case 0x446998u: goto label_446998;
        case 0x44699cu: goto label_44699c;
        case 0x4469a0u: goto label_4469a0;
        case 0x4469a4u: goto label_4469a4;
        case 0x4469a8u: goto label_4469a8;
        case 0x4469acu: goto label_4469ac;
        case 0x4469b0u: goto label_4469b0;
        case 0x4469b4u: goto label_4469b4;
        case 0x4469b8u: goto label_4469b8;
        case 0x4469bcu: goto label_4469bc;
        default: break;
    }

    ctx->pc = 0x444718u;

label_444718:
    // 0x444718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x444718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44471c:
    // 0x44471c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44471cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_444720:
    // 0x444720: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x444720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_444724:
    // 0x444724: 0x24420698  addiu       $v0, $v0, 0x698
    ctx->pc = 0x444724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1688));
label_444728:
    // 0x444728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x444728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44472c:
    // 0x44472c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44472cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_444730:
    // 0x444730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x444730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_444734:
    // 0x444734: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x444734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_444738:
    // 0x444738: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x444738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44473c:
    // 0x44473c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_444740:
    if (ctx->pc == 0x444740u) {
        ctx->pc = 0x444740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44473Cu;
        // 0x444740: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444744u;
        goto label_444744;
    }
    ctx->pc = 0x44473Cu;
    {
        const bool branch_taken_0x44473c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x444740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44473Cu;
        // 0x444740: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44473c) {
            ctx->pc = 0x44474Cu;
            goto label_44474c;
        }
    }
    ctx->pc = 0x444744u;
label_444744:
    // 0x444744: 0xc115d3c  jal         func_4574F0
label_444748:
    if (ctx->pc == 0x444748u) {
        ctx->pc = 0x44474Cu;
        goto label_44474c;
    }
    ctx->pc = 0x444744u;
    SET_GPR_U32(ctx, 31, 0x44474Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x444744u, 0x44474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44474Cu;
label_44474c:
    // 0x44474c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44474cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_444750:
    // 0x444750: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x444750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_444754:
    // 0x444754: 0x24420d90  addiu       $v0, $v0, 0xD90
    ctx->pc = 0x444754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3472));
label_444758:
    // 0x444758: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_44475c:
    if (ctx->pc == 0x44475Cu) {
        ctx->pc = 0x44475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444758u;
        // 0x44475c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444760u;
        goto label_444760;
    }
    ctx->pc = 0x444758u;
    {
        const bool branch_taken_0x444758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x44475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444758u;
        // 0x44475c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444758) {
            ctx->pc = 0x444768u;
            goto label_444768;
        }
    }
    ctx->pc = 0x444760u;
label_444760:
    // 0x444760: 0xc1f203e  jal         func_7C80F8
label_444764:
    if (ctx->pc == 0x444764u) {
        ctx->pc = 0x444764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444760u;
        // 0x444764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444768u;
        goto label_444768;
    }
    ctx->pc = 0x444760u;
    SET_GPR_U32(ctx, 31, 0x444768u);
    ctx->pc = 0x444764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444760u;
    // 0x444764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x444760u, 0x444768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444768u;
label_444768:
    // 0x444768: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x444768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44476c:
    // 0x44476c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44476cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_444770:
    // 0x444770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x444770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_444774:
    // 0x444774: 0x3e00008  jr          $ra
label_444778:
    if (ctx->pc == 0x444778u) {
        ctx->pc = 0x444778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444774u;
        // 0x444778: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44477Cu;
        goto label_44477c;
    }
    ctx->pc = 0x444774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x444778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444774u;
        // 0x444778: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44477Cu;
label_44477c:
    // 0x44477c: 0x0  nop
    ctx->pc = 0x44477cu;
    // NOP
label_444780:
    // 0x444780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x444780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_444784:
    // 0x444784: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x444784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_444788:
    // 0x444788: 0x8c84ebc8  lw          $a0, -0x1438($a0)
    ctx->pc = 0x444788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294962120)));
label_44478c:
    // 0x44478c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44478cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_444790:
    // 0x444790: 0xc1d19be  jal         func_7466F8
label_444794:
    if (ctx->pc == 0x444794u) {
        ctx->pc = 0x444798u;
        goto label_444798;
    }
    ctx->pc = 0x444790u;
    SET_GPR_U32(ctx, 31, 0x444798u);
    ctx->pc = 0x7466F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7466F8u, 0x444790u, 0x444798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444798u;
label_444798:
    // 0x444798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x444798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44479c:
    // 0x44479c: 0x3e00008  jr          $ra
label_4447a0:
    if (ctx->pc == 0x4447A0u) {
        ctx->pc = 0x4447A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44479Cu;
        // 0x4447a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4447A4u;
        goto label_4447a4;
    }
    ctx->pc = 0x44479Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4447A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44479Cu;
        // 0x4447a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44479Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4447A4u;
label_4447a4:
    // 0x4447a4: 0x0  nop
    ctx->pc = 0x4447a4u;
    // NOP
label_4447a8:
    // 0x4447a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4447a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4447ac:
    // 0x4447ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4447acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4447b0:
    // 0x4447b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4447b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4447b4:
    // 0x4447b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4447b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4447b8:
    // 0x4447b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4447b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4447bc:
    // 0x4447bc: 0xc115d5a  jal         func_457568
label_4447c0:
    if (ctx->pc == 0x4447C0u) {
        ctx->pc = 0x4447C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4447BCu;
        // 0x4447c0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4447C4u;
        goto label_4447c4;
    }
    ctx->pc = 0x4447BCu;
    SET_GPR_U32(ctx, 31, 0x4447C4u);
    ctx->pc = 0x4447C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4447BCu;
    // 0x4447c0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x4447BCu, 0x4447C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4447C4u;
label_4447c4:
    // 0x4447c4: 0xc120878  jal         func_4821E0
label_4447c8:
    if (ctx->pc == 0x4447C8u) {
        ctx->pc = 0x4447C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4447C4u;
        // 0x4447c8: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4447CCu;
        goto label_4447cc;
    }
    ctx->pc = 0x4447C4u;
    SET_GPR_U32(ctx, 31, 0x4447CCu);
    ctx->pc = 0x4447C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4447C4u;
    // 0x4447c8: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4447C4u, 0x4447CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4447CCu;
label_4447cc:
    // 0x4447cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4447ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4447d0:
    // 0x4447d0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4447d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4447d4:
    // 0x4447d4: 0xc1eed86  jal         func_7BB618
label_4447d8:
    if (ctx->pc == 0x4447D8u) {
        ctx->pc = 0x4447D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4447D4u;
        // 0x4447d8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4447DCu;
        goto label_4447dc;
    }
    ctx->pc = 0x4447D4u;
    SET_GPR_U32(ctx, 31, 0x4447DCu);
    ctx->pc = 0x4447D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4447D4u;
    // 0x4447d8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x4447D4u, 0x4447DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4447DCu;
label_4447dc:
    // 0x4447dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4447dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4447e0:
    // 0x4447e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4447e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4447e4:
    // 0x4447e4: 0x3e00008  jr          $ra
label_4447e8:
    if (ctx->pc == 0x4447E8u) {
        ctx->pc = 0x4447E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4447E4u;
        // 0x4447e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4447ECu;
        goto label_4447ec;
    }
    ctx->pc = 0x4447E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4447E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4447E4u;
        // 0x4447e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4447E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4447ECu;
label_4447ec:
    // 0x4447ec: 0x0  nop
    ctx->pc = 0x4447ecu;
    // NOP
label_4447f0:
    // 0x4447f0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4447f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_4447f4:
    // 0x4447f4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x4447f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_4447f8:
    // 0x4447f8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4447f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_4447fc:
    // 0x4447fc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4447fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_444800:
    // 0x444800: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x444800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_444804:
    // 0x444804: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x444804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_444808:
    // 0x444808: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x444808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_44480c:
    // 0x44480c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x44480cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_444810:
    // 0x444810: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x444810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_444814:
    // 0x444814: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x444814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_444818:
    // 0x444818: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x444818u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_44481c:
    // 0x44481c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x44481cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_444820:
    // 0x444820: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x444820u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_444824:
    // 0x444824: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x444824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_444828:
    // 0x444828: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x444828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_44482c:
    // 0x44482c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x44482cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_444830:
    // 0x444830: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x444830u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_444834:
    // 0x444834: 0x8fb700c0  lw          $s7, 0xC0($sp)
    ctx->pc = 0x444834u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_444838:
    // 0x444838: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x444838u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44483c:
    // 0x44483c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x44483cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_444840:
    // 0x444840: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x444840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
label_444844:
    // 0x444844: 0xc1162a0  jal         func_458A80
label_444848:
    if (ctx->pc == 0x444848u) {
        ctx->pc = 0x444848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444844u;
        // 0x444848: 0xafab0004  sw          $t3, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44484Cu;
        goto label_44484c;
    }
    ctx->pc = 0x444844u;
    SET_GPR_U32(ctx, 31, 0x44484Cu);
    ctx->pc = 0x444848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444844u;
    // 0x444848: 0xafab0004  sw          $t3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458A80u, 0x444844u, 0x44484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44484Cu;
label_44484c:
    // 0x44484c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44484cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_444850:
    // 0x444850: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x444850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_444854:
    // 0x444854: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x444854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_444858:
    // 0x444858: 0xc1162a0  jal         func_458A80
label_44485c:
    if (ctx->pc == 0x44485Cu) {
        ctx->pc = 0x44485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444858u;
        // 0x44485c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444860u;
        goto label_444860;
    }
    ctx->pc = 0x444858u;
    SET_GPR_U32(ctx, 31, 0x444860u);
    ctx->pc = 0x44485Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444858u;
    // 0x44485c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458A80u, 0x444858u, 0x444860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444860u;
label_444860:
    // 0x444860: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x444860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_444864:
    // 0x444864: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x444864u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444868:
    // 0x444868: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x444868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_44486c:
    // 0x44486c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x44486cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444870:
    // 0x444870: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x444870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_444874:
    // 0x444874: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x444874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_444878:
    // 0x444878: 0xc117230  jal         func_45C8C0
label_44487c:
    if (ctx->pc == 0x44487Cu) {
        ctx->pc = 0x44487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444878u;
        // 0x44487c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444880u;
        goto label_444880;
    }
    ctx->pc = 0x444878u;
    SET_GPR_U32(ctx, 31, 0x444880u);
    ctx->pc = 0x44487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444878u;
    // 0x44487c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x444878u, 0x444880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444880u;
label_444880:
    // 0x444880: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x444880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444884:
    // 0x444884: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x444884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_444888:
    // 0x444888: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44488c:
    // 0x44488c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x44488cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_444890:
    // 0x444890: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x444890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_444894:
    // 0x444894: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x444894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_444898:
    // 0x444898: 0xa0f809  jalr        $a1
label_44489c:
    if (ctx->pc == 0x44489Cu) {
        ctx->pc = 0x44489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444898u;
        // 0x44489c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4448A0u;
        goto label_4448a0;
    }
    ctx->pc = 0x444898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4448A0u);
        ctx->pc = 0x44489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444898u;
        // 0x44489c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444898u, 0x4448A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4448A0u;
label_4448a0:
    // 0x4448a0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4448a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_4448a4:
    // 0x4448a4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x4448a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_4448a8:
    // 0x4448a8: 0xc115ad6  jal         func_456B58
label_4448ac:
    if (ctx->pc == 0x4448ACu) {
        ctx->pc = 0x4448ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4448A8u;
        // 0x4448ac: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4448B0u;
        goto label_4448b0;
    }
    ctx->pc = 0x4448A8u;
    SET_GPR_U32(ctx, 31, 0x4448B0u);
    ctx->pc = 0x4448ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4448A8u;
    // 0x4448ac: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4448A8u, 0x4448B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4448B0u;
label_4448b0:
    // 0x4448b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4448b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4448b4:
    // 0x4448b4: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4448b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4448b8:
    // 0x4448b8: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4448b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4448bc:
    // 0x4448bc: 0xa0f809  jalr        $a1
label_4448c0:
    if (ctx->pc == 0x4448C0u) {
        ctx->pc = 0x4448C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4448BCu;
        // 0x4448c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4448C4u;
        goto label_4448c4;
    }
    ctx->pc = 0x4448BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4448C4u);
        ctx->pc = 0x4448C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4448BCu;
        // 0x4448c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4448BCu, 0x4448C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4448C4u;
label_4448c4:
    // 0x4448c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4448c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4448c8:
    // 0x4448c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4448c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4448cc:
    // 0x4448cc: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x4448ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_4448d0:
    // 0x4448d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4448d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4448d4:
    // 0x4448d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4448d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4448d8:
    // 0x4448d8: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x4448d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_4448dc:
    // 0x4448dc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4448dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4448e0:
    // 0x4448e0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4448e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4448e4:
    // 0x4448e4: 0x40f809  jalr        $v0
label_4448e8:
    if (ctx->pc == 0x4448E8u) {
        ctx->pc = 0x4448E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4448E4u;
        // 0x4448e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4448ECu;
        goto label_4448ec;
    }
    ctx->pc = 0x4448E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4448ECu);
        ctx->pc = 0x4448E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4448E4u;
        // 0x4448e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4448E4u, 0x4448ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4448ECu;
label_4448ec:
    // 0x4448ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4448ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4448f0:
    // 0x4448f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4448f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4448f4:
    // 0x4448f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4448f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4448f8:
    // 0x4448f8: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4448f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4448fc:
    // 0x4448fc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4448fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444900:
    // 0x444900: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444904:
    // 0x444904: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x444904u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_444908:
    // 0x444908: 0x40f809  jalr        $v0
label_44490c:
    if (ctx->pc == 0x44490Cu) {
        ctx->pc = 0x44490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444908u;
        // 0x44490c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444910u;
        goto label_444910;
    }
    ctx->pc = 0x444908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444910u);
        ctx->pc = 0x44490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444908u;
        // 0x44490c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444908u, 0x444910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444910u;
label_444910:
    // 0x444910: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444914:
    // 0x444914: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x444914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_444918:
    // 0x444918: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x444918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_44491c:
    // 0x44491c: 0xa0f809  jalr        $a1
label_444920:
    if (ctx->pc == 0x444920u) {
        ctx->pc = 0x444920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44491Cu;
        // 0x444920: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444924u;
        goto label_444924;
    }
    ctx->pc = 0x44491Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444924u);
        ctx->pc = 0x444920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44491Cu;
        // 0x444920: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44491Cu, 0x444924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444924u;
label_444924:
    // 0x444924: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444928:
    // 0x444928: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x444928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_44492c:
    // 0x44492c: 0xc1eb932  jal         func_7AE4C8
label_444930:
    if (ctx->pc == 0x444930u) {
        ctx->pc = 0x444930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44492Cu;
        // 0x444930: 0x24a5e8a8  addiu       $a1, $a1, -0x1758 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444934u;
        goto label_444934;
    }
    ctx->pc = 0x44492Cu;
    SET_GPR_U32(ctx, 31, 0x444934u);
    ctx->pc = 0x444930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44492Cu;
    // 0x444930: 0x24a5e8a8  addiu       $a1, $a1, -0x1758 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44492Cu, 0x444934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444934u;
label_444934:
    // 0x444934: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_444938:
    if (ctx->pc == 0x444938u) {
        ctx->pc = 0x444938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444934u;
        // 0x444938: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44493Cu;
        goto label_44493c;
    }
    ctx->pc = 0x444934u;
    {
        const bool branch_taken_0x444934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x444938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444934u;
        // 0x444938: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444934) {
            ctx->pc = 0x444950u;
            goto label_444950;
        }
    }
    ctx->pc = 0x44493Cu;
label_44493c:
    // 0x44493c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x44493cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_444940:
    // 0x444940: 0xc1eb932  jal         func_7AE4C8
label_444944:
    if (ctx->pc == 0x444944u) {
        ctx->pc = 0x444944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444940u;
        // 0x444944: 0x24a5e720  addiu       $a1, $a1, -0x18E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444948u;
        goto label_444948;
    }
    ctx->pc = 0x444940u;
    SET_GPR_U32(ctx, 31, 0x444948u);
    ctx->pc = 0x444944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444940u;
    // 0x444944: 0x24a5e720  addiu       $a1, $a1, -0x18E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x444940u, 0x444948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444948u;
label_444948:
    // 0x444948: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_44494c:
    if (ctx->pc == 0x44494Cu) {
        ctx->pc = 0x44494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444948u;
        // 0x44494c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444950u;
        goto label_444950;
    }
    ctx->pc = 0x444948u;
    {
        const bool branch_taken_0x444948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444948u;
        // 0x44494c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444948) {
            ctx->pc = 0x44495Cu;
            goto label_44495c;
        }
    }
    ctx->pc = 0x444950u;
label_444950:
    // 0x444950: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x444950u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_444954:
    // 0x444954: 0x100000a6  b           . + 4 + (0xA6 << 2)
label_444958:
    if (ctx->pc == 0x444958u) {
        ctx->pc = 0x444958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444954u;
        // 0x444958: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44495Cu;
        goto label_44495c;
    }
    ctx->pc = 0x444954u;
    {
        const bool branch_taken_0x444954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x444958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444954u;
        // 0x444958: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444954) {
            ctx->pc = 0x444BF0u;
            goto label_444bf0;
        }
    }
    ctx->pc = 0x44495Cu;
label_44495c:
    // 0x44495c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x44495cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_444960:
    // 0x444960: 0xc1eb932  jal         func_7AE4C8
label_444964:
    if (ctx->pc == 0x444964u) {
        ctx->pc = 0x444964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444960u;
        // 0x444964: 0x24a5e730  addiu       $a1, $a1, -0x18D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444968u;
        goto label_444968;
    }
    ctx->pc = 0x444960u;
    SET_GPR_U32(ctx, 31, 0x444968u);
    ctx->pc = 0x444964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444960u;
    // 0x444964: 0x24a5e730  addiu       $a1, $a1, -0x18D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x444960u, 0x444968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444968u;
label_444968:
    // 0x444968: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_44496c:
    if (ctx->pc == 0x44496Cu) {
        ctx->pc = 0x44496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444968u;
        // 0x44496c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444970u;
        goto label_444970;
    }
    ctx->pc = 0x444968u;
    {
        const bool branch_taken_0x444968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444968u;
        // 0x44496c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444968) {
            ctx->pc = 0x44497Cu;
            goto label_44497c;
        }
    }
    ctx->pc = 0x444970u;
label_444970:
    // 0x444970: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x444970u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_444974:
    // 0x444974: 0x1000009e  b           . + 4 + (0x9E << 2)
label_444978:
    if (ctx->pc == 0x444978u) {
        ctx->pc = 0x444978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444974u;
        // 0x444978: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44497Cu;
        goto label_44497c;
    }
    ctx->pc = 0x444974u;
    {
        const bool branch_taken_0x444974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x444978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444974u;
        // 0x444978: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444974) {
            ctx->pc = 0x444BF0u;
            goto label_444bf0;
        }
    }
    ctx->pc = 0x44497Cu;
label_44497c:
    // 0x44497c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x44497cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_444980:
    // 0x444980: 0xc1eb932  jal         func_7AE4C8
label_444984:
    if (ctx->pc == 0x444984u) {
        ctx->pc = 0x444984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444980u;
        // 0x444984: 0x24a5e740  addiu       $a1, $a1, -0x18C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444988u;
        goto label_444988;
    }
    ctx->pc = 0x444980u;
    SET_GPR_U32(ctx, 31, 0x444988u);
    ctx->pc = 0x444984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444980u;
    // 0x444984: 0x24a5e740  addiu       $a1, $a1, -0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x444980u, 0x444988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444988u;
label_444988:
    // 0x444988: 0x1440008b  bnez        $v0, . + 4 + (0x8B << 2)
label_44498c:
    if (ctx->pc == 0x44498Cu) {
        ctx->pc = 0x44498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444988u;
        // 0x44498c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444990u;
        goto label_444990;
    }
    ctx->pc = 0x444988u;
    {
        const bool branch_taken_0x444988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444988u;
        // 0x44498c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444988) {
            ctx->pc = 0x444BB8u;
            goto label_444bb8;
        }
    }
    ctx->pc = 0x444990u;
label_444990:
    // 0x444990: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444994:
    // 0x444994: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x444994u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
label_444998:
    // 0x444998: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44499c:
    // 0x44499c: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x44499cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_4449a0:
    // 0x4449a0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4449a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4449a4:
    // 0x4449a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4449a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4449a8:
    // 0x4449a8: 0x8cc6ea64  lw          $a2, -0x159C($a2)
    ctx->pc = 0x4449a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961764)));
label_4449ac:
    // 0x4449ac: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4449acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4449b0:
    // 0x4449b0: 0x40f809  jalr        $v0
label_4449b4:
    if (ctx->pc == 0x4449B4u) {
        ctx->pc = 0x4449B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449B0u;
        // 0x4449b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4449B8u;
        goto label_4449b8;
    }
    ctx->pc = 0x4449B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4449B8u);
        ctx->pc = 0x4449B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449B0u;
        // 0x4449b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4449B0u, 0x4449B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4449B8u;
label_4449b8:
    // 0x4449b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4449b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4449bc:
    // 0x4449bc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4449bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4449c0:
    // 0x4449c0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4449c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4449c4:
    // 0x4449c4: 0xa0f809  jalr        $a1
label_4449c8:
    if (ctx->pc == 0x4449C8u) {
        ctx->pc = 0x4449C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449C4u;
        // 0x4449c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4449CCu;
        goto label_4449cc;
    }
    ctx->pc = 0x4449C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4449CCu);
        ctx->pc = 0x4449C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449C4u;
        // 0x4449c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4449C4u, 0x4449CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4449CCu;
label_4449cc:
    // 0x4449cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4449ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4449d0:
    // 0x4449d0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4449d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4449d4:
    // 0x4449d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4449d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4449d8:
    // 0x4449d8: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x4449d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_4449dc:
    // 0x4449dc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4449dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4449e0:
    // 0x4449e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4449e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4449e4:
    // 0x4449e4: 0x8cc60144  lw          $a2, 0x144($a2)
    ctx->pc = 0x4449e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 324)));
label_4449e8:
    // 0x4449e8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4449e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4449ec:
    // 0x4449ec: 0x40f809  jalr        $v0
label_4449f0:
    if (ctx->pc == 0x4449F0u) {
        ctx->pc = 0x4449F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449ECu;
        // 0x4449f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4449F4u;
        goto label_4449f4;
    }
    ctx->pc = 0x4449ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4449F4u);
        ctx->pc = 0x4449F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449ECu;
        // 0x4449f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4449ECu, 0x4449F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4449F4u;
label_4449f4:
    // 0x4449f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4449f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4449f8:
    // 0x4449f8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4449f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4449fc:
    // 0x4449fc: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4449fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444a00:
    // 0x444a00: 0xa0f809  jalr        $a1
label_444a04:
    if (ctx->pc == 0x444A04u) {
        ctx->pc = 0x444A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A00u;
        // 0x444a04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444A08u;
        goto label_444a08;
    }
    ctx->pc = 0x444A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444A08u);
        ctx->pc = 0x444A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A00u;
        // 0x444a04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444A00u, 0x444A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444A08u;
label_444a08:
    // 0x444a08: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444a0c:
    // 0x444a0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x444a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444a10:
    // 0x444a10: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444a10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444a14:
    // 0x444a14: 0x8ca50144  lw          $a1, 0x144($a1)
    ctx->pc = 0x444a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 324)));
label_444a18:
    // 0x444a18: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444a18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444a1c:
    // 0x444a1c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444a1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444a20:
    // 0x444a20: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444a24:
    // 0x444a24: 0x40f809  jalr        $v0
label_444a28:
    if (ctx->pc == 0x444A28u) {
        ctx->pc = 0x444A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A24u;
        // 0x444a28: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444A2Cu;
        goto label_444a2c;
    }
    ctx->pc = 0x444A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444A2Cu);
        ctx->pc = 0x444A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A24u;
        // 0x444a28: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444A24u, 0x444A2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444A2Cu;
label_444a2c:
    // 0x444a2c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444a30:
    // 0x444a30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444a30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444a34:
    // 0x444a34: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444a38:
    // 0x444a38: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444a38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444a3c:
    // 0x444a3c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444a40:
    // 0x444a40: 0x8cc60150  lw          $a2, 0x150($a2)
    ctx->pc = 0x444a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 336)));
label_444a44:
    // 0x444a44: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444a48:
    // 0x444a48: 0x40f809  jalr        $v0
label_444a4c:
    if (ctx->pc == 0x444A4Cu) {
        ctx->pc = 0x444A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A48u;
        // 0x444a4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444A50u;
        goto label_444a50;
    }
    ctx->pc = 0x444A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444A50u);
        ctx->pc = 0x444A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A48u;
        // 0x444a4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444A48u, 0x444A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444A50u;
label_444a50:
    // 0x444a50: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444a54:
    // 0x444a54: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444a54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444a58:
    // 0x444a58: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444a5c:
    // 0x444a5c: 0xa0f809  jalr        $a1
label_444a60:
    if (ctx->pc == 0x444A60u) {
        ctx->pc = 0x444A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A5Cu;
        // 0x444a60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444A64u;
        goto label_444a64;
    }
    ctx->pc = 0x444A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444A64u);
        ctx->pc = 0x444A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A5Cu;
        // 0x444a60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444A5Cu, 0x444A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444A64u;
label_444a64:
    // 0x444a64: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444a68:
    // 0x444a68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x444a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444a6c:
    // 0x444a6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444a70:
    // 0x444a70: 0x8ca50150  lw          $a1, 0x150($a1)
    ctx->pc = 0x444a70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 336)));
label_444a74:
    // 0x444a74: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444a74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444a78:
    // 0x444a78: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444a7c:
    // 0x444a7c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444a80:
    // 0x444a80: 0x40f809  jalr        $v0
label_444a84:
    if (ctx->pc == 0x444A84u) {
        ctx->pc = 0x444A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A80u;
        // 0x444a84: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444A88u;
        goto label_444a88;
    }
    ctx->pc = 0x444A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444A88u);
        ctx->pc = 0x444A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A80u;
        // 0x444a84: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444A80u, 0x444A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444A88u;
label_444a88:
    // 0x444a88: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444a8c:
    // 0x444a8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444a90:
    // 0x444a90: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444a94:
    // 0x444a94: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444a94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444a98:
    // 0x444a98: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444a98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444a9c:
    // 0x444a9c: 0x8cc6ea80  lw          $a2, -0x1580($a2)
    ctx->pc = 0x444a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961792)));
label_444aa0:
    // 0x444aa0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444aa4:
    // 0x444aa4: 0x40f809  jalr        $v0
label_444aa8:
    if (ctx->pc == 0x444AA8u) {
        ctx->pc = 0x444AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AA4u;
        // 0x444aa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444AACu;
        goto label_444aac;
    }
    ctx->pc = 0x444AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444AACu);
        ctx->pc = 0x444AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AA4u;
        // 0x444aa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444AA4u, 0x444AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444AACu;
label_444aac:
    // 0x444aac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444ab0:
    // 0x444ab0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444ab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444ab4:
    // 0x444ab4: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444ab8:
    // 0x444ab8: 0xa0f809  jalr        $a1
label_444abc:
    if (ctx->pc == 0x444ABCu) {
        ctx->pc = 0x444ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AB8u;
        // 0x444abc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444AC0u;
        goto label_444ac0;
    }
    ctx->pc = 0x444AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444AC0u);
        ctx->pc = 0x444ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AB8u;
        // 0x444abc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444AB8u, 0x444AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444AC0u;
label_444ac0:
    // 0x444ac0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444ac4:
    // 0x444ac4: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x444ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_444ac8:
    // 0x444ac8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444acc:
    // 0x444acc: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444accu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444ad0:
    // 0x444ad0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444ad0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444ad4:
    // 0x444ad4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444ad8:
    // 0x444ad8: 0x8cc6ea94  lw          $a2, -0x156C($a2)
    ctx->pc = 0x444ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961812)));
label_444adc:
    // 0x444adc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444ae0:
    // 0x444ae0: 0x40f809  jalr        $v0
label_444ae4:
    if (ctx->pc == 0x444AE4u) {
        ctx->pc = 0x444AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AE0u;
        // 0x444ae4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444AE8u;
        goto label_444ae8;
    }
    ctx->pc = 0x444AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444AE8u);
        ctx->pc = 0x444AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AE0u;
        // 0x444ae4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444AE0u, 0x444AE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444AE8u;
label_444ae8:
    // 0x444ae8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444aec:
    // 0x444aec: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444aecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444af0:
    // 0x444af0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444af0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444af4:
    // 0x444af4: 0xa0f809  jalr        $a1
label_444af8:
    if (ctx->pc == 0x444AF8u) {
        ctx->pc = 0x444AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AF4u;
        // 0x444af8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444AFCu;
        goto label_444afc;
    }
    ctx->pc = 0x444AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444AFCu);
        ctx->pc = 0x444AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AF4u;
        // 0x444af8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444AF4u, 0x444AFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444AFCu;
label_444afc:
    // 0x444afc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444b00:
    // 0x444b00: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x444b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_444b04:
    // 0x444b04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444b08:
    // 0x444b08: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444b08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444b0c:
    // 0x444b0c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444b0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444b10:
    // 0x444b10: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444b10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444b14:
    // 0x444b14: 0x8cc6ea98  lw          $a2, -0x1568($a2)
    ctx->pc = 0x444b14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961816)));
label_444b18:
    // 0x444b18: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444b1c:
    // 0x444b1c: 0x40f809  jalr        $v0
label_444b20:
    if (ctx->pc == 0x444B20u) {
        ctx->pc = 0x444B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B1Cu;
        // 0x444b20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444B24u;
        goto label_444b24;
    }
    ctx->pc = 0x444B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444B24u);
        ctx->pc = 0x444B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B1Cu;
        // 0x444b20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444B1Cu, 0x444B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444B24u;
label_444b24:
    // 0x444b24: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444b28:
    // 0x444b28: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444b2c:
    // 0x444b2c: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444b30:
    // 0x444b30: 0xa0f809  jalr        $a1
label_444b34:
    if (ctx->pc == 0x444B34u) {
        ctx->pc = 0x444B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B30u;
        // 0x444b34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444B38u;
        goto label_444b38;
    }
    ctx->pc = 0x444B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444B38u);
        ctx->pc = 0x444B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B30u;
        // 0x444b34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444B30u, 0x444B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444B38u;
label_444b38:
    // 0x444b38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444b3c:
    // 0x444b3c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x444b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_444b40:
    // 0x444b40: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444b44:
    // 0x444b44: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444b44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444b48:
    // 0x444b48: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444b48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444b4c:
    // 0x444b4c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444b50:
    // 0x444b50: 0x8cc6ea9c  lw          $a2, -0x1564($a2)
    ctx->pc = 0x444b50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961820)));
label_444b54:
    // 0x444b54: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444b58:
    // 0x444b58: 0x40f809  jalr        $v0
label_444b5c:
    if (ctx->pc == 0x444B5Cu) {
        ctx->pc = 0x444B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B58u;
        // 0x444b5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444B60u;
        goto label_444b60;
    }
    ctx->pc = 0x444B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444B60u);
        ctx->pc = 0x444B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B58u;
        // 0x444b5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444B58u, 0x444B60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444B60u;
label_444b60:
    // 0x444b60: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444b64:
    // 0x444b64: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444b64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444b68:
    // 0x444b68: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444b68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444b6c:
    // 0x444b6c: 0xa0f809  jalr        $a1
label_444b70:
    if (ctx->pc == 0x444B70u) {
        ctx->pc = 0x444B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B6Cu;
        // 0x444b70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444B74u;
        goto label_444b74;
    }
    ctx->pc = 0x444B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444B74u);
        ctx->pc = 0x444B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B6Cu;
        // 0x444b70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444B6Cu, 0x444B74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444B74u;
label_444b74:
    // 0x444b74: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444b78:
    // 0x444b78: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x444b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_444b7c:
    // 0x444b7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444b80:
    // 0x444b80: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444b84:
    // 0x444b84: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444b84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444b88:
    // 0x444b88: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444b8c:
    // 0x444b8c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444b90:
    // 0x444b90: 0x8cc6eab8  lw          $a2, -0x1548($a2)
    ctx->pc = 0x444b90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961848)));
label_444b94:
    // 0x444b94: 0x40f809  jalr        $v0
label_444b98:
    if (ctx->pc == 0x444B98u) {
        ctx->pc = 0x444B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B94u;
        // 0x444b98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444B9Cu;
        goto label_444b9c;
    }
    ctx->pc = 0x444B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444B9Cu);
        ctx->pc = 0x444B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B94u;
        // 0x444b98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444B94u, 0x444B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444B9Cu;
label_444b9c:
    // 0x444b9c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444ba0:
    // 0x444ba0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444ba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444ba4:
    // 0x444ba4: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444ba8:
    // 0x444ba8: 0xa0f809  jalr        $a1
label_444bac:
    if (ctx->pc == 0x444BACu) {
        ctx->pc = 0x444BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BA8u;
        // 0x444bac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BB0u;
        goto label_444bb0;
    }
    ctx->pc = 0x444BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444BB0u);
        ctx->pc = 0x444BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BA8u;
        // 0x444bac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444BA8u, 0x444BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444BB0u;
label_444bb0:
    // 0x444bb0: 0x1000000f  b           . + 4 + (0xF << 2)
label_444bb4:
    if (ctx->pc == 0x444BB4u) {
        ctx->pc = 0x444BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BB0u;
        // 0x444bb4: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BB8u;
        goto label_444bb8;
    }
    ctx->pc = 0x444BB0u;
    {
        const bool branch_taken_0x444bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x444BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BB0u;
        // 0x444bb4: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444bb0) {
            ctx->pc = 0x444BF0u;
            goto label_444bf0;
        }
    }
    ctx->pc = 0x444BB8u;
label_444bb8:
    // 0x444bb8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x444bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_444bbc:
    // 0x444bbc: 0x2445e750  addiu       $a1, $v0, -0x18B0
    ctx->pc = 0x444bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960976));
label_444bc0:
    // 0x444bc0: 0xc1eb932  jal         func_7AE4C8
label_444bc4:
    if (ctx->pc == 0x444BC4u) {
        ctx->pc = 0x444BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BC0u;
        // 0x444bc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BC8u;
        goto label_444bc8;
    }
    ctx->pc = 0x444BC0u;
    SET_GPR_U32(ctx, 31, 0x444BC8u);
    ctx->pc = 0x444BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444BC0u;
    // 0x444bc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x444BC0u, 0x444BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444BC8u;
label_444bc8:
    // 0x444bc8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_444bcc:
    if (ctx->pc == 0x444BCCu) {
        ctx->pc = 0x444BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BC8u;
        // 0x444bcc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BD0u;
        goto label_444bd0;
    }
    ctx->pc = 0x444BC8u;
    {
        const bool branch_taken_0x444bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x444BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BC8u;
        // 0x444bcc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444bc8) {
            ctx->pc = 0x444BF4u;
            goto label_444bf4;
        }
    }
    ctx->pc = 0x444BD0u;
label_444bd0:
    // 0x444bd0: 0xc114134  jal         func_4504D0
label_444bd4:
    if (ctx->pc == 0x444BD4u) {
        ctx->pc = 0x444BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BD0u;
        // 0x444bd4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BD8u;
        goto label_444bd8;
    }
    ctx->pc = 0x444BD0u;
    SET_GPR_U32(ctx, 31, 0x444BD8u);
    ctx->pc = 0x444BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444BD0u;
    // 0x444bd4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4504D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D0u, 0x444BD0u, 0x444BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444BD8u;
label_444bd8:
    // 0x444bd8: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x444bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
label_444bdc:
    // 0x444bdc: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x444bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
label_444be0:
    // 0x444be0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x444be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_444be4:
    // 0x444be4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x444be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_444be8:
    // 0x444be8: 0xc1140b0  jal         func_4502C0
label_444bec:
    if (ctx->pc == 0x444BECu) {
        ctx->pc = 0x444BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BE8u;
        // 0x444bec: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BF0u;
        goto label_444bf0;
    }
    ctx->pc = 0x444BE8u;
    SET_GPR_U32(ctx, 31, 0x444BF0u);
    ctx->pc = 0x444BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444BE8u;
    // 0x444bec: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4502C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4502C0u, 0x444BE8u, 0x444BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444BF0u;
label_444bf0:
    // 0x444bf0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x444bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_444bf4:
    // 0x444bf4: 0xc1eb932  jal         func_7AE4C8
label_444bf8:
    if (ctx->pc == 0x444BF8u) {
        ctx->pc = 0x444BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BF4u;
        // 0x444bf8: 0x2645e750  addiu       $a1, $s2, -0x18B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294960976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BFCu;
        goto label_444bfc;
    }
    ctx->pc = 0x444BF4u;
    SET_GPR_U32(ctx, 31, 0x444BFCu);
    ctx->pc = 0x444BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444BF4u;
    // 0x444bf8: 0x2645e750  addiu       $a1, $s2, -0x18B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294960976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x444BF4u, 0x444BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444BFCu;
label_444bfc:
    // 0x444bfc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_444c00:
    if (ctx->pc == 0x444C00u) {
        ctx->pc = 0x444C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BFCu;
        // 0x444c00: 0x26a30001  addiu       $v1, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C04u;
        goto label_444c04;
    }
    ctx->pc = 0x444BFCu;
    {
        const bool branch_taken_0x444bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x444C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BFCu;
        // 0x444c00: 0x26a30001  addiu       $v1, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444bfc) {
            ctx->pc = 0x444C28u;
            goto label_444c28;
        }
    }
    ctx->pc = 0x444C04u;
label_444c04:
    // 0x444c04: 0xc194906  jal         func_652418
label_444c08:
    if (ctx->pc == 0x444C08u) {
        ctx->pc = 0x444C0Cu;
        goto label_444c0c;
    }
    ctx->pc = 0x444C04u;
    SET_GPR_U32(ctx, 31, 0x444C0Cu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x444C04u, 0x444C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444C0Cu;
label_444c0c:
    // 0x444c0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_444c10:
    if (ctx->pc == 0x444C10u) {
        ctx->pc = 0x444C14u;
        goto label_444c14;
    }
    ctx->pc = 0x444C0Cu;
    {
        const bool branch_taken_0x444c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x444c0c) {
            ctx->pc = 0x444C1Cu;
            goto label_444c1c;
        }
    }
    ctx->pc = 0x444C14u;
label_444c14:
    // 0x444c14: 0xc114136  jal         func_4504D8
label_444c18:
    if (ctx->pc == 0x444C18u) {
        ctx->pc = 0x444C1Cu;
        goto label_444c1c;
    }
    ctx->pc = 0x444C14u;
    SET_GPR_U32(ctx, 31, 0x444C1Cu);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x444C14u, 0x444C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444C1Cu;
label_444c1c:
    // 0x444c1c: 0xc114c6e  jal         func_4531B8
label_444c20:
    if (ctx->pc == 0x444C20u) {
        ctx->pc = 0x444C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C1Cu;
        // 0x444c20: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C24u;
        goto label_444c24;
    }
    ctx->pc = 0x444C1Cu;
    SET_GPR_U32(ctx, 31, 0x444C24u);
    ctx->pc = 0x444C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444C1Cu;
    // 0x444c20: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4531B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4531B8u, 0x444C1Cu, 0x444C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444C24u;
label_444c24:
    // 0x444c24: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x444c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_444c28:
    // 0x444c28: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x444c28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_444c2c:
    // 0x444c2c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_444c30:
    if (ctx->pc == 0x444C30u) {
        ctx->pc = 0x444C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C2Cu;
        // 0x444c30: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C34u;
        goto label_444c34;
    }
    ctx->pc = 0x444C2Cu;
    {
        const bool branch_taken_0x444c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x444C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C2Cu;
        // 0x444c30: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444c2c) {
            ctx->pc = 0x444C58u;
            goto label_444c58;
        }
    }
    ctx->pc = 0x444C34u;
label_444c34:
    // 0x444c34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x444c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_444c38:
    // 0x444c38: 0x2442e760  addiu       $v0, $v0, -0x18A0
    ctx->pc = 0x444c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960992));
label_444c3c:
    // 0x444c3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x444c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_444c40:
    // 0x444c40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x444c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_444c44:
    // 0x444c44: 0x800008  jr          $a0
label_444c48:
    if (ctx->pc == 0x444C48u) {
        ctx->pc = 0x444C4Cu;
        goto label_444c4c;
    }
    ctx->pc = 0x444C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x444C4Cu: goto label_444c4c;
            case 0x444C58u: goto label_444c58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444C44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x444C4Cu;
label_444c4c:
    // 0x444c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x444c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_444c50:
    // 0x444c50: 0x10000002  b           . + 4 + (0x2 << 2)
label_444c54:
    if (ctx->pc == 0x444C54u) {
        ctx->pc = 0x444C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C50u;
        // 0x444c54: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C58u;
        goto label_444c58;
    }
    ctx->pc = 0x444C50u;
    {
        const bool branch_taken_0x444c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x444C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C50u;
        // 0x444c54: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444c50) {
            ctx->pc = 0x444C5Cu;
            goto label_444c5c;
        }
    }
    ctx->pc = 0x444C58u;
label_444c58:
    // 0x444c58: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x444c58u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_444c5c:
    // 0x444c5c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x444c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_444c60:
    // 0x444c60: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x444c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_444c64:
    // 0x444c64: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x444c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_444c68:
    // 0x444c68: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x444c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_444c6c:
    // 0x444c6c: 0x60f809  jalr        $v1
label_444c70:
    if (ctx->pc == 0x444C70u) {
        ctx->pc = 0x444C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C6Cu;
        // 0x444c70: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C74u;
        goto label_444c74;
    }
    ctx->pc = 0x444C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x444C74u);
        ctx->pc = 0x444C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C6Cu;
        // 0x444c70: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444C6Cu, 0x444C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444C74u;
label_444c74:
    // 0x444c74: 0x8e880004  lw          $t0, 0x4($s4)
    ctx->pc = 0x444c74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444c78:
    // 0x444c78: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x444c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_444c7c:
    // 0x444c7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444c80:
    // 0x444c80: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x444c80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_444c84:
    // 0x444c84: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444c84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444c88:
    // 0x444c88: 0x85040030  lh          $a0, 0x30($t0)
    ctx->pc = 0x444c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
label_444c8c:
    // 0x444c8c: 0x8d020034  lw          $v0, 0x34($t0)
    ctx->pc = 0x444c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_444c90:
    // 0x444c90: 0x40f809  jalr        $v0
label_444c94:
    if (ctx->pc == 0x444C94u) {
        ctx->pc = 0x444C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C90u;
        // 0x444c94: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C98u;
        goto label_444c98;
    }
    ctx->pc = 0x444C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444C98u);
        ctx->pc = 0x444C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C90u;
        // 0x444c94: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444C90u, 0x444C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444C98u;
label_444c98:
    // 0x444c98: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444c9c:
    // 0x444c9c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444ca0:
    // 0x444ca0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x444ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_444ca4:
    // 0x444ca4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444ca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444ca8:
    // 0x444ca8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444cac:
    // 0x444cac: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x444cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_444cb0:
    // 0x444cb0: 0x40f809  jalr        $v0
label_444cb4:
    if (ctx->pc == 0x444CB4u) {
        ctx->pc = 0x444CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CB0u;
        // 0x444cb4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444CB8u;
        goto label_444cb8;
    }
    ctx->pc = 0x444CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444CB8u);
        ctx->pc = 0x444CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CB0u;
        // 0x444cb4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444CB0u, 0x444CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444CB8u;
label_444cb8:
    // 0x444cb8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444cbc:
    // 0x444cbc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444cbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444cc0:
    // 0x444cc0: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x444cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_444cc4:
    // 0x444cc4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444cc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444cc8:
    // 0x444cc8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444ccc:
    // 0x444ccc: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x444cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_444cd0:
    // 0x444cd0: 0x40f809  jalr        $v0
label_444cd4:
    if (ctx->pc == 0x444CD4u) {
        ctx->pc = 0x444CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CD0u;
        // 0x444cd4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444CD8u;
        goto label_444cd8;
    }
    ctx->pc = 0x444CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444CD8u);
        ctx->pc = 0x444CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CD0u;
        // 0x444cd4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444CD0u, 0x444CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444CD8u;
label_444cd8:
    // 0x444cd8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444cdc:
    // 0x444cdc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444ce0:
    // 0x444ce0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x444ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_444ce4:
    // 0x444ce4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444ce4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444ce8:
    // 0x444ce8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444cec:
    // 0x444cec: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x444cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_444cf0:
    // 0x444cf0: 0x40f809  jalr        $v0
label_444cf4:
    if (ctx->pc == 0x444CF4u) {
        ctx->pc = 0x444CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CF0u;
        // 0x444cf4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444CF8u;
        goto label_444cf8;
    }
    ctx->pc = 0x444CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444CF8u);
        ctx->pc = 0x444CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CF0u;
        // 0x444cf4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444CF0u, 0x444CF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444CF8u;
label_444cf8:
    // 0x444cf8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444cfc:
    // 0x444cfc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444d00:
    // 0x444d00: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x444d00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_444d04:
    // 0x444d04: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444d04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444d08:
    // 0x444d08: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444d0c:
    // 0x444d0c: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x444d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_444d10:
    // 0x444d10: 0x40f809  jalr        $v0
label_444d14:
    if (ctx->pc == 0x444D14u) {
        ctx->pc = 0x444D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D10u;
        // 0x444d14: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444D18u;
        goto label_444d18;
    }
    ctx->pc = 0x444D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444D18u);
        ctx->pc = 0x444D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D10u;
        // 0x444d14: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444D10u, 0x444D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444D18u;
label_444d18:
    // 0x444d18: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444d1c:
    // 0x444d1c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x444d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_444d20:
    // 0x444d20: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x444d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_444d24:
    // 0x444d24: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444d24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444d28:
    // 0x444d28: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444d2c:
    // 0x444d2c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444d30:
    // 0x444d30: 0x40f809  jalr        $v0
label_444d34:
    if (ctx->pc == 0x444D34u) {
        ctx->pc = 0x444D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D30u;
        // 0x444d34: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444D38u;
        goto label_444d38;
    }
    ctx->pc = 0x444D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444D38u);
        ctx->pc = 0x444D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D30u;
        // 0x444d34: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444D30u, 0x444D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444D38u;
label_444d38:
    // 0x444d38: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444d3c:
    // 0x444d3c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444d3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444d40:
    // 0x444d40: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x444d40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_444d44:
    // 0x444d44: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444d44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444d48:
    // 0x444d48: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444d4c:
    // 0x444d4c: 0x8f8510a8  lw          $a1, 0x10A8($gp)
    ctx->pc = 0x444d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4264)));
label_444d50:
    // 0x444d50: 0x40f809  jalr        $v0
label_444d54:
    if (ctx->pc == 0x444D54u) {
        ctx->pc = 0x444D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D50u;
        // 0x444d54: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444D58u;
        goto label_444d58;
    }
    ctx->pc = 0x444D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444D58u);
        ctx->pc = 0x444D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D50u;
        // 0x444d54: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444D50u, 0x444D58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444D58u;
label_444d58:
    // 0x444d58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x444d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_444d5c:
    // 0x444d5c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x444d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_444d60:
    // 0x444d60: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x444d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_444d64:
    // 0x444d64: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x444d64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_444d68:
    // 0x444d68: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x444d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_444d6c:
    // 0x444d6c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x444d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_444d70:
    // 0x444d70: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x444d70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
label_444d74:
    // 0x444d74: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x444d74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_444d78:
    // 0x444d78: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x444d78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_444d7c:
    // 0x444d7c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x444d7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_444d80:
    // 0x444d80: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x444d80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_444d84:
    // 0x444d84: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x444d84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_444d88:
    // 0x444d88: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x444d88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_444d8c:
    // 0x444d8c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x444d8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_444d90:
    // 0x444d90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x444d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_444d94:
    // 0x444d94: 0x3e00008  jr          $ra
label_444d98:
    if (ctx->pc == 0x444D98u) {
        ctx->pc = 0x444D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D94u;
        // 0x444d98: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444D9Cu;
        goto label_444d9c;
    }
    ctx->pc = 0x444D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x444D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D94u;
        // 0x444d98: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x444D9Cu;
label_444d9c:
    // 0x444d9c: 0x0  nop
    ctx->pc = 0x444d9cu;
    // NOP
label_444da0:
    // 0x444da0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x444da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_444da4:
    // 0x444da4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x444da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_444da8:
    // 0x444da8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x444da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_444dac:
    // 0x444dac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x444dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_444db0:
    // 0x444db0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x444db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_444db4:
    // 0x444db4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x444db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_444db8:
    // 0x444db8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x444db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_444dbc:
    // 0x444dbc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x444dbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_444dc0:
    // 0x444dc0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x444dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_444dc4:
    // 0x444dc4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x444dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_444dc8:
    // 0x444dc8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x444dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_444dcc:
    // 0x444dcc: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x444dccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_444dd0:
    // 0x444dd0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x444dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_444dd4:
    // 0x444dd4: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x444dd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_444dd8:
    // 0x444dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x444dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_444ddc:
    // 0x444ddc: 0xc115ad6  jal         func_456B58
label_444de0:
    if (ctx->pc == 0x444DE0u) {
        ctx->pc = 0x444DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444DDCu;
        // 0x444de0: 0x160b02d  daddu       $s6, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444DE4u;
        goto label_444de4;
    }
    ctx->pc = 0x444DDCu;
    SET_GPR_U32(ctx, 31, 0x444DE4u);
    ctx->pc = 0x444DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444DDCu;
    // 0x444de0: 0x160b02d  daddu       $s6, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x444DDCu, 0x444DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444DE4u;
label_444de4:
    // 0x444de4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444de8:
    // 0x444de8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x444de8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_444dec:
    // 0x444dec: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x444decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_444df0:
    // 0x444df0: 0xa0f809  jalr        $a1
label_444df4:
    if (ctx->pc == 0x444DF4u) {
        ctx->pc = 0x444DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444DF0u;
        // 0x444df4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444DF8u;
        goto label_444df8;
    }
    ctx->pc = 0x444DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444DF8u);
        ctx->pc = 0x444DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444DF0u;
        // 0x444df4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444DF0u, 0x444DF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444DF8u;
label_444df8:
    // 0x444df8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444dfc:
    // 0x444dfc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444e00:
    // 0x444e00: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x444e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_444e04:
    // 0x444e04: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444e04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444e08:
    // 0x444e08: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x444e08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444e0c:
    // 0x444e0c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444e10:
    // 0x444e10: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x444e10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_444e14:
    // 0x444e14: 0xe0f809  jalr        $a3
label_444e18:
    if (ctx->pc == 0x444E18u) {
        ctx->pc = 0x444E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E14u;
        // 0x444e18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E1Cu;
        goto label_444e1c;
    }
    ctx->pc = 0x444E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x444E1Cu);
        ctx->pc = 0x444E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E14u;
        // 0x444e18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444E14u, 0x444E1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444E1Cu;
label_444e1c:
    // 0x444e1c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444e20:
    // 0x444e20: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444e20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444e24:
    // 0x444e24: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444e24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444e28:
    // 0x444e28: 0xa0f809  jalr        $a1
label_444e2c:
    if (ctx->pc == 0x444E2Cu) {
        ctx->pc = 0x444E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E28u;
        // 0x444e2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E30u;
        goto label_444e30;
    }
    ctx->pc = 0x444E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444E30u);
        ctx->pc = 0x444E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E28u;
        // 0x444e2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444E28u, 0x444E30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444E30u;
label_444e30:
    // 0x444e30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x444e30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444e34:
    // 0x444e34: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x444e34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_444e38:
    // 0x444e38: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_444e3c:
    if (ctx->pc == 0x444E3Cu) {
        ctx->pc = 0x444E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E38u;
        // 0x444e3c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E40u;
        goto label_444e40;
    }
    ctx->pc = 0x444E38u;
    {
        const bool branch_taken_0x444e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x444E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E38u;
        // 0x444e3c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444e38) {
            ctx->pc = 0x444E64u;
            goto label_444e64;
        }
    }
    ctx->pc = 0x444E40u;
label_444e40:
    // 0x444e40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x444e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_444e44:
    // 0x444e44: 0x2442e780  addiu       $v0, $v0, -0x1880
    ctx->pc = 0x444e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961024));
label_444e48:
    // 0x444e48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x444e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_444e4c:
    // 0x444e4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x444e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_444e50:
    // 0x444e50: 0x800008  jr          $a0
label_444e54:
    if (ctx->pc == 0x444E54u) {
        ctx->pc = 0x444E58u;
        goto label_444e58;
    }
    ctx->pc = 0x444E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x444E58u: goto label_444e58;
            case 0x444E64u: goto label_444e64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444E50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x444E58u;
label_444e58:
    // 0x444e58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x444e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_444e5c:
    // 0x444e5c: 0x10000002  b           . + 4 + (0x2 << 2)
label_444e60:
    if (ctx->pc == 0x444E60u) {
        ctx->pc = 0x444E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E5Cu;
        // 0x444e60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E64u;
        goto label_444e64;
    }
    ctx->pc = 0x444E5Cu;
    {
        const bool branch_taken_0x444e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x444E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E5Cu;
        // 0x444e60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444e5c) {
            ctx->pc = 0x444E68u;
            goto label_444e68;
        }
    }
    ctx->pc = 0x444E64u;
label_444e64:
    // 0x444e64: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x444e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_444e68:
    // 0x444e68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x444e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444e6c:
    // 0x444e6c: 0xc117230  jal         func_45C8C0
label_444e70:
    if (ctx->pc == 0x444E70u) {
        ctx->pc = 0x444E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E6Cu;
        // 0x444e70: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E74u;
        goto label_444e74;
    }
    ctx->pc = 0x444E6Cu;
    SET_GPR_U32(ctx, 31, 0x444E74u);
    ctx->pc = 0x444E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444E6Cu;
    // 0x444e70: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x444E6Cu, 0x444E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444E74u;
label_444e74:
    // 0x444e74: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444e78:
    // 0x444e78: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x444e78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_444e7c:
    // 0x444e7c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x444e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_444e80:
    // 0x444e80: 0xa0f809  jalr        $a1
label_444e84:
    if (ctx->pc == 0x444E84u) {
        ctx->pc = 0x444E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E80u;
        // 0x444e84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E88u;
        goto label_444e88;
    }
    ctx->pc = 0x444E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444E88u);
        ctx->pc = 0x444E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E80u;
        // 0x444e84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444E80u, 0x444E88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444E88u;
label_444e88:
    // 0x444e88: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x444e88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_444e8c:
    // 0x444e8c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x444e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_444e90:
    // 0x444e90: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x444e90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_444e94:
    // 0x444e94: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444e94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444e98:
    // 0x444e98: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x444e98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_444e9c:
    // 0x444e9c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x444e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_444ea0:
    // 0x444ea0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x444ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_444ea4:
    // 0x444ea4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x444ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_444ea8:
    // 0x444ea8: 0x40f809  jalr        $v0
label_444eac:
    if (ctx->pc == 0x444EACu) {
        ctx->pc = 0x444EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EA8u;
        // 0x444eac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444EB0u;
        goto label_444eb0;
    }
    ctx->pc = 0x444EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444EB0u);
        ctx->pc = 0x444EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EA8u;
        // 0x444eac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444EA8u, 0x444EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444EB0u;
label_444eb0:
    // 0x444eb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444eb4:
    // 0x444eb4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x444eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_444eb8:
    // 0x444eb8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x444eb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_444ebc:
    // 0x444ebc: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x444ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_444ec0:
    // 0x444ec0: 0xc0f809  jalr        $a2
label_444ec4:
    if (ctx->pc == 0x444EC4u) {
        ctx->pc = 0x444EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EC0u;
        // 0x444ec4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444EC8u;
        goto label_444ec8;
    }
    ctx->pc = 0x444EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x444EC8u);
        ctx->pc = 0x444EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EC0u;
        // 0x444ec4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444EC0u, 0x444EC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444EC8u;
label_444ec8:
    // 0x444ec8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x444ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_444ecc:
    // 0x444ecc: 0x8c421b10  lw          $v0, 0x1B10($v0)
    ctx->pc = 0x444eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6928)));
label_444ed0:
    // 0x444ed0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x444ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_444ed4:
    // 0x444ed4: 0xc0ec298  jal         func_3B0A60
label_444ed8:
    if (ctx->pc == 0x444ED8u) {
        ctx->pc = 0x444ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444ED4u;
        // 0x444ed8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444EDCu;
        goto label_444edc;
    }
    ctx->pc = 0x444ED4u;
    SET_GPR_U32(ctx, 31, 0x444EDCu);
    ctx->pc = 0x444ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444ED4u;
    // 0x444ed8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0A60u, 0x444ED4u, 0x444EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444EDCu;
label_444edc:
    // 0x444edc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x444edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_444ee0:
    // 0x444ee0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x444ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_444ee4:
    // 0x444ee4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x444ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_444ee8:
    // 0x444ee8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x444ee8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_444eec:
    // 0x444eec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x444eecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_444ef0:
    // 0x444ef0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x444ef0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_444ef4:
    // 0x444ef4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x444ef4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_444ef8:
    // 0x444ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x444ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_444efc:
    // 0x444efc: 0x3e00008  jr          $ra
label_444f00:
    if (ctx->pc == 0x444F00u) {
        ctx->pc = 0x444F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EFCu;
        // 0x444f00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444F04u;
        goto label_444f04;
    }
    ctx->pc = 0x444EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x444F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EFCu;
        // 0x444f00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x444F04u;
label_444f04:
    // 0x444f04: 0x0  nop
    ctx->pc = 0x444f04u;
    // NOP
label_444f08:
    // 0x444f08: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x444f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_444f0c:
    // 0x444f0c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x444f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_444f10:
    // 0x444f10: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x444f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_444f14:
    // 0x444f14: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x444f14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_444f18:
    // 0x444f18: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x444f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_444f1c:
    // 0x444f1c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x444f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_444f20:
    // 0x444f20: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x444f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_444f24:
    // 0x444f24: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x444f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_444f28:
    // 0x444f28: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x444f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
label_444f2c:
    // 0x444f2c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x444f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_444f30:
    // 0x444f30: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x444f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_444f34:
    // 0x444f34: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x444f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_444f38:
    // 0x444f38: 0xc115ad6  jal         func_456B58
label_444f3c:
    if (ctx->pc == 0x444F3Cu) {
        ctx->pc = 0x444F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444F38u;
        // 0x444f3c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444F40u;
        goto label_444f40;
    }
    ctx->pc = 0x444F38u;
    SET_GPR_U32(ctx, 31, 0x444F40u);
    ctx->pc = 0x444F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444F38u;
    // 0x444f3c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x444F38u, 0x444F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444F40u;
label_444f40:
    // 0x444f40: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x444f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_444f44:
    // 0x444f44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x444f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444f48:
    // 0x444f48: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x444f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
label_444f4c:
    // 0x444f4c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x444f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444f50:
    // 0x444f50: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x444f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
label_444f54:
    // 0x444f54: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x444f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_444f58:
    // 0x444f58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444f5c:
    // 0x444f5c: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x444f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
label_444f60:
    // 0x444f60: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x444f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_444f64:
    // 0x444f64: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x444f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
label_444f68:
    // 0x444f68: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x444f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_444f6c:
    // 0x444f6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x444f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444f70:
    // 0x444f70: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x444f70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_444f74:
    // 0x444f74: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x444f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
label_444f78:
    // 0x444f78: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x444f78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_444f7c:
    // 0x444f7c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x444f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_444f80:
    // 0x444f80: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x444f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444f84:
    // 0x444f84: 0xafb40054  sw          $s4, 0x54($sp)
    ctx->pc = 0x444f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 20));
label_444f88:
    // 0x444f88: 0xa0f809  jalr        $a1
label_444f8c:
    if (ctx->pc == 0x444F8Cu) {
        ctx->pc = 0x444F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444F88u;
        // 0x444f8c: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444F90u;
        goto label_444f90;
    }
    ctx->pc = 0x444F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444F90u);
        ctx->pc = 0x444F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444F88u;
        // 0x444f8c: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444F88u, 0x444F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444F90u;
label_444f90:
    // 0x444f90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x444f90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444f94:
    // 0x444f94: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444f98:
    // 0x444f98: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x444f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_444f9c:
    // 0x444f9c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x444f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_444fa0:
    // 0x444fa0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444fa4:
    // 0x444fa4: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x444fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_444fa8:
    // 0x444fa8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444fa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444fac:
    // 0x444fac: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444fb0:
    // 0x444fb0: 0x40f809  jalr        $v0
label_444fb4:
    if (ctx->pc == 0x444FB4u) {
        ctx->pc = 0x444FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FB0u;
        // 0x444fb4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444FB8u;
        goto label_444fb8;
    }
    ctx->pc = 0x444FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444FB8u);
        ctx->pc = 0x444FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FB0u;
        // 0x444fb4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444FB0u, 0x444FB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444FB8u;
label_444fb8:
    // 0x444fb8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x444fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_444fbc:
    // 0x444fbc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x444fbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444fc0:
    // 0x444fc0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444fc4:
    // 0x444fc4: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x444fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_444fc8:
    // 0x444fc8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444fc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444fcc:
    // 0x444fcc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444fd0:
    // 0x444fd0: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x444fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_444fd4:
    // 0x444fd4: 0x40f809  jalr        $v0
label_444fd8:
    if (ctx->pc == 0x444FD8u) {
        ctx->pc = 0x444FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FD4u;
        // 0x444fd8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444FDCu;
        goto label_444fdc;
    }
    ctx->pc = 0x444FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444FDCu);
        ctx->pc = 0x444FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FD4u;
        // 0x444fd8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444FD4u, 0x444FDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444FDCu;
label_444fdc:
    // 0x444fdc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x444fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_444fe0:
    // 0x444fe0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444fe4:
    // 0x444fe4: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x444fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_444fe8:
    // 0x444fe8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x444fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_444fec:
    // 0x444fec: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x444fecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_444ff0:
    // 0x444ff0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444ff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444ff4:
    // 0x444ff4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444ff8:
    // 0x444ff8: 0x40f809  jalr        $v0
label_444ffc:
    if (ctx->pc == 0x444FFCu) {
        ctx->pc = 0x444FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FF8u;
        // 0x444ffc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445000u;
        goto label_445000;
    }
    ctx->pc = 0x444FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445000u);
        ctx->pc = 0x444FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FF8u;
        // 0x444ffc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444FF8u, 0x445000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445000u;
label_445000:
    // 0x445000: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x445000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_445004:
    // 0x445004: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445008:
    // 0x445008: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_44500c:
    // 0x44500c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x44500cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445010:
    // 0x445010: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x445010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_445014:
    // 0x445014: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445014u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445018:
    // 0x445018: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44501c:
    // 0x44501c: 0x40f809  jalr        $v0
label_445020:
    if (ctx->pc == 0x445020u) {
        ctx->pc = 0x445020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44501Cu;
        // 0x445020: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445024u;
        goto label_445024;
    }
    ctx->pc = 0x44501Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445024u);
        ctx->pc = 0x445020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44501Cu;
        // 0x445020: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44501Cu, 0x445024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445024u;
label_445024:
    // 0x445024: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x445024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_445028:
    // 0x445028: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44502c:
    // 0x44502c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44502cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445030:
    // 0x445030: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445034:
    // 0x445034: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x445034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_445038:
    // 0x445038: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44503c:
    // 0x44503c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44503cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445040:
    // 0x445040: 0x40f809  jalr        $v0
label_445044:
    if (ctx->pc == 0x445044u) {
        ctx->pc = 0x445044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445040u;
        // 0x445044: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445048u;
        goto label_445048;
    }
    ctx->pc = 0x445040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445048u);
        ctx->pc = 0x445044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445040u;
        // 0x445044: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445040u, 0x445048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445048u;
label_445048:
    // 0x445048: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x445048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_44504c:
    // 0x44504c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44504cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445050:
    // 0x445050: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445054:
    // 0x445054: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445058:
    // 0x445058: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x445058u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44505c:
    // 0x44505c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44505cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445060:
    // 0x445060: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445064:
    // 0x445064: 0x40f809  jalr        $v0
label_445068:
    if (ctx->pc == 0x445068u) {
        ctx->pc = 0x445068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445064u;
        // 0x445068: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44506Cu;
        goto label_44506c;
    }
    ctx->pc = 0x445064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44506Cu);
        ctx->pc = 0x445068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445064u;
        // 0x445068: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445064u, 0x44506Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44506Cu;
label_44506c:
    // 0x44506c: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x44506cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
label_445070:
    // 0x445070: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x445070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_445074:
    // 0x445074: 0x2496f330  addiu       $s6, $a0, -0xCD0
    ctx->pc = 0x445074u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964016));
label_445078:
    // 0x445078: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x445078u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_44507c:
    // 0x44507c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x44507cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_445080:
    // 0x445080: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x445080u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_445084:
    // 0x445084: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x445084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_445088:
    // 0x445088: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x445088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44508c:
    // 0x44508c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44508cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_445090:
    // 0x445090: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x445090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_445094:
    // 0x445094: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x445094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_445098:
    // 0x445098: 0x24c6f370  addiu       $a2, $a2, -0xC90
    ctx->pc = 0x445098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964080));
label_44509c:
    // 0x44509c: 0x2508f4e0  addiu       $t0, $t0, -0xB20
    ctx->pc = 0x44509cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964448));
label_4450a0:
    // 0x4450a0: 0x2529f520  addiu       $t1, $t1, -0xAE0
    ctx->pc = 0x4450a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964512));
label_4450a4:
    // 0x4450a4: 0x2457f248  addiu       $s7, $v0, -0xDB8
    ctx->pc = 0x4450a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963784));
label_4450a8:
    // 0x4450a8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4450a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_4450ac:
    // 0x4450ac: 0x24bef350  addiu       $fp, $a1, -0xCB0
    ctx->pc = 0x4450acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964048));
label_4450b0:
    // 0x4450b0: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x4450b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
label_4450b4:
    // 0x4450b4: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x4450b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
label_4450b8:
    // 0x4450b8: 0xafa80044  sw          $t0, 0x44($sp)
    ctx->pc = 0x4450b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
label_4450bc:
    // 0x4450bc: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x4450bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
label_4450c0:
    // 0x4450c0: 0xafb40004  sw          $s4, 0x4($sp)
    ctx->pc = 0x4450c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
label_4450c4:
    // 0x4450c4: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x4450c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
label_4450c8:
    // 0x4450c8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x4450c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_4450cc:
    // 0x4450cc: 0xc194906  jal         func_652418
label_4450d0:
    if (ctx->pc == 0x4450D0u) {
        ctx->pc = 0x4450D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4450CCu;
        // 0x4450d0: 0xafb40014  sw          $s4, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4450D4u;
        goto label_4450d4;
    }
    ctx->pc = 0x4450CCu;
    SET_GPR_U32(ctx, 31, 0x4450D4u);
    ctx->pc = 0x4450D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4450CCu;
    // 0x4450d0: 0xafb40014  sw          $s4, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x4450CCu, 0x4450D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4450D4u;
label_4450d4:
    // 0x4450d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_4450d8:
    if (ctx->pc == 0x4450D8u) {
        ctx->pc = 0x4450D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4450D4u;
        // 0x4450d8: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4450DCu;
        goto label_4450dc;
    }
    ctx->pc = 0x4450D4u;
    {
        const bool branch_taken_0x4450d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4450D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4450D4u;
        // 0x4450d8: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4450d4) {
            ctx->pc = 0x4450ECu;
            goto label_4450ec;
        }
    }
    ctx->pc = 0x4450DCu;
label_4450dc:
    // 0x4450dc: 0xc114136  jal         func_4504D8
label_4450e0:
    if (ctx->pc == 0x4450E0u) {
        ctx->pc = 0x4450E4u;
        goto label_4450e4;
    }
    ctx->pc = 0x4450DCu;
    SET_GPR_U32(ctx, 31, 0x4450E4u);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x4450DCu, 0x4450E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4450E4u;
label_4450e4:
    // 0x4450e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4450e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4450e8:
    // 0x4450e8: 0x8c421b10  lw          $v0, 0x1B10($v0)
    ctx->pc = 0x4450e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6928)));
label_4450ec:
    // 0x4450ec: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x4450ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_4450f0:
    // 0x4450f0: 0xc0ec162  jal         func_3B0588
label_4450f4:
    if (ctx->pc == 0x4450F4u) {
        ctx->pc = 0x4450F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4450F0u;
        // 0x4450f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4450F8u;
        goto label_4450f8;
    }
    ctx->pc = 0x4450F0u;
    SET_GPR_U32(ctx, 31, 0x4450F8u);
    ctx->pc = 0x4450F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4450F0u;
    // 0x4450f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x4450F0u, 0x4450F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4450F8u;
label_4450f8:
    // 0x4450f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4450f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4450fc:
    // 0x4450fc: 0x520000b5  beql        $s0, $zero, . + 4 + (0xB5 << 2)
label_445100:
    if (ctx->pc == 0x445100u) {
        ctx->pc = 0x445100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4450FCu;
        // 0x445100: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445104u;
        goto label_445104;
    }
    ctx->pc = 0x4450FCu;
    {
        const bool branch_taken_0x4450fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4450fc) {
            ctx->pc = 0x445100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4450FCu;
            // 0x445100: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4453D4u;
            goto label_4453d4;
        }
    }
    ctx->pc = 0x445104u;
label_445104:
    // 0x445104: 0x8e020260  lw          $v0, 0x260($s0)
    ctx->pc = 0x445104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
label_445108:
    // 0x445108: 0x544000b2  bnel        $v0, $zero, . + 4 + (0xB2 << 2)
label_44510c:
    if (ctx->pc == 0x44510Cu) {
        ctx->pc = 0x44510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445108u;
        // 0x44510c: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445110u;
        goto label_445110;
    }
    ctx->pc = 0x445108u;
    {
        const bool branch_taken_0x445108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x445108) {
            ctx->pc = 0x44510Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445108u;
            // 0x44510c: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4453D4u;
            goto label_4453d4;
        }
    }
    ctx->pc = 0x445110u;
label_445110:
    // 0x445110: 0x8e020258  lw          $v0, 0x258($s0)
    ctx->pc = 0x445110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 600)));
label_445114:
    // 0x445114: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x445114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_445118:
    // 0x445118: 0x104000ad  beqz        $v0, . + 4 + (0xAD << 2)
label_44511c:
    if (ctx->pc == 0x44511Cu) {
        ctx->pc = 0x44511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445118u;
        // 0x44511c: 0x26050110  addiu       $a1, $s0, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445120u;
        goto label_445120;
    }
    ctx->pc = 0x445118u;
    {
        const bool branch_taken_0x445118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445118u;
        // 0x44511c: 0x26050110  addiu       $a1, $s0, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445118) {
            ctx->pc = 0x4453D0u;
            goto label_4453d0;
        }
    }
    ctx->pc = 0x445120u;
label_445120:
    // 0x445120: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x445120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_445124:
    // 0x445124: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x445124u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_445128:
    // 0x445128: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x445128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_44512c:
    // 0x44512c: 0x40f809  jalr        $v0
label_445130:
    if (ctx->pc == 0x445130u) {
        ctx->pc = 0x445130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44512Cu;
        // 0x445130: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445134u;
        goto label_445134;
    }
    ctx->pc = 0x44512Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445134u);
        ctx->pc = 0x445130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44512Cu;
        // 0x445130: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44512Cu, 0x445134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445134u;
label_445134:
    // 0x445134: 0x504000a7  beql        $v0, $zero, . + 4 + (0xA7 << 2)
label_445138:
    if (ctx->pc == 0x445138u) {
        ctx->pc = 0x445138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445134u;
        // 0x445138: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44513Cu;
        goto label_44513c;
    }
    ctx->pc = 0x445134u;
    {
        const bool branch_taken_0x445134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x445134) {
            ctx->pc = 0x445138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445134u;
            // 0x445138: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4453D4u;
            goto label_4453d4;
        }
    }
    ctx->pc = 0x44513Cu;
label_44513c:
    // 0x44513c: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x44513cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_445140:
    // 0x445140: 0x504000a4  beql        $v0, $zero, . + 4 + (0xA4 << 2)
label_445144:
    if (ctx->pc == 0x445144u) {
        ctx->pc = 0x445144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445140u;
        // 0x445144: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445148u;
        goto label_445148;
    }
    ctx->pc = 0x445140u;
    {
        const bool branch_taken_0x445140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x445140) {
            ctx->pc = 0x445144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445140u;
            // 0x445144: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4453D4u;
            goto label_4453d4;
        }
    }
    ctx->pc = 0x445148u;
label_445148:
    // 0x445148: 0xc0ec27a  jal         func_3B09E8
label_44514c:
    if (ctx->pc == 0x44514Cu) {
        ctx->pc = 0x44514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445148u;
        // 0x44514c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445150u;
        goto label_445150;
    }
    ctx->pc = 0x445148u;
    SET_GPR_U32(ctx, 31, 0x445150u);
    ctx->pc = 0x44514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445148u;
    // 0x44514c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B09E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B09E8u, 0x445148u, 0x445150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445150u;
label_445150:
    // 0x445150: 0x504000a0  beql        $v0, $zero, . + 4 + (0xA0 << 2)
label_445154:
    if (ctx->pc == 0x445154u) {
        ctx->pc = 0x445154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445150u;
        // 0x445154: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445158u;
        goto label_445158;
    }
    ctx->pc = 0x445150u;
    {
        const bool branch_taken_0x445150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x445150) {
            ctx->pc = 0x445154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445150u;
            // 0x445154: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4453D4u;
            goto label_4453d4;
        }
    }
    ctx->pc = 0x445158u;
label_445158:
    // 0x445158: 0x8e02025c  lw          $v0, 0x25C($s0)
    ctx->pc = 0x445158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 604)));
label_44515c:
    // 0x44515c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_445160:
    if (ctx->pc == 0x445160u) {
        ctx->pc = 0x445160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44515Cu;
        // 0x445160: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445164u;
        goto label_445164;
    }
    ctx->pc = 0x44515Cu;
    {
        const bool branch_taken_0x44515c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x445160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44515Cu;
        // 0x445160: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44515c) {
            ctx->pc = 0x445170u;
            goto label_445170;
        }
    }
    ctx->pc = 0x445164u;
label_445164:
    // 0x445164: 0x8e020280  lw          $v0, 0x280($s0)
    ctx->pc = 0x445164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 640)));
label_445168:
    // 0x445168: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_44516c:
    if (ctx->pc == 0x44516Cu) {
        ctx->pc = 0x44516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445168u;
        // 0x44516c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445170u;
        goto label_445170;
    }
    ctx->pc = 0x445168u;
    {
        const bool branch_taken_0x445168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445168u;
        // 0x44516c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445168) {
            ctx->pc = 0x4451BCu;
            goto label_4451bc;
        }
    }
    ctx->pc = 0x445170u;
label_445170:
    // 0x445170: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x445170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_445174:
    // 0x445174: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x445174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_445178:
    // 0x445178: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x445178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_44517c:
    // 0x44517c: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x44517cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_445180:
    // 0x445180: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x445180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_445184:
    // 0x445184: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x445184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
label_445188:
    // 0x445188: 0x3a0b82d  daddu       $s7, $sp, $zero
    ctx->pc = 0x445188u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44518c:
    // 0x44518c: 0x24140005  addiu       $s4, $zero, 0x5
    ctx->pc = 0x44518cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_445190:
    // 0x445190: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x445190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
label_445194:
    // 0x445194: 0x27b60004  addiu       $s6, $sp, 0x4
    ctx->pc = 0x445194u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_445198:
    // 0x445198: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x445198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
label_44519c:
    // 0x44519c: 0x27be0008  addiu       $fp, $sp, 0x8
    ctx->pc = 0x44519cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_4451a0:
    // 0x4451a0: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x4451a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
label_4451a4:
    // 0x4451a4: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x4451a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_4451a8:
    // 0x4451a8: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x4451a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_4451ac:
    // 0x4451ac: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x4451acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_4451b0:
    // 0x4451b0: 0xafa5004c  sw          $a1, 0x4C($sp)
    ctx->pc = 0x4451b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 5));
label_4451b4:
    // 0x4451b4: 0x1000005c  b           . + 4 + (0x5C << 2)
label_4451b8:
    if (ctx->pc == 0x4451B8u) {
        ctx->pc = 0x4451B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4451B4u;
        // 0x4451b8: 0xafa40050  sw          $a0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4451BCu;
        goto label_4451bc;
    }
    ctx->pc = 0x4451B4u;
    {
        const bool branch_taken_0x4451b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4451B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4451B4u;
        // 0x4451b8: 0xafa40050  sw          $a0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4451b4) {
            ctx->pc = 0x445328u;
            goto label_445328;
        }
    }
    ctx->pc = 0x4451BCu;
label_4451bc:
    // 0x4451bc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4451bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4451c0:
    // 0x4451c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4451c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4451c4:
    // 0x4451c4: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x4451c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
label_4451c8:
    // 0x4451c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4451c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4451cc:
    // 0x4451cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4451ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4451d0:
    // 0x4451d0: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x4451d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_4451d4:
    // 0x4451d4: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x4451d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4451d8:
    // 0x4451d8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4451d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4451dc:
    // 0x4451dc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x4451dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_4451e0:
    // 0x4451e0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4451e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4451e4:
    // 0x4451e4: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x4451e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_4451e8:
    // 0x4451e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4451e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4451ec:
    // 0x4451ec: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x4451ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_4451f0:
    // 0x4451f0: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x4451f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
label_4451f4:
    // 0x4451f4: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x4451f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_4451f8:
    // 0x4451f8: 0x40f809  jalr        $v0
label_4451fc:
    if (ctx->pc == 0x4451FCu) {
        ctx->pc = 0x4451FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4451F8u;
        // 0x4451fc: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445200u;
        goto label_445200;
    }
    ctx->pc = 0x4451F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445200u);
        ctx->pc = 0x4451FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4451F8u;
        // 0x4451fc: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4451F8u, 0x445200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445200u;
label_445200:
    // 0x445200: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445204:
    // 0x445204: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445208:
    // 0x445208: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x445208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44520c:
    // 0x44520c: 0xa0f809  jalr        $a1
label_445210:
    if (ctx->pc == 0x445210u) {
        ctx->pc = 0x445210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44520Cu;
        // 0x445210: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445214u;
        goto label_445214;
    }
    ctx->pc = 0x44520Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445214u);
        ctx->pc = 0x445210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44520Cu;
        // 0x445210: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44520Cu, 0x445214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445214u;
label_445214:
    // 0x445214: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x445214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_445218:
    // 0x445218: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44521c:
    // 0x44521c: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44521cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_445220:
    // 0x445220: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445224:
    // 0x445224: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x445224u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_445228:
    // 0x445228: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44522c:
    // 0x44522c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44522cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445230:
    // 0x445230: 0x40f809  jalr        $v0
label_445234:
    if (ctx->pc == 0x445234u) {
        ctx->pc = 0x445234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445230u;
        // 0x445234: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445238u;
        goto label_445238;
    }
    ctx->pc = 0x445230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445238u);
        ctx->pc = 0x445234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445230u;
        // 0x445234: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445230u, 0x445238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445238u;
label_445238:
    // 0x445238: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44523c:
    // 0x44523c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44523cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445240:
    // 0x445240: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x445240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445244:
    // 0x445244: 0xa0f809  jalr        $a1
label_445248:
    if (ctx->pc == 0x445248u) {
        ctx->pc = 0x445248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445244u;
        // 0x445248: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44524Cu;
        goto label_44524c;
    }
    ctx->pc = 0x445244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44524Cu);
        ctx->pc = 0x445248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445244u;
        // 0x445248: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445244u, 0x44524Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44524Cu;
label_44524c:
    // 0x44524c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x44524cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_445250:
    // 0x445250: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445254:
    // 0x445254: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x445254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_445258:
    // 0x445258: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44525c:
    // 0x44525c: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44525cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_445260:
    // 0x445260: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445264:
    // 0x445264: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445268:
    // 0x445268: 0x40f809  jalr        $v0
label_44526c:
    if (ctx->pc == 0x44526Cu) {
        ctx->pc = 0x44526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445268u;
        // 0x44526c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445270u;
        goto label_445270;
    }
    ctx->pc = 0x445268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445270u);
        ctx->pc = 0x44526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445268u;
        // 0x44526c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445268u, 0x445270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445270u;
label_445270:
    // 0x445270: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445274:
    // 0x445274: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445274u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445278:
    // 0x445278: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x445278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44527c:
    // 0x44527c: 0xa0f809  jalr        $a1
label_445280:
    if (ctx->pc == 0x445280u) {
        ctx->pc = 0x445280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44527Cu;
        // 0x445280: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445284u;
        goto label_445284;
    }
    ctx->pc = 0x44527Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445284u);
        ctx->pc = 0x445280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44527Cu;
        // 0x445280: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44527Cu, 0x445284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445284u;
label_445284:
    // 0x445284: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x445284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_445288:
    // 0x445288: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44528c:
    // 0x44528c: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44528cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_445290:
    // 0x445290: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445294:
    // 0x445294: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x445294u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_445298:
    // 0x445298: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44529c:
    // 0x44529c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44529cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4452a0:
    // 0x4452a0: 0x40f809  jalr        $v0
label_4452a4:
    if (ctx->pc == 0x4452A4u) {
        ctx->pc = 0x4452A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452A0u;
        // 0x4452a4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4452A8u;
        goto label_4452a8;
    }
    ctx->pc = 0x4452A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4452A8u);
        ctx->pc = 0x4452A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452A0u;
        // 0x4452a4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4452A0u, 0x4452A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4452A8u;
label_4452a8:
    // 0x4452a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4452a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4452ac:
    // 0x4452ac: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4452acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4452b0:
    // 0x4452b0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4452b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4452b4:
    // 0x4452b4: 0xa0f809  jalr        $a1
label_4452b8:
    if (ctx->pc == 0x4452B8u) {
        ctx->pc = 0x4452B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452B4u;
        // 0x4452b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4452BCu;
        goto label_4452bc;
    }
    ctx->pc = 0x4452B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4452BCu);
        ctx->pc = 0x4452B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452B4u;
        // 0x4452b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4452B4u, 0x4452BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4452BCu;
label_4452bc:
    // 0x4452bc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4452bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_4452c0:
    // 0x4452c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4452c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4452c4:
    // 0x4452c4: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x4452c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_4452c8:
    // 0x4452c8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4452c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4452cc:
    // 0x4452cc: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x4452ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_4452d0:
    // 0x4452d0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4452d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4452d4:
    // 0x4452d4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4452d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4452d8:
    // 0x4452d8: 0x40f809  jalr        $v0
label_4452dc:
    if (ctx->pc == 0x4452DCu) {
        ctx->pc = 0x4452DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452D8u;
        // 0x4452dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4452E0u;
        goto label_4452e0;
    }
    ctx->pc = 0x4452D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4452E0u);
        ctx->pc = 0x4452DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452D8u;
        // 0x4452dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4452D8u, 0x4452E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4452E0u;
label_4452e0:
    // 0x4452e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4452e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4452e4:
    // 0x4452e4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4452e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4452e8:
    // 0x4452e8: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4452e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4452ec:
    // 0x4452ec: 0xa0f809  jalr        $a1
label_4452f0:
    if (ctx->pc == 0x4452F0u) {
        ctx->pc = 0x4452F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452ECu;
        // 0x4452f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4452F4u;
        goto label_4452f4;
    }
    ctx->pc = 0x4452ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4452F4u);
        ctx->pc = 0x4452F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452ECu;
        // 0x4452f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4452ECu, 0x4452F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4452F4u;
label_4452f4:
    // 0x4452f4: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x4452f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_4452f8:
    // 0x4452f8: 0x27b60004  addiu       $s6, $sp, 0x4
    ctx->pc = 0x4452f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_4452fc:
    // 0x4452fc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x4452fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_445300:
    // 0x445300: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x445300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_445304:
    // 0x445304: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x445304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_445308:
    // 0x445308: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x445308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_44530c:
    // 0x44530c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_445310:
    // 0x445310: 0xafa5003c  sw          $a1, 0x3C($sp)
    ctx->pc = 0x445310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 5));
label_445314:
    // 0x445314: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x445314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_445318:
    // 0x445318: 0x3a0b82d  daddu       $s7, $sp, $zero
    ctx->pc = 0x445318u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44531c:
    // 0x44531c: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x44531cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_445320:
    // 0x445320: 0x27be0008  addiu       $fp, $sp, 0x8
    ctx->pc = 0x445320u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_445324:
    // 0x445324: 0xafb60050  sw          $s6, 0x50($sp)
    ctx->pc = 0x445324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 22));
label_445328:
    // 0x445328: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x445328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44532c:
    // 0x44532c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44532cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_445330:
    // 0x445330: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x445330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_445334:
    // 0x445334: 0x60f809  jalr        $v1
label_445338:
    if (ctx->pc == 0x445338u) {
        ctx->pc = 0x445338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445334u;
        // 0x445338: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44533Cu;
        goto label_44533c;
    }
    ctx->pc = 0x445334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44533Cu);
        ctx->pc = 0x445338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445334u;
        // 0x445338: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445334u, 0x44533Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44533Cu;
label_44533c:
    // 0x44533c: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x44533cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445340:
    // 0x445340: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445344:
    // 0x445344: 0x8ca51b78  lw          $a1, 0x1B78($a1)
    ctx->pc = 0x445344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7032)));
label_445348:
    // 0x445348: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x445348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_44534c:
    // 0x44534c: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x44534cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_445350:
    // 0x445350: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x445350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_445354:
    // 0x445354: 0x8cc61b7c  lw          $a2, 0x1B7C($a2)
    ctx->pc = 0x445354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7036)));
label_445358:
    // 0x445358: 0x40f809  jalr        $v0
label_44535c:
    if (ctx->pc == 0x44535Cu) {
        ctx->pc = 0x44535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445358u;
        // 0x44535c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445360u;
        goto label_445360;
    }
    ctx->pc = 0x445358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445360u);
        ctx->pc = 0x44535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445358u;
        // 0x44535c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445358u, 0x445360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445360u;
label_445360:
    // 0x445360: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445364:
    // 0x445364: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445364u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445368:
    // 0x445368: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x445368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44536c:
    // 0x44536c: 0xa0f809  jalr        $a1
label_445370:
    if (ctx->pc == 0x445370u) {
        ctx->pc = 0x445370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44536Cu;
        // 0x445370: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445374u;
        goto label_445374;
    }
    ctx->pc = 0x44536Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445374u);
        ctx->pc = 0x445370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44536Cu;
        // 0x445370: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44536Cu, 0x445374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445374u;
label_445374:
    // 0x445374: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445378:
    // 0x445378: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x445378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44537c:
    // 0x44537c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44537cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445380:
    // 0x445380: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x445380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_445384:
    // 0x445384: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445388:
    // 0x445388: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44538c:
    // 0x44538c: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x44538cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_445390:
    // 0x445390: 0x40f809  jalr        $v0
label_445394:
    if (ctx->pc == 0x445394u) {
        ctx->pc = 0x445394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445390u;
        // 0x445394: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445398u;
        goto label_445398;
    }
    ctx->pc = 0x445390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445398u);
        ctx->pc = 0x445394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445390u;
        // 0x445394: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445390u, 0x445398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445398u;
label_445398:
    // 0x445398: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x445398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44539c:
    // 0x44539c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x44539cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4453a0:
    // 0x4453a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4453a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4453a4:
    // 0x4453a4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4453a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4453a8:
    // 0x4453a8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4453a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4453ac:
    // 0x4453ac: 0x60f809  jalr        $v1
label_4453b0:
    if (ctx->pc == 0x4453B0u) {
        ctx->pc = 0x4453B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453ACu;
        // 0x4453b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4453B4u;
        goto label_4453b4;
    }
    ctx->pc = 0x4453ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4453B4u);
        ctx->pc = 0x4453B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453ACu;
        // 0x4453b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4453ACu, 0x4453B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4453B4u;
label_4453b4:
    // 0x4453b4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4453b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4453b8:
    // 0x4453b8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4453b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4453bc:
    // 0x4453bc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4453bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4453c0:
    // 0x4453c0: 0x60f809  jalr        $v1
label_4453c4:
    if (ctx->pc == 0x4453C4u) {
        ctx->pc = 0x4453C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453C0u;
        // 0x4453c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4453C8u;
        goto label_4453c8;
    }
    ctx->pc = 0x4453C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4453C8u);
        ctx->pc = 0x4453C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453C0u;
        // 0x4453c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4453C0u, 0x4453C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4453C8u;
label_4453c8:
    // 0x4453c8: 0x10000016  b           . + 4 + (0x16 << 2)
label_4453cc:
    if (ctx->pc == 0x4453CCu) {
        ctx->pc = 0x4453CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453C8u;
        // 0x4453cc: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4453D0u;
        goto label_4453d0;
    }
    ctx->pc = 0x4453C8u;
    {
        const bool branch_taken_0x4453c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4453CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453C8u;
        // 0x4453cc: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4453c8) {
            ctx->pc = 0x445424u;
            goto label_445424;
        }
    }
    ctx->pc = 0x4453D0u;
label_4453d0:
    // 0x4453d0: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4453d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4453d4:
    // 0x4453d4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4453d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4453d8:
    // 0x4453d8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4453d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4453dc:
    // 0x4453dc: 0x60f809  jalr        $v1
label_4453e0:
    if (ctx->pc == 0x4453E0u) {
        ctx->pc = 0x4453E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453DCu;
        // 0x4453e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4453E4u;
        goto label_4453e4;
    }
    ctx->pc = 0x4453DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4453E4u);
        ctx->pc = 0x4453E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453DCu;
        // 0x4453e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4453DCu, 0x4453E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4453E4u;
label_4453e4:
    // 0x4453e4: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x4453e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4453e8:
    // 0x4453e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4453e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4453ec:
    // 0x4453ec: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4453ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4453f0:
    // 0x4453f0: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x4453f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_4453f4:
    // 0x4453f4: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x4453f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_4453f8:
    // 0x4453f8: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x4453f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_4453fc:
    // 0x4453fc: 0x40f809  jalr        $v0
label_445400:
    if (ctx->pc == 0x445400u) {
        ctx->pc = 0x445400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453FCu;
        // 0x445400: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445404u;
        goto label_445404;
    }
    ctx->pc = 0x4453FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445404u);
        ctx->pc = 0x445400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453FCu;
        // 0x445400: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4453FCu, 0x445404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445404u;
label_445404:
    // 0x445404: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445408:
    // 0x445408: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x445408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_44540c:
    // 0x44540c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x44540cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_445410:
    // 0x445410: 0xa0f809  jalr        $a1
label_445414:
    if (ctx->pc == 0x445414u) {
        ctx->pc = 0x445414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445410u;
        // 0x445414: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445418u;
        goto label_445418;
    }
    ctx->pc = 0x445410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445418u);
        ctx->pc = 0x445414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445410u;
        // 0x445414: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445410u, 0x445418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445418u;
label_445418:
    // 0x445418: 0xc114c6e  jal         func_4531B8
label_44541c:
    if (ctx->pc == 0x44541Cu) {
        ctx->pc = 0x44541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445418u;
        // 0x44541c: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445420u;
        goto label_445420;
    }
    ctx->pc = 0x445418u;
    SET_GPR_U32(ctx, 31, 0x445420u);
    ctx->pc = 0x44541Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445418u;
    // 0x44541c: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4531B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4531B8u, 0x445418u, 0x445420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445420u;
label_445420:
    // 0x445420: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x445420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445424:
    // 0x445424: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x445424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_445428:
    // 0x445428: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44542c:
    // 0x44542c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44542cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445430:
    // 0x445430: 0x40f809  jalr        $v0
label_445434:
    if (ctx->pc == 0x445434u) {
        ctx->pc = 0x445434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445430u;
        // 0x445434: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445438u;
        goto label_445438;
    }
    ctx->pc = 0x445430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445438u);
        ctx->pc = 0x445434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445430u;
        // 0x445434: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445430u, 0x445438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445438u;
label_445438:
    // 0x445438: 0x54500007  bnel        $v0, $s0, . + 4 + (0x7 << 2)
label_44543c:
    if (ctx->pc == 0x44543Cu) {
        ctx->pc = 0x44543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445438u;
        // 0x44543c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445440u;
        goto label_445440;
    }
    ctx->pc = 0x445438u;
    {
        const bool branch_taken_0x445438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x445438) {
            ctx->pc = 0x44543Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445438u;
            // 0x44543c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x445458u;
            goto label_445458;
        }
    }
    ctx->pc = 0x445440u;
label_445440:
    // 0x445440: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x445440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_445444:
    // 0x445444: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x445444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_445448:
    // 0x445448: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x445448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_44544c:
    // 0x44544c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x44544cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_445450:
    // 0x445450: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x445450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_445454:
    // 0x445454: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x445454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445458:
    // 0x445458: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44545c:
    // 0x44545c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44545cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445460:
    // 0x445460: 0x40f809  jalr        $v0
label_445464:
    if (ctx->pc == 0x445464u) {
        ctx->pc = 0x445464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445460u;
        // 0x445464: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445468u;
        goto label_445468;
    }
    ctx->pc = 0x445460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445468u);
        ctx->pc = 0x445464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445460u;
        // 0x445464: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445460u, 0x445468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445468u;
label_445468:
    // 0x445468: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x445468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44546c:
    // 0x44546c: 0x50430019  beql        $v0, $v1, . + 4 + (0x19 << 2)
label_445470:
    if (ctx->pc == 0x445470u) {
        ctx->pc = 0x445470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44546Cu;
        // 0x445470: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445474u;
        goto label_445474;
    }
    ctx->pc = 0x44546Cu;
    {
        const bool branch_taken_0x44546c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44546c) {
            ctx->pc = 0x445470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44546Cu;
            // 0x445470: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4454D4u;
            goto label_4454d4;
        }
    }
    ctx->pc = 0x445474u;
label_445474:
    // 0x445474: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x445474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445478:
    // 0x445478: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445478u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44547c:
    // 0x44547c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44547cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445480:
    // 0x445480: 0x40f809  jalr        $v0
label_445484:
    if (ctx->pc == 0x445484u) {
        ctx->pc = 0x445484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445480u;
        // 0x445484: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445488u;
        goto label_445488;
    }
    ctx->pc = 0x445480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445488u);
        ctx->pc = 0x445484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445480u;
        // 0x445484: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445480u, 0x445488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445488u;
label_445488:
    // 0x445488: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x445488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_44548c:
    // 0x44548c: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
label_445490:
    if (ctx->pc == 0x445490u) {
        ctx->pc = 0x445490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44548Cu;
        // 0x445490: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445494u;
        goto label_445494;
    }
    ctx->pc = 0x44548Cu;
    {
        const bool branch_taken_0x44548c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44548c) {
            ctx->pc = 0x445490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44548Cu;
            // 0x445490: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4454D4u;
            goto label_4454d4;
        }
    }
    ctx->pc = 0x445494u;
label_445494:
    // 0x445494: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x445494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445498:
    // 0x445498: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44549c:
    // 0x44549c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44549cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4454a0:
    // 0x4454a0: 0x40f809  jalr        $v0
label_4454a4:
    if (ctx->pc == 0x4454A4u) {
        ctx->pc = 0x4454A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454A0u;
        // 0x4454a4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4454A8u;
        goto label_4454a8;
    }
    ctx->pc = 0x4454A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4454A8u);
        ctx->pc = 0x4454A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454A0u;
        // 0x4454a4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4454A0u, 0x4454A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4454A8u;
label_4454a8:
    // 0x4454a8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4454a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4454ac:
    // 0x4454ac: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
label_4454b0:
    if (ctx->pc == 0x4454B0u) {
        ctx->pc = 0x4454B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454ACu;
        // 0x4454b0: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4454B4u;
        goto label_4454b4;
    }
    ctx->pc = 0x4454ACu;
    {
        const bool branch_taken_0x4454ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4454ac) {
            ctx->pc = 0x4454B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4454ACu;
            // 0x4454b0: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4454D4u;
            goto label_4454d4;
        }
    }
    ctx->pc = 0x4454B4u;
label_4454b4:
    // 0x4454b4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4454b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4454b8:
    // 0x4454b8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4454b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4454bc:
    // 0x4454bc: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x4454bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4454c0:
    // 0x4454c0: 0x40f809  jalr        $v0
label_4454c4:
    if (ctx->pc == 0x4454C4u) {
        ctx->pc = 0x4454C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454C0u;
        // 0x4454c4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4454C8u;
        goto label_4454c8;
    }
    ctx->pc = 0x4454C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4454C8u);
        ctx->pc = 0x4454C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454C0u;
        // 0x4454c4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4454C0u, 0x4454C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4454C8u;
label_4454c8:
    // 0x4454c8: 0x54500043  bnel        $v0, $s0, . + 4 + (0x43 << 2)
label_4454cc:
    if (ctx->pc == 0x4454CCu) {
        ctx->pc = 0x4454CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454C8u;
        // 0x4454cc: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4454D0u;
        goto label_4454d0;
    }
    ctx->pc = 0x4454C8u;
    {
        const bool branch_taken_0x4454c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4454c8) {
            ctx->pc = 0x4454CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4454C8u;
            // 0x4454cc: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4455D8u;
            goto label_4455d8;
        }
    }
    ctx->pc = 0x4454D0u;
label_4454d0:
    // 0x4454d0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4454d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4454d4:
    // 0x4454d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4454d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4454d8:
    // 0x4454d8: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x4454d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_4454dc:
    // 0x4454dc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4454dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4454e0:
    // 0x4454e0: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x4454e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_4454e4:
    // 0x4454e4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4454e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4454e8:
    // 0x4454e8: 0x40f809  jalr        $v0
label_4454ec:
    if (ctx->pc == 0x4454ECu) {
        ctx->pc = 0x4454ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454E8u;
        // 0x4454ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4454F0u;
        goto label_4454f0;
    }
    ctx->pc = 0x4454E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4454F0u);
        ctx->pc = 0x4454ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454E8u;
        // 0x4454ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4454E8u, 0x4454F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4454F0u;
label_4454f0:
    // 0x4454f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4454f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4454f4:
    // 0x4454f4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4454f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4454f8:
    // 0x4454f8: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x4454f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4454fc:
    // 0x4454fc: 0xa0f809  jalr        $a1
label_445500:
    if (ctx->pc == 0x445500u) {
        ctx->pc = 0x445500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454FCu;
        // 0x445500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445504u;
        goto label_445504;
    }
    ctx->pc = 0x4454FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445504u);
        ctx->pc = 0x445500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454FCu;
        // 0x445500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4454FCu, 0x445504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445504u;
label_445504:
    // 0x445504: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445508:
    // 0x445508: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44550c:
    // 0x44550c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44550cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445510:
    // 0x445510: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445514:
    // 0x445514: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x445514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_445518:
    // 0x445518: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44551c:
    // 0x44551c: 0x40f809  jalr        $v0
label_445520:
    if (ctx->pc == 0x445520u) {
        ctx->pc = 0x445520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44551Cu;
        // 0x445520: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445524u;
        goto label_445524;
    }
    ctx->pc = 0x44551Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445524u);
        ctx->pc = 0x445520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44551Cu;
        // 0x445520: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44551Cu, 0x445524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445524u;
label_445524:
    // 0x445524: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445528:
    // 0x445528: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44552c:
    // 0x44552c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x44552cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445530:
    // 0x445530: 0xa0f809  jalr        $a1
label_445534:
    if (ctx->pc == 0x445534u) {
        ctx->pc = 0x445534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445530u;
        // 0x445534: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445538u;
        goto label_445538;
    }
    ctx->pc = 0x445530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445538u);
        ctx->pc = 0x445534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445530u;
        // 0x445534: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445530u, 0x445538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445538u;
label_445538:
    // 0x445538: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44553c:
    // 0x44553c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44553cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445540:
    // 0x445540: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445544:
    // 0x445544: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445544u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445548:
    // 0x445548: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x445548u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44554c:
    // 0x44554c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44554cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445550:
    // 0x445550: 0x40f809  jalr        $v0
label_445554:
    if (ctx->pc == 0x445554u) {
        ctx->pc = 0x445554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445550u;
        // 0x445554: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445558u;
        goto label_445558;
    }
    ctx->pc = 0x445550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445558u);
        ctx->pc = 0x445554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445550u;
        // 0x445554: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445550u, 0x445558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445558u;
label_445558:
    // 0x445558: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44555c:
    // 0x44555c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44555cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445560:
    // 0x445560: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x445560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445564:
    // 0x445564: 0xa0f809  jalr        $a1
label_445568:
    if (ctx->pc == 0x445568u) {
        ctx->pc = 0x445568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445564u;
        // 0x445568: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44556Cu;
        goto label_44556c;
    }
    ctx->pc = 0x445564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44556Cu);
        ctx->pc = 0x445568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445564u;
        // 0x445568: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445564u, 0x44556Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44556Cu;
label_44556c:
    // 0x44556c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x44556cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445570:
    // 0x445570: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445574:
    // 0x445574: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445578:
    // 0x445578: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445578u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44557c:
    // 0x44557c: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x44557cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_445580:
    // 0x445580: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445584:
    // 0x445584: 0x40f809  jalr        $v0
label_445588:
    if (ctx->pc == 0x445588u) {
        ctx->pc = 0x445588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445584u;
        // 0x445588: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44558Cu;
        goto label_44558c;
    }
    ctx->pc = 0x445584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44558Cu);
        ctx->pc = 0x445588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445584u;
        // 0x445588: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445584u, 0x44558Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44558Cu;
label_44558c:
    // 0x44558c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44558cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445590:
    // 0x445590: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445594:
    // 0x445594: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x445594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445598:
    // 0x445598: 0xa0f809  jalr        $a1
label_44559c:
    if (ctx->pc == 0x44559Cu) {
        ctx->pc = 0x44559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445598u;
        // 0x44559c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4455A0u;
        goto label_4455a0;
    }
    ctx->pc = 0x445598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4455A0u);
        ctx->pc = 0x44559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445598u;
        // 0x44559c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445598u, 0x4455A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4455A0u;
label_4455a0:
    // 0x4455a0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4455a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4455a4:
    // 0x4455a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4455a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4455a8:
    // 0x4455a8: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x4455a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_4455ac:
    // 0x4455ac: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4455acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4455b0:
    // 0x4455b0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4455b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4455b4:
    // 0x4455b4: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x4455b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_4455b8:
    // 0x4455b8: 0x40f809  jalr        $v0
label_4455bc:
    if (ctx->pc == 0x4455BCu) {
        ctx->pc = 0x4455BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455B8u;
        // 0x4455bc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4455C0u;
        goto label_4455c0;
    }
    ctx->pc = 0x4455B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4455C0u);
        ctx->pc = 0x4455BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455B8u;
        // 0x4455bc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4455B8u, 0x4455C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4455C0u;
label_4455c0:
    // 0x4455c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4455c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4455c4:
    // 0x4455c4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4455c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4455c8:
    // 0x4455c8: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x4455c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4455cc:
    // 0x4455cc: 0xa0f809  jalr        $a1
label_4455d0:
    if (ctx->pc == 0x4455D0u) {
        ctx->pc = 0x4455D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455CCu;
        // 0x4455d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4455D4u;
        goto label_4455d4;
    }
    ctx->pc = 0x4455CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4455D4u);
        ctx->pc = 0x4455D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455CCu;
        // 0x4455d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4455CCu, 0x4455D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4455D4u;
label_4455d4:
    // 0x4455d4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4455d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4455d8:
    // 0x4455d8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4455d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4455dc:
    // 0x4455dc: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x4455dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_4455e0:
    // 0x4455e0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4455e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4455e4:
    // 0x4455e4: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4455e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4455e8:
    // 0x4455e8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x4455e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4455ec:
    // 0x4455ec: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4455ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4455f0:
    // 0x4455f0: 0x40f809  jalr        $v0
label_4455f4:
    if (ctx->pc == 0x4455F4u) {
        ctx->pc = 0x4455F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455F0u;
        // 0x4455f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4455F8u;
        goto label_4455f8;
    }
    ctx->pc = 0x4455F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4455F8u);
        ctx->pc = 0x4455F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455F0u;
        // 0x4455f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4455F0u, 0x4455F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4455F8u;
label_4455f8:
    // 0x4455f8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x4455f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_4455fc:
    // 0x4455fc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4455fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_445600:
    // 0x445600: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x445600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_445604:
    // 0x445604: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x445604u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_445608:
    // 0x445608: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x445608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_44560c:
    // 0x44560c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x44560cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_445610:
    // 0x445610: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x445610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_445614:
    // 0x445614: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x445614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_445618:
    // 0x445618: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x445618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_44561c:
    // 0x44561c: 0x40f809  jalr        $v0
label_445620:
    if (ctx->pc == 0x445620u) {
        ctx->pc = 0x445620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44561Cu;
        // 0x445620: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445624u;
        goto label_445624;
    }
    ctx->pc = 0x44561Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445624u);
        ctx->pc = 0x445620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44561Cu;
        // 0x445620: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44561Cu, 0x445624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445624u;
label_445624:
    // 0x445624: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x445624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_445628:
    // 0x445628: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x445628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_44562c:
    // 0x44562c: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x44562cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_445630:
    // 0x445630: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x445630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_445634:
    // 0x445634: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x445634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_445638:
    // 0x445638: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x445638u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_44563c:
    // 0x44563c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x44563cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_445640:
    // 0x445640: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x445640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_445644:
    // 0x445644: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x445644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_445648:
    // 0x445648: 0x40f809  jalr        $v0
label_44564c:
    if (ctx->pc == 0x44564Cu) {
        ctx->pc = 0x44564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445648u;
        // 0x44564c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445650u;
        goto label_445650;
    }
    ctx->pc = 0x445648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445650u);
        ctx->pc = 0x44564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445648u;
        // 0x44564c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445648u, 0x445650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445650u;
label_445650:
    // 0x445650: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x445650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_445654:
    // 0x445654: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x445654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_445658:
    // 0x445658: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x445658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_44565c:
    // 0x44565c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x44565cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_445660:
    // 0x445660: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x445660u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_445664:
    // 0x445664: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x445664u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_445668:
    // 0x445668: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x445668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_44566c:
    // 0x44566c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x44566cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_445670:
    // 0x445670: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x445670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_445674:
    // 0x445674: 0x40f809  jalr        $v0
label_445678:
    if (ctx->pc == 0x445678u) {
        ctx->pc = 0x445678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445674u;
        // 0x445678: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44567Cu;
        goto label_44567c;
    }
    ctx->pc = 0x445674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44567Cu);
        ctx->pc = 0x445678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445674u;
        // 0x445678: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445674u, 0x44567Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44567Cu;
label_44567c:
    // 0x44567c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x44567cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_445680:
    // 0x445680: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x445680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_445684:
    // 0x445684: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x445684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_445688:
    // 0x445688: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x445688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_44568c:
    // 0x44568c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x44568cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_445690:
    // 0x445690: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x445690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_445694:
    // 0x445694: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x445694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_445698:
    // 0x445698: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x445698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_44569c:
    // 0x44569c: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x44569cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_4456a0:
    // 0x4456a0: 0x40f809  jalr        $v0
label_4456a4:
    if (ctx->pc == 0x4456A4u) {
        ctx->pc = 0x4456A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456A0u;
        // 0x4456a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4456A8u;
        goto label_4456a8;
    }
    ctx->pc = 0x4456A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4456A8u);
        ctx->pc = 0x4456A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456A0u;
        // 0x4456a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4456A0u, 0x4456A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4456A8u;
label_4456a8:
    // 0x4456a8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x4456a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4456ac:
    // 0x4456ac: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x4456acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_4456b0:
    // 0x4456b0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4456b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4456b4:
    // 0x4456b4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x4456b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_4456b8:
    // 0x4456b8: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4456b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4456bc:
    // 0x4456bc: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4456bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4456c0:
    // 0x4456c0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x4456c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4456c4:
    // 0x4456c4: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x4456c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_4456c8:
    // 0x4456c8: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x4456c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_4456cc:
    // 0x4456cc: 0x40f809  jalr        $v0
label_4456d0:
    if (ctx->pc == 0x4456D0u) {
        ctx->pc = 0x4456D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456CCu;
        // 0x4456d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4456D4u;
        goto label_4456d4;
    }
    ctx->pc = 0x4456CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4456D4u);
        ctx->pc = 0x4456D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456CCu;
        // 0x4456d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4456CCu, 0x4456D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4456D4u;
label_4456d4:
    // 0x4456d4: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x4456d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_4456d8:
    // 0x4456d8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x4456d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_4456dc:
    // 0x4456dc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x4456dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_4456e0:
    // 0x4456e0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x4456e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4456e4:
    // 0x4456e4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x4456e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4456e8:
    // 0x4456e8: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x4456e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4456ec:
    // 0x4456ec: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x4456ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4456f0:
    // 0x4456f0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x4456f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4456f4:
    // 0x4456f4: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x4456f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4456f8:
    // 0x4456f8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4456f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_4456fc:
    // 0x4456fc: 0x3e00008  jr          $ra
label_445700:
    if (ctx->pc == 0x445700u) {
        ctx->pc = 0x445700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456FCu;
        // 0x445700: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445704u;
        goto label_445704;
    }
    ctx->pc = 0x4456FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456FCu;
        // 0x445700: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4456FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445704u;
label_445704:
    // 0x445704: 0x0  nop
    ctx->pc = 0x445704u;
    // NOP
label_445708:
    // 0x445708: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x445708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_44570c:
    // 0x44570c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x44570cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_445710:
    // 0x445710: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x445710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_445714:
    // 0x445714: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x445714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_445718:
    // 0x445718: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x445718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44571c:
    // 0x44571c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x44571cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_445720:
    // 0x445720: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x445720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_445724:
    // 0x445724: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x445724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_445728:
    // 0x445728: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x445728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_44572c:
    // 0x44572c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x44572cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_445730:
    // 0x445730: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x445730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_445734:
    // 0x445734: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445738:
    // 0x445738: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x445738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_44573c:
    // 0x44573c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44573cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445740:
    // 0x445740: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445740u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445744:
    // 0x445744: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445748:
    // 0x445748: 0x40f809  jalr        $v0
label_44574c:
    if (ctx->pc == 0x44574Cu) {
        ctx->pc = 0x44574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445748u;
        // 0x44574c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445750u;
        goto label_445750;
    }
    ctx->pc = 0x445748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445750u);
        ctx->pc = 0x44574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445748u;
        // 0x44574c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445748u, 0x445750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445750u;
label_445750:
    // 0x445750: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445754:
    // 0x445754: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x445754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445758:
    // 0x445758: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x445758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44575c:
    // 0x44575c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x44575cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_445760:
    // 0x445760: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445760u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445764:
    // 0x445764: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445768:
    // 0x445768: 0x40f809  jalr        $v0
label_44576c:
    if (ctx->pc == 0x44576Cu) {
        ctx->pc = 0x44576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445768u;
        // 0x44576c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445770u;
        goto label_445770;
    }
    ctx->pc = 0x445768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445770u);
        ctx->pc = 0x44576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445768u;
        // 0x44576c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445768u, 0x445770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445770u;
label_445770:
    // 0x445770: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445774:
    // 0x445774: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x445774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445778:
    // 0x445778: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x445778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44577c:
    // 0x44577c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x44577cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_445780:
    // 0x445780: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445784:
    // 0x445784: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445788:
    // 0x445788: 0x40f809  jalr        $v0
label_44578c:
    if (ctx->pc == 0x44578Cu) {
        ctx->pc = 0x44578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445788u;
        // 0x44578c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445790u;
        goto label_445790;
    }
    ctx->pc = 0x445788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445790u);
        ctx->pc = 0x44578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445788u;
        // 0x44578c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445788u, 0x445790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445790u;
label_445790:
    // 0x445790: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445794:
    // 0x445794: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x445794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445798:
    // 0x445798: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x445798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44579c:
    // 0x44579c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x44579cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4457a0:
    // 0x4457a0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4457a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4457a4:
    // 0x4457a4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4457a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4457a8:
    // 0x4457a8: 0x40f809  jalr        $v0
label_4457ac:
    if (ctx->pc == 0x4457ACu) {
        ctx->pc = 0x4457ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457A8u;
        // 0x4457ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4457B0u;
        goto label_4457b0;
    }
    ctx->pc = 0x4457A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4457B0u);
        ctx->pc = 0x4457ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457A8u;
        // 0x4457ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4457A8u, 0x4457B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4457B0u;
label_4457b0:
    // 0x4457b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4457b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4457b4:
    // 0x4457b4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4457b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4457b8:
    // 0x4457b8: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x4457b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_4457bc:
    // 0x4457bc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4457bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4457c0:
    // 0x4457c0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4457c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4457c4:
    // 0x4457c4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4457c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4457c8:
    // 0x4457c8: 0x40f809  jalr        $v0
label_4457cc:
    if (ctx->pc == 0x4457CCu) {
        ctx->pc = 0x4457CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457C8u;
        // 0x4457cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4457D0u;
        goto label_4457d0;
    }
    ctx->pc = 0x4457C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4457D0u);
        ctx->pc = 0x4457CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457C8u;
        // 0x4457cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4457C8u, 0x4457D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4457D0u;
label_4457d0:
    // 0x4457d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4457d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4457d4:
    // 0x4457d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4457d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4457d8:
    // 0x4457d8: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x4457d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_4457dc:
    // 0x4457dc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4457dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4457e0:
    // 0x4457e0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4457e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4457e4:
    // 0x4457e4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4457e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4457e8:
    // 0x4457e8: 0x40f809  jalr        $v0
label_4457ec:
    if (ctx->pc == 0x4457ECu) {
        ctx->pc = 0x4457ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457E8u;
        // 0x4457ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4457F0u;
        goto label_4457f0;
    }
    ctx->pc = 0x4457E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4457F0u);
        ctx->pc = 0x4457ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457E8u;
        // 0x4457ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4457E8u, 0x4457F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4457F0u;
label_4457f0:
    // 0x4457f0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4457f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4457f4:
    // 0x4457f4: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x4457f4u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_4457f8:
    // 0x4457f8: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x4457f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_4457fc:
    // 0x4457fc: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x4457fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_445800:
    // 0x445800: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x445800u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_445804:
    // 0x445804: 0x122027  nor         $a0, $zero, $s2
    ctx->pc = 0x445804u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 18)));
label_445808:
    // 0x445808: 0x112827  nor         $a1, $zero, $s1
    ctx->pc = 0x445808u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
label_44580c:
    // 0x44580c: 0x143027  nor         $a2, $zero, $s4
    ctx->pc = 0x44580cu;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 20)));
label_445810:
    // 0x445810: 0x153827  nor         $a3, $zero, $s5
    ctx->pc = 0x445810u;
    SET_GPR_U64(ctx, 7, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 21)));
label_445814:
    // 0x445814: 0x43b00b  movn        $s6, $v0, $v1
    ctx->pc = 0x445814u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
label_445818:
    // 0x445818: 0x104900a  movz        $s2, $t0, $a0
    ctx->pc = 0x445818u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 8));
label_44581c:
    // 0x44581c: 0x105880a  movz        $s1, $t0, $a1
    ctx->pc = 0x44581cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 8));
label_445820:
    // 0x445820: 0x126a00a  movz        $s4, $t1, $a2
    ctx->pc = 0x445820u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 9));
label_445824:
    // 0x445824: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x445824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_445828:
    // 0x445828: 0x1662000b  bne         $s3, $v0, . + 4 + (0xB << 2)
label_44582c:
    if (ctx->pc == 0x44582Cu) {
        ctx->pc = 0x44582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445828u;
        // 0x44582c: 0x147a80a  movz        $s5, $t2, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445830u;
        goto label_445830;
    }
    ctx->pc = 0x445828u;
    {
        const bool branch_taken_0x445828 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x44582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445828u;
        // 0x44582c: 0x147a80a  movz        $s5, $t2, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445828) {
            ctx->pc = 0x445858u;
            goto label_445858;
        }
    }
    ctx->pc = 0x445830u;
label_445830:
    // 0x445830: 0x16480009  bne         $s2, $t0, . + 4 + (0x9 << 2)
label_445834:
    if (ctx->pc == 0x445834u) {
        ctx->pc = 0x445834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445830u;
        // 0x445834: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445838u;
        goto label_445838;
    }
    ctx->pc = 0x445830u;
    {
        const bool branch_taken_0x445830 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 8));
        ctx->pc = 0x445834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445830u;
        // 0x445834: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445830) {
            ctx->pc = 0x445858u;
            goto label_445858;
        }
    }
    ctx->pc = 0x445838u;
label_445838:
    // 0x445838: 0x16320007  bne         $s1, $s2, . + 4 + (0x7 << 2)
label_44583c:
    if (ctx->pc == 0x44583Cu) {
        ctx->pc = 0x445840u;
        goto label_445840;
    }
    ctx->pc = 0x445838u;
    {
        const bool branch_taken_0x445838 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x445838) {
            ctx->pc = 0x445858u;
            goto label_445858;
        }
    }
    ctx->pc = 0x445840u;
label_445840:
    // 0x445840: 0x16890005  bne         $s4, $t1, . + 4 + (0x5 << 2)
label_445844:
    if (ctx->pc == 0x445844u) {
        ctx->pc = 0x445848u;
        goto label_445848;
    }
    ctx->pc = 0x445840u;
    {
        const bool branch_taken_0x445840 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 9));
        if (branch_taken_0x445840) {
            ctx->pc = 0x445858u;
            goto label_445858;
        }
    }
    ctx->pc = 0x445848u;
label_445848:
    // 0x445848: 0x16aa0003  bne         $s5, $t2, . + 4 + (0x3 << 2)
label_44584c:
    if (ctx->pc == 0x44584Cu) {
        ctx->pc = 0x44584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445848u;
        // 0x44584c: 0x3ac20001  xori        $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x445850u;
        goto label_445850;
    }
    ctx->pc = 0x445848u;
    {
        const bool branch_taken_0x445848 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 10));
        ctx->pc = 0x44584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445848u;
        // 0x44584c: 0x3ac20001  xori        $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x445848) {
            ctx->pc = 0x445858u;
            goto label_445858;
        }
    }
    ctx->pc = 0x445850u;
label_445850:
    // 0x445850: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x445850u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_445854:
    // 0x445854: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x445854u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_445858:
    // 0x445858: 0xc194906  jal         func_652418
label_44585c:
    if (ctx->pc == 0x44585Cu) {
        ctx->pc = 0x445860u;
        goto label_445860;
    }
    ctx->pc = 0x445858u;
    SET_GPR_U32(ctx, 31, 0x445860u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x445858u, 0x445860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445860u;
label_445860:
    // 0x445860: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_445864:
    if (ctx->pc == 0x445864u) {
        ctx->pc = 0x445864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445860u;
        // 0x445864: 0x2662fffc  addiu       $v0, $s3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445868u;
        goto label_445868;
    }
    ctx->pc = 0x445860u;
    {
        const bool branch_taken_0x445860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x445864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445860u;
        // 0x445864: 0x2662fffc  addiu       $v0, $s3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445860) {
            ctx->pc = 0x445888u;
            goto label_445888;
        }
    }
    ctx->pc = 0x445868u;
label_445868:
    // 0x445868: 0xc1141a0  jal         func_450680
label_44586c:
    if (ctx->pc == 0x44586Cu) {
        ctx->pc = 0x44586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445868u;
        // 0x44586c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445870u;
        goto label_445870;
    }
    ctx->pc = 0x445868u;
    SET_GPR_U32(ctx, 31, 0x445870u);
    ctx->pc = 0x44586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445868u;
    // 0x44586c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450680u, 0x445868u, 0x445870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445870u;
label_445870:
    // 0x445870: 0x8fb50000  lw          $s5, 0x0($sp)
    ctx->pc = 0x445870u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_445874:
    // 0x445874: 0x8fb40004  lw          $s4, 0x4($sp)
    ctx->pc = 0x445874u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_445878:
    // 0x445878: 0x8fb20008  lw          $s2, 0x8($sp)
    ctx->pc = 0x445878u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_44587c:
    // 0x44587c: 0x8fb1000c  lw          $s1, 0xC($sp)
    ctx->pc = 0x44587cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_445880:
    // 0x445880: 0x8fb60010  lw          $s6, 0x10($sp)
    ctx->pc = 0x445880u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_445884:
    // 0x445884: 0x2662fffc  addiu       $v0, $s3, -0x4
    ctx->pc = 0x445884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
label_445888:
    // 0x445888: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x445888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_44588c:
    // 0x44588c: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_445890:
    if (ctx->pc == 0x445890u) {
        ctx->pc = 0x445890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44588Cu;
        // 0x445890: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445894u;
        goto label_445894;
    }
    ctx->pc = 0x44588Cu;
    {
        const bool branch_taken_0x44588c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44588c) {
            ctx->pc = 0x445890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44588Cu;
            // 0x445890: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4458E8u;
            goto label_4458e8;
        }
    }
    ctx->pc = 0x445894u;
label_445894:
    // 0x445894: 0xc115ad6  jal         func_456B58
label_445898:
    if (ctx->pc == 0x445898u) {
        ctx->pc = 0x44589Cu;
        goto label_44589c;
    }
    ctx->pc = 0x445894u;
    SET_GPR_U32(ctx, 31, 0x44589Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x445894u, 0x44589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44589Cu;
label_44589c:
    // 0x44589c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44589cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4458a0:
    // 0x4458a0: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4458a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4458a4:
    // 0x4458a4: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4458a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4458a8:
    // 0x4458a8: 0xa0f809  jalr        $a1
label_4458ac:
    if (ctx->pc == 0x4458ACu) {
        ctx->pc = 0x4458ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458A8u;
        // 0x4458ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4458B0u;
        goto label_4458b0;
    }
    ctx->pc = 0x4458A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4458B0u);
        ctx->pc = 0x4458ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458A8u;
        // 0x4458ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4458A8u, 0x4458B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4458B0u;
label_4458b0:
    // 0x4458b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4458b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4458b4:
    // 0x4458b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4458b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4458b8:
    // 0x4458b8: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4458b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4458bc:
    // 0x4458bc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4458bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4458c0:
    // 0x4458c0: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x4458c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4458c4:
    // 0x4458c4: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x4458c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_4458c8:
    // 0x4458c8: 0xe0f809  jalr        $a3
label_4458cc:
    if (ctx->pc == 0x4458CCu) {
        ctx->pc = 0x4458CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458C8u;
        // 0x4458cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4458D0u;
        goto label_4458d0;
    }
    ctx->pc = 0x4458C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4458D0u);
        ctx->pc = 0x4458CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458C8u;
        // 0x4458cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4458C8u, 0x4458D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4458D0u;
label_4458d0:
    // 0x4458d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4458d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4458d4:
    // 0x4458d4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4458d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4458d8:
    // 0x4458d8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x4458d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4458dc:
    // 0x4458dc: 0xa0f809  jalr        $a1
label_4458e0:
    if (ctx->pc == 0x4458E0u) {
        ctx->pc = 0x4458E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458DCu;
        // 0x4458e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4458E4u;
        goto label_4458e4;
    }
    ctx->pc = 0x4458DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4458E4u);
        ctx->pc = 0x4458E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458DCu;
        // 0x4458e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4458DCu, 0x4458E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4458E4u;
label_4458e4:
    // 0x4458e4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4458e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4458e8:
    // 0x4458e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4458e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4458ec:
    // 0x4458ec: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x4458ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_4458f0:
    // 0x4458f0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4458f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4458f4:
    // 0x4458f4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4458f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4458f8:
    // 0x4458f8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4458f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4458fc:
    // 0x4458fc: 0x40f809  jalr        $v0
label_445900:
    if (ctx->pc == 0x445900u) {
        ctx->pc = 0x445900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458FCu;
        // 0x445900: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445904u;
        goto label_445904;
    }
    ctx->pc = 0x4458FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445904u);
        ctx->pc = 0x445900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458FCu;
        // 0x445900: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4458FCu, 0x445904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445904u;
label_445904:
    // 0x445904: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445908:
    // 0x445908: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x445908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44590c:
    // 0x44590c: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44590cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_445910:
    // 0x445910: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x445910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445914:
    // 0x445914: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445918:
    // 0x445918: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44591c:
    // 0x44591c: 0x40f809  jalr        $v0
label_445920:
    if (ctx->pc == 0x445920u) {
        ctx->pc = 0x445920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44591Cu;
        // 0x445920: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445924u;
        goto label_445924;
    }
    ctx->pc = 0x44591Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445924u);
        ctx->pc = 0x445920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44591Cu;
        // 0x445920: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44591Cu, 0x445924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445924u;
label_445924:
    // 0x445924: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445928:
    // 0x445928: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x445928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44592c:
    // 0x44592c: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44592cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_445930:
    // 0x445930: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x445930u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445934:
    // 0x445934: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445938:
    // 0x445938: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44593c:
    // 0x44593c: 0x40f809  jalr        $v0
label_445940:
    if (ctx->pc == 0x445940u) {
        ctx->pc = 0x445940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44593Cu;
        // 0x445940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445944u;
        goto label_445944;
    }
    ctx->pc = 0x44593Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445944u);
        ctx->pc = 0x445940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44593Cu;
        // 0x445940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44593Cu, 0x445944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445944u;
label_445944:
    // 0x445944: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445948:
    // 0x445948: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x445948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_44594c:
    // 0x44594c: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44594cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_445950:
    // 0x445950: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x445950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445954:
    // 0x445954: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445958:
    // 0x445958: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44595c:
    // 0x44595c: 0x40f809  jalr        $v0
label_445960:
    if (ctx->pc == 0x445960u) {
        ctx->pc = 0x445960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44595Cu;
        // 0x445960: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445964u;
        goto label_445964;
    }
    ctx->pc = 0x44595Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445964u);
        ctx->pc = 0x445960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44595Cu;
        // 0x445960: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44595Cu, 0x445964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445964u;
label_445964:
    // 0x445964: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445968:
    // 0x445968: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x445968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_44596c:
    // 0x44596c: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44596cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_445970:
    // 0x445970: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x445970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445974:
    // 0x445974: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445978:
    // 0x445978: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44597c:
    // 0x44597c: 0x40f809  jalr        $v0
label_445980:
    if (ctx->pc == 0x445980u) {
        ctx->pc = 0x445980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44597Cu;
        // 0x445980: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445984u;
        goto label_445984;
    }
    ctx->pc = 0x44597Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445984u);
        ctx->pc = 0x445980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44597Cu;
        // 0x445980: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44597Cu, 0x445984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445984u;
label_445984:
    // 0x445984: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445988:
    // 0x445988: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x445988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44598c:
    // 0x44598c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44598cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445990:
    // 0x445990: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x445990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_445994:
    // 0x445994: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x445994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445998:
    // 0x445998: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44599c:
    // 0x44599c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44599cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4459a0:
    // 0x4459a0: 0x40f809  jalr        $v0
label_4459a4:
    if (ctx->pc == 0x4459A4u) {
        ctx->pc = 0x4459A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459A0u;
        // 0x4459a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4459A8u;
        goto label_4459a8;
    }
    ctx->pc = 0x4459A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4459A8u);
        ctx->pc = 0x4459A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459A0u;
        // 0x4459a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4459A0u, 0x4459A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4459A8u;
label_4459a8:
    // 0x4459a8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4459a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4459ac:
    // 0x4459ac: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4459acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4459b0:
    // 0x4459b0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4459b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4459b4:
    // 0x4459b4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4459b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4459b8:
    // 0x4459b8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4459b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4459bc:
    // 0x4459bc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4459bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4459c0:
    // 0x4459c0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4459c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4459c4:
    // 0x4459c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4459c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_4459c8:
    // 0x4459c8: 0x3e00008  jr          $ra
label_4459cc:
    if (ctx->pc == 0x4459CCu) {
        ctx->pc = 0x4459CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459C8u;
        // 0x4459cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4459D0u;
        goto label_4459d0;
    }
    ctx->pc = 0x4459C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4459CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459C8u;
        // 0x4459cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4459C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4459D0u;
label_4459d0:
    // 0x4459d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4459d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4459d4:
    // 0x4459d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4459d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4459d8:
    // 0x4459d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4459d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4459dc:
    // 0x4459dc: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x4459dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_4459e0:
    // 0x4459e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4459e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4459e4:
    // 0x4459e4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4459e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_4459e8:
    // 0x4459e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4459e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4459ec:
    // 0x4459ec: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4459ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4459f0:
    // 0x4459f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4459f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_4459f4:
    // 0x4459f4: 0xc0cae10  jal         func_32B840
label_4459f8:
    if (ctx->pc == 0x4459F8u) {
        ctx->pc = 0x4459F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459F4u;
        // 0x4459f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4459FCu;
        goto label_4459fc;
    }
    ctx->pc = 0x4459F4u;
    SET_GPR_U32(ctx, 31, 0x4459FCu);
    ctx->pc = 0x4459F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4459F4u;
    // 0x4459f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B840u, 0x4459F4u, 0x4459FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4459FCu;
label_4459fc:
    // 0x4459fc: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_445a00:
    if (ctx->pc == 0x445A00u) {
        ctx->pc = 0x445A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459FCu;
        // 0x445a00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A04u;
        goto label_445a04;
    }
    ctx->pc = 0x4459FCu;
    {
        const bool branch_taken_0x4459fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x445A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459FCu;
        // 0x445a00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4459fc) {
            ctx->pc = 0x445ACCu;
            goto label_445acc;
        }
    }
    ctx->pc = 0x445A04u;
label_445a04:
    // 0x445a04: 0xc1eb99e  jal         func_7AE678
label_445a08:
    if (ctx->pc == 0x445A08u) {
        ctx->pc = 0x445A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A04u;
        // 0x445a08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A0Cu;
        goto label_445a0c;
    }
    ctx->pc = 0x445A04u;
    SET_GPR_U32(ctx, 31, 0x445A0Cu);
    ctx->pc = 0x445A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445A04u;
    // 0x445a08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x445A04u, 0x445A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445A0Cu;
label_445a0c:
    // 0x445a0c: 0xc0df54c  jal         func_37D530
label_445a10:
    if (ctx->pc == 0x445A10u) {
        ctx->pc = 0x445A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A0Cu;
        // 0x445a10: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A14u;
        goto label_445a14;
    }
    ctx->pc = 0x445A0Cu;
    SET_GPR_U32(ctx, 31, 0x445A14u);
    ctx->pc = 0x445A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445A0Cu;
    // 0x445a10: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x445A0Cu, 0x445A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445A14u;
label_445a14:
    // 0x445a14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x445a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_445a18:
    // 0x445a18: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x445a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_445a1c:
    // 0x445a1c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x445a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_445a20:
    // 0x445a20: 0xa0f809  jalr        $a1
label_445a24:
    if (ctx->pc == 0x445A24u) {
        ctx->pc = 0x445A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A20u;
        // 0x445a24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A28u;
        goto label_445a28;
    }
    ctx->pc = 0x445A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445A28u);
        ctx->pc = 0x445A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A20u;
        // 0x445a24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445A20u, 0x445A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445A28u;
label_445a28:
    // 0x445a28: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445a2c:
    // 0x445a2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x445a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_445a30:
    // 0x445a30: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445a30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445a34:
    // 0x445a34: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x445a34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445a38:
    // 0x445a38: 0xc0f809  jalr        $a2
label_445a3c:
    if (ctx->pc == 0x445A3Cu) {
        ctx->pc = 0x445A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A38u;
        // 0x445a3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A40u;
        goto label_445a40;
    }
    ctx->pc = 0x445A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x445A40u);
        ctx->pc = 0x445A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A38u;
        // 0x445a3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445A38u, 0x445A40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445A40u;
label_445a40:
    // 0x445a40: 0xc1eb99e  jal         func_7AE678
label_445a44:
    if (ctx->pc == 0x445A44u) {
        ctx->pc = 0x445A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A40u;
        // 0x445a44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A48u;
        goto label_445a48;
    }
    ctx->pc = 0x445A40u;
    SET_GPR_U32(ctx, 31, 0x445A48u);
    ctx->pc = 0x445A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445A40u;
    // 0x445a44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x445A40u, 0x445A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445A48u;
label_445a48:
    // 0x445a48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x445a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445a4c:
    // 0x445a4c: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x445a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_445a50:
    // 0x445a50: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x445a50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_445a54:
    // 0x445a54: 0x91102b  sltu        $v0, $a0, $s1
    ctx->pc = 0x445a54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_445a58:
    // 0x445a58: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_445a5c:
    if (ctx->pc == 0x445A5Cu) {
        ctx->pc = 0x445A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A58u;
        // 0x445a5c: 0x27a9000c  addiu       $t1, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A60u;
        goto label_445a60;
    }
    ctx->pc = 0x445A58u;
    {
        const bool branch_taken_0x445a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x445A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A58u;
        // 0x445a5c: 0x27a9000c  addiu       $t1, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445a58) {
            ctx->pc = 0x445A84u;
            goto label_445a84;
        }
    }
    ctx->pc = 0x445A60u;
label_445a60:
    // 0x445a60: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x445a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445a64:
    // 0x445a64: 0x0  nop
    ctx->pc = 0x445a64u;
    // NOP
label_445a68:
    // 0x445a68: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x445a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_445a6c:
    // 0x445a6c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x445a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_445a70:
    // 0x445a70: 0x91102b  sltu        $v0, $a0, $s1
    ctx->pc = 0x445a70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_445a74:
    // 0x445a74: 0x0  nop
    ctx->pc = 0x445a74u;
    // NOP
label_445a78:
    // 0x445a78: 0x0  nop
    ctx->pc = 0x445a78u;
    // NOP
label_445a7c:
    // 0x445a7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_445a80:
    if (ctx->pc == 0x445A80u) {
        ctx->pc = 0x445A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A7Cu;
        // 0x445a80: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A84u;
        goto label_445a84;
    }
    ctx->pc = 0x445A7Cu;
    {
        const bool branch_taken_0x445a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x445A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A7Cu;
        // 0x445a80: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445a7c) {
            ctx->pc = 0x445A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_445a68;
        }
    }
    ctx->pc = 0x445A84u;
label_445a84:
    // 0x445a84: 0x6400006  bltz        $s2, . + 4 + (0x6 << 2)
label_445a88:
    if (ctx->pc == 0x445A88u) {
        ctx->pc = 0x445A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A84u;
        // 0x445a88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A8Cu;
        goto label_445a8c;
    }
    ctx->pc = 0x445A84u;
    {
        const bool branch_taken_0x445a84 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x445A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A84u;
        // 0x445a88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445a84) {
            ctx->pc = 0x445AA0u;
            goto label_445aa0;
        }
    }
    ctx->pc = 0x445A8Cu;
label_445a8c:
    // 0x445a8c: 0x44926000  mtc1        $s2, $f12
    ctx->pc = 0x445a8cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_445a90:
    // 0x445a90: 0x0  nop
    ctx->pc = 0x445a90u;
    // NOP
label_445a94:
    // 0x445a94: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x445a94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_445a98:
    // 0x445a98: 0x10000009  b           . + 4 + (0x9 << 2)
label_445a9c:
    if (ctx->pc == 0x445A9Cu) {
        ctx->pc = 0x445A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A98u;
        // 0x445a9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445AA0u;
        goto label_445aa0;
    }
    ctx->pc = 0x445A98u;
    {
        const bool branch_taken_0x445a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x445A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A98u;
        // 0x445a9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445a98) {
            ctx->pc = 0x445AC0u;
            goto label_445ac0;
        }
    }
    ctx->pc = 0x445AA0u;
label_445aa0:
    // 0x445aa0: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x445aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
label_445aa4:
    // 0x445aa4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x445aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_445aa8:
    // 0x445aa8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x445aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_445aac:
    // 0x445aac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x445aacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_445ab0:
    // 0x445ab0: 0x0  nop
    ctx->pc = 0x445ab0u;
    // NOP
label_445ab4:
    // 0x445ab4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x445ab4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_445ab8:
    // 0x445ab8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x445ab8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_445abc:
    // 0x445abc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x445abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_445ac0:
    // 0x445ac0: 0xc1ef3d0  jal         func_7BCF40
label_445ac4:
    if (ctx->pc == 0x445AC4u) {
        ctx->pc = 0x445AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445AC0u;
        // 0x445ac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445AC8u;
        goto label_445ac8;
    }
    ctx->pc = 0x445AC0u;
    SET_GPR_U32(ctx, 31, 0x445AC8u);
    ctx->pc = 0x445AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445AC0u;
    // 0x445ac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCF40u, 0x445AC0u, 0x445AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445AC8u;
label_445ac8:
    // 0x445ac8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x445ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_445acc:
    // 0x445acc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x445accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_445ad0:
    // 0x445ad0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x445ad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_445ad4:
    // 0x445ad4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x445ad4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_445ad8:
    // 0x445ad8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x445ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_445adc:
    // 0x445adc: 0x3e00008  jr          $ra
label_445ae0:
    if (ctx->pc == 0x445AE0u) {
        ctx->pc = 0x445AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445ADCu;
        // 0x445ae0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445AE4u;
        goto label_445ae4;
    }
    ctx->pc = 0x445ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445ADCu;
        // 0x445ae0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445AE4u;
label_445ae4:
    // 0x445ae4: 0x0  nop
    ctx->pc = 0x445ae4u;
    // NOP
label_445ae8:
    // 0x445ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x445ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_445aec:
    // 0x445aec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445af0:
    // 0x445af0: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x445af0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_445af4:
    // 0x445af4: 0xc0b4f8a  jal         func_2D3E28
label_445af8:
    if (ctx->pc == 0x445AF8u) {
        ctx->pc = 0x445AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445AF4u;
        // 0x445af8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445AFCu;
        goto label_445afc;
    }
    ctx->pc = 0x445AF4u;
    SET_GPR_U32(ctx, 31, 0x445AFCu);
    ctx->pc = 0x445AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445AF4u;
    // 0x445af8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3E28u, 0x445AF4u, 0x445AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445AFCu;
label_445afc:
    // 0x445afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445b00:
    // 0x445b00: 0x3e00008  jr          $ra
label_445b04:
    if (ctx->pc == 0x445B04u) {
        ctx->pc = 0x445B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B00u;
        // 0x445b04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445B08u;
        goto label_445b08;
    }
    ctx->pc = 0x445B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B00u;
        // 0x445b04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445B08u;
label_445b08:
    // 0x445b08: 0x3e00008  jr          $ra
label_445b0c:
    if (ctx->pc == 0x445B0Cu) {
        ctx->pc = 0x445B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B08u;
        // 0x445b0c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445B10u;
        goto label_445b10;
    }
    ctx->pc = 0x445B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B08u;
        // 0x445b0c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445B10u;
label_445b10:
    // 0x445b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x445b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_445b14:
    // 0x445b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445b18:
    // 0x445b18: 0xc0b4ee4  jal         func_2D3B90
label_445b1c:
    if (ctx->pc == 0x445B1Cu) {
        ctx->pc = 0x445B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B18u;
        // 0x445b1c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445B20u;
        goto label_445b20;
    }
    ctx->pc = 0x445B18u;
    SET_GPR_U32(ctx, 31, 0x445B20u);
    ctx->pc = 0x445B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445B18u;
    // 0x445b1c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3B90u, 0x445B18u, 0x445B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445B20u;
label_445b20:
    // 0x445b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445b24:
    // 0x445b24: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x445b24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_445b28:
    // 0x445b28: 0x3e00008  jr          $ra
label_445b2c:
    if (ctx->pc == 0x445B2Cu) {
        ctx->pc = 0x445B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B28u;
        // 0x445b2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445B30u;
        goto label_445b30;
    }
    ctx->pc = 0x445B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B28u;
        // 0x445b2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445B30u;
label_445b30:
    // 0x445b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x445b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_445b34:
    // 0x445b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445b38:
    // 0x445b38: 0xc1d1bba  jal         func_746EE8
label_445b3c:
    if (ctx->pc == 0x445B3Cu) {
        ctx->pc = 0x445B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B38u;
        // 0x445b3c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445B40u;
        goto label_445b40;
    }
    ctx->pc = 0x445B38u;
    SET_GPR_U32(ctx, 31, 0x445B40u);
    ctx->pc = 0x445B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445B38u;
    // 0x445b3c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746EE8u, 0x445B38u, 0x445B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445B40u;
label_445b40:
    // 0x445b40: 0xc0b4f8c  jal         func_2D3E30
label_445b44:
    if (ctx->pc == 0x445B44u) {
        ctx->pc = 0x445B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B40u;
        // 0x445b44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445B48u;
        goto label_445b48;
    }
    ctx->pc = 0x445B40u;
    SET_GPR_U32(ctx, 31, 0x445B48u);
    ctx->pc = 0x445B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445B40u;
    // 0x445b44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3E30u, 0x445B40u, 0x445B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445B48u;
label_445b48:
    // 0x445b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445b4c:
    // 0x445b4c: 0x3e00008  jr          $ra
label_445b50:
    if (ctx->pc == 0x445B50u) {
        ctx->pc = 0x445B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B4Cu;
        // 0x445b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445B54u;
        goto label_445b54;
    }
    ctx->pc = 0x445B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B4Cu;
        // 0x445b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445B54u;
label_445b54:
    // 0x445b54: 0x0  nop
    ctx->pc = 0x445b54u;
    // NOP
label_445b58:
    // 0x445b58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x445b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_445b5c:
    // 0x445b5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x445b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_445b60:
    // 0x445b60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x445b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_445b64:
    // 0x445b64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x445b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_445b68:
    // 0x445b68: 0x2450a168  addiu       $s0, $v0, -0x5E98
    ctx->pc = 0x445b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943080));
label_445b6c:
    // 0x445b6c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x445b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_445b70:
    // 0x445b70: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x445b70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_445b74:
    // 0x445b74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445b78:
    // 0x445b78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x445b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_445b7c:
    // 0x445b7c: 0x0  nop
    ctx->pc = 0x445b7cu;
    // NOP
label_445b80:
    // 0x445b80: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x445b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_445b84:
    // 0x445b84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x445b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_445b88:
    // 0x445b88: 0xc1eb932  jal         func_7AE4C8
label_445b8c:
    if (ctx->pc == 0x445B8Cu) {
        ctx->pc = 0x445B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B88u;
        // 0x445b8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445B90u;
        goto label_445b90;
    }
    ctx->pc = 0x445B88u;
    SET_GPR_U32(ctx, 31, 0x445B90u);
    ctx->pc = 0x445B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445B88u;
    // 0x445b8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x445B88u, 0x445B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445B90u;
label_445b90:
    // 0x445b90: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x445b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_445b94:
    // 0x445b94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x445b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_445b98:
    // 0x445b98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x445b98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_445b9c:
    // 0x445b9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_445ba0:
    if (ctx->pc == 0x445BA0u) {
        ctx->pc = 0x445BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B9Cu;
        // 0x445ba0: 0x2408007f  addiu       $t0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445BA4u;
        goto label_445ba4;
    }
    ctx->pc = 0x445B9Cu;
    {
        const bool branch_taken_0x445b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x445BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B9Cu;
        // 0x445ba0: 0x2408007f  addiu       $t0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445b9c) {
            ctx->pc = 0x445BACu;
            goto label_445bac;
        }
    }
    ctx->pc = 0x445BA4u;
label_445ba4:
    // 0x445ba4: 0xc1c47ca  jal         func_711F28
label_445ba8:
    if (ctx->pc == 0x445BA8u) {
        ctx->pc = 0x445BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BA4u;
        // 0x445ba8: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445BACu;
        goto label_445bac;
    }
    ctx->pc = 0x445BA4u;
    SET_GPR_U32(ctx, 31, 0x445BACu);
    ctx->pc = 0x445BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445BA4u;
    // 0x445ba8: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711F28u, 0x445BA4u, 0x445BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445BACu;
label_445bac:
    // 0x445bac: 0x2e220018  sltiu       $v0, $s1, 0x18
    ctx->pc = 0x445bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
label_445bb0:
    // 0x445bb0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_445bb4:
    if (ctx->pc == 0x445BB4u) {
        ctx->pc = 0x445BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BB0u;
        // 0x445bb4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445BB8u;
        goto label_445bb8;
    }
    ctx->pc = 0x445BB0u;
    {
        const bool branch_taken_0x445bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x445BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BB0u;
        // 0x445bb4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445bb0) {
            ctx->pc = 0x445B80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_445b80;
        }
    }
    ctx->pc = 0x445BB8u;
label_445bb8:
    // 0x445bb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x445bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_445bbc:
    // 0x445bbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x445bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_445bc0:
    // 0x445bc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x445bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_445bc4:
    // 0x445bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445bc8:
    // 0x445bc8: 0x3e00008  jr          $ra
label_445bcc:
    if (ctx->pc == 0x445BCCu) {
        ctx->pc = 0x445BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BC8u;
        // 0x445bcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445BD0u;
        goto label_445bd0;
    }
    ctx->pc = 0x445BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BC8u;
        // 0x445bcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445BD0u;
label_445bd0:
    // 0x445bd0: 0x3e00008  jr          $ra
label_445bd4:
    if (ctx->pc == 0x445BD4u) {
        ctx->pc = 0x445BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BD0u;
        // 0x445bd4: 0x24022710  addiu       $v0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445BD8u;
        goto label_445bd8;
    }
    ctx->pc = 0x445BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BD0u;
        // 0x445bd4: 0x24022710  addiu       $v0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445BD8u;
label_445bd8:
    // 0x445bd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x445bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_445bdc:
    // 0x445bdc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x445bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_445be0:
    // 0x445be0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x445be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_445be4:
    // 0x445be4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x445be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_445be8:
    // 0x445be8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x445be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_445bec:
    // 0x445bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445bf0:
    // 0x445bf0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x445bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_445bf4:
    // 0x445bf4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_445bf8:
    if (ctx->pc == 0x445BF8u) {
        ctx->pc = 0x445BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BF4u;
        // 0x445bf8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445BFCu;
        goto label_445bfc;
    }
    ctx->pc = 0x445BF4u;
    {
        const bool branch_taken_0x445bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x445BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BF4u;
        // 0x445bf8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445bf4) {
            ctx->pc = 0x445C18u;
            goto label_445c18;
        }
    }
    ctx->pc = 0x445BFCu;
label_445bfc:
    // 0x445bfc: 0xc1162d6  jal         func_458B58
label_445c00:
    if (ctx->pc == 0x445C00u) {
        ctx->pc = 0x445C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BFCu;
        // 0x445c00: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C04u;
        goto label_445c04;
    }
    ctx->pc = 0x445BFCu;
    SET_GPR_U32(ctx, 31, 0x445C04u);
    ctx->pc = 0x445C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445BFCu;
    // 0x445c00: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458B58u, 0x445BFCu, 0x445C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445C04u;
label_445c04:
    // 0x445c04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x445c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445c08:
    // 0x445c08: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x445c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_445c0c:
    // 0x445c0c: 0xc115d5a  jal         func_457568
label_445c10:
    if (ctx->pc == 0x445C10u) {
        ctx->pc = 0x445C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C0Cu;
        // 0x445c10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C14u;
        goto label_445c14;
    }
    ctx->pc = 0x445C0Cu;
    SET_GPR_U32(ctx, 31, 0x445C14u);
    ctx->pc = 0x445C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445C0Cu;
    // 0x445c10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x445C0Cu, 0x445C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445C14u;
label_445c14:
    // 0x445c14: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x445c14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_445c18:
    // 0x445c18: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_445c1c:
    if (ctx->pc == 0x445C1Cu) {
        ctx->pc = 0x445C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C18u;
        // 0x445c1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C20u;
        goto label_445c20;
    }
    ctx->pc = 0x445C18u;
    {
        const bool branch_taken_0x445c18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x445C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C18u;
        // 0x445c1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445c18) {
            ctx->pc = 0x445C38u;
            goto label_445c38;
        }
    }
    ctx->pc = 0x445C20u;
label_445c20:
    // 0x445c20: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x445c20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_445c24:
    // 0x445c24: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x445c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_445c28:
    // 0x445c28: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x445c28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_445c2c:
    // 0x445c2c: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x445c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_445c30:
    // 0x445c30: 0x60f809  jalr        $v1
label_445c34:
    if (ctx->pc == 0x445C34u) {
        ctx->pc = 0x445C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C30u;
        // 0x445c34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C38u;
        goto label_445c38;
    }
    ctx->pc = 0x445C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445C38u);
        ctx->pc = 0x445C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C30u;
        // 0x445c34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445C30u, 0x445C38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445C38u;
label_445c38:
    // 0x445c38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x445c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_445c3c:
    // 0x445c3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x445c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_445c40:
    // 0x445c40: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x445c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_445c44:
    // 0x445c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445c48:
    // 0x445c48: 0x3e00008  jr          $ra
label_445c4c:
    if (ctx->pc == 0x445C4Cu) {
        ctx->pc = 0x445C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C48u;
        // 0x445c4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C50u;
        goto label_445c50;
    }
    ctx->pc = 0x445C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C48u;
        // 0x445c4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445C50u;
label_445c50:
    // 0x445c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x445c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_445c54:
    // 0x445c54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x445c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_445c58:
    // 0x445c58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x445c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_445c5c:
    // 0x445c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x445c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_445c60:
    // 0x445c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445c64:
    // 0x445c64: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x445c64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445c68:
    // 0x445c68: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
label_445c6c:
    if (ctx->pc == 0x445C6Cu) {
        ctx->pc = 0x445C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C68u;
        // 0x445c6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C70u;
        goto label_445c70;
    }
    ctx->pc = 0x445C68u;
    {
        const bool branch_taken_0x445c68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x445C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C68u;
        // 0x445c6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445c68) {
            ctx->pc = 0x445CA4u;
            goto label_445ca4;
        }
    }
    ctx->pc = 0x445C70u;
label_445c70:
    // 0x445c70: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x445c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_445c74:
    // 0x445c74: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x445c74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_445c78:
    // 0x445c78: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x445c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_445c7c:
    // 0x445c7c: 0x40f809  jalr        $v0
label_445c80:
    if (ctx->pc == 0x445C80u) {
        ctx->pc = 0x445C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C7Cu;
        // 0x445c80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C84u;
        goto label_445c84;
    }
    ctx->pc = 0x445C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445C84u);
        ctx->pc = 0x445C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C7Cu;
        // 0x445c80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445C7Cu, 0x445C84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445C84u;
label_445c84:
    // 0x445c84: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_445c88:
    if (ctx->pc == 0x445C88u) {
        ctx->pc = 0x445C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C84u;
        // 0x445c88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C8Cu;
        goto label_445c8c;
    }
    ctx->pc = 0x445C84u;
    {
        const bool branch_taken_0x445c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x445C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C84u;
        // 0x445c88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445c84) {
            ctx->pc = 0x445CA4u;
            goto label_445ca4;
        }
    }
    ctx->pc = 0x445C8Cu;
label_445c8c:
    // 0x445c8c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x445c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445c90:
    // 0x445c90: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x445c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_445c94:
    // 0x445c94: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x445c94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_445c98:
    // 0x445c98: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x445c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_445c9c:
    // 0x445c9c: 0x60f809  jalr        $v1
label_445ca0:
    if (ctx->pc == 0x445CA0u) {
        ctx->pc = 0x445CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C9Cu;
        // 0x445ca0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445CA4u;
        goto label_445ca4;
    }
    ctx->pc = 0x445C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445CA4u);
        ctx->pc = 0x445CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C9Cu;
        // 0x445ca0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445C9Cu, 0x445CA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445CA4u;
label_445ca4:
    // 0x445ca4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x445ca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_445ca8:
    // 0x445ca8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x445ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_445cac:
    // 0x445cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445cb0:
    // 0x445cb0: 0x3e00008  jr          $ra
label_445cb4:
    if (ctx->pc == 0x445CB4u) {
        ctx->pc = 0x445CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CB0u;
        // 0x445cb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445CB8u;
        goto label_445cb8;
    }
    ctx->pc = 0x445CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CB0u;
        // 0x445cb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445CB8u;
label_445cb8:
    // 0x445cb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x445cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_445cbc:
    // 0x445cbc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x445cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_445cc0:
    // 0x445cc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x445cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_445cc4:
    // 0x445cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445cc8:
    // 0x445cc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x445cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_445ccc:
    // 0x445ccc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x445cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445cd0:
    // 0x445cd0: 0x50a00013  beql        $a1, $zero, . + 4 + (0x13 << 2)
label_445cd4:
    if (ctx->pc == 0x445CD4u) {
        ctx->pc = 0x445CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CD0u;
        // 0x445cd4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445CD8u;
        goto label_445cd8;
    }
    ctx->pc = 0x445CD0u;
    {
        const bool branch_taken_0x445cd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x445cd0) {
            ctx->pc = 0x445CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445CD0u;
            // 0x445cd4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x445D20u;
            goto label_445d20;
        }
    }
    ctx->pc = 0x445CD8u;
label_445cd8:
    // 0x445cd8: 0x50c00008  beql        $a2, $zero, . + 4 + (0x8 << 2)
label_445cdc:
    if (ctx->pc == 0x445CDCu) {
        ctx->pc = 0x445CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CD8u;
        // 0x445cdc: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445CE0u;
        goto label_445ce0;
    }
    ctx->pc = 0x445CD8u;
    {
        const bool branch_taken_0x445cd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x445cd8) {
            ctx->pc = 0x445CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445CD8u;
            // 0x445cdc: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x445CFCu;
            goto label_445cfc;
        }
    }
    ctx->pc = 0x445CE0u;
label_445ce0:
    // 0x445ce0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x445ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_445ce4:
    // 0x445ce4: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x445ce4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_445ce8:
    // 0x445ce8: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x445ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_445cec:
    // 0x445cec: 0x60f809  jalr        $v1
label_445cf0:
    if (ctx->pc == 0x445CF0u) {
        ctx->pc = 0x445CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CECu;
        // 0x445cf0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445CF4u;
        goto label_445cf4;
    }
    ctx->pc = 0x445CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445CF4u);
        ctx->pc = 0x445CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CECu;
        // 0x445cf0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445CECu, 0x445CF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445CF4u;
label_445cf4:
    // 0x445cf4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x445cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445cf8:
    // 0x445cf8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x445cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_445cfc:
    // 0x445cfc: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x445cfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_445d00:
    // 0x445d00: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x445d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_445d04:
    // 0x445d04: 0x60f809  jalr        $v1
label_445d08:
    if (ctx->pc == 0x445D08u) {
        ctx->pc = 0x445D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D04u;
        // 0x445d08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D0Cu;
        goto label_445d0c;
    }
    ctx->pc = 0x445D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445D0Cu);
        ctx->pc = 0x445D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D04u;
        // 0x445d08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445D04u, 0x445D0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445D0Cu;
label_445d0c:
    // 0x445d0c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x445d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445d10:
    // 0x445d10: 0xc115d5a  jal         func_457568
label_445d14:
    if (ctx->pc == 0x445D14u) {
        ctx->pc = 0x445D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D10u;
        // 0x445d14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D18u;
        goto label_445d18;
    }
    ctx->pc = 0x445D10u;
    SET_GPR_U32(ctx, 31, 0x445D18u);
    ctx->pc = 0x445D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445D10u;
    // 0x445d14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x445D10u, 0x445D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445D18u;
label_445d18:
    // 0x445d18: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x445d18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_445d1c:
    // 0x445d1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x445d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_445d20:
    // 0x445d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445d24:
    // 0x445d24: 0x3e00008  jr          $ra
label_445d28:
    if (ctx->pc == 0x445D28u) {
        ctx->pc = 0x445D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D24u;
        // 0x445d28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D2Cu;
        goto label_445d2c;
    }
    ctx->pc = 0x445D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D24u;
        // 0x445d28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445D2Cu;
label_445d2c:
    // 0x445d2c: 0x0  nop
    ctx->pc = 0x445d2cu;
    // NOP
label_445d30:
    // 0x445d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x445d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_445d34:
    // 0x445d34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x445d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_445d38:
    // 0x445d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445d3c:
    // 0x445d3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x445d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_445d40:
    // 0x445d40: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x445d40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445d44:
    // 0x445d44: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_445d48:
    if (ctx->pc == 0x445D48u) {
        ctx->pc = 0x445D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D44u;
        // 0x445d48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D4Cu;
        goto label_445d4c;
    }
    ctx->pc = 0x445D44u;
    {
        const bool branch_taken_0x445d44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x445d44) {
            ctx->pc = 0x445D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445D44u;
            // 0x445d48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x445D74u;
            goto label_445d74;
        }
    }
    ctx->pc = 0x445D4Cu;
label_445d4c:
    // 0x445d4c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x445d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_445d50:
    // 0x445d50: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x445d50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_445d54:
    // 0x445d54: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x445d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_445d58:
    // 0x445d58: 0x60f809  jalr        $v1
label_445d5c:
    if (ctx->pc == 0x445D5Cu) {
        ctx->pc = 0x445D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D58u;
        // 0x445d5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D60u;
        goto label_445d60;
    }
    ctx->pc = 0x445D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445D60u);
        ctx->pc = 0x445D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D58u;
        // 0x445d5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445D58u, 0x445D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445D60u;
label_445d60:
    // 0x445d60: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x445d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445d64:
    // 0x445d64: 0xc115d5a  jal         func_457568
label_445d68:
    if (ctx->pc == 0x445D68u) {
        ctx->pc = 0x445D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D64u;
        // 0x445d68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D6Cu;
        goto label_445d6c;
    }
    ctx->pc = 0x445D64u;
    SET_GPR_U32(ctx, 31, 0x445D6Cu);
    ctx->pc = 0x445D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445D64u;
    // 0x445d68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x445D64u, 0x445D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445D6Cu;
label_445d6c:
    // 0x445d6c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x445d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_445d70:
    // 0x445d70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x445d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_445d74:
    // 0x445d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445d78:
    // 0x445d78: 0x3e00008  jr          $ra
label_445d7c:
    if (ctx->pc == 0x445D7Cu) {
        ctx->pc = 0x445D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D78u;
        // 0x445d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D80u;
        goto label_445d80;
    }
    ctx->pc = 0x445D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D78u;
        // 0x445d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445D80u;
label_445d80:
    // 0x445d80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x445d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_445d84:
    // 0x445d84: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x445d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_445d88:
    // 0x445d88: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x445d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_445d8c:
    // 0x445d8c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x445d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_445d90:
    // 0x445d90: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x445d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_445d94:
    // 0x445d94: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x445d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_445d98:
    // 0x445d98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x445d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_445d9c:
    // 0x445d9c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x445d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_445da0:
    // 0x445da0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x445da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_445da4:
    // 0x445da4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x445da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_445da8:
    // 0x445da8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x445da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_445dac:
    // 0x445dac: 0xc115ad6  jal         func_456B58
label_445db0:
    if (ctx->pc == 0x445DB0u) {
        ctx->pc = 0x445DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445DACu;
        // 0x445db0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445DB4u;
        goto label_445db4;
    }
    ctx->pc = 0x445DACu;
    SET_GPR_U32(ctx, 31, 0x445DB4u);
    ctx->pc = 0x445DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445DACu;
    // 0x445db0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x445DACu, 0x445DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445DB4u;
label_445db4:
    // 0x445db4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x445db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_445db8:
    // 0x445db8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x445db8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_445dbc:
    // 0x445dbc: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x445dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_445dc0:
    // 0x445dc0: 0xa0f809  jalr        $a1
label_445dc4:
    if (ctx->pc == 0x445DC4u) {
        ctx->pc = 0x445DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445DC0u;
        // 0x445dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445DC8u;
        goto label_445dc8;
    }
    ctx->pc = 0x445DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445DC8u);
        ctx->pc = 0x445DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445DC0u;
        // 0x445dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445DC0u, 0x445DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445DC8u;
label_445dc8:
    // 0x445dc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x445dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445dcc:
    // 0x445dcc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445dd0:
    // 0x445dd0: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445dd4:
    // 0x445dd4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445dd8:
    // 0x445dd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x445dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_445ddc:
    // 0x445ddc: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x445ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_445de0:
    // 0x445de0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445de0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445de4:
    // 0x445de4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445de8:
    // 0x445de8: 0x40f809  jalr        $v0
label_445dec:
    if (ctx->pc == 0x445DECu) {
        ctx->pc = 0x445DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445DE8u;
        // 0x445dec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445DF0u;
        goto label_445df0;
    }
    ctx->pc = 0x445DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445DF0u);
        ctx->pc = 0x445DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445DE8u;
        // 0x445dec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445DE8u, 0x445DF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445DF0u;
label_445df0:
    // 0x445df0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445df4:
    // 0x445df4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x445df4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445df8:
    // 0x445df8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445dfc:
    // 0x445dfc: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445e00:
    // 0x445e00: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445e04:
    // 0x445e04: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445e08:
    // 0x445e08: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x445e08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_445e0c:
    // 0x445e0c: 0x40f809  jalr        $v0
label_445e10:
    if (ctx->pc == 0x445E10u) {
        ctx->pc = 0x445E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E0Cu;
        // 0x445e10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445E14u;
        goto label_445e14;
    }
    ctx->pc = 0x445E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445E14u);
        ctx->pc = 0x445E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E0Cu;
        // 0x445e10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445E0Cu, 0x445E14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445E14u;
label_445e14:
    // 0x445e14: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445e18:
    // 0x445e18: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x445e18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445e1c:
    // 0x445e1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445e20:
    // 0x445e20: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445e24:
    // 0x445e24: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445e24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445e28:
    // 0x445e28: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445e2c:
    // 0x445e2c: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x445e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_445e30:
    // 0x445e30: 0x40f809  jalr        $v0
label_445e34:
    if (ctx->pc == 0x445E34u) {
        ctx->pc = 0x445E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E30u;
        // 0x445e34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445E38u;
        goto label_445e38;
    }
    ctx->pc = 0x445E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445E38u);
        ctx->pc = 0x445E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E30u;
        // 0x445e34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445E30u, 0x445E38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445E38u;
label_445e38:
    // 0x445e38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445e3c:
    // 0x445e3c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x445e3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445e40:
    // 0x445e40: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445e44:
    // 0x445e44: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445e44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445e48:
    // 0x445e48: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445e4c:
    // 0x445e4c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445e50:
    // 0x445e50: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x445e50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_445e54:
    // 0x445e54: 0x40f809  jalr        $v0
label_445e58:
    if (ctx->pc == 0x445E58u) {
        ctx->pc = 0x445E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E54u;
        // 0x445e58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445E5Cu;
        goto label_445e5c;
    }
    ctx->pc = 0x445E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445E5Cu);
        ctx->pc = 0x445E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E54u;
        // 0x445e58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445E54u, 0x445E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445E5Cu;
label_445e5c:
    // 0x445e5c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445e60:
    // 0x445e60: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x445e60u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445e64:
    // 0x445e64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445e68:
    // 0x445e68: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445e6c:
    // 0x445e6c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445e6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445e70:
    // 0x445e70: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445e74:
    // 0x445e74: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x445e74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_445e78:
    // 0x445e78: 0x40f809  jalr        $v0
label_445e7c:
    if (ctx->pc == 0x445E7Cu) {
        ctx->pc = 0x445E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E78u;
        // 0x445e7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445E80u;
        goto label_445e80;
    }
    ctx->pc = 0x445E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445E80u);
        ctx->pc = 0x445E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E78u;
        // 0x445e7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445E78u, 0x445E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445E80u;
label_445e80:
    // 0x445e80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445e84:
    // 0x445e84: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x445e84u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445e88:
    // 0x445e88: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445e8c:
    // 0x445e8c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445e90:
    // 0x445e90: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445e90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445e94:
    // 0x445e94: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x445e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_445e98:
    // 0x445e98: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445e9c:
    // 0x445e9c: 0x40f809  jalr        $v0
label_445ea0:
    if (ctx->pc == 0x445EA0u) {
        ctx->pc = 0x445EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E9Cu;
        // 0x445ea0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445EA4u;
        goto label_445ea4;
    }
    ctx->pc = 0x445E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445EA4u);
        ctx->pc = 0x445EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E9Cu;
        // 0x445ea0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445E9Cu, 0x445EA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445EA4u;
label_445ea4:
    // 0x445ea4: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x445ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445ea8:
    // 0x445ea8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x445ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_445eac:
    // 0x445eac: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x445eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_445eb0:
    // 0x445eb0: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x445eb0u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_445eb4:
    // 0x445eb4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445eb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445eb8:
    // 0x445eb8: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x445eb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_445ebc:
    // 0x445ebc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445ec0:
    // 0x445ec0: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x445ec0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_445ec4:
    // 0x445ec4: 0x40f809  jalr        $v0
label_445ec8:
    if (ctx->pc == 0x445EC8u) {
        ctx->pc = 0x445EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EC4u;
        // 0x445ec8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445ECCu;
        goto label_445ecc;
    }
    ctx->pc = 0x445EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445ECCu);
        ctx->pc = 0x445EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EC4u;
        // 0x445ec8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445EC4u, 0x445ECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445ECCu;
label_445ecc:
    // 0x445ecc: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x445eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_445ed0:
    // 0x445ed0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x445ed0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445ed4:
    // 0x445ed4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445ed8:
    // 0x445ed8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x445ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445edc:
    // 0x445edc: 0x40f809  jalr        $v0
label_445ee0:
    if (ctx->pc == 0x445EE0u) {
        ctx->pc = 0x445EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EDCu;
        // 0x445ee0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445EE4u;
        goto label_445ee4;
    }
    ctx->pc = 0x445EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445EE4u);
        ctx->pc = 0x445EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EDCu;
        // 0x445ee0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445EDCu, 0x445EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445EE4u;
label_445ee4:
    // 0x445ee4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445ee8:
    // 0x445ee8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x445ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_445eec:
    // 0x445eec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x445eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445ef0:
    // 0x445ef0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x445ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_445ef4:
    // 0x445ef4: 0x60f809  jalr        $v1
label_445ef8:
    if (ctx->pc == 0x445EF8u) {
        ctx->pc = 0x445EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EF4u;
        // 0x445ef8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445EFCu;
        goto label_445efc;
    }
    ctx->pc = 0x445EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445EFCu);
        ctx->pc = 0x445EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EF4u;
        // 0x445ef8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445EF4u, 0x445EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445EFCu;
label_445efc:
    // 0x445efc: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x445efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_445f00:
    // 0x445f00: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x445f00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445f04:
    // 0x445f04: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445f04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445f08:
    // 0x445f08: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x445f08u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_445f0c:
    // 0x445f0c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445f10:
    // 0x445f10: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x445f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
label_445f14:
    // 0x445f14: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x445f14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_445f18:
    // 0x445f18: 0x40f809  jalr        $v0
label_445f1c:
    if (ctx->pc == 0x445F1Cu) {
        ctx->pc = 0x445F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F18u;
        // 0x445f1c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445F20u;
        goto label_445f20;
    }
    ctx->pc = 0x445F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445F20u);
        ctx->pc = 0x445F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F18u;
        // 0x445f1c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F18u, 0x445F20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445F20u;
label_445f20:
    // 0x445f20: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x445f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_445f24:
    // 0x445f24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x445f24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445f28:
    // 0x445f28: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445f2c:
    // 0x445f2c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x445f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445f30:
    // 0x445f30: 0x40f809  jalr        $v0
label_445f34:
    if (ctx->pc == 0x445F34u) {
        ctx->pc = 0x445F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F30u;
        // 0x445f34: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445F38u;
        goto label_445f38;
    }
    ctx->pc = 0x445F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445F38u);
        ctx->pc = 0x445F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F30u;
        // 0x445f34: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F30u, 0x445F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445F38u;
label_445f38:
    // 0x445f38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445f3c:
    // 0x445f3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x445f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_445f40:
    // 0x445f40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x445f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445f44:
    // 0x445f44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x445f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_445f48:
    // 0x445f48: 0x60f809  jalr        $v1
label_445f4c:
    if (ctx->pc == 0x445F4Cu) {
        ctx->pc = 0x445F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F48u;
        // 0x445f4c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445F50u;
        goto label_445f50;
    }
    ctx->pc = 0x445F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445F50u);
        ctx->pc = 0x445F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F48u;
        // 0x445f4c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F48u, 0x445F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445F50u;
label_445f50:
    // 0x445f50: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x445f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_445f54:
    // 0x445f54: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x445f54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445f58:
    // 0x445f58: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445f58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445f5c:
    // 0x445f5c: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x445f5cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_445f60:
    // 0x445f60: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445f64:
    // 0x445f64: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x445f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_445f68:
    // 0x445f68: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x445f68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_445f6c:
    // 0x445f6c: 0x40f809  jalr        $v0
label_445f70:
    if (ctx->pc == 0x445F70u) {
        ctx->pc = 0x445F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F6Cu;
        // 0x445f70: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445F74u;
        goto label_445f74;
    }
    ctx->pc = 0x445F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445F74u);
        ctx->pc = 0x445F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F6Cu;
        // 0x445f70: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F6Cu, 0x445F74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445F74u;
label_445f74:
    // 0x445f74: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x445f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_445f78:
    // 0x445f78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x445f78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445f7c:
    // 0x445f7c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445f80:
    // 0x445f80: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x445f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445f84:
    // 0x445f84: 0x40f809  jalr        $v0
label_445f88:
    if (ctx->pc == 0x445F88u) {
        ctx->pc = 0x445F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F84u;
        // 0x445f88: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445F8Cu;
        goto label_445f8c;
    }
    ctx->pc = 0x445F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445F8Cu);
        ctx->pc = 0x445F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F84u;
        // 0x445f88: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F84u, 0x445F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445F8Cu;
label_445f8c:
    // 0x445f8c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445f90:
    // 0x445f90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x445f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_445f94:
    // 0x445f94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x445f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445f98:
    // 0x445f98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x445f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_445f9c:
    // 0x445f9c: 0x60f809  jalr        $v1
label_445fa0:
    if (ctx->pc == 0x445FA0u) {
        ctx->pc = 0x445FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F9Cu;
        // 0x445fa0: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445FA4u;
        goto label_445fa4;
    }
    ctx->pc = 0x445F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445FA4u);
        ctx->pc = 0x445FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F9Cu;
        // 0x445fa0: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F9Cu, 0x445FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445FA4u;
label_445fa4:
    // 0x445fa4: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x445fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_445fa8:
    // 0x445fa8: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x445fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445fac:
    // 0x445fac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445facu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445fb0:
    // 0x445fb0: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x445fb0u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_445fb4:
    // 0x445fb4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445fb8:
    // 0x445fb8: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x445fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
label_445fbc:
    // 0x445fbc: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x445fbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_445fc0:
    // 0x445fc0: 0x40f809  jalr        $v0
label_445fc4:
    if (ctx->pc == 0x445FC4u) {
        ctx->pc = 0x445FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FC0u;
        // 0x445fc4: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445FC8u;
        goto label_445fc8;
    }
    ctx->pc = 0x445FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445FC8u);
        ctx->pc = 0x445FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FC0u;
        // 0x445fc4: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445FC0u, 0x445FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445FC8u;
label_445fc8:
    // 0x445fc8: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x445fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_445fcc:
    // 0x445fcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x445fccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445fd0:
    // 0x445fd0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445fd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445fd4:
    // 0x445fd4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x445fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445fd8:
    // 0x445fd8: 0x40f809  jalr        $v0
label_445fdc:
    if (ctx->pc == 0x445FDCu) {
        ctx->pc = 0x445FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FD8u;
        // 0x445fdc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445FE0u;
        goto label_445fe0;
    }
    ctx->pc = 0x445FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445FE0u);
        ctx->pc = 0x445FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FD8u;
        // 0x445fdc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445FD8u, 0x445FE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445FE0u;
label_445fe0:
    // 0x445fe0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445fe4:
    // 0x445fe4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x445fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_445fe8:
    // 0x445fe8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x445fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445fec:
    // 0x445fec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x445fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_445ff0:
    // 0x445ff0: 0x60f809  jalr        $v1
label_445ff4:
    if (ctx->pc == 0x445FF4u) {
        ctx->pc = 0x445FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FF0u;
        // 0x445ff4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445FF8u;
        goto label_445ff8;
    }
    ctx->pc = 0x445FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445FF8u);
        ctx->pc = 0x445FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FF0u;
        // 0x445ff4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445FF0u, 0x445FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445FF8u;
label_445ff8:
    // 0x445ff8: 0x8fc30004  lw          $v1, 0x4($fp)
    ctx->pc = 0x445ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_445ffc:
    // 0x445ffc: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x445ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446000:
    // 0x446000: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x446000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446004:
    // 0x446004: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x446004u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_446008:
    // 0x446008: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x446008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44600c:
    // 0x44600c: 0x3c42021  addu        $a0, $fp, $a0
    ctx->pc = 0x44600cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
label_446010:
    // 0x446010: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x446010u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_446014:
    // 0x446014: 0x40f809  jalr        $v0
label_446018:
    if (ctx->pc == 0x446018u) {
        ctx->pc = 0x446018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446014u;
        // 0x446018: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44601Cu;
        goto label_44601c;
    }
    ctx->pc = 0x446014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44601Cu);
        ctx->pc = 0x446018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446014u;
        // 0x446018: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446014u, 0x44601Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44601Cu;
label_44601c:
    // 0x44601c: 0x8fc30004  lw          $v1, 0x4($fp)
    ctx->pc = 0x44601cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_446020:
    // 0x446020: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x446020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446024:
    // 0x446024: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x446024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_446028:
    // 0x446028: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x446028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44602c:
    // 0x44602c: 0x40f809  jalr        $v0
label_446030:
    if (ctx->pc == 0x446030u) {
        ctx->pc = 0x446030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44602Cu;
        // 0x446030: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446034u;
        goto label_446034;
    }
    ctx->pc = 0x44602Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446034u);
        ctx->pc = 0x446030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44602Cu;
        // 0x446030: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44602Cu, 0x446034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446034u;
label_446034:
    // 0x446034: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x446034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_446038:
    // 0x446038: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x446038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44603c:
    // 0x44603c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x44603cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446040:
    // 0x446040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x446040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_446044:
    // 0x446044: 0x60f809  jalr        $v1
label_446048:
    if (ctx->pc == 0x446048u) {
        ctx->pc = 0x446048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446044u;
        // 0x446048: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44604Cu;
        goto label_44604c;
    }
    ctx->pc = 0x446044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44604Cu);
        ctx->pc = 0x446048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446044u;
        // 0x446048: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446044u, 0x44604Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44604Cu;
label_44604c:
    // 0x44604c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x44604cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_446050:
    // 0x446050: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x446050u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446054:
    // 0x446054: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_446058:
    // 0x446058: 0x86050030  lh          $a1, 0x30($s0)
    ctx->pc = 0x446058u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_44605c:
    // 0x44605c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44605cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446060:
    // 0x446060: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x446060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_446064:
    // 0x446064: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x446064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446068:
    // 0x446068: 0x2659821  addu        $s3, $s3, $a1
    ctx->pc = 0x446068u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_44606c:
    // 0x44606c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x44606cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_446070:
    // 0x446070: 0x40f809  jalr        $v0
label_446074:
    if (ctx->pc == 0x446074u) {
        ctx->pc = 0x446074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446070u;
        // 0x446074: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446078u;
        goto label_446078;
    }
    ctx->pc = 0x446070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446078u);
        ctx->pc = 0x446074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446070u;
        // 0x446074: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446070u, 0x446078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446078u;
label_446078:
    // 0x446078: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x446078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_44607c:
    // 0x44607c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44607cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446080:
    // 0x446080: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x446080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446084:
    // 0x446084: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x446084u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_446088:
    // 0x446088: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x446088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44608c:
    // 0x44608c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x44608cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_446090:
    // 0x446090: 0x40f809  jalr        $v0
label_446094:
    if (ctx->pc == 0x446094u) {
        ctx->pc = 0x446094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446090u;
        // 0x446094: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446098u;
        goto label_446098;
    }
    ctx->pc = 0x446090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446098u);
        ctx->pc = 0x446094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446090u;
        // 0x446094: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446090u, 0x446098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446098u;
label_446098:
    // 0x446098: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x446098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44609c:
    // 0x44609c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x44609cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4460a0:
    // 0x4460a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4460a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4460a4:
    // 0x4460a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4460a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4460a8:
    // 0x4460a8: 0x60f809  jalr        $v1
label_4460ac:
    if (ctx->pc == 0x4460ACu) {
        ctx->pc = 0x4460ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4460A8u;
        // 0x4460ac: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4460B0u;
        goto label_4460b0;
    }
    ctx->pc = 0x4460A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4460B0u);
        ctx->pc = 0x4460ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4460A8u;
        // 0x4460ac: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4460A8u, 0x4460B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4460B0u;
label_4460b0:
    // 0x4460b0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4460b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4460b4:
    // 0x4460b4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4460b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4460b8:
    // 0x4460b8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4460b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4460bc:
    // 0x4460bc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4460bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4460c0:
    // 0x4460c0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4460c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4460c4:
    // 0x4460c4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4460c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4460c8:
    // 0x4460c8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4460c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4460cc:
    // 0x4460cc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4460ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4460d0:
    // 0x4460d0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4460d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4460d4:
    // 0x4460d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4460d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_4460d8:
    // 0x4460d8: 0x3e00008  jr          $ra
label_4460dc:
    if (ctx->pc == 0x4460DCu) {
        ctx->pc = 0x4460DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4460D8u;
        // 0x4460dc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4460E0u;
        goto label_4460e0;
    }
    ctx->pc = 0x4460D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4460DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4460D8u;
        // 0x4460dc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4460D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4460E0u;
label_4460e0:
    // 0x4460e0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x4460e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_4460e4:
    // 0x4460e4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x4460e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_4460e8:
    // 0x4460e8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x4460e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_4460ec:
    // 0x4460ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4460ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4460f0:
    // 0x4460f0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x4460f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_4460f4:
    // 0x4460f4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x4460f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_4460f8:
    // 0x4460f8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x4460f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_4460fc:
    // 0x4460fc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x4460fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_446100:
    // 0x446100: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x446100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_446104:
    // 0x446104: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x446104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_446108:
    // 0x446108: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x446108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_44610c:
    // 0x44610c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x44610cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_446110:
    // 0x446110: 0xc115ad6  jal         func_456B58
label_446114:
    if (ctx->pc == 0x446114u) {
        ctx->pc = 0x446114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446110u;
        // 0x446114: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446118u;
        goto label_446118;
    }
    ctx->pc = 0x446110u;
    SET_GPR_U32(ctx, 31, 0x446118u);
    ctx->pc = 0x446114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446110u;
    // 0x446114: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x446110u, 0x446118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446118u;
label_446118:
    // 0x446118: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x446118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44611c:
    // 0x44611c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x44611cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_446120:
    // 0x446120: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x446120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_446124:
    // 0x446124: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x446124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
label_446128:
    // 0x446128: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x446128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44612c:
    // 0x44612c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x44612cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_446130:
    // 0x446130: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x446130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_446134:
    // 0x446134: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x446134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_446138:
    // 0x446138: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x446138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
label_44613c:
    // 0x44613c: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x44613cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
label_446140:
    // 0x446140: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x446140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_446144:
    // 0x446144: 0x84a400a0  lh          $a0, 0xA0($a1)
    ctx->pc = 0x446144u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 160)));
label_446148:
    // 0x446148: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x446148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_44614c:
    // 0x44614c: 0x8ca300a4  lw          $v1, 0xA4($a1)
    ctx->pc = 0x44614cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 164)));
label_446150:
    // 0x446150: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x446150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_446154:
    // 0x446154: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x446154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_446158:
    // 0x446158: 0x60f809  jalr        $v1
label_44615c:
    if (ctx->pc == 0x44615Cu) {
        ctx->pc = 0x44615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446158u;
        // 0x44615c: 0xafa50064  sw          $a1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446160u;
        goto label_446160;
    }
    ctx->pc = 0x446158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446160u);
        ctx->pc = 0x44615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446158u;
        // 0x44615c: 0xafa50064  sw          $a1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446158u, 0x446160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446160u;
label_446160:
    // 0x446160: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x446160u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446164:
    // 0x446164: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x446164u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_446168:
    // 0x446168: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x446168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_44616c:
    // 0x44616c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44616cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446170:
    // 0x446170: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x446170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_446174:
    // 0x446174: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x446174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446178:
    // 0x446178: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x446178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44617c:
    // 0x44617c: 0x40f809  jalr        $v0
label_446180:
    if (ctx->pc == 0x446180u) {
        ctx->pc = 0x446180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44617Cu;
        // 0x446180: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446184u;
        goto label_446184;
    }
    ctx->pc = 0x44617Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446184u);
        ctx->pc = 0x446180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44617Cu;
        // 0x446180: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44617Cu, 0x446184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446184u;
label_446184:
    // 0x446184: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446188:
    // 0x446188: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x446188u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44618c:
    // 0x44618c: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44618cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_446190:
    // 0x446190: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x446190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_446194:
    // 0x446194: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x446194u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446198:
    // 0x446198: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x446198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44619c:
    // 0x44619c: 0x40f809  jalr        $v0
label_4461a0:
    if (ctx->pc == 0x4461A0u) {
        ctx->pc = 0x4461A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44619Cu;
        // 0x4461a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4461A4u;
        goto label_4461a4;
    }
    ctx->pc = 0x44619Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4461A4u);
        ctx->pc = 0x4461A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44619Cu;
        // 0x4461a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44619Cu, 0x4461A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4461A4u;
label_4461a4:
    // 0x4461a4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4461a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4461a8:
    // 0x4461a8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4461a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4461ac:
    // 0x4461ac: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x4461acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_4461b0:
    // 0x4461b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4461b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4461b4:
    // 0x4461b4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4461b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4461b8:
    // 0x4461b8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4461b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4461bc:
    // 0x4461bc: 0x40f809  jalr        $v0
label_4461c0:
    if (ctx->pc == 0x4461C0u) {
        ctx->pc = 0x4461C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461BCu;
        // 0x4461c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4461C4u;
        goto label_4461c4;
    }
    ctx->pc = 0x4461BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4461C4u);
        ctx->pc = 0x4461C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461BCu;
        // 0x4461c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4461BCu, 0x4461C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4461C4u;
label_4461c4:
    // 0x4461c4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x4461c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_4461c8:
    // 0x4461c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4461c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4461cc:
    // 0x4461cc: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x4461ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_4461d0:
    // 0x4461d0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4461d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4461d4:
    // 0x4461d4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4461d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4461d8:
    // 0x4461d8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4461d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4461dc:
    // 0x4461dc: 0x40f809  jalr        $v0
label_4461e0:
    if (ctx->pc == 0x4461E0u) {
        ctx->pc = 0x4461E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461DCu;
        // 0x4461e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4461E4u;
        goto label_4461e4;
    }
    ctx->pc = 0x4461DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4461E4u);
        ctx->pc = 0x4461E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461DCu;
        // 0x4461e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4461DCu, 0x4461E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4461E4u;
label_4461e4:
    // 0x4461e4: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x4461e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_4461e8:
    // 0x4461e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4461e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4461ec:
    // 0x4461ec: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x4461ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_4461f0:
    // 0x4461f0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4461f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4461f4:
    // 0x4461f4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4461f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4461f8:
    // 0x4461f8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4461f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4461fc:
    // 0x4461fc: 0x40f809  jalr        $v0
label_446200:
    if (ctx->pc == 0x446200u) {
        ctx->pc = 0x446200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461FCu;
        // 0x446200: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446204u;
        goto label_446204;
    }
    ctx->pc = 0x4461FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446204u);
        ctx->pc = 0x446200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461FCu;
        // 0x446200: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4461FCu, 0x446204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446204u;
label_446204:
    // 0x446204: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x446204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_446208:
    // 0x446208: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x446208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44620c:
    // 0x44620c: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x44620cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_446210:
    // 0x446210: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446214:
    // 0x446214: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x446214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446218:
    // 0x446218: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x446218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44621c:
    // 0x44621c: 0x40f809  jalr        $v0
label_446220:
    if (ctx->pc == 0x446220u) {
        ctx->pc = 0x446220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44621Cu;
        // 0x446220: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446224u;
        goto label_446224;
    }
    ctx->pc = 0x44621Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446224u);
        ctx->pc = 0x446220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44621Cu;
        // 0x446220: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44621Cu, 0x446224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446224u;
label_446224:
    // 0x446224: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x446224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_446228:
    // 0x446228: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44622c:
    // 0x44622c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x44622cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_446230:
    // 0x446230: 0x2442f248  addiu       $v0, $v0, -0xDB8
    ctx->pc = 0x446230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963784));
label_446234:
    // 0x446234: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x446234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_446238:
    // 0x446238: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x446238u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_44623c:
    // 0x44623c: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x44623cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_446240:
    // 0x446240: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x446240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_446244:
    // 0x446244: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x446244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446248:
    // 0x446248: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x446248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_44624c:
    // 0x44624c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44624cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446250:
    // 0x446250: 0x40f809  jalr        $v0
label_446254:
    if (ctx->pc == 0x446254u) {
        ctx->pc = 0x446254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446250u;
        // 0x446254: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446258u;
        goto label_446258;
    }
    ctx->pc = 0x446250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446258u);
        ctx->pc = 0x446254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446250u;
        // 0x446254: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446250u, 0x446258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446258u;
label_446258:
    // 0x446258: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x446258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44625c:
    // 0x44625c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44625cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446260:
    // 0x446260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x446260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_446264:
    // 0x446264: 0x60f809  jalr        $v1
label_446268:
    if (ctx->pc == 0x446268u) {
        ctx->pc = 0x446268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446264u;
        // 0x446268: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44626Cu;
        goto label_44626c;
    }
    ctx->pc = 0x446264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44626Cu);
        ctx->pc = 0x446268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446264u;
        // 0x446268: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446264u, 0x44626Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44626Cu;
label_44626c:
    // 0x44626c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44626cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_446270:
    // 0x446270: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x446270u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_446274:
    // 0x446274: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x446274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_446278:
    // 0x446278: 0x2463f330  addiu       $v1, $v1, -0xCD0
    ctx->pc = 0x446278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964016));
label_44627c:
    // 0x44627c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x44627cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_446280:
    // 0x446280: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x446280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_446284:
    // 0x446284: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x446284u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_446288:
    // 0x446288: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x446288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_44628c:
    // 0x44628c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x44628cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_446290:
    // 0x446290: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x446290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_446294:
    // 0x446294: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x446294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_446298:
    // 0x446298: 0x60f809  jalr        $v1
label_44629c:
    if (ctx->pc == 0x44629Cu) {
        ctx->pc = 0x44629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446298u;
        // 0x44629c: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4462A0u;
        goto label_4462a0;
    }
    ctx->pc = 0x446298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4462A0u);
        ctx->pc = 0x44629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446298u;
        // 0x44629c: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446298u, 0x4462A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4462A0u;
label_4462a0:
    // 0x4462a0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x4462a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4462a4:
    // 0x4462a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4462a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4462a8:
    // 0x4462a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4462a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4462ac:
    // 0x4462ac: 0xe0f809  jalr        $a3
label_4462b0:
    if (ctx->pc == 0x4462B0u) {
        ctx->pc = 0x4462B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462ACu;
        // 0x4462b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4462B4u;
        goto label_4462b4;
    }
    ctx->pc = 0x4462ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4462B4u);
        ctx->pc = 0x4462B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462ACu;
        // 0x4462b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4462ACu, 0x4462B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4462B4u;
label_4462b4:
    // 0x4462b4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x4462b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4462b8:
    // 0x4462b8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4462b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_4462bc:
    // 0x4462bc: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x4462bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4462c0:
    // 0x4462c0: 0x2463f350  addiu       $v1, $v1, -0xCB0
    ctx->pc = 0x4462c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964048));
label_4462c4:
    // 0x4462c4: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x4462c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4462c8:
    // 0x4462c8: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4462c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_4462cc:
    // 0x4462cc: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x4462ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_4462d0:
    // 0x4462d0: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x4462d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_4462d4:
    // 0x4462d4: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x4462d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4462d8:
    // 0x4462d8: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x4462d8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_4462dc:
    // 0x4462dc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4462dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_4462e0:
    // 0x4462e0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x4462e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_4462e4:
    // 0x4462e4: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x4462e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_4462e8:
    // 0x4462e8: 0x60f809  jalr        $v1
label_4462ec:
    if (ctx->pc == 0x4462ECu) {
        ctx->pc = 0x4462ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462E8u;
        // 0x4462ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4462F0u;
        goto label_4462f0;
    }
    ctx->pc = 0x4462E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4462F0u);
        ctx->pc = 0x4462ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462E8u;
        // 0x4462ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4462E8u, 0x4462F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4462F0u;
label_4462f0:
    // 0x4462f0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x4462f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4462f4:
    // 0x4462f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4462f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4462f8:
    // 0x4462f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4462f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4462fc:
    // 0x4462fc: 0xe0f809  jalr        $a3
label_446300:
    if (ctx->pc == 0x446300u) {
        ctx->pc = 0x446300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462FCu;
        // 0x446300: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446304u;
        goto label_446304;
    }
    ctx->pc = 0x4462FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x446304u);
        ctx->pc = 0x446300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462FCu;
        // 0x446300: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4462FCu, 0x446304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446304u;
label_446304:
    // 0x446304: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x446304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_446308:
    // 0x446308: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x446308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44630c:
    // 0x44630c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x44630cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_446310:
    // 0x446310: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x446310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
label_446314:
    // 0x446314: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x446314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446318:
    // 0x446318: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x446318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_44631c:
    // 0x44631c: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x44631cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_446320:
    // 0x446320: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x446320u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_446324:
    // 0x446324: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x446324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_446328:
    // 0x446328: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x446328u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_44632c:
    // 0x44632c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x44632cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_446330:
    // 0x446330: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x446330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_446334:
    // 0x446334: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x446334u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_446338:
    // 0x446338: 0x60f809  jalr        $v1
label_44633c:
    if (ctx->pc == 0x44633Cu) {
        ctx->pc = 0x44633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446338u;
        // 0x44633c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446340u;
        goto label_446340;
    }
    ctx->pc = 0x446338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446340u);
        ctx->pc = 0x44633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446338u;
        // 0x44633c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446338u, 0x446340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446340u;
label_446340:
    // 0x446340: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x446340u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_446344:
    // 0x446344: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x446344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446348:
    // 0x446348: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x446348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44634c:
    // 0x44634c: 0xe0f809  jalr        $a3
label_446350:
    if (ctx->pc == 0x446350u) {
        ctx->pc = 0x446350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44634Cu;
        // 0x446350: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446354u;
        goto label_446354;
    }
    ctx->pc = 0x44634Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x446354u);
        ctx->pc = 0x446350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44634Cu;
        // 0x446350: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44634Cu, 0x446354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446354u;
label_446354:
    // 0x446354: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x446354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_446358:
    // 0x446358: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x446358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44635c:
    // 0x44635c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x44635cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_446360:
    // 0x446360: 0x2463f4e0  addiu       $v1, $v1, -0xB20
    ctx->pc = 0x446360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964448));
label_446364:
    // 0x446364: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x446364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446368:
    // 0x446368: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x446368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_44636c:
    // 0x44636c: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x44636cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_446370:
    // 0x446370: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x446370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_446374:
    // 0x446374: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x446374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_446378:
    // 0x446378: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x446378u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_44637c:
    // 0x44637c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x44637cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_446380:
    // 0x446380: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x446380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_446384:
    // 0x446384: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x446384u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_446388:
    // 0x446388: 0x60f809  jalr        $v1
label_44638c:
    if (ctx->pc == 0x44638Cu) {
        ctx->pc = 0x44638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446388u;
        // 0x44638c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446390u;
        goto label_446390;
    }
    ctx->pc = 0x446388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446390u);
        ctx->pc = 0x44638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446388u;
        // 0x44638c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446388u, 0x446390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446390u;
label_446390:
    // 0x446390: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x446390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_446394:
    // 0x446394: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x446394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446398:
    // 0x446398: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x446398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44639c:
    // 0x44639c: 0xe0f809  jalr        $a3
label_4463a0:
    if (ctx->pc == 0x4463A0u) {
        ctx->pc = 0x4463A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44639Cu;
        // 0x4463a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4463A4u;
        goto label_4463a4;
    }
    ctx->pc = 0x44639Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4463A4u);
        ctx->pc = 0x4463A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44639Cu;
        // 0x4463a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44639Cu, 0x4463A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4463A4u;
label_4463a4:
    // 0x4463a4: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x4463a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_4463a8:
    // 0x4463a8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4463a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_4463ac:
    // 0x4463ac: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x4463acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4463b0:
    // 0x4463b0: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x4463b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_4463b4:
    // 0x4463b4: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x4463b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4463b8:
    // 0x4463b8: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x4463b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_4463bc:
    // 0x4463bc: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x4463bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_4463c0:
    // 0x4463c0: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x4463c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_4463c4:
    // 0x4463c4: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x4463c4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_4463c8:
    // 0x4463c8: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x4463c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_4463cc:
    // 0x4463cc: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x4463ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_4463d0:
    // 0x4463d0: 0x2469021  addu        $s2, $s2, $a2
    ctx->pc = 0x4463d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
label_4463d4:
    // 0x4463d4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4463d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_4463d8:
    // 0x4463d8: 0x60f809  jalr        $v1
label_4463dc:
    if (ctx->pc == 0x4463DCu) {
        ctx->pc = 0x4463DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4463D8u;
        // 0x4463dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4463E0u;
        goto label_4463e0;
    }
    ctx->pc = 0x4463D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4463E0u);
        ctx->pc = 0x4463DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4463D8u;
        // 0x4463dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4463D8u, 0x4463E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4463E0u;
label_4463e0:
    // 0x4463e0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x4463e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4463e4:
    // 0x4463e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4463e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4463e8:
    // 0x4463e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4463e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4463ec:
    // 0x4463ec: 0xe0f809  jalr        $a3
label_4463f0:
    if (ctx->pc == 0x4463F0u) {
        ctx->pc = 0x4463F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4463ECu;
        // 0x4463f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4463F4u;
        goto label_4463f4;
    }
    ctx->pc = 0x4463ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4463F4u);
        ctx->pc = 0x4463F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4463ECu;
        // 0x4463f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4463ECu, 0x4463F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4463F4u;
label_4463f4:
    // 0x4463f4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x4463f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_4463f8:
    // 0x4463f8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4463f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_4463fc:
    // 0x4463fc: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x4463fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_446400:
    // 0x446400: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x446400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_446404:
    // 0x446404: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_446408:
    if (ctx->pc == 0x446408u) {
        ctx->pc = 0x446408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446404u;
        // 0x446408: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44640Cu;
        goto label_44640c;
    }
    ctx->pc = 0x446404u;
    {
        const bool branch_taken_0x446404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x446408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446404u;
        // 0x446408: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446404) {
            ctx->pc = 0x446508u;
            goto label_446508;
        }
    }
    ctx->pc = 0x44640Cu;
label_44640c:
    // 0x44640c: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x44640cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_446410:
    // 0x446410: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x446410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_446414:
    // 0x446414: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x446414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_446418:
    // 0x446418: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x446418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_44641c:
    // 0x44641c: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x44641cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
label_446420:
    // 0x446420: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x446420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
label_446424:
    // 0x446424: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x446424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_446428:
    // 0x446428: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x446428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
label_44642c:
    // 0x44642c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x44642cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_446430:
    // 0x446430: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x446430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
label_446434:
    // 0x446434: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x446434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_446438:
    // 0x446438: 0x27a2001c  addiu       $v0, $sp, 0x1C
    ctx->pc = 0x446438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
label_44643c:
    // 0x44643c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x44643cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
label_446440:
    // 0x446440: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x446440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_446444:
    // 0x446444: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x446444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_446448:
    // 0x446448: 0x27a20024  addiu       $v0, $sp, 0x24
    ctx->pc = 0x446448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_44644c:
    // 0x44644c: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x44644cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
label_446450:
    // 0x446450: 0x60f809  jalr        $v1
label_446454:
    if (ctx->pc == 0x446454u) {
        ctx->pc = 0x446454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446450u;
        // 0x446454: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446458u;
        goto label_446458;
    }
    ctx->pc = 0x446450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446458u);
        ctx->pc = 0x446454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446450u;
        // 0x446454: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446450u, 0x446458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446458u;
label_446458:
    // 0x446458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x446458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44645c:
    // 0x44645c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44645cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_446460:
    // 0x446460: 0x8ca51b78  lw          $a1, 0x1B78($a1)
    ctx->pc = 0x446460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7032)));
label_446464:
    // 0x446464: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x446464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_446468:
    // 0x446468: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x446468u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44646c:
    // 0x44646c: 0x8cc61b7c  lw          $a2, 0x1B7C($a2)
    ctx->pc = 0x44646cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7036)));
label_446470:
    // 0x446470: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446474:
    // 0x446474: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x446474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_446478:
    // 0x446478: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x446478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_44647c:
    // 0x44647c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44647cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446480:
    // 0x446480: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x446480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
label_446484:
    // 0x446484: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x446484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_446488:
    // 0x446488: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x446488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_44648c:
    // 0x44648c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44648cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_446490:
    // 0x446490: 0x40f809  jalr        $v0
label_446494:
    if (ctx->pc == 0x446494u) {
        ctx->pc = 0x446494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446490u;
        // 0x446494: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446498u;
        goto label_446498;
    }
    ctx->pc = 0x446490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446498u);
        ctx->pc = 0x446494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446490u;
        // 0x446494: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446490u, 0x446498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446498u;
label_446498:
    // 0x446498: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44649c:
    // 0x44649c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44649cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4464a0:
    // 0x4464a0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4464a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4464a4:
    // 0x4464a4: 0xa0f809  jalr        $a1
label_4464a8:
    if (ctx->pc == 0x4464A8u) {
        ctx->pc = 0x4464A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464A4u;
        // 0x4464a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4464ACu;
        goto label_4464ac;
    }
    ctx->pc = 0x4464A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4464ACu);
        ctx->pc = 0x4464A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464A4u;
        // 0x4464a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4464A4u, 0x4464ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4464ACu;
label_4464ac:
    // 0x4464ac: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4464acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4464b0:
    // 0x4464b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4464b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4464b4:
    // 0x4464b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4464b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4464b8:
    // 0x4464b8: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4464b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4464bc:
    // 0x4464bc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4464bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4464c0:
    // 0x4464c0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4464c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4464c4:
    // 0x4464c4: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x4464c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_4464c8:
    // 0x4464c8: 0x40f809  jalr        $v0
label_4464cc:
    if (ctx->pc == 0x4464CCu) {
        ctx->pc = 0x4464CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464C8u;
        // 0x4464cc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4464D0u;
        goto label_4464d0;
    }
    ctx->pc = 0x4464C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4464D0u);
        ctx->pc = 0x4464CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464C8u;
        // 0x4464cc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4464C8u, 0x4464D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4464D0u;
label_4464d0:
    // 0x4464d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4464d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4464d4:
    // 0x4464d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4464d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4464d8:
    // 0x4464d8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4464d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4464dc:
    // 0x4464dc: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4464dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4464e0:
    // 0x4464e0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4464e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4464e4:
    // 0x4464e4: 0x60f809  jalr        $v1
label_4464e8:
    if (ctx->pc == 0x4464E8u) {
        ctx->pc = 0x4464E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464E4u;
        // 0x4464e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4464ECu;
        goto label_4464ec;
    }
    ctx->pc = 0x4464E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4464ECu);
        ctx->pc = 0x4464E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464E4u;
        // 0x4464e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4464E4u, 0x4464ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4464ECu;
label_4464ec:
    // 0x4464ec: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4464ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4464f0:
    // 0x4464f0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4464f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4464f4:
    // 0x4464f4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4464f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4464f8:
    // 0x4464f8: 0x60f809  jalr        $v1
label_4464fc:
    if (ctx->pc == 0x4464FCu) {
        ctx->pc = 0x4464FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464F8u;
        // 0x4464fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446500u;
        goto label_446500;
    }
    ctx->pc = 0x4464F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446500u);
        ctx->pc = 0x4464FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464F8u;
        // 0x4464fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4464F8u, 0x446500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446500u;
label_446500:
    // 0x446500: 0x100000e5  b           . + 4 + (0xE5 << 2)
label_446504:
    if (ctx->pc == 0x446504u) {
        ctx->pc = 0x446504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446500u;
        // 0x446504: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446508u;
        goto label_446508;
    }
    ctx->pc = 0x446500u;
    {
        const bool branch_taken_0x446500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446500u;
        // 0x446504: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446500) {
            ctx->pc = 0x446898u;
            goto label_446898;
        }
    }
    ctx->pc = 0x446508u;
label_446508:
    // 0x446508: 0xc194906  jal         func_652418
label_44650c:
    if (ctx->pc == 0x44650Cu) {
        ctx->pc = 0x446510u;
        goto label_446510;
    }
    ctx->pc = 0x446508u;
    SET_GPR_U32(ctx, 31, 0x446510u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x446508u, 0x446510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446510u;
label_446510:
    // 0x446510: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
label_446514:
    if (ctx->pc == 0x446514u) {
        ctx->pc = 0x446514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446510u;
        // 0x446514: 0x8f852998  lw          $a1, 0x2998($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446518u;
        goto label_446518;
    }
    ctx->pc = 0x446510u;
    {
        const bool branch_taken_0x446510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x446514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446510u;
        // 0x446514: 0x8f852998  lw          $a1, 0x2998($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446510) {
            ctx->pc = 0x4466F0u;
            goto label_4466f0;
        }
    }
    ctx->pc = 0x446518u;
label_446518:
    // 0x446518: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44651c:
    // 0x44651c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44651cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446520:
    // 0x446520: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x446520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_446524:
    // 0x446524: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x446524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_446528:
    // 0x446528: 0x40f809  jalr        $v0
label_44652c:
    if (ctx->pc == 0x44652Cu) {
        ctx->pc = 0x44652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446528u;
        // 0x44652c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446530u;
        goto label_446530;
    }
    ctx->pc = 0x446528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446530u);
        ctx->pc = 0x44652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446528u;
        // 0x44652c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446528u, 0x446530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446530u;
label_446530:
    // 0x446530: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_446534:
    // 0x446534: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x446534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446538:
    // 0x446538: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x446538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44653c:
    // 0x44653c: 0xa0f809  jalr        $a1
label_446540:
    if (ctx->pc == 0x446540u) {
        ctx->pc = 0x446540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44653Cu;
        // 0x446540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446544u;
        goto label_446544;
    }
    ctx->pc = 0x44653Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446544u);
        ctx->pc = 0x446540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44653Cu;
        // 0x446540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44653Cu, 0x446544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446544u;
label_446544:
    // 0x446544: 0xc115ad6  jal         func_456B58
label_446548:
    if (ctx->pc == 0x446548u) {
        ctx->pc = 0x44654Cu;
        goto label_44654c;
    }
    ctx->pc = 0x446544u;
    SET_GPR_U32(ctx, 31, 0x44654Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x446544u, 0x44654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44654Cu;
label_44654c:
    // 0x44654c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44654cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_446550:
    // 0x446550: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x446550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_446554:
    // 0x446554: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x446554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_446558:
    // 0x446558: 0xa0f809  jalr        $a1
label_44655c:
    if (ctx->pc == 0x44655Cu) {
        ctx->pc = 0x44655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446558u;
        // 0x44655c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446560u;
        goto label_446560;
    }
    ctx->pc = 0x446558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446560u);
        ctx->pc = 0x44655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446558u;
        // 0x44655c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446558u, 0x446560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446560u;
label_446560:
    // 0x446560: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
label_446564:
    if (ctx->pc == 0x446564u) {
        ctx->pc = 0x446568u;
        goto label_446568;
    }
    ctx->pc = 0x446560u;
    {
        const bool branch_taken_0x446560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x446560) {
            ctx->pc = 0x4466E0u;
            goto label_4466e0;
        }
    }
    ctx->pc = 0x446568u;
label_446568:
    // 0x446568: 0xc115ad6  jal         func_456B58
label_44656c:
    if (ctx->pc == 0x44656Cu) {
        ctx->pc = 0x446570u;
        goto label_446570;
    }
    ctx->pc = 0x446568u;
    SET_GPR_U32(ctx, 31, 0x446570u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x446568u, 0x446570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446570u;
label_446570:
    // 0x446570: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x446570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_446574:
    // 0x446574: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x446574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_446578:
    // 0x446578: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x446578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_44657c:
    // 0x44657c: 0xa0f809  jalr        $a1
label_446580:
    if (ctx->pc == 0x446580u) {
        ctx->pc = 0x446580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44657Cu;
        // 0x446580: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446584u;
        goto label_446584;
    }
    ctx->pc = 0x44657Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446584u);
        ctx->pc = 0x446580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44657Cu;
        // 0x446580: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44657Cu, 0x446584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446584u;
label_446584:
    // 0x446584: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_446588:
    // 0x446588: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x446588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_44658c:
    // 0x44658c: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x44658cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_446590:
    // 0x446590: 0xa0f809  jalr        $a1
label_446594:
    if (ctx->pc == 0x446594u) {
        ctx->pc = 0x446594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446590u;
        // 0x446594: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446598u;
        goto label_446598;
    }
    ctx->pc = 0x446590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446598u);
        ctx->pc = 0x446594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446590u;
        // 0x446594: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446590u, 0x446598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446598u;
label_446598:
    // 0x446598: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x446598u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44659c:
    // 0x44659c: 0x12600050  beqz        $s3, . + 4 + (0x50 << 2)
label_4465a0:
    if (ctx->pc == 0x4465A0u) {
        ctx->pc = 0x4465A4u;
        goto label_4465a4;
    }
    ctx->pc = 0x44659Cu;
    {
        const bool branch_taken_0x44659c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x44659c) {
            ctx->pc = 0x4466E0u;
            goto label_4466e0;
        }
    }
    ctx->pc = 0x4465A4u;
label_4465a4:
    // 0x4465a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4465a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4465a8:
    // 0x4465a8: 0xc11411e  jal         func_450478
label_4465ac:
    if (ctx->pc == 0x4465ACu) {
        ctx->pc = 0x4465ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465A8u;
        // 0x4465ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4465B0u;
        goto label_4465b0;
    }
    ctx->pc = 0x4465A8u;
    SET_GPR_U32(ctx, 31, 0x4465B0u);
    ctx->pc = 0x4465ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4465A8u;
    // 0x4465ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450478u, 0x4465A8u, 0x4465B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4465B0u;
label_4465b0:
    // 0x4465b0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4465b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4465b4:
    // 0x4465b4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4465b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4465b8:
    // 0x4465b8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4465b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4465bc:
    // 0x4465bc: 0x40f809  jalr        $v0
label_4465c0:
    if (ctx->pc == 0x4465C0u) {
        ctx->pc = 0x4465C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465BCu;
        // 0x4465c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4465C4u;
        goto label_4465c4;
    }
    ctx->pc = 0x4465BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4465C4u);
        ctx->pc = 0x4465C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465BCu;
        // 0x4465c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4465BCu, 0x4465C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4465C4u;
label_4465c4:
    // 0x4465c4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4465c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4465c8:
    // 0x4465c8: 0x8eb40014  lw          $s4, 0x14($s5)
    ctx->pc = 0x4465c8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_4465cc:
    // 0x4465cc: 0x12800044  beqz        $s4, . + 4 + (0x44 << 2)
label_4465d0:
    if (ctx->pc == 0x4465D0u) {
        ctx->pc = 0x4465D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465CCu;
        // 0x4465d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4465D4u;
        goto label_4465d4;
    }
    ctx->pc = 0x4465CCu;
    {
        const bool branch_taken_0x4465cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4465D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465CCu;
        // 0x4465d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4465cc) {
            ctx->pc = 0x4466E0u;
            goto label_4466e0;
        }
    }
    ctx->pc = 0x4465D4u;
label_4465d4:
    // 0x4465d4: 0x0  nop
    ctx->pc = 0x4465d4u;
    // NOP
label_4465d8:
    // 0x4465d8: 0xc116efa  jal         func_45BBE8
label_4465dc:
    if (ctx->pc == 0x4465DCu) {
        ctx->pc = 0x4465DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465D8u;
        // 0x4465dc: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4465E0u;
        goto label_4465e0;
    }
    ctx->pc = 0x4465D8u;
    SET_GPR_U32(ctx, 31, 0x4465E0u);
    ctx->pc = 0x4465DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4465D8u;
    // 0x4465dc: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x4465D8u, 0x4465E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4465E0u;
label_4465e0:
    // 0x4465e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4465e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4465e4:
    // 0x4465e4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4465e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4465e8:
    // 0x4465e8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4465e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4465ec:
    // 0x4465ec: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x4465ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4465f0:
    // 0x4465f0: 0x40f809  jalr        $v0
label_4465f4:
    if (ctx->pc == 0x4465F4u) {
        ctx->pc = 0x4465F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465F0u;
        // 0x4465f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4465F8u;
        goto label_4465f8;
    }
    ctx->pc = 0x4465F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4465F8u);
        ctx->pc = 0x4465F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465F0u;
        // 0x4465f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4465F0u, 0x4465F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4465F8u;
label_4465f8:
    // 0x4465f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4465f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4465fc:
    // 0x4465fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4465fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446600:
    // 0x446600: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x446600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446604:
    // 0x446604: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x446604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446608:
    // 0x446608: 0x40f809  jalr        $v0
label_44660c:
    if (ctx->pc == 0x44660Cu) {
        ctx->pc = 0x44660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446608u;
        // 0x44660c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446610u;
        goto label_446610;
    }
    ctx->pc = 0x446608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446610u);
        ctx->pc = 0x44660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446608u;
        // 0x44660c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446608u, 0x446610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446610u;
label_446610:
    // 0x446610: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446614:
    // 0x446614: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x446614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446618:
    // 0x446618: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x446618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_44661c:
    // 0x44661c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x44661cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_446620:
    // 0x446620: 0x40f809  jalr        $v0
label_446624:
    if (ctx->pc == 0x446624u) {
        ctx->pc = 0x446624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446620u;
        // 0x446624: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446628u;
        goto label_446628;
    }
    ctx->pc = 0x446620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446628u);
        ctx->pc = 0x446624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446620u;
        // 0x446624: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446620u, 0x446628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446628u;
label_446628:
    // 0x446628: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44662c:
    // 0x44662c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44662cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446630:
    // 0x446630: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x446630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446634:
    // 0x446634: 0xa0f809  jalr        $a1
label_446638:
    if (ctx->pc == 0x446638u) {
        ctx->pc = 0x446638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446634u;
        // 0x446638: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44663Cu;
        goto label_44663c;
    }
    ctx->pc = 0x446634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44663Cu);
        ctx->pc = 0x446638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446634u;
        // 0x446638: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446634u, 0x44663Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44663Cu;
label_44663c:
    // 0x44663c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44663cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_446640:
    // 0x446640: 0xc0d9d72  jal         func_3675C8
label_446644:
    if (ctx->pc == 0x446644u) {
        ctx->pc = 0x446644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446640u;
        // 0x446644: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446648u;
        goto label_446648;
    }
    ctx->pc = 0x446640u;
    SET_GPR_U32(ctx, 31, 0x446648u);
    ctx->pc = 0x446644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446640u;
    // 0x446644: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x446640u, 0x446648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446648u;
label_446648:
    // 0x446648: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_44664c:
    if (ctx->pc == 0x44664Cu) {
        ctx->pc = 0x44664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446648u;
        // 0x44664c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446650u;
        goto label_446650;
    }
    ctx->pc = 0x446648u;
    {
        const bool branch_taken_0x446648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446648u;
        // 0x44664c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446648) {
            ctx->pc = 0x446694u;
            goto label_446694;
        }
    }
    ctx->pc = 0x446650u;
label_446650:
    // 0x446650: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x446650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_446654:
    // 0x446654: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x446654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_446658:
    // 0x446658: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x446658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44665c:
    // 0x44665c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44665cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446660:
    // 0x446660: 0x40f809  jalr        $v0
label_446664:
    if (ctx->pc == 0x446664u) {
        ctx->pc = 0x446664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446660u;
        // 0x446664: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446668u;
        goto label_446668;
    }
    ctx->pc = 0x446660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446668u);
        ctx->pc = 0x446664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446660u;
        // 0x446664: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446660u, 0x446668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446668u;
label_446668:
    // 0x446668: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x446668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_44666c:
    // 0x44666c: 0x10460018  beq         $v0, $a2, . + 4 + (0x18 << 2)
label_446670:
    if (ctx->pc == 0x446670u) {
        ctx->pc = 0x446670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44666Cu;
        // 0x446670: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446674u;
        goto label_446674;
    }
    ctx->pc = 0x44666Cu;
    {
        const bool branch_taken_0x44666c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x446670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44666Cu;
        // 0x446670: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44666c) {
            ctx->pc = 0x4466D0u;
            goto label_4466d0;
        }
    }
    ctx->pc = 0x446674u;
label_446674:
    // 0x446674: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x446674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_446678:
    // 0x446678: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x446678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44667c:
    // 0x44667c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44667cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_446680:
    // 0x446680: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x446680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_446684:
    // 0x446684: 0x60f809  jalr        $v1
label_446688:
    if (ctx->pc == 0x446688u) {
        ctx->pc = 0x446688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446684u;
        // 0x446688: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44668Cu;
        goto label_44668c;
    }
    ctx->pc = 0x446684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44668Cu);
        ctx->pc = 0x446688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446684u;
        // 0x446688: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446684u, 0x44668Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44668Cu;
label_44668c:
    // 0x44668c: 0x10000011  b           . + 4 + (0x11 << 2)
label_446690:
    if (ctx->pc == 0x446690u) {
        ctx->pc = 0x446690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44668Cu;
        // 0x446690: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446694u;
        goto label_446694;
    }
    ctx->pc = 0x44668Cu;
    {
        const bool branch_taken_0x44668c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44668Cu;
        // 0x446690: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44668c) {
            ctx->pc = 0x4466D4u;
            goto label_4466d4;
        }
    }
    ctx->pc = 0x446694u;
label_446694:
    // 0x446694: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x446694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_446698:
    // 0x446698: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x446698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44669c:
    // 0x44669c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44669cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4466a0:
    // 0x4466a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4466a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4466a4:
    // 0x4466a4: 0x40f809  jalr        $v0
label_4466a8:
    if (ctx->pc == 0x4466A8u) {
        ctx->pc = 0x4466A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466A4u;
        // 0x4466a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4466ACu;
        goto label_4466ac;
    }
    ctx->pc = 0x4466A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4466ACu);
        ctx->pc = 0x4466A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466A4u;
        // 0x4466a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4466A4u, 0x4466ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4466ACu;
label_4466ac:
    // 0x4466ac: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x4466acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_4466b0:
    // 0x4466b0: 0x10460007  beq         $v0, $a2, . + 4 + (0x7 << 2)
label_4466b4:
    if (ctx->pc == 0x4466B4u) {
        ctx->pc = 0x4466B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466B0u;
        // 0x4466b4: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4466B8u;
        goto label_4466b8;
    }
    ctx->pc = 0x4466B0u;
    {
        const bool branch_taken_0x4466b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x4466B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466B0u;
        // 0x4466b4: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4466b0) {
            ctx->pc = 0x4466D0u;
            goto label_4466d0;
        }
    }
    ctx->pc = 0x4466B8u;
label_4466b8:
    // 0x4466b8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4466b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4466bc:
    // 0x4466bc: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x4466bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_4466c0:
    // 0x4466c0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4466c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4466c4:
    // 0x4466c4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4466c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4466c8:
    // 0x4466c8: 0x60f809  jalr        $v1
label_4466cc:
    if (ctx->pc == 0x4466CCu) {
        ctx->pc = 0x4466CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466C8u;
        // 0x4466cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4466D0u;
        goto label_4466d0;
    }
    ctx->pc = 0x4466C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4466D0u);
        ctx->pc = 0x4466CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466C8u;
        // 0x4466cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4466C8u, 0x4466D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4466D0u;
label_4466d0:
    // 0x4466d0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4466d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4466d4:
    // 0x4466d4: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x4466d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_4466d8:
    // 0x4466d8: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
label_4466dc:
    if (ctx->pc == 0x4466DCu) {
        ctx->pc = 0x4466DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466D8u;
        // 0x4466dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4466E0u;
        goto label_4466e0;
    }
    ctx->pc = 0x4466D8u;
    {
        const bool branch_taken_0x4466d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4466DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466D8u;
        // 0x4466dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4466d8) {
            ctx->pc = 0x4465D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4465d8;
        }
    }
    ctx->pc = 0x4466E0u;
label_4466e0:
    // 0x4466e0: 0xc1140b0  jal         func_4502C0
label_4466e4:
    if (ctx->pc == 0x4466E4u) {
        ctx->pc = 0x4466E8u;
        goto label_4466e8;
    }
    ctx->pc = 0x4466E0u;
    SET_GPR_U32(ctx, 31, 0x4466E8u);
    ctx->pc = 0x4502C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4502C0u, 0x4466E0u, 0x4466E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4466E8u;
label_4466e8:
    // 0x4466e8: 0x1000006b  b           . + 4 + (0x6B << 2)
label_4466ec:
    if (ctx->pc == 0x4466ECu) {
        ctx->pc = 0x4466ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466E8u;
        // 0x4466ec: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4466F0u;
        goto label_4466f0;
    }
    ctx->pc = 0x4466E8u;
    {
        const bool branch_taken_0x4466e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4466ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466E8u;
        // 0x4466ec: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4466e8) {
            ctx->pc = 0x446898u;
            goto label_446898;
        }
    }
    ctx->pc = 0x4466F0u;
label_4466f0:
    // 0x4466f0: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x4466f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_4466f4:
    // 0x4466f4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4466f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4466f8:
    // 0x4466f8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4466f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4466fc:
    // 0x4466fc: 0x60f809  jalr        $v1
label_446700:
    if (ctx->pc == 0x446700u) {
        ctx->pc = 0x446700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466FCu;
        // 0x446700: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446704u;
        goto label_446704;
    }
    ctx->pc = 0x4466FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446704u);
        ctx->pc = 0x446700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466FCu;
        // 0x446700: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4466FCu, 0x446704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446704u;
label_446704:
    // 0x446704: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x446704u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446708:
    // 0x446708: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x446708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44670c:
    // 0x44670c: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x44670cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_446710:
    // 0x446710: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x446710u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_446714:
    // 0x446714: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x446714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_446718:
    // 0x446718: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x446718u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44671c:
    // 0x44671c: 0x40f809  jalr        $v0
label_446720:
    if (ctx->pc == 0x446720u) {
        ctx->pc = 0x446720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44671Cu;
        // 0x446720: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446724u;
        goto label_446724;
    }
    ctx->pc = 0x44671Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446724u);
        ctx->pc = 0x446720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44671Cu;
        // 0x446720: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44671Cu, 0x446724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446724u;
label_446724:
    // 0x446724: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_446728:
    // 0x446728: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x446728u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_44672c:
    // 0x44672c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x44672cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_446730:
    // 0x446730: 0xa0f809  jalr        $a1
label_446734:
    if (ctx->pc == 0x446734u) {
        ctx->pc = 0x446734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446730u;
        // 0x446734: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446738u;
        goto label_446738;
    }
    ctx->pc = 0x446730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446738u);
        ctx->pc = 0x446734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446730u;
        // 0x446734: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446730u, 0x446738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446738u;
label_446738:
    // 0x446738: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44673c:
    // 0x44673c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44673cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_446740:
    // 0x446740: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x446740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_446744:
    // 0x446744: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x446744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446748:
    // 0x446748: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x446748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44674c:
    // 0x44674c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44674cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_446750:
    // 0x446750: 0x40f809  jalr        $v0
label_446754:
    if (ctx->pc == 0x446754u) {
        ctx->pc = 0x446754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446750u;
        // 0x446754: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446758u;
        goto label_446758;
    }
    ctx->pc = 0x446750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446758u);
        ctx->pc = 0x446754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446750u;
        // 0x446754: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446750u, 0x446758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446758u;
label_446758:
    // 0x446758: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44675c:
    // 0x44675c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44675cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_446760:
    // 0x446760: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x446760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_446764:
    // 0x446764: 0xa0f809  jalr        $a1
label_446768:
    if (ctx->pc == 0x446768u) {
        ctx->pc = 0x446768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446764u;
        // 0x446768: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44676Cu;
        goto label_44676c;
    }
    ctx->pc = 0x446764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44676Cu);
        ctx->pc = 0x446768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446764u;
        // 0x446768: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446764u, 0x44676Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44676Cu;
label_44676c:
    // 0x44676c: 0xc115ad6  jal         func_456B58
label_446770:
    if (ctx->pc == 0x446770u) {
        ctx->pc = 0x446770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44676Cu;
        // 0x446770: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446774u;
        goto label_446774;
    }
    ctx->pc = 0x44676Cu;
    SET_GPR_U32(ctx, 31, 0x446774u);
    ctx->pc = 0x446770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44676Cu;
    // 0x446770: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44676Cu, 0x446774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446774u;
label_446774:
    // 0x446774: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x446774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_446778:
    // 0x446778: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x446778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_44677c:
    // 0x44677c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x44677cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_446780:
    // 0x446780: 0xa0f809  jalr        $a1
label_446784:
    if (ctx->pc == 0x446784u) {
        ctx->pc = 0x446784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446780u;
        // 0x446784: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446788u;
        goto label_446788;
    }
    ctx->pc = 0x446780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446788u);
        ctx->pc = 0x446784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446780u;
        // 0x446784: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446780u, 0x446788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446788u;
label_446788:
    // 0x446788: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44678c:
    // 0x44678c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x44678cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_446790:
    // 0x446790: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x446790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_446794:
    // 0x446794: 0xa0f809  jalr        $a1
label_446798:
    if (ctx->pc == 0x446798u) {
        ctx->pc = 0x446798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446794u;
        // 0x446798: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44679Cu;
        goto label_44679c;
    }
    ctx->pc = 0x446794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44679Cu);
        ctx->pc = 0x446798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446794u;
        // 0x446798: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446794u, 0x44679Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44679Cu;
label_44679c:
    // 0x44679c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x44679cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4467a0:
    // 0x4467a0: 0x1260003c  beqz        $s3, . + 4 + (0x3C << 2)
label_4467a4:
    if (ctx->pc == 0x4467A4u) {
        ctx->pc = 0x4467A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467A0u;
        // 0x4467a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4467A8u;
        goto label_4467a8;
    }
    ctx->pc = 0x4467A0u;
    {
        const bool branch_taken_0x4467a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4467A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467A0u;
        // 0x4467a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4467a0) {
            ctx->pc = 0x446894u;
            goto label_446894;
        }
    }
    ctx->pc = 0x4467A8u;
label_4467a8:
    // 0x4467a8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4467a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4467ac:
    // 0x4467ac: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4467acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4467b0:
    // 0x4467b0: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4467b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4467b4:
    // 0x4467b4: 0x40f809  jalr        $v0
label_4467b8:
    if (ctx->pc == 0x4467B8u) {
        ctx->pc = 0x4467B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467B4u;
        // 0x4467b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4467BCu;
        goto label_4467bc;
    }
    ctx->pc = 0x4467B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4467BCu);
        ctx->pc = 0x4467B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467B4u;
        // 0x4467b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4467B4u, 0x4467BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4467BCu;
label_4467bc:
    // 0x4467bc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4467bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4467c0:
    // 0x4467c0: 0x8eb40014  lw          $s4, 0x14($s5)
    ctx->pc = 0x4467c0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_4467c4:
    // 0x4467c4: 0x52800034  beql        $s4, $zero, . + 4 + (0x34 << 2)
label_4467c8:
    if (ctx->pc == 0x4467C8u) {
        ctx->pc = 0x4467C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467C4u;
        // 0x4467c8: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4467CCu;
        goto label_4467cc;
    }
    ctx->pc = 0x4467C4u;
    {
        const bool branch_taken_0x4467c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4467c4) {
            ctx->pc = 0x4467C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4467C4u;
            // 0x4467c8: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x446898u;
            goto label_446898;
        }
    }
    ctx->pc = 0x4467CCu;
label_4467cc:
    // 0x4467cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4467ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4467d0:
    // 0x4467d0: 0xc116efa  jal         func_45BBE8
label_4467d4:
    if (ctx->pc == 0x4467D4u) {
        ctx->pc = 0x4467D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467D0u;
        // 0x4467d4: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4467D8u;
        goto label_4467d8;
    }
    ctx->pc = 0x4467D0u;
    SET_GPR_U32(ctx, 31, 0x4467D8u);
    ctx->pc = 0x4467D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4467D0u;
    // 0x4467d4: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x4467D0u, 0x4467D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4467D8u;
label_4467d8:
    // 0x4467d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4467d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4467dc:
    // 0x4467dc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4467dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4467e0:
    // 0x4467e0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4467e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4467e4:
    // 0x4467e4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x4467e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4467e8:
    // 0x4467e8: 0x40f809  jalr        $v0
label_4467ec:
    if (ctx->pc == 0x4467ECu) {
        ctx->pc = 0x4467ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467E8u;
        // 0x4467ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4467F0u;
        goto label_4467f0;
    }
    ctx->pc = 0x4467E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4467F0u);
        ctx->pc = 0x4467ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467E8u;
        // 0x4467ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4467E8u, 0x4467F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4467F0u;
label_4467f0:
    // 0x4467f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4467f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4467f4:
    // 0x4467f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4467f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4467f8:
    // 0x4467f8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4467f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4467fc:
    // 0x4467fc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4467fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446800:
    // 0x446800: 0x40f809  jalr        $v0
label_446804:
    if (ctx->pc == 0x446804u) {
        ctx->pc = 0x446804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446800u;
        // 0x446804: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446808u;
        goto label_446808;
    }
    ctx->pc = 0x446800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446808u);
        ctx->pc = 0x446804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446800u;
        // 0x446804: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446800u, 0x446808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446808u;
label_446808:
    // 0x446808: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44680c:
    // 0x44680c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44680cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446810:
    // 0x446810: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x446810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_446814:
    // 0x446814: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x446814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_446818:
    // 0x446818: 0x40f809  jalr        $v0
label_44681c:
    if (ctx->pc == 0x44681Cu) {
        ctx->pc = 0x44681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446818u;
        // 0x44681c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446820u;
        goto label_446820;
    }
    ctx->pc = 0x446818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446820u);
        ctx->pc = 0x44681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446818u;
        // 0x44681c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446818u, 0x446820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446820u;
label_446820:
    // 0x446820: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_446824:
    // 0x446824: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x446824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446828:
    // 0x446828: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x446828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44682c:
    // 0x44682c: 0xa0f809  jalr        $a1
label_446830:
    if (ctx->pc == 0x446830u) {
        ctx->pc = 0x446830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44682Cu;
        // 0x446830: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446834u;
        goto label_446834;
    }
    ctx->pc = 0x44682Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446834u);
        ctx->pc = 0x446830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44682Cu;
        // 0x446830: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44682Cu, 0x446834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446834u;
label_446834:
    // 0x446834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_446838:
    // 0x446838: 0xc0d9d72  jal         func_3675C8
label_44683c:
    if (ctx->pc == 0x44683Cu) {
        ctx->pc = 0x44683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446838u;
        // 0x44683c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446840u;
        goto label_446840;
    }
    ctx->pc = 0x446838u;
    SET_GPR_U32(ctx, 31, 0x446840u);
    ctx->pc = 0x44683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446838u;
    // 0x44683c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x446838u, 0x446840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446840u;
label_446840:
    // 0x446840: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_446844:
    if (ctx->pc == 0x446844u) {
        ctx->pc = 0x446844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446840u;
        // 0x446844: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446848u;
        goto label_446848;
    }
    ctx->pc = 0x446840u;
    {
        const bool branch_taken_0x446840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x446844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446840u;
        // 0x446844: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446840) {
            ctx->pc = 0x446884u;
            goto label_446884;
        }
    }
    ctx->pc = 0x446848u;
label_446848:
    // 0x446848: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x446848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44684c:
    // 0x44684c: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x44684cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_446850:
    // 0x446850: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x446850u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446854:
    // 0x446854: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x446854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446858:
    // 0x446858: 0x40f809  jalr        $v0
label_44685c:
    if (ctx->pc == 0x44685Cu) {
        ctx->pc = 0x44685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446858u;
        // 0x44685c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446860u;
        goto label_446860;
    }
    ctx->pc = 0x446858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446860u);
        ctx->pc = 0x44685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446858u;
        // 0x44685c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446858u, 0x446860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446860u;
label_446860:
    // 0x446860: 0x10560008  beq         $v0, $s6, . + 4 + (0x8 << 2)
label_446864:
    if (ctx->pc == 0x446864u) {
        ctx->pc = 0x446864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446860u;
        // 0x446864: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446868u;
        goto label_446868;
    }
    ctx->pc = 0x446860u;
    {
        const bool branch_taken_0x446860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x446864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446860u;
        // 0x446864: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446860) {
            ctx->pc = 0x446884u;
            goto label_446884;
        }
    }
    ctx->pc = 0x446868u;
label_446868:
    // 0x446868: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x446868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44686c:
    // 0x44686c: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x44686cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_446870:
    // 0x446870: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x446870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_446874:
    // 0x446874: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x446874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_446878:
    // 0x446878: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x446878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44687c:
    // 0x44687c: 0x60f809  jalr        $v1
label_446880:
    if (ctx->pc == 0x446880u) {
        ctx->pc = 0x446880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44687Cu;
        // 0x446880: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446884u;
        goto label_446884;
    }
    ctx->pc = 0x44687Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446884u);
        ctx->pc = 0x446880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44687Cu;
        // 0x446880: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44687Cu, 0x446884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446884u;
label_446884:
    // 0x446884: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x446884u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_446888:
    // 0x446888: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x446888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_44688c:
    // 0x44688c: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
label_446890:
    if (ctx->pc == 0x446890u) {
        ctx->pc = 0x446890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44688Cu;
        // 0x446890: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446894u;
        goto label_446894;
    }
    ctx->pc = 0x44688Cu;
    {
        const bool branch_taken_0x44688c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44688Cu;
        // 0x446890: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44688c) {
            ctx->pc = 0x4467D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4467d0;
        }
    }
    ctx->pc = 0x446894u;
label_446894:
    // 0x446894: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x446894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_446898:
    // 0x446898: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x446898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_44689c:
    // 0x44689c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x44689cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4468a0:
    // 0x4468a0: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x4468a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_4468a4:
    // 0x4468a4: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x4468a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_4468a8:
    // 0x4468a8: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x4468a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
label_4468ac:
    // 0x4468ac: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4468acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4468b0:
    // 0x4468b0: 0x40f809  jalr        $v0
label_4468b4:
    if (ctx->pc == 0x4468B4u) {
        ctx->pc = 0x4468B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4468B0u;
        // 0x4468b4: 0x8fa80040  lw          $t0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4468B8u;
        goto label_4468b8;
    }
    ctx->pc = 0x4468B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4468B8u);
        ctx->pc = 0x4468B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4468B0u;
        // 0x4468b4: 0x8fa80040  lw          $t0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4468B0u, 0x4468B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4468B8u;
label_4468b8:
    // 0x4468b8: 0x8fc30004  lw          $v1, 0x4($fp)
    ctx->pc = 0x4468b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_4468bc:
    // 0x4468bc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4468bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4468c0:
    // 0x4468c0: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x4468c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_4468c4:
    // 0x4468c4: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4468c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4468c8:
    // 0x4468c8: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x4468c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_4468cc:
    // 0x4468cc: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x4468ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_4468d0:
    // 0x4468d0: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4468d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4468d4:
    // 0x4468d4: 0x40f809  jalr        $v0
label_4468d8:
    if (ctx->pc == 0x4468D8u) {
        ctx->pc = 0x4468D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4468D4u;
        // 0x4468d8: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4468DCu;
        goto label_4468dc;
    }
    ctx->pc = 0x4468D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4468DCu);
        ctx->pc = 0x4468D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4468D4u;
        // 0x4468d8: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4468D4u, 0x4468DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4468DCu;
label_4468dc:
    // 0x4468dc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x4468dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4468e0:
    // 0x4468e0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4468e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4468e4:
    // 0x4468e4: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x4468e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_4468e8:
    // 0x4468e8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4468e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4468ec:
    // 0x4468ec: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x4468ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_4468f0:
    // 0x4468f0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4468f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4468f4:
    // 0x4468f4: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4468f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4468f8:
    // 0x4468f8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x4468f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4468fc:
    // 0x4468fc: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x4468fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_446900:
    // 0x446900: 0x40f809  jalr        $v0
label_446904:
    if (ctx->pc == 0x446904u) {
        ctx->pc = 0x446904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446900u;
        // 0x446904: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446908u;
        goto label_446908;
    }
    ctx->pc = 0x446900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446908u);
        ctx->pc = 0x446904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446900u;
        // 0x446904: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446900u, 0x446908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446908u;
label_446908:
    // 0x446908: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x446908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_44690c:
    // 0x44690c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x44690cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_446910:
    // 0x446910: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x446910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_446914:
    // 0x446914: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x446914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446918:
    // 0x446918: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x446918u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_44691c:
    // 0x44691c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x44691cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_446920:
    // 0x446920: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x446920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_446924:
    // 0x446924: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x446924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_446928:
    // 0x446928: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x446928u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_44692c:
    // 0x44692c: 0x40f809  jalr        $v0
label_446930:
    if (ctx->pc == 0x446930u) {
        ctx->pc = 0x446930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44692Cu;
        // 0x446930: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446934u;
        goto label_446934;
    }
    ctx->pc = 0x44692Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446934u);
        ctx->pc = 0x446930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44692Cu;
        // 0x446930: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44692Cu, 0x446934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446934u;
label_446934:
    // 0x446934: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x446934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_446938:
    // 0x446938: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x446938u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44693c:
    // 0x44693c: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x44693cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_446940:
    // 0x446940: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x446940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446944:
    // 0x446944: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x446944u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_446948:
    // 0x446948: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x446948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_44694c:
    // 0x44694c: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x44694cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_446950:
    // 0x446950: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x446950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_446954:
    // 0x446954: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x446954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_446958:
    // 0x446958: 0x40f809  jalr        $v0
label_44695c:
    if (ctx->pc == 0x44695Cu) {
        ctx->pc = 0x44695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446958u;
        // 0x44695c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446960u;
        goto label_446960;
    }
    ctx->pc = 0x446958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446960u);
        ctx->pc = 0x44695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446958u;
        // 0x44695c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446958u, 0x446960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446960u;
label_446960:
    // 0x446960: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x446960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_446964:
    // 0x446964: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x446964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_446968:
    // 0x446968: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x446968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_44696c:
    // 0x44696c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x44696cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446970:
    // 0x446970: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x446970u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_446974:
    // 0x446974: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x446974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_446978:
    // 0x446978: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x446978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_44697c:
    // 0x44697c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x44697cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_446980:
    // 0x446980: 0x8fa60068  lw          $a2, 0x68($sp)
    ctx->pc = 0x446980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_446984:
    // 0x446984: 0x40f809  jalr        $v0
label_446988:
    if (ctx->pc == 0x446988u) {
        ctx->pc = 0x446988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446984u;
        // 0x446988: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44698Cu;
        goto label_44698c;
    }
    ctx->pc = 0x446984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44698Cu);
        ctx->pc = 0x446988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446984u;
        // 0x446988: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446984u, 0x44698Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44698Cu;
label_44698c:
    // 0x44698c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x44698cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_446990:
    // 0x446990: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x446990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_446994:
    // 0x446994: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x446994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_446998:
    // 0x446998: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x446998u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_44699c:
    // 0x44699c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x44699cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4469a0:
    // 0x4469a0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x4469a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4469a4:
    // 0x4469a4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x4469a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4469a8:
    // 0x4469a8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x4469a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4469ac:
    // 0x4469ac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x4469acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4469b0:
    // 0x4469b0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4469b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_4469b4:
    // 0x4469b4: 0x3e00008  jr          $ra
label_4469b8:
    if (ctx->pc == 0x4469B8u) {
        ctx->pc = 0x4469B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4469B4u;
        // 0x4469b8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4469BCu;
        goto label_4469bc;
    }
    ctx->pc = 0x4469B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4469B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4469B4u;
        // 0x4469b8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4469B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4469BCu;
label_4469bc:
    // 0x4469bc: 0x0  nop
    ctx->pc = 0x4469bcu;
    // NOP
}
