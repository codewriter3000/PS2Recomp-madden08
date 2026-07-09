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

// Function: sub_00727770
// Address: 0x727770 - 0x727f50
void sub_00727770_0x727770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00727770_0x727770");
#endif

    switch (ctx->pc) {
        case 0x727770u: goto label_727770;
        case 0x727774u: goto label_727774;
        case 0x727778u: goto label_727778;
        case 0x72777cu: goto label_72777c;
        case 0x727780u: goto label_727780;
        case 0x727784u: goto label_727784;
        case 0x727788u: goto label_727788;
        case 0x72778cu: goto label_72778c;
        case 0x727790u: goto label_727790;
        case 0x727794u: goto label_727794;
        case 0x727798u: goto label_727798;
        case 0x72779cu: goto label_72779c;
        case 0x7277a0u: goto label_7277a0;
        case 0x7277a4u: goto label_7277a4;
        case 0x7277a8u: goto label_7277a8;
        case 0x7277acu: goto label_7277ac;
        case 0x7277b0u: goto label_7277b0;
        case 0x7277b4u: goto label_7277b4;
        case 0x7277b8u: goto label_7277b8;
        case 0x7277bcu: goto label_7277bc;
        case 0x7277c0u: goto label_7277c0;
        case 0x7277c4u: goto label_7277c4;
        case 0x7277c8u: goto label_7277c8;
        case 0x7277ccu: goto label_7277cc;
        case 0x7277d0u: goto label_7277d0;
        case 0x7277d4u: goto label_7277d4;
        case 0x7277d8u: goto label_7277d8;
        case 0x7277dcu: goto label_7277dc;
        case 0x7277e0u: goto label_7277e0;
        case 0x7277e4u: goto label_7277e4;
        case 0x7277e8u: goto label_7277e8;
        case 0x7277ecu: goto label_7277ec;
        case 0x7277f0u: goto label_7277f0;
        case 0x7277f4u: goto label_7277f4;
        case 0x7277f8u: goto label_7277f8;
        case 0x7277fcu: goto label_7277fc;
        case 0x727800u: goto label_727800;
        case 0x727804u: goto label_727804;
        case 0x727808u: goto label_727808;
        case 0x72780cu: goto label_72780c;
        case 0x727810u: goto label_727810;
        case 0x727814u: goto label_727814;
        case 0x727818u: goto label_727818;
        case 0x72781cu: goto label_72781c;
        case 0x727820u: goto label_727820;
        case 0x727824u: goto label_727824;
        case 0x727828u: goto label_727828;
        case 0x72782cu: goto label_72782c;
        case 0x727830u: goto label_727830;
        case 0x727834u: goto label_727834;
        case 0x727838u: goto label_727838;
        case 0x72783cu: goto label_72783c;
        case 0x727840u: goto label_727840;
        case 0x727844u: goto label_727844;
        case 0x727848u: goto label_727848;
        case 0x72784cu: goto label_72784c;
        case 0x727850u: goto label_727850;
        case 0x727854u: goto label_727854;
        case 0x727858u: goto label_727858;
        case 0x72785cu: goto label_72785c;
        case 0x727860u: goto label_727860;
        case 0x727864u: goto label_727864;
        case 0x727868u: goto label_727868;
        case 0x72786cu: goto label_72786c;
        case 0x727870u: goto label_727870;
        case 0x727874u: goto label_727874;
        case 0x727878u: goto label_727878;
        case 0x72787cu: goto label_72787c;
        case 0x727880u: goto label_727880;
        case 0x727884u: goto label_727884;
        case 0x727888u: goto label_727888;
        case 0x72788cu: goto label_72788c;
        case 0x727890u: goto label_727890;
        case 0x727894u: goto label_727894;
        case 0x727898u: goto label_727898;
        case 0x72789cu: goto label_72789c;
        case 0x7278a0u: goto label_7278a0;
        case 0x7278a4u: goto label_7278a4;
        case 0x7278a8u: goto label_7278a8;
        case 0x7278acu: goto label_7278ac;
        case 0x7278b0u: goto label_7278b0;
        case 0x7278b4u: goto label_7278b4;
        case 0x7278b8u: goto label_7278b8;
        case 0x7278bcu: goto label_7278bc;
        case 0x7278c0u: goto label_7278c0;
        case 0x7278c4u: goto label_7278c4;
        case 0x7278c8u: goto label_7278c8;
        case 0x7278ccu: goto label_7278cc;
        case 0x7278d0u: goto label_7278d0;
        case 0x7278d4u: goto label_7278d4;
        case 0x7278d8u: goto label_7278d8;
        case 0x7278dcu: goto label_7278dc;
        case 0x7278e0u: goto label_7278e0;
        case 0x7278e4u: goto label_7278e4;
        case 0x7278e8u: goto label_7278e8;
        case 0x7278ecu: goto label_7278ec;
        case 0x7278f0u: goto label_7278f0;
        case 0x7278f4u: goto label_7278f4;
        case 0x7278f8u: goto label_7278f8;
        case 0x7278fcu: goto label_7278fc;
        case 0x727900u: goto label_727900;
        case 0x727904u: goto label_727904;
        case 0x727908u: goto label_727908;
        case 0x72790cu: goto label_72790c;
        case 0x727910u: goto label_727910;
        case 0x727914u: goto label_727914;
        case 0x727918u: goto label_727918;
        case 0x72791cu: goto label_72791c;
        case 0x727920u: goto label_727920;
        case 0x727924u: goto label_727924;
        case 0x727928u: goto label_727928;
        case 0x72792cu: goto label_72792c;
        case 0x727930u: goto label_727930;
        case 0x727934u: goto label_727934;
        case 0x727938u: goto label_727938;
        case 0x72793cu: goto label_72793c;
        case 0x727940u: goto label_727940;
        case 0x727944u: goto label_727944;
        case 0x727948u: goto label_727948;
        case 0x72794cu: goto label_72794c;
        case 0x727950u: goto label_727950;
        case 0x727954u: goto label_727954;
        case 0x727958u: goto label_727958;
        case 0x72795cu: goto label_72795c;
        case 0x727960u: goto label_727960;
        case 0x727964u: goto label_727964;
        case 0x727968u: goto label_727968;
        case 0x72796cu: goto label_72796c;
        case 0x727970u: goto label_727970;
        case 0x727974u: goto label_727974;
        case 0x727978u: goto label_727978;
        case 0x72797cu: goto label_72797c;
        case 0x727980u: goto label_727980;
        case 0x727984u: goto label_727984;
        case 0x727988u: goto label_727988;
        case 0x72798cu: goto label_72798c;
        case 0x727990u: goto label_727990;
        case 0x727994u: goto label_727994;
        case 0x727998u: goto label_727998;
        case 0x72799cu: goto label_72799c;
        case 0x7279a0u: goto label_7279a0;
        case 0x7279a4u: goto label_7279a4;
        case 0x7279a8u: goto label_7279a8;
        case 0x7279acu: goto label_7279ac;
        case 0x7279b0u: goto label_7279b0;
        case 0x7279b4u: goto label_7279b4;
        case 0x7279b8u: goto label_7279b8;
        case 0x7279bcu: goto label_7279bc;
        case 0x7279c0u: goto label_7279c0;
        case 0x7279c4u: goto label_7279c4;
        case 0x7279c8u: goto label_7279c8;
        case 0x7279ccu: goto label_7279cc;
        case 0x7279d0u: goto label_7279d0;
        case 0x7279d4u: goto label_7279d4;
        case 0x7279d8u: goto label_7279d8;
        case 0x7279dcu: goto label_7279dc;
        case 0x7279e0u: goto label_7279e0;
        case 0x7279e4u: goto label_7279e4;
        case 0x7279e8u: goto label_7279e8;
        case 0x7279ecu: goto label_7279ec;
        case 0x7279f0u: goto label_7279f0;
        case 0x7279f4u: goto label_7279f4;
        case 0x7279f8u: goto label_7279f8;
        case 0x7279fcu: goto label_7279fc;
        case 0x727a00u: goto label_727a00;
        case 0x727a04u: goto label_727a04;
        case 0x727a08u: goto label_727a08;
        case 0x727a0cu: goto label_727a0c;
        case 0x727a10u: goto label_727a10;
        case 0x727a14u: goto label_727a14;
        case 0x727a18u: goto label_727a18;
        case 0x727a1cu: goto label_727a1c;
        case 0x727a20u: goto label_727a20;
        case 0x727a24u: goto label_727a24;
        case 0x727a28u: goto label_727a28;
        case 0x727a2cu: goto label_727a2c;
        case 0x727a30u: goto label_727a30;
        case 0x727a34u: goto label_727a34;
        case 0x727a38u: goto label_727a38;
        case 0x727a3cu: goto label_727a3c;
        case 0x727a40u: goto label_727a40;
        case 0x727a44u: goto label_727a44;
        case 0x727a48u: goto label_727a48;
        case 0x727a4cu: goto label_727a4c;
        case 0x727a50u: goto label_727a50;
        case 0x727a54u: goto label_727a54;
        case 0x727a58u: goto label_727a58;
        case 0x727a5cu: goto label_727a5c;
        case 0x727a60u: goto label_727a60;
        case 0x727a64u: goto label_727a64;
        case 0x727a68u: goto label_727a68;
        case 0x727a6cu: goto label_727a6c;
        case 0x727a70u: goto label_727a70;
        case 0x727a74u: goto label_727a74;
        case 0x727a78u: goto label_727a78;
        case 0x727a7cu: goto label_727a7c;
        case 0x727a80u: goto label_727a80;
        case 0x727a84u: goto label_727a84;
        case 0x727a88u: goto label_727a88;
        case 0x727a8cu: goto label_727a8c;
        case 0x727a90u: goto label_727a90;
        case 0x727a94u: goto label_727a94;
        case 0x727a98u: goto label_727a98;
        case 0x727a9cu: goto label_727a9c;
        case 0x727aa0u: goto label_727aa0;
        case 0x727aa4u: goto label_727aa4;
        case 0x727aa8u: goto label_727aa8;
        case 0x727aacu: goto label_727aac;
        case 0x727ab0u: goto label_727ab0;
        case 0x727ab4u: goto label_727ab4;
        case 0x727ab8u: goto label_727ab8;
        case 0x727abcu: goto label_727abc;
        case 0x727ac0u: goto label_727ac0;
        case 0x727ac4u: goto label_727ac4;
        case 0x727ac8u: goto label_727ac8;
        case 0x727accu: goto label_727acc;
        case 0x727ad0u: goto label_727ad0;
        case 0x727ad4u: goto label_727ad4;
        case 0x727ad8u: goto label_727ad8;
        case 0x727adcu: goto label_727adc;
        case 0x727ae0u: goto label_727ae0;
        case 0x727ae4u: goto label_727ae4;
        case 0x727ae8u: goto label_727ae8;
        case 0x727aecu: goto label_727aec;
        case 0x727af0u: goto label_727af0;
        case 0x727af4u: goto label_727af4;
        case 0x727af8u: goto label_727af8;
        case 0x727afcu: goto label_727afc;
        case 0x727b00u: goto label_727b00;
        case 0x727b04u: goto label_727b04;
        case 0x727b08u: goto label_727b08;
        case 0x727b0cu: goto label_727b0c;
        case 0x727b10u: goto label_727b10;
        case 0x727b14u: goto label_727b14;
        case 0x727b18u: goto label_727b18;
        case 0x727b1cu: goto label_727b1c;
        case 0x727b20u: goto label_727b20;
        case 0x727b24u: goto label_727b24;
        case 0x727b28u: goto label_727b28;
        case 0x727b2cu: goto label_727b2c;
        case 0x727b30u: goto label_727b30;
        case 0x727b34u: goto label_727b34;
        case 0x727b38u: goto label_727b38;
        case 0x727b3cu: goto label_727b3c;
        case 0x727b40u: goto label_727b40;
        case 0x727b44u: goto label_727b44;
        case 0x727b48u: goto label_727b48;
        case 0x727b4cu: goto label_727b4c;
        case 0x727b50u: goto label_727b50;
        case 0x727b54u: goto label_727b54;
        case 0x727b58u: goto label_727b58;
        case 0x727b5cu: goto label_727b5c;
        case 0x727b60u: goto label_727b60;
        case 0x727b64u: goto label_727b64;
        case 0x727b68u: goto label_727b68;
        case 0x727b6cu: goto label_727b6c;
        case 0x727b70u: goto label_727b70;
        case 0x727b74u: goto label_727b74;
        case 0x727b78u: goto label_727b78;
        case 0x727b7cu: goto label_727b7c;
        case 0x727b80u: goto label_727b80;
        case 0x727b84u: goto label_727b84;
        case 0x727b88u: goto label_727b88;
        case 0x727b8cu: goto label_727b8c;
        case 0x727b90u: goto label_727b90;
        case 0x727b94u: goto label_727b94;
        case 0x727b98u: goto label_727b98;
        case 0x727b9cu: goto label_727b9c;
        case 0x727ba0u: goto label_727ba0;
        case 0x727ba4u: goto label_727ba4;
        case 0x727ba8u: goto label_727ba8;
        case 0x727bacu: goto label_727bac;
        case 0x727bb0u: goto label_727bb0;
        case 0x727bb4u: goto label_727bb4;
        case 0x727bb8u: goto label_727bb8;
        case 0x727bbcu: goto label_727bbc;
        case 0x727bc0u: goto label_727bc0;
        case 0x727bc4u: goto label_727bc4;
        case 0x727bc8u: goto label_727bc8;
        case 0x727bccu: goto label_727bcc;
        case 0x727bd0u: goto label_727bd0;
        case 0x727bd4u: goto label_727bd4;
        case 0x727bd8u: goto label_727bd8;
        case 0x727bdcu: goto label_727bdc;
        case 0x727be0u: goto label_727be0;
        case 0x727be4u: goto label_727be4;
        case 0x727be8u: goto label_727be8;
        case 0x727becu: goto label_727bec;
        case 0x727bf0u: goto label_727bf0;
        case 0x727bf4u: goto label_727bf4;
        case 0x727bf8u: goto label_727bf8;
        case 0x727bfcu: goto label_727bfc;
        case 0x727c00u: goto label_727c00;
        case 0x727c04u: goto label_727c04;
        case 0x727c08u: goto label_727c08;
        case 0x727c0cu: goto label_727c0c;
        case 0x727c10u: goto label_727c10;
        case 0x727c14u: goto label_727c14;
        case 0x727c18u: goto label_727c18;
        case 0x727c1cu: goto label_727c1c;
        case 0x727c20u: goto label_727c20;
        case 0x727c24u: goto label_727c24;
        case 0x727c28u: goto label_727c28;
        case 0x727c2cu: goto label_727c2c;
        case 0x727c30u: goto label_727c30;
        case 0x727c34u: goto label_727c34;
        case 0x727c38u: goto label_727c38;
        case 0x727c3cu: goto label_727c3c;
        case 0x727c40u: goto label_727c40;
        case 0x727c44u: goto label_727c44;
        case 0x727c48u: goto label_727c48;
        case 0x727c4cu: goto label_727c4c;
        case 0x727c50u: goto label_727c50;
        case 0x727c54u: goto label_727c54;
        case 0x727c58u: goto label_727c58;
        case 0x727c5cu: goto label_727c5c;
        case 0x727c60u: goto label_727c60;
        case 0x727c64u: goto label_727c64;
        case 0x727c68u: goto label_727c68;
        case 0x727c6cu: goto label_727c6c;
        case 0x727c70u: goto label_727c70;
        case 0x727c74u: goto label_727c74;
        case 0x727c78u: goto label_727c78;
        case 0x727c7cu: goto label_727c7c;
        case 0x727c80u: goto label_727c80;
        case 0x727c84u: goto label_727c84;
        case 0x727c88u: goto label_727c88;
        case 0x727c8cu: goto label_727c8c;
        case 0x727c90u: goto label_727c90;
        case 0x727c94u: goto label_727c94;
        case 0x727c98u: goto label_727c98;
        case 0x727c9cu: goto label_727c9c;
        case 0x727ca0u: goto label_727ca0;
        case 0x727ca4u: goto label_727ca4;
        case 0x727ca8u: goto label_727ca8;
        case 0x727cacu: goto label_727cac;
        case 0x727cb0u: goto label_727cb0;
        case 0x727cb4u: goto label_727cb4;
        case 0x727cb8u: goto label_727cb8;
        case 0x727cbcu: goto label_727cbc;
        case 0x727cc0u: goto label_727cc0;
        case 0x727cc4u: goto label_727cc4;
        case 0x727cc8u: goto label_727cc8;
        case 0x727cccu: goto label_727ccc;
        case 0x727cd0u: goto label_727cd0;
        case 0x727cd4u: goto label_727cd4;
        case 0x727cd8u: goto label_727cd8;
        case 0x727cdcu: goto label_727cdc;
        case 0x727ce0u: goto label_727ce0;
        case 0x727ce4u: goto label_727ce4;
        case 0x727ce8u: goto label_727ce8;
        case 0x727cecu: goto label_727cec;
        case 0x727cf0u: goto label_727cf0;
        case 0x727cf4u: goto label_727cf4;
        case 0x727cf8u: goto label_727cf8;
        case 0x727cfcu: goto label_727cfc;
        case 0x727d00u: goto label_727d00;
        case 0x727d04u: goto label_727d04;
        case 0x727d08u: goto label_727d08;
        case 0x727d0cu: goto label_727d0c;
        case 0x727d10u: goto label_727d10;
        case 0x727d14u: goto label_727d14;
        case 0x727d18u: goto label_727d18;
        case 0x727d1cu: goto label_727d1c;
        case 0x727d20u: goto label_727d20;
        case 0x727d24u: goto label_727d24;
        case 0x727d28u: goto label_727d28;
        case 0x727d2cu: goto label_727d2c;
        case 0x727d30u: goto label_727d30;
        case 0x727d34u: goto label_727d34;
        case 0x727d38u: goto label_727d38;
        case 0x727d3cu: goto label_727d3c;
        case 0x727d40u: goto label_727d40;
        case 0x727d44u: goto label_727d44;
        case 0x727d48u: goto label_727d48;
        case 0x727d4cu: goto label_727d4c;
        case 0x727d50u: goto label_727d50;
        case 0x727d54u: goto label_727d54;
        case 0x727d58u: goto label_727d58;
        case 0x727d5cu: goto label_727d5c;
        case 0x727d60u: goto label_727d60;
        case 0x727d64u: goto label_727d64;
        case 0x727d68u: goto label_727d68;
        case 0x727d6cu: goto label_727d6c;
        case 0x727d70u: goto label_727d70;
        case 0x727d74u: goto label_727d74;
        case 0x727d78u: goto label_727d78;
        case 0x727d7cu: goto label_727d7c;
        case 0x727d80u: goto label_727d80;
        case 0x727d84u: goto label_727d84;
        case 0x727d88u: goto label_727d88;
        case 0x727d8cu: goto label_727d8c;
        case 0x727d90u: goto label_727d90;
        case 0x727d94u: goto label_727d94;
        case 0x727d98u: goto label_727d98;
        case 0x727d9cu: goto label_727d9c;
        case 0x727da0u: goto label_727da0;
        case 0x727da4u: goto label_727da4;
        case 0x727da8u: goto label_727da8;
        case 0x727dacu: goto label_727dac;
        case 0x727db0u: goto label_727db0;
        case 0x727db4u: goto label_727db4;
        case 0x727db8u: goto label_727db8;
        case 0x727dbcu: goto label_727dbc;
        case 0x727dc0u: goto label_727dc0;
        case 0x727dc4u: goto label_727dc4;
        case 0x727dc8u: goto label_727dc8;
        case 0x727dccu: goto label_727dcc;
        case 0x727dd0u: goto label_727dd0;
        case 0x727dd4u: goto label_727dd4;
        case 0x727dd8u: goto label_727dd8;
        case 0x727ddcu: goto label_727ddc;
        case 0x727de0u: goto label_727de0;
        case 0x727de4u: goto label_727de4;
        case 0x727de8u: goto label_727de8;
        case 0x727decu: goto label_727dec;
        case 0x727df0u: goto label_727df0;
        case 0x727df4u: goto label_727df4;
        case 0x727df8u: goto label_727df8;
        case 0x727dfcu: goto label_727dfc;
        case 0x727e00u: goto label_727e00;
        case 0x727e04u: goto label_727e04;
        case 0x727e08u: goto label_727e08;
        case 0x727e0cu: goto label_727e0c;
        case 0x727e10u: goto label_727e10;
        case 0x727e14u: goto label_727e14;
        case 0x727e18u: goto label_727e18;
        case 0x727e1cu: goto label_727e1c;
        case 0x727e20u: goto label_727e20;
        case 0x727e24u: goto label_727e24;
        case 0x727e28u: goto label_727e28;
        case 0x727e2cu: goto label_727e2c;
        case 0x727e30u: goto label_727e30;
        case 0x727e34u: goto label_727e34;
        case 0x727e38u: goto label_727e38;
        case 0x727e3cu: goto label_727e3c;
        case 0x727e40u: goto label_727e40;
        case 0x727e44u: goto label_727e44;
        case 0x727e48u: goto label_727e48;
        case 0x727e4cu: goto label_727e4c;
        case 0x727e50u: goto label_727e50;
        case 0x727e54u: goto label_727e54;
        case 0x727e58u: goto label_727e58;
        case 0x727e5cu: goto label_727e5c;
        case 0x727e60u: goto label_727e60;
        case 0x727e64u: goto label_727e64;
        case 0x727e68u: goto label_727e68;
        case 0x727e6cu: goto label_727e6c;
        case 0x727e70u: goto label_727e70;
        case 0x727e74u: goto label_727e74;
        case 0x727e78u: goto label_727e78;
        case 0x727e7cu: goto label_727e7c;
        case 0x727e80u: goto label_727e80;
        case 0x727e84u: goto label_727e84;
        case 0x727e88u: goto label_727e88;
        case 0x727e8cu: goto label_727e8c;
        case 0x727e90u: goto label_727e90;
        case 0x727e94u: goto label_727e94;
        case 0x727e98u: goto label_727e98;
        case 0x727e9cu: goto label_727e9c;
        case 0x727ea0u: goto label_727ea0;
        case 0x727ea4u: goto label_727ea4;
        case 0x727ea8u: goto label_727ea8;
        case 0x727eacu: goto label_727eac;
        case 0x727eb0u: goto label_727eb0;
        case 0x727eb4u: goto label_727eb4;
        case 0x727eb8u: goto label_727eb8;
        case 0x727ebcu: goto label_727ebc;
        case 0x727ec0u: goto label_727ec0;
        case 0x727ec4u: goto label_727ec4;
        case 0x727ec8u: goto label_727ec8;
        case 0x727eccu: goto label_727ecc;
        case 0x727ed0u: goto label_727ed0;
        case 0x727ed4u: goto label_727ed4;
        case 0x727ed8u: goto label_727ed8;
        case 0x727edcu: goto label_727edc;
        case 0x727ee0u: goto label_727ee0;
        case 0x727ee4u: goto label_727ee4;
        case 0x727ee8u: goto label_727ee8;
        case 0x727eecu: goto label_727eec;
        case 0x727ef0u: goto label_727ef0;
        case 0x727ef4u: goto label_727ef4;
        case 0x727ef8u: goto label_727ef8;
        case 0x727efcu: goto label_727efc;
        case 0x727f00u: goto label_727f00;
        case 0x727f04u: goto label_727f04;
        case 0x727f08u: goto label_727f08;
        case 0x727f0cu: goto label_727f0c;
        case 0x727f10u: goto label_727f10;
        case 0x727f14u: goto label_727f14;
        case 0x727f18u: goto label_727f18;
        case 0x727f1cu: goto label_727f1c;
        case 0x727f20u: goto label_727f20;
        case 0x727f24u: goto label_727f24;
        case 0x727f28u: goto label_727f28;
        case 0x727f2cu: goto label_727f2c;
        case 0x727f30u: goto label_727f30;
        case 0x727f34u: goto label_727f34;
        case 0x727f38u: goto label_727f38;
        case 0x727f3cu: goto label_727f3c;
        case 0x727f40u: goto label_727f40;
        case 0x727f44u: goto label_727f44;
        case 0x727f48u: goto label_727f48;
        case 0x727f4cu: goto label_727f4c;
        default: break;
    }

    ctx->pc = 0x727770u;

label_727770:
    // 0x727770: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x727770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_727774:
    // 0x727774: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x727774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_727778:
    // 0x727778: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x727778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_72777c:
    // 0x72777c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x72777cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_727780:
    // 0x727780: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x727780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_727784:
    // 0x727784: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x727784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_727788:
    // 0x727788: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x727788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_72778c:
    // 0x72778c: 0xc1cb206  jal         func_72C818
label_727790:
    if (ctx->pc == 0x727790u) {
        ctx->pc = 0x727790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72778Cu;
        // 0x727790: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727794u;
        goto label_727794;
    }
    ctx->pc = 0x72778Cu;
    SET_GPR_U32(ctx, 31, 0x727794u);
    ctx->pc = 0x727790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72778Cu;
    // 0x727790: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C818u, 0x72778Cu, 0x727794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727794u;
label_727794:
    // 0x727794: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x727794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_727798:
    // 0x727798: 0xc14df20  jal         func_537C80
label_72779c:
    if (ctx->pc == 0x72779Cu) {
        ctx->pc = 0x72779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727798u;
        // 0x72779c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7277A0u;
        goto label_7277a0;
    }
    ctx->pc = 0x727798u;
    SET_GPR_U32(ctx, 31, 0x7277A0u);
    ctx->pc = 0x72779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727798u;
    // 0x72779c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x727798u, 0x7277A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7277A0u;
label_7277a0:
    // 0x7277a0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x7277a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7277a4:
    // 0x7277a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7277a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7277a8:
    // 0x7277a8: 0xc1caf56  jal         func_72BD58
label_7277ac:
    if (ctx->pc == 0x7277ACu) {
        ctx->pc = 0x7277ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7277A8u;
        // 0x7277ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7277B0u;
        goto label_7277b0;
    }
    ctx->pc = 0x7277A8u;
    SET_GPR_U32(ctx, 31, 0x7277B0u);
    ctx->pc = 0x7277ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7277A8u;
    // 0x7277ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7277A8u, 0x7277B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7277B0u;
label_7277b0:
    // 0x7277b0: 0xc1cc09a  jal         func_730268
label_7277b4:
    if (ctx->pc == 0x7277B4u) {
        ctx->pc = 0x7277B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7277B0u;
        // 0x7277b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7277B8u;
        goto label_7277b8;
    }
    ctx->pc = 0x7277B0u;
    SET_GPR_U32(ctx, 31, 0x7277B8u);
    ctx->pc = 0x7277B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7277B0u;
    // 0x7277b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730268u, 0x7277B0u, 0x7277B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7277B8u;
label_7277b8:
    // 0x7277b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7277b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7277bc:
    // 0x7277bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7277bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7277c0:
    // 0x7277c0: 0xc187750  jal         func_61DD40
label_7277c4:
    if (ctx->pc == 0x7277C4u) {
        ctx->pc = 0x7277C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7277C0u;
        // 0x7277c4: 0xaf825540  sw          $v0, 0x5540($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21824), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7277C8u;
        goto label_7277c8;
    }
    ctx->pc = 0x7277C0u;
    SET_GPR_U32(ctx, 31, 0x7277C8u);
    ctx->pc = 0x7277C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7277C0u;
    // 0x7277c4: 0xaf825540  sw          $v0, 0x5540($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21824), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x7277C0u, 0x7277C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7277C8u;
label_7277c8:
    // 0x7277c8: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x7277c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7277cc:
    // 0x7277cc: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x7277ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_7277d0:
    // 0x7277d0: 0x104001d6  beqz        $v0, . + 4 + (0x1D6 << 2)
label_7277d4:
    if (ctx->pc == 0x7277D4u) {
        ctx->pc = 0x7277D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7277D0u;
        // 0x7277d4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7277D8u;
        goto label_7277d8;
    }
    ctx->pc = 0x7277D0u;
    {
        const bool branch_taken_0x7277d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7277D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7277D0u;
        // 0x7277d4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7277d0) {
            ctx->pc = 0x727F2Cu;
            goto label_727f2c;
        }
    }
    ctx->pc = 0x7277D8u;
label_7277d8:
    // 0x7277d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7277d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7277dc:
    // 0x7277dc: 0x24428880  addiu       $v0, $v0, -0x7780
    ctx->pc = 0x7277dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936704));
label_7277e0:
    // 0x7277e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7277e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7277e4:
    // 0x7277e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7277e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7277e8:
    // 0x7277e8: 0x800008  jr          $a0
label_7277ec:
    if (ctx->pc == 0x7277ECu) {
        ctx->pc = 0x7277F0u;
        goto label_7277f0;
    }
    ctx->pc = 0x7277E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7277F0u: goto label_7277f0;
            case 0x727834u: goto label_727834;
            case 0x727A40u: goto label_727a40;
            case 0x727A84u: goto label_727a84;
            case 0x727AC8u: goto label_727ac8;
            case 0x727B2Cu: goto label_727b2c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7277E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7277F0u;
label_7277f0:
    // 0x7277f0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_7277f4:
    if (ctx->pc == 0x7277F4u) {
        ctx->pc = 0x7277F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7277F0u;
        // 0x7277f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7277F8u;
        goto label_7277f8;
    }
    ctx->pc = 0x7277F0u;
    {
        const bool branch_taken_0x7277f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7277F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7277F0u;
        // 0x7277f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7277f0) {
            ctx->pc = 0x727804u;
            goto label_727804;
        }
    }
    ctx->pc = 0x7277F8u;
label_7277f8:
    // 0x7277f8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7277f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7277fc:
    // 0x7277fc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7277fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_727800:
    // 0x727800: 0xac222cb0  sw          $v0, 0x2CB0($at)
    ctx->pc = 0x727800u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11440), GPR_U32(ctx, 2));
label_727804:
    // 0x727804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x727804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727808:
    // 0x727808: 0xc1e84ae  jal         func_7A12B8
label_72780c:
    if (ctx->pc == 0x72780Cu) {
        ctx->pc = 0x72780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727808u;
        // 0x72780c: 0x2406006d  addiu       $a2, $zero, 0x6D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727810u;
        goto label_727810;
    }
    ctx->pc = 0x727808u;
    SET_GPR_U32(ctx, 31, 0x727810u);
    ctx->pc = 0x72780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727808u;
    // 0x72780c: 0x2406006d  addiu       $a2, $zero, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x727808u, 0x727810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727810u;
label_727810:
    // 0x727810: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x727810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_727814:
    // 0x727814: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x727814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_727818:
    // 0x727818: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x727818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72781c:
    // 0x72781c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x72781cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_727820:
    // 0x727820: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x727820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_727824:
    // 0x727824: 0x60f809  jalr        $v1
label_727828:
    if (ctx->pc == 0x727828u) {
        ctx->pc = 0x727828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727824u;
        // 0x727828: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72782Cu;
        goto label_72782c;
    }
    ctx->pc = 0x727824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x72782Cu);
        ctx->pc = 0x727828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727824u;
        // 0x727828: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x727824u, 0x72782Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x72782Cu;
label_72782c:
    // 0x72782c: 0x100001c0  b           . + 4 + (0x1C0 << 2)
label_727830:
    if (ctx->pc == 0x727830u) {
        ctx->pc = 0x727830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72782Cu;
        // 0x727830: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727834u;
        goto label_727834;
    }
    ctx->pc = 0x72782Cu;
    {
        const bool branch_taken_0x72782c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72782Cu;
        // 0x727830: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72782c) {
            ctx->pc = 0x727F30u;
            goto label_727f30;
        }
    }
    ctx->pc = 0x727834u;
label_727834:
    // 0x727834: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x727834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_727838:
    // 0x727838: 0xc1a04a8  jal         func_6812A0
label_72783c:
    if (ctx->pc == 0x72783Cu) {
        ctx->pc = 0x72783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727838u;
        // 0x72783c: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727840u;
        goto label_727840;
    }
    ctx->pc = 0x727838u;
    SET_GPR_U32(ctx, 31, 0x727840u);
    ctx->pc = 0x72783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727838u;
    // 0x72783c: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6812A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6812A0u, 0x727838u, 0x727840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727840u;
label_727840:
    // 0x727840: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_727844:
    if (ctx->pc == 0x727844u) {
        ctx->pc = 0x727848u;
        goto label_727848;
    }
    ctx->pc = 0x727840u;
    {
        const bool branch_taken_0x727840 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x727840) {
            ctx->pc = 0x727854u;
            goto label_727854;
        }
    }
    ctx->pc = 0x727848u;
label_727848:
    // 0x727848: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x727848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_72784c:
    // 0x72784c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x72784cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_727850:
    // 0x727850: 0xac222cb0  sw          $v0, 0x2CB0($at)
    ctx->pc = 0x727850u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11440), GPR_U32(ctx, 2));
label_727854:
    // 0x727854: 0xc1472da  jal         func_51CB68
label_727858:
    if (ctx->pc == 0x727858u) {
        ctx->pc = 0x72785Cu;
        goto label_72785c;
    }
    ctx->pc = 0x727854u;
    SET_GPR_U32(ctx, 31, 0x72785Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x727854u, 0x72785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72785Cu;
label_72785c:
    // 0x72785c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72785cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727860:
    // 0x727860: 0xc1475a8  jal         func_51D6A0
label_727864:
    if (ctx->pc == 0x727864u) {
        ctx->pc = 0x727864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727860u;
        // 0x727864: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727868u;
        goto label_727868;
    }
    ctx->pc = 0x727860u;
    SET_GPR_U32(ctx, 31, 0x727868u);
    ctx->pc = 0x727864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727860u;
    // 0x727864: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x727860u, 0x727868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727868u;
label_727868:
    // 0x727868: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x727868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_72786c:
    // 0x72786c: 0x3c01426e  lui         $at, 0x426E
    ctx->pc = 0x72786cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17006 << 16));
label_727870:
    // 0x727870: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x727870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_727874:
    // 0x727874: 0x0  nop
    ctx->pc = 0x727874u;
    // NOP
label_727878:
    // 0x727878: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x727878u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72787c:
    // 0x72787c: 0x0  nop
    ctx->pc = 0x72787cu;
    // NOP
label_727880:
    // 0x727880: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_727884:
    if (ctx->pc == 0x727884u) {
        ctx->pc = 0x727884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727880u;
        // 0x727884: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727888u;
        goto label_727888;
    }
    ctx->pc = 0x727880u;
    {
        const bool branch_taken_0x727880 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x727884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727880u;
        // 0x727884: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727880) {
            ctx->pc = 0x727894u;
            goto label_727894;
        }
    }
    ctx->pc = 0x727888u;
label_727888:
    // 0x727888: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x727888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_72788c:
    // 0x72788c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x72788cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_727890:
    // 0x727890: 0x2628825  or          $s1, $s3, $v0
    ctx->pc = 0x727890u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_727894:
    // 0x727894: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x727894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727898:
    // 0x727898: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x727898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
label_72789c:
    // 0x72789c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x72789cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_7278a0:
    // 0x7278a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7278a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7278a4:
    // 0x7278a4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7278a4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_7278a8:
    // 0x7278a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7278a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7278ac:
    // 0x7278ac: 0x0  nop
    ctx->pc = 0x7278acu;
    // NOP
label_7278b0:
    // 0x7278b0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_7278b4:
    if (ctx->pc == 0x7278B4u) {
        ctx->pc = 0x7278B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7278B0u;
        // 0x7278b4: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7278B8u;
        goto label_7278b8;
    }
    ctx->pc = 0x7278B0u;
    {
        const bool branch_taken_0x7278b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7278B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7278B0u;
        // 0x7278b4: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7278b0) {
            ctx->pc = 0x7278C0u;
            goto label_7278c0;
        }
    }
    ctx->pc = 0x7278B8u;
label_7278b8:
    // 0x7278b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7278b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7278bc:
    // 0x7278bc: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x7278bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_7278c0:
    // 0x7278c0: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x7278c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7278c4:
    // 0x7278c4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7278c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_7278c8:
    // 0x7278c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7278c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7278cc:
    // 0x7278cc: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x7278ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
label_7278d0:
    // 0x7278d0: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x7278d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
label_7278d4:
    // 0x7278d4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x7278d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_7278d8:
    // 0x7278d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7278d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7278dc:
    // 0x7278dc: 0x0  nop
    ctx->pc = 0x7278dcu;
    // NOP
label_7278e0:
    // 0x7278e0: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
label_7278e4:
    if (ctx->pc == 0x7278E4u) {
        ctx->pc = 0x7278E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7278E0u;
        // 0x7278e4: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7278E8u;
        goto label_7278e8;
    }
    ctx->pc = 0x7278E0u;
    {
        const bool branch_taken_0x7278e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7278E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7278E0u;
        // 0x7278e4: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7278e0) {
            ctx->pc = 0x727950u;
            goto label_727950;
        }
    }
    ctx->pc = 0x7278E8u;
label_7278e8:
    // 0x7278e8: 0x3c01beae  lui         $at, 0xBEAE
    ctx->pc = 0x7278e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48814 << 16));
label_7278ec:
    // 0x7278ec: 0x3421147a  ori         $at, $at, 0x147A
    ctx->pc = 0x7278ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5242);
label_7278f0:
    // 0x7278f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7278f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7278f4:
    // 0x7278f4: 0x0  nop
    ctx->pc = 0x7278f4u;
    // NOP
label_7278f8:
    // 0x7278f8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x7278f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7278fc:
    // 0x7278fc: 0x0  nop
    ctx->pc = 0x7278fcu;
    // NOP
label_727900:
    // 0x727900: 0x45000013  bc1f        . + 4 + (0x13 << 2)
label_727904:
    if (ctx->pc == 0x727904u) {
        ctx->pc = 0x727908u;
        goto label_727908;
    }
    ctx->pc = 0x727900u;
    {
        const bool branch_taken_0x727900 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x727900) {
            ctx->pc = 0x727950u;
            goto label_727950;
        }
    }
    ctx->pc = 0x727908u;
label_727908:
    // 0x727908: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
label_72790c:
    if (ctx->pc == 0x72790Cu) {
        ctx->pc = 0x727910u;
        goto label_727910;
    }
    ctx->pc = 0x727908u;
    {
        const bool branch_taken_0x727908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x727908) {
            ctx->pc = 0x727A20u;
            goto label_727a20;
        }
    }
    ctx->pc = 0x727910u;
label_727910:
    // 0x727910: 0x3c014208  lui         $at, 0x4208
    ctx->pc = 0x727910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16904 << 16));
label_727914:
    // 0x727914: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x727914u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_727918:
    // 0x727918: 0x0  nop
    ctx->pc = 0x727918u;
    // NOP
label_72791c:
    // 0x72791c: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x72791cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727920:
    // 0x727920: 0x0  nop
    ctx->pc = 0x727920u;
    // NOP
label_727924:
    // 0x727924: 0x4501003d  bc1t        . + 4 + (0x3D << 2)
label_727928:
    if (ctx->pc == 0x727928u) {
        ctx->pc = 0x727928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727924u;
        // 0x727928: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72792Cu;
        goto label_72792c;
    }
    ctx->pc = 0x727924u;
    {
        const bool branch_taken_0x727924 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727924u;
        // 0x727928: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727924) {
            ctx->pc = 0x727A1Cu;
            goto label_727a1c;
        }
    }
    ctx->pc = 0x72792Cu;
label_72792c:
    // 0x72792c: 0x3c014238  lui         $at, 0x4238
    ctx->pc = 0x72792cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16952 << 16));
label_727930:
    // 0x727930: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x727930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_727934:
    // 0x727934: 0x0  nop
    ctx->pc = 0x727934u;
    // NOP
label_727938:
    // 0x727938: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x727938u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72793c:
    // 0x72793c: 0x0  nop
    ctx->pc = 0x72793cu;
    // NOP
label_727940:
    // 0x727940: 0x45010036  bc1t        . + 4 + (0x36 << 2)
label_727944:
    if (ctx->pc == 0x727944u) {
        ctx->pc = 0x727944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727940u;
        // 0x727944: 0x3c020800  lui         $v0, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727948u;
        goto label_727948;
    }
    ctx->pc = 0x727940u;
    {
        const bool branch_taken_0x727940 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727940u;
        // 0x727944: 0x3c020800  lui         $v0, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727940) {
            ctx->pc = 0x727A1Cu;
            goto label_727a1c;
        }
    }
    ctx->pc = 0x727948u;
label_727948:
    // 0x727948: 0x10000034  b           . + 4 + (0x34 << 2)
label_72794c:
    if (ctx->pc == 0x72794Cu) {
        ctx->pc = 0x72794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727948u;
        // 0x72794c: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727950u;
        goto label_727950;
    }
    ctx->pc = 0x727948u;
    {
        const bool branch_taken_0x727948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727948u;
        // 0x72794c: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727948) {
            ctx->pc = 0x727A1Cu;
            goto label_727a1c;
        }
    }
    ctx->pc = 0x727950u;
label_727950:
    // 0x727950: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x727950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_727954:
    // 0x727954: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x727954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_727958:
    // 0x727958: 0x0  nop
    ctx->pc = 0x727958u;
    // NOP
label_72795c:
    // 0x72795c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x72795cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727960:
    // 0x727960: 0x0  nop
    ctx->pc = 0x727960u;
    // NOP
label_727964:
    // 0x727964: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
label_727968:
    if (ctx->pc == 0x727968u) {
        ctx->pc = 0x72796Cu;
        goto label_72796c;
    }
    ctx->pc = 0x727964u;
    {
        const bool branch_taken_0x727964 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x727964) {
            ctx->pc = 0x7279D8u;
            goto label_7279d8;
        }
    }
    ctx->pc = 0x72796Cu;
label_72796c:
    // 0x72796c: 0x46042000  add.s       $f0, $f4, $f4
    ctx->pc = 0x72796cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_727970:
    // 0x727970: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x727970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_727974:
    // 0x727974: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x727974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_727978:
    // 0x727978: 0x0  nop
    ctx->pc = 0x727978u;
    // NOP
label_72797c:
    // 0x72797c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x72797cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_727980:
    // 0x727980: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x727980u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727984:
    // 0x727984: 0x0  nop
    ctx->pc = 0x727984u;
    // NOP
label_727988:
    // 0x727988: 0x45000013  bc1f        . + 4 + (0x13 << 2)
label_72798c:
    if (ctx->pc == 0x72798Cu) {
        ctx->pc = 0x727990u;
        goto label_727990;
    }
    ctx->pc = 0x727988u;
    {
        const bool branch_taken_0x727988 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x727988) {
            ctx->pc = 0x7279D8u;
            goto label_7279d8;
        }
    }
    ctx->pc = 0x727990u;
label_727990:
    // 0x727990: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
label_727994:
    if (ctx->pc == 0x727994u) {
        ctx->pc = 0x727994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727990u;
        // 0x727994: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x727998u;
        goto label_727998;
    }
    ctx->pc = 0x727990u;
    {
        const bool branch_taken_0x727990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x727994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727990u;
        // 0x727994: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x727990) {
            ctx->pc = 0x727A20u;
            goto label_727a20;
        }
    }
    ctx->pc = 0x727998u;
label_727998:
    // 0x727998: 0x3c014208  lui         $at, 0x4208
    ctx->pc = 0x727998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16904 << 16));
label_72799c:
    // 0x72799c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72799cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7279a0:
    // 0x7279a0: 0x0  nop
    ctx->pc = 0x7279a0u;
    // NOP
label_7279a4:
    // 0x7279a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7279a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7279a8:
    // 0x7279a8: 0x0  nop
    ctx->pc = 0x7279a8u;
    // NOP
label_7279ac:
    // 0x7279ac: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
label_7279b0:
    if (ctx->pc == 0x7279B0u) {
        ctx->pc = 0x7279B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7279ACu;
        // 0x7279b0: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7279B4u;
        goto label_7279b4;
    }
    ctx->pc = 0x7279ACu;
    {
        const bool branch_taken_0x7279ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7279B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7279ACu;
        // 0x7279b0: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7279ac) {
            ctx->pc = 0x727A1Cu;
            goto label_727a1c;
        }
    }
    ctx->pc = 0x7279B4u;
label_7279b4:
    // 0x7279b4: 0x3c014238  lui         $at, 0x4238
    ctx->pc = 0x7279b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16952 << 16));
label_7279b8:
    // 0x7279b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7279b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7279bc:
    // 0x7279bc: 0x0  nop
    ctx->pc = 0x7279bcu;
    // NOP
label_7279c0:
    // 0x7279c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7279c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7279c4:
    // 0x7279c4: 0x0  nop
    ctx->pc = 0x7279c4u;
    // NOP
label_7279c8:
    // 0x7279c8: 0x45010014  bc1t        . + 4 + (0x14 << 2)
label_7279cc:
    if (ctx->pc == 0x7279CCu) {
        ctx->pc = 0x7279CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7279C8u;
        // 0x7279cc: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7279D0u;
        goto label_7279d0;
    }
    ctx->pc = 0x7279C8u;
    {
        const bool branch_taken_0x7279c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7279CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7279C8u;
        // 0x7279cc: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7279c8) {
            ctx->pc = 0x727A1Cu;
            goto label_727a1c;
        }
    }
    ctx->pc = 0x7279D0u;
label_7279d0:
    // 0x7279d0: 0x10000012  b           . + 4 + (0x12 << 2)
label_7279d4:
    if (ctx->pc == 0x7279D4u) {
        ctx->pc = 0x7279D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7279D0u;
        // 0x7279d4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7279D8u;
        goto label_7279d8;
    }
    ctx->pc = 0x7279D0u;
    {
        const bool branch_taken_0x7279d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7279D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7279D0u;
        // 0x7279d4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7279d0) {
            ctx->pc = 0x727A1Cu;
            goto label_727a1c;
        }
    }
    ctx->pc = 0x7279D8u;
label_7279d8:
    // 0x7279d8: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
label_7279dc:
    if (ctx->pc == 0x7279DCu) {
        ctx->pc = 0x7279DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7279D8u;
        // 0x7279dc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7279E0u;
        goto label_7279e0;
    }
    ctx->pc = 0x7279D8u;
    {
        const bool branch_taken_0x7279d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7279DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7279D8u;
        // 0x7279dc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7279d8) {
            ctx->pc = 0x727A20u;
            goto label_727a20;
        }
    }
    ctx->pc = 0x7279E0u;
label_7279e0:
    // 0x7279e0: 0x3c014208  lui         $at, 0x4208
    ctx->pc = 0x7279e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16904 << 16));
label_7279e4:
    // 0x7279e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7279e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7279e8:
    // 0x7279e8: 0x0  nop
    ctx->pc = 0x7279e8u;
    // NOP
label_7279ec:
    // 0x7279ec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7279ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7279f0:
    // 0x7279f0: 0x0  nop
    ctx->pc = 0x7279f0u;
    // NOP
label_7279f4:
    // 0x7279f4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
label_7279f8:
    if (ctx->pc == 0x7279F8u) {
        ctx->pc = 0x7279F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7279F4u;
        // 0x7279f8: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7279FCu;
        goto label_7279fc;
    }
    ctx->pc = 0x7279F4u;
    {
        const bool branch_taken_0x7279f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7279F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7279F4u;
        // 0x7279f8: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7279f4) {
            ctx->pc = 0x727A1Cu;
            goto label_727a1c;
        }
    }
    ctx->pc = 0x7279FCu;
label_7279fc:
    // 0x7279fc: 0x3c014238  lui         $at, 0x4238
    ctx->pc = 0x7279fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16952 << 16));
label_727a00:
    // 0x727a00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x727a00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_727a04:
    // 0x727a04: 0x0  nop
    ctx->pc = 0x727a04u;
    // NOP
label_727a08:
    // 0x727a08: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x727a08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727a0c:
    // 0x727a0c: 0x0  nop
    ctx->pc = 0x727a0cu;
    // NOP
label_727a10:
    // 0x727a10: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_727a14:
    if (ctx->pc == 0x727A14u) {
        ctx->pc = 0x727A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A10u;
        // 0x727a14: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727A18u;
        goto label_727a18;
    }
    ctx->pc = 0x727A10u;
    {
        const bool branch_taken_0x727a10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x727A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A10u;
        // 0x727a14: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727a10) {
            ctx->pc = 0x727A1Cu;
            goto label_727a1c;
        }
    }
    ctx->pc = 0x727A18u;
label_727a18:
    // 0x727a18: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x727a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
label_727a1c:
    // 0x727a1c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x727a1cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_727a20:
    // 0x727a20: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_727a24:
    if (ctx->pc == 0x727A24u) {
        ctx->pc = 0x727A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A20u;
        // 0x727a24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727A28u;
        goto label_727a28;
    }
    ctx->pc = 0x727A20u;
    {
        const bool branch_taken_0x727a20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x727A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A20u;
        // 0x727a24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727a20) {
            ctx->pc = 0x727A34u;
            goto label_727a34;
        }
    }
    ctx->pc = 0x727A28u;
label_727a28:
    // 0x727a28: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x727a28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_727a2c:
    // 0x727a2c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x727a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_727a30:
    // 0x727a30: 0xac222cb0  sw          $v0, 0x2CB0($at)
    ctx->pc = 0x727a30u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11440), GPR_U32(ctx, 2));
label_727a34:
    // 0x727a34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x727a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727a38:
    // 0x727a38: 0x10000031  b           . + 4 + (0x31 << 2)
label_727a3c:
    if (ctx->pc == 0x727A3Cu) {
        ctx->pc = 0x727A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A38u;
        // 0x727a3c: 0x2406006d  addiu       $a2, $zero, 0x6D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727A40u;
        goto label_727a40;
    }
    ctx->pc = 0x727A38u;
    {
        const bool branch_taken_0x727a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A38u;
        // 0x727a3c: 0x2406006d  addiu       $a2, $zero, 0x6D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727a38) {
            ctx->pc = 0x727B00u;
            goto label_727b00;
        }
    }
    ctx->pc = 0x727A40u;
label_727a40:
    // 0x727a40: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_727a44:
    if (ctx->pc == 0x727A44u) {
        ctx->pc = 0x727A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A40u;
        // 0x727a44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727A48u;
        goto label_727a48;
    }
    ctx->pc = 0x727A40u;
    {
        const bool branch_taken_0x727a40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x727A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A40u;
        // 0x727a44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727a40) {
            ctx->pc = 0x727A54u;
            goto label_727a54;
        }
    }
    ctx->pc = 0x727A48u;
label_727a48:
    // 0x727a48: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x727a48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_727a4c:
    // 0x727a4c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x727a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_727a50:
    // 0x727a50: 0xac222cb0  sw          $v0, 0x2CB0($at)
    ctx->pc = 0x727a50u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11440), GPR_U32(ctx, 2));
label_727a54:
    // 0x727a54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x727a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727a58:
    // 0x727a58: 0xc1e84ae  jal         func_7A12B8
label_727a5c:
    if (ctx->pc == 0x727A5Cu) {
        ctx->pc = 0x727A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A58u;
        // 0x727a5c: 0x2406006d  addiu       $a2, $zero, 0x6D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727A60u;
        goto label_727a60;
    }
    ctx->pc = 0x727A58u;
    SET_GPR_U32(ctx, 31, 0x727A60u);
    ctx->pc = 0x727A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727A58u;
    // 0x727a5c: 0x2406006d  addiu       $a2, $zero, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x727A58u, 0x727A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727A60u;
label_727a60:
    // 0x727a60: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x727a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_727a64:
    // 0x727a64: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x727a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_727a68:
    // 0x727a68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x727a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727a6c:
    // 0x727a6c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x727a6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_727a70:
    // 0x727a70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x727a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_727a74:
    // 0x727a74: 0x60f809  jalr        $v1
label_727a78:
    if (ctx->pc == 0x727A78u) {
        ctx->pc = 0x727A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A74u;
        // 0x727a78: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727A7Cu;
        goto label_727a7c;
    }
    ctx->pc = 0x727A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x727A7Cu);
        ctx->pc = 0x727A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A74u;
        // 0x727a78: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x727A74u, 0x727A7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x727A7Cu;
label_727a7c:
    // 0x727a7c: 0x1000012c  b           . + 4 + (0x12C << 2)
label_727a80:
    if (ctx->pc == 0x727A80u) {
        ctx->pc = 0x727A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A7Cu;
        // 0x727a80: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727A84u;
        goto label_727a84;
    }
    ctx->pc = 0x727A7Cu;
    {
        const bool branch_taken_0x727a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A7Cu;
        // 0x727a80: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727a7c) {
            ctx->pc = 0x727F30u;
            goto label_727f30;
        }
    }
    ctx->pc = 0x727A84u;
label_727a84:
    // 0x727a84: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_727a88:
    if (ctx->pc == 0x727A88u) {
        ctx->pc = 0x727A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A84u;
        // 0x727a88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727A8Cu;
        goto label_727a8c;
    }
    ctx->pc = 0x727A84u;
    {
        const bool branch_taken_0x727a84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x727A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A84u;
        // 0x727a88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727a84) {
            ctx->pc = 0x727A98u;
            goto label_727a98;
        }
    }
    ctx->pc = 0x727A8Cu;
label_727a8c:
    // 0x727a8c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x727a8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_727a90:
    // 0x727a90: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x727a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_727a94:
    // 0x727a94: 0xac222cb0  sw          $v0, 0x2CB0($at)
    ctx->pc = 0x727a94u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11440), GPR_U32(ctx, 2));
label_727a98:
    // 0x727a98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x727a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727a9c:
    // 0x727a9c: 0xc1e84ae  jal         func_7A12B8
label_727aa0:
    if (ctx->pc == 0x727AA0u) {
        ctx->pc = 0x727AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727A9Cu;
        // 0x727aa0: 0x2406006d  addiu       $a2, $zero, 0x6D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727AA4u;
        goto label_727aa4;
    }
    ctx->pc = 0x727A9Cu;
    SET_GPR_U32(ctx, 31, 0x727AA4u);
    ctx->pc = 0x727AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727A9Cu;
    // 0x727aa0: 0x2406006d  addiu       $a2, $zero, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x727A9Cu, 0x727AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727AA4u;
label_727aa4:
    // 0x727aa4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x727aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_727aa8:
    // 0x727aa8: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x727aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_727aac:
    // 0x727aac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x727aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727ab0:
    // 0x727ab0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x727ab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_727ab4:
    // 0x727ab4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x727ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_727ab8:
    // 0x727ab8: 0x60f809  jalr        $v1
label_727abc:
    if (ctx->pc == 0x727ABCu) {
        ctx->pc = 0x727ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727AB8u;
        // 0x727abc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727AC0u;
        goto label_727ac0;
    }
    ctx->pc = 0x727AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x727AC0u);
        ctx->pc = 0x727ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727AB8u;
        // 0x727abc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x727AB8u, 0x727AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x727AC0u;
label_727ac0:
    // 0x727ac0: 0x1000011b  b           . + 4 + (0x11B << 2)
label_727ac4:
    if (ctx->pc == 0x727AC4u) {
        ctx->pc = 0x727AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727AC0u;
        // 0x727ac4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727AC8u;
        goto label_727ac8;
    }
    ctx->pc = 0x727AC0u;
    {
        const bool branch_taken_0x727ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727AC0u;
        // 0x727ac4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727ac0) {
            ctx->pc = 0x727F30u;
            goto label_727f30;
        }
    }
    ctx->pc = 0x727AC8u;
label_727ac8:
    // 0x727ac8: 0xc18777c  jal         func_61DDF0
label_727acc:
    if (ctx->pc == 0x727ACCu) {
        ctx->pc = 0x727AD0u;
        goto label_727ad0;
    }
    ctx->pc = 0x727AC8u;
    SET_GPR_U32(ctx, 31, 0x727AD0u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x727AC8u, 0x727AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727AD0u;
label_727ad0:
    // 0x727ad0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_727ad4:
    if (ctx->pc == 0x727AD4u) {
        ctx->pc = 0x727AD8u;
        goto label_727ad8;
    }
    ctx->pc = 0x727AD0u;
    {
        const bool branch_taken_0x727ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x727ad0) {
            ctx->pc = 0x727AE0u;
            goto label_727ae0;
        }
    }
    ctx->pc = 0x727AD8u;
label_727ad8:
    // 0x727ad8: 0x10000006  b           . + 4 + (0x6 << 2)
label_727adc:
    if (ctx->pc == 0x727ADCu) {
        ctx->pc = 0x727ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727AD8u;
        // 0x727adc: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727AE0u;
        goto label_727ae0;
    }
    ctx->pc = 0x727AD8u;
    {
        const bool branch_taken_0x727ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727AD8u;
        // 0x727adc: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727ad8) {
            ctx->pc = 0x727AF4u;
            goto label_727af4;
        }
    }
    ctx->pc = 0x727AE0u;
label_727ae0:
    // 0x727ae0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_727ae4:
    if (ctx->pc == 0x727AE4u) {
        ctx->pc = 0x727AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727AE0u;
        // 0x727ae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727AE8u;
        goto label_727ae8;
    }
    ctx->pc = 0x727AE0u;
    {
        const bool branch_taken_0x727ae0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x727AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727AE0u;
        // 0x727ae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727ae0) {
            ctx->pc = 0x727AF8u;
            goto label_727af8;
        }
    }
    ctx->pc = 0x727AE8u;
label_727ae8:
    // 0x727ae8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x727ae8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_727aec:
    // 0x727aec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x727aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_727af0:
    // 0x727af0: 0xac222cb0  sw          $v0, 0x2CB0($at)
    ctx->pc = 0x727af0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11440), GPR_U32(ctx, 2));
label_727af4:
    // 0x727af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x727af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727af8:
    // 0x727af8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x727af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727afc:
    // 0x727afc: 0x24060067  addiu       $a2, $zero, 0x67
    ctx->pc = 0x727afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
label_727b00:
    // 0x727b00: 0xc1e84ae  jal         func_7A12B8
label_727b04:
    if (ctx->pc == 0x727B04u) {
        ctx->pc = 0x727B08u;
        goto label_727b08;
    }
    ctx->pc = 0x727B00u;
    SET_GPR_U32(ctx, 31, 0x727B08u);
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x727B00u, 0x727B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727B08u;
label_727b08:
    // 0x727b08: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x727b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_727b0c:
    // 0x727b0c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x727b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_727b10:
    // 0x727b10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x727b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727b14:
    // 0x727b14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x727b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_727b18:
    // 0x727b18: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x727b18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_727b1c:
    // 0x727b1c: 0x60f809  jalr        $v1
label_727b20:
    if (ctx->pc == 0x727B20u) {
        ctx->pc = 0x727B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B1Cu;
        // 0x727b20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727B24u;
        goto label_727b24;
    }
    ctx->pc = 0x727B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x727B24u);
        ctx->pc = 0x727B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B1Cu;
        // 0x727b20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x727B1Cu, 0x727B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x727B24u;
label_727b24:
    // 0x727b24: 0x10000102  b           . + 4 + (0x102 << 2)
label_727b28:
    if (ctx->pc == 0x727B28u) {
        ctx->pc = 0x727B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B24u;
        // 0x727b28: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727B2Cu;
        goto label_727b2c;
    }
    ctx->pc = 0x727B24u;
    {
        const bool branch_taken_0x727b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B24u;
        // 0x727b28: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727b24) {
            ctx->pc = 0x727F30u;
            goto label_727f30;
        }
    }
    ctx->pc = 0x727B2Cu;
label_727b2c:
    // 0x727b2c: 0xc18777c  jal         func_61DDF0
label_727b30:
    if (ctx->pc == 0x727B30u) {
        ctx->pc = 0x727B34u;
        goto label_727b34;
    }
    ctx->pc = 0x727B2Cu;
    SET_GPR_U32(ctx, 31, 0x727B34u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x727B2Cu, 0x727B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727B34u;
label_727b34:
    // 0x727b34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_727b38:
    if (ctx->pc == 0x727B38u) {
        ctx->pc = 0x727B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B34u;
        // 0x727b38: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727B3Cu;
        goto label_727b3c;
    }
    ctx->pc = 0x727B34u;
    {
        const bool branch_taken_0x727b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x727B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B34u;
        // 0x727b38: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727b34) {
            ctx->pc = 0x727B44u;
            goto label_727b44;
        }
    }
    ctx->pc = 0x727B3Cu;
label_727b3c:
    // 0x727b3c: 0x100000ef  b           . + 4 + (0xEF << 2)
label_727b40:
    if (ctx->pc == 0x727B40u) {
        ctx->pc = 0x727B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B3Cu;
        // 0x727b40: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727B44u;
        goto label_727b44;
    }
    ctx->pc = 0x727B3Cu;
    {
        const bool branch_taken_0x727b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B3Cu;
        // 0x727b40: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727b3c) {
            ctx->pc = 0x727EFCu;
            goto label_727efc;
        }
    }
    ctx->pc = 0x727B44u;
label_727b44:
    // 0x727b44: 0xc1a04a8  jal         func_6812A0
label_727b48:
    if (ctx->pc == 0x727B48u) {
        ctx->pc = 0x727B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B44u;
        // 0x727b48: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727B4Cu;
        goto label_727b4c;
    }
    ctx->pc = 0x727B44u;
    SET_GPR_U32(ctx, 31, 0x727B4Cu);
    ctx->pc = 0x727B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727B44u;
    // 0x727b48: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6812A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6812A0u, 0x727B44u, 0x727B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727B4Cu;
label_727b4c:
    // 0x727b4c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_727b50:
    if (ctx->pc == 0x727B50u) {
        ctx->pc = 0x727B54u;
        goto label_727b54;
    }
    ctx->pc = 0x727B4Cu;
    {
        const bool branch_taken_0x727b4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x727b4c) {
            ctx->pc = 0x727B60u;
            goto label_727b60;
        }
    }
    ctx->pc = 0x727B54u;
label_727b54:
    // 0x727b54: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x727b54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_727b58:
    // 0x727b58: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x727b58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_727b5c:
    // 0x727b5c: 0xac222cb0  sw          $v0, 0x2CB0($at)
    ctx->pc = 0x727b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11440), GPR_U32(ctx, 2));
label_727b60:
    // 0x727b60: 0xc1472da  jal         func_51CB68
label_727b64:
    if (ctx->pc == 0x727B64u) {
        ctx->pc = 0x727B68u;
        goto label_727b68;
    }
    ctx->pc = 0x727B60u;
    SET_GPR_U32(ctx, 31, 0x727B68u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x727B60u, 0x727B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727B68u;
label_727b68:
    // 0x727b68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x727b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727b6c:
    // 0x727b6c: 0xc1475a8  jal         func_51D6A0
label_727b70:
    if (ctx->pc == 0x727B70u) {
        ctx->pc = 0x727B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B6Cu;
        // 0x727b70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727B74u;
        goto label_727b74;
    }
    ctx->pc = 0x727B6Cu;
    SET_GPR_U32(ctx, 31, 0x727B74u);
    ctx->pc = 0x727B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727B6Cu;
    // 0x727b70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x727B6Cu, 0x727B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727B74u;
label_727b74:
    // 0x727b74: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x727b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_727b78:
    // 0x727b78: 0x3c01426e  lui         $at, 0x426E
    ctx->pc = 0x727b78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17006 << 16));
label_727b7c:
    // 0x727b7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x727b7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_727b80:
    // 0x727b80: 0x0  nop
    ctx->pc = 0x727b80u;
    // NOP
label_727b84:
    // 0x727b84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x727b84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727b88:
    // 0x727b88: 0x0  nop
    ctx->pc = 0x727b88u;
    // NOP
label_727b8c:
    // 0x727b8c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_727b90:
    if (ctx->pc == 0x727B90u) {
        ctx->pc = 0x727B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B8Cu;
        // 0x727b90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727B94u;
        goto label_727b94;
    }
    ctx->pc = 0x727B8Cu;
    {
        const bool branch_taken_0x727b8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x727B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727B8Cu;
        // 0x727b90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727b8c) {
            ctx->pc = 0x727BA0u;
            goto label_727ba0;
        }
    }
    ctx->pc = 0x727B94u;
label_727b94:
    // 0x727b94: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x727b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_727b98:
    // 0x727b98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x727b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_727b9c:
    // 0x727b9c: 0x2628825  or          $s1, $s3, $v0
    ctx->pc = 0x727b9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_727ba0:
    // 0x727ba0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x727ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727ba4:
    // 0x727ba4: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x727ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
label_727ba8:
    // 0x727ba8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x727ba8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_727bac:
    // 0x727bac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x727bacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_727bb0:
    // 0x727bb0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x727bb0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_727bb4:
    // 0x727bb4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x727bb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727bb8:
    // 0x727bb8: 0x0  nop
    ctx->pc = 0x727bb8u;
    // NOP
label_727bbc:
    // 0x727bbc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_727bc0:
    if (ctx->pc == 0x727BC0u) {
        ctx->pc = 0x727BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727BBCu;
        // 0x727bc0: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727BC4u;
        goto label_727bc4;
    }
    ctx->pc = 0x727BBCu;
    {
        const bool branch_taken_0x727bbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x727BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727BBCu;
        // 0x727bc0: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727bbc) {
            ctx->pc = 0x727BCCu;
            goto label_727bcc;
        }
    }
    ctx->pc = 0x727BC4u;
label_727bc4:
    // 0x727bc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x727bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_727bc8:
    // 0x727bc8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x727bc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_727bcc:
    // 0x727bcc: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x727bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727bd0:
    // 0x727bd0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x727bd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_727bd4:
    // 0x727bd4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x727bd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_727bd8:
    // 0x727bd8: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x727bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
label_727bdc:
    // 0x727bdc: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x727bdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
label_727be0:
    // 0x727be0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x727be0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_727be4:
    // 0x727be4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x727be4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727be8:
    // 0x727be8: 0x0  nop
    ctx->pc = 0x727be8u;
    // NOP
label_727bec:
    // 0x727bec: 0x4500004a  bc1f        . + 4 + (0x4A << 2)
label_727bf0:
    if (ctx->pc == 0x727BF0u) {
        ctx->pc = 0x727BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727BECu;
        // 0x727bf0: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x727BF4u;
        goto label_727bf4;
    }
    ctx->pc = 0x727BECu;
    {
        const bool branch_taken_0x727bec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x727BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727BECu;
        // 0x727bf0: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x727bec) {
            ctx->pc = 0x727D18u;
            goto label_727d18;
        }
    }
    ctx->pc = 0x727BF4u;
label_727bf4:
    // 0x727bf4: 0x3c01beae  lui         $at, 0xBEAE
    ctx->pc = 0x727bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48814 << 16));
label_727bf8:
    // 0x727bf8: 0x3421147a  ori         $at, $at, 0x147A
    ctx->pc = 0x727bf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5242);
label_727bfc:
    // 0x727bfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x727bfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_727c00:
    // 0x727c00: 0x0  nop
    ctx->pc = 0x727c00u;
    // NOP
label_727c04:
    // 0x727c04: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x727c04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727c08:
    // 0x727c08: 0x0  nop
    ctx->pc = 0x727c08u;
    // NOP
label_727c0c:
    // 0x727c0c: 0x45000042  bc1f        . + 4 + (0x42 << 2)
label_727c10:
    if (ctx->pc == 0x727C10u) {
        ctx->pc = 0x727C14u;
        goto label_727c14;
    }
    ctx->pc = 0x727C0Cu;
    {
        const bool branch_taken_0x727c0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x727c0c) {
            ctx->pc = 0x727D18u;
            goto label_727d18;
        }
    }
    ctx->pc = 0x727C14u;
label_727c14:
    // 0x727c14: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_727c18:
    if (ctx->pc == 0x727C18u) {
        ctx->pc = 0x727C1Cu;
        goto label_727c1c;
    }
    ctx->pc = 0x727C14u;
    {
        const bool branch_taken_0x727c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x727c14) {
            ctx->pc = 0x727C70u;
            goto label_727c70;
        }
    }
    ctx->pc = 0x727C1Cu;
label_727c1c:
    // 0x727c1c: 0xc17819c  jal         func_5E0670
label_727c20:
    if (ctx->pc == 0x727C20u) {
        ctx->pc = 0x727C24u;
        goto label_727c24;
    }
    ctx->pc = 0x727C1Cu;
    SET_GPR_U32(ctx, 31, 0x727C24u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x727C1Cu, 0x727C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727C24u;
label_727c24:
    // 0x727c24: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x727c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_727c28:
    // 0x727c28: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x727c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_727c2c:
    // 0x727c2c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x727c2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_727c30:
    // 0x727c30: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x727c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_727c34:
    // 0x727c34: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x727c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_727c38:
    // 0x727c38: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x727c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_727c3c:
    // 0x727c3c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x727c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_727c40:
    // 0x727c40: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x727c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727c44:
    // 0x727c44: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x727c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_727c48:
    // 0x727c48: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x727c48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_727c4c:
    // 0x727c4c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x727c4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727c50:
    // 0x727c50: 0x0  nop
    ctx->pc = 0x727c50u;
    // NOP
label_727c54:
    // 0x727c54: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_727c58:
    if (ctx->pc == 0x727C58u) {
        ctx->pc = 0x727C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727C54u;
        // 0x727c58: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727C5Cu;
        goto label_727c5c;
    }
    ctx->pc = 0x727C54u;
    {
        const bool branch_taken_0x727c54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727C54u;
        // 0x727c58: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727c54) {
            ctx->pc = 0x727C60u;
            goto label_727c60;
        }
    }
    ctx->pc = 0x727C5Cu;
label_727c5c:
    // 0x727c5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x727c5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727c60:
    // 0x727c60: 0x106000a6  beqz        $v1, . + 4 + (0xA6 << 2)
label_727c64:
    if (ctx->pc == 0x727C64u) {
        ctx->pc = 0x727C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727C60u;
        // 0x727c64: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727C68u;
        goto label_727c68;
    }
    ctx->pc = 0x727C60u;
    {
        const bool branch_taken_0x727c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x727C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727C60u;
        // 0x727c64: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727c60) {
            ctx->pc = 0x727EFCu;
            goto label_727efc;
        }
    }
    ctx->pc = 0x727C68u;
label_727c68:
    // 0x727c68: 0x100000a4  b           . + 4 + (0xA4 << 2)
label_727c6c:
    if (ctx->pc == 0x727C6Cu) {
        ctx->pc = 0x727C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727C68u;
        // 0x727c6c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727C70u;
        goto label_727c70;
    }
    ctx->pc = 0x727C68u;
    {
        const bool branch_taken_0x727c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727C68u;
        // 0x727c6c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727c68) {
            ctx->pc = 0x727EFCu;
            goto label_727efc;
        }
    }
    ctx->pc = 0x727C70u;
label_727c70:
    // 0x727c70: 0xc17819c  jal         func_5E0670
label_727c74:
    if (ctx->pc == 0x727C74u) {
        ctx->pc = 0x727C78u;
        goto label_727c78;
    }
    ctx->pc = 0x727C70u;
    SET_GPR_U32(ctx, 31, 0x727C78u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x727C70u, 0x727C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727C78u;
label_727c78:
    // 0x727c78: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x727c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_727c7c:
    // 0x727c7c: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x727c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
label_727c80:
    // 0x727c80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x727c80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_727c84:
    // 0x727c84: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x727c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_727c88:
    // 0x727c88: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x727c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_727c8c:
    // 0x727c8c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x727c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_727c90:
    // 0x727c90: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x727c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_727c94:
    // 0x727c94: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x727c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727c98:
    // 0x727c98: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x727c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_727c9c:
    // 0x727c9c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x727c9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_727ca0:
    // 0x727ca0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x727ca0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727ca4:
    // 0x727ca4: 0x0  nop
    ctx->pc = 0x727ca4u;
    // NOP
label_727ca8:
    // 0x727ca8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_727cac:
    if (ctx->pc == 0x727CACu) {
        ctx->pc = 0x727CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727CA8u;
        // 0x727cac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727CB0u;
        goto label_727cb0;
    }
    ctx->pc = 0x727CA8u;
    {
        const bool branch_taken_0x727ca8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727CA8u;
        // 0x727cac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727ca8) {
            ctx->pc = 0x727CB4u;
            goto label_727cb4;
        }
    }
    ctx->pc = 0x727CB0u;
label_727cb0:
    // 0x727cb0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x727cb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727cb4:
    // 0x727cb4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_727cb8:
    if (ctx->pc == 0x727CB8u) {
        ctx->pc = 0x727CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727CB4u;
        // 0x727cb8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727CBCu;
        goto label_727cbc;
    }
    ctx->pc = 0x727CB4u;
    {
        const bool branch_taken_0x727cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x727CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727CB4u;
        // 0x727cb8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727cb4) {
            ctx->pc = 0x727CC4u;
            goto label_727cc4;
        }
    }
    ctx->pc = 0x727CBCu;
label_727cbc:
    // 0x727cbc: 0x1000008f  b           . + 4 + (0x8F << 2)
label_727cc0:
    if (ctx->pc == 0x727CC0u) {
        ctx->pc = 0x727CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727CBCu;
        // 0x727cc0: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727CC4u;
        goto label_727cc4;
    }
    ctx->pc = 0x727CBCu;
    {
        const bool branch_taken_0x727cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727CBCu;
        // 0x727cc0: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727cbc) {
            ctx->pc = 0x727EFCu;
            goto label_727efc;
        }
    }
    ctx->pc = 0x727CC4u;
label_727cc4:
    // 0x727cc4: 0xc17819c  jal         func_5E0670
label_727cc8:
    if (ctx->pc == 0x727CC8u) {
        ctx->pc = 0x727CCCu;
        goto label_727ccc;
    }
    ctx->pc = 0x727CC4u;
    SET_GPR_U32(ctx, 31, 0x727CCCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x727CC4u, 0x727CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727CCCu;
label_727ccc:
    // 0x727ccc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x727cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_727cd0:
    // 0x727cd0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x727cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_727cd4:
    // 0x727cd4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x727cd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_727cd8:
    // 0x727cd8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x727cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_727cdc:
    // 0x727cdc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x727cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_727ce0:
    // 0x727ce0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x727ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_727ce4:
    // 0x727ce4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x727ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_727ce8:
    // 0x727ce8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x727ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727cec:
    // 0x727cec: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x727cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_727cf0:
    // 0x727cf0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x727cf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_727cf4:
    // 0x727cf4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x727cf4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727cf8:
    // 0x727cf8: 0x0  nop
    ctx->pc = 0x727cf8u;
    // NOP
label_727cfc:
    // 0x727cfc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_727d00:
    if (ctx->pc == 0x727D00u) {
        ctx->pc = 0x727D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727CFCu;
        // 0x727d00: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727D04u;
        goto label_727d04;
    }
    ctx->pc = 0x727CFCu;
    {
        const bool branch_taken_0x727cfc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727CFCu;
        // 0x727d00: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727cfc) {
            ctx->pc = 0x727D08u;
            goto label_727d08;
        }
    }
    ctx->pc = 0x727D04u;
label_727d04:
    // 0x727d04: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x727d04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727d08:
    // 0x727d08: 0x5460007c  bnel        $v1, $zero, . + 4 + (0x7C << 2)
label_727d0c:
    if (ctx->pc == 0x727D0Cu) {
        ctx->pc = 0x727D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727D08u;
        // 0x727d0c: 0x36318000  ori         $s1, $s1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x727D10u;
        goto label_727d10;
    }
    ctx->pc = 0x727D08u;
    {
        const bool branch_taken_0x727d08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x727d08) {
            ctx->pc = 0x727D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x727D08u;
            // 0x727d0c: 0x36318000  ori         $s1, $s1, 0x8000 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32768);
            ctx->in_delay_slot = false;
            ctx->pc = 0x727EFCu;
            goto label_727efc;
        }
    }
    ctx->pc = 0x727D10u;
label_727d10:
    // 0x727d10: 0x1000007b  b           . + 4 + (0x7B << 2)
label_727d14:
    if (ctx->pc == 0x727D14u) {
        ctx->pc = 0x727D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727D10u;
        // 0x727d14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727D18u;
        goto label_727d18;
    }
    ctx->pc = 0x727D10u;
    {
        const bool branch_taken_0x727d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727D10u;
        // 0x727d14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727d10) {
            ctx->pc = 0x727F00u;
            goto label_727f00;
        }
    }
    ctx->pc = 0x727D18u;
label_727d18:
    // 0x727d18: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x727d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_727d1c:
    // 0x727d1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x727d1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_727d20:
    // 0x727d20: 0x0  nop
    ctx->pc = 0x727d20u;
    // NOP
label_727d24:
    // 0x727d24: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x727d24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727d28:
    // 0x727d28: 0x0  nop
    ctx->pc = 0x727d28u;
    // NOP
label_727d2c:
    // 0x727d2c: 0x45000060  bc1f        . + 4 + (0x60 << 2)
label_727d30:
    if (ctx->pc == 0x727D30u) {
        ctx->pc = 0x727D34u;
        goto label_727d34;
    }
    ctx->pc = 0x727D2Cu;
    {
        const bool branch_taken_0x727d2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x727d2c) {
            ctx->pc = 0x727EB0u;
            goto label_727eb0;
        }
    }
    ctx->pc = 0x727D34u;
label_727d34:
    // 0x727d34: 0x46042000  add.s       $f0, $f4, $f4
    ctx->pc = 0x727d34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_727d38:
    // 0x727d38: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x727d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_727d3c:
    // 0x727d3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x727d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_727d40:
    // 0x727d40: 0x0  nop
    ctx->pc = 0x727d40u;
    // NOP
label_727d44:
    // 0x727d44: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x727d44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_727d48:
    // 0x727d48: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x727d48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727d4c:
    // 0x727d4c: 0x0  nop
    ctx->pc = 0x727d4cu;
    // NOP
label_727d50:
    // 0x727d50: 0x45000057  bc1f        . + 4 + (0x57 << 2)
label_727d54:
    if (ctx->pc == 0x727D54u) {
        ctx->pc = 0x727D58u;
        goto label_727d58;
    }
    ctx->pc = 0x727D50u;
    {
        const bool branch_taken_0x727d50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x727d50) {
            ctx->pc = 0x727EB0u;
            goto label_727eb0;
        }
    }
    ctx->pc = 0x727D58u;
label_727d58:
    // 0x727d58: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
label_727d5c:
    if (ctx->pc == 0x727D5Cu) {
        ctx->pc = 0x727D60u;
        goto label_727d60;
    }
    ctx->pc = 0x727D58u;
    {
        const bool branch_taken_0x727d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x727d58) {
            ctx->pc = 0x727E08u;
            goto label_727e08;
        }
    }
    ctx->pc = 0x727D60u;
label_727d60:
    // 0x727d60: 0xc17819c  jal         func_5E0670
label_727d64:
    if (ctx->pc == 0x727D64u) {
        ctx->pc = 0x727D68u;
        goto label_727d68;
    }
    ctx->pc = 0x727D60u;
    SET_GPR_U32(ctx, 31, 0x727D68u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x727D60u, 0x727D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727D68u;
label_727d68:
    // 0x727d68: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x727d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_727d6c:
    // 0x727d6c: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x727d6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
label_727d70:
    // 0x727d70: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x727d70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_727d74:
    // 0x727d74: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x727d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_727d78:
    // 0x727d78: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x727d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_727d7c:
    // 0x727d7c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x727d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_727d80:
    // 0x727d80: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x727d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_727d84:
    // 0x727d84: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x727d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727d88:
    // 0x727d88: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x727d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_727d8c:
    // 0x727d8c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x727d8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_727d90:
    // 0x727d90: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x727d90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727d94:
    // 0x727d94: 0x0  nop
    ctx->pc = 0x727d94u;
    // NOP
label_727d98:
    // 0x727d98: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_727d9c:
    if (ctx->pc == 0x727D9Cu) {
        ctx->pc = 0x727D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727D98u;
        // 0x727d9c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727DA0u;
        goto label_727da0;
    }
    ctx->pc = 0x727D98u;
    {
        const bool branch_taken_0x727d98 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727D98u;
        // 0x727d9c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727d98) {
            ctx->pc = 0x727DA4u;
            goto label_727da4;
        }
    }
    ctx->pc = 0x727DA0u;
label_727da0:
    // 0x727da0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x727da0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727da4:
    // 0x727da4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_727da8:
    if (ctx->pc == 0x727DA8u) {
        ctx->pc = 0x727DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727DA4u;
        // 0x727da8: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727DACu;
        goto label_727dac;
    }
    ctx->pc = 0x727DA4u;
    {
        const bool branch_taken_0x727da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x727DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727DA4u;
        // 0x727da8: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727da4) {
            ctx->pc = 0x727DB4u;
            goto label_727db4;
        }
    }
    ctx->pc = 0x727DACu;
label_727dac:
    // 0x727dac: 0x10000053  b           . + 4 + (0x53 << 2)
label_727db0:
    if (ctx->pc == 0x727DB0u) {
        ctx->pc = 0x727DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727DACu;
        // 0x727db0: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727DB4u;
        goto label_727db4;
    }
    ctx->pc = 0x727DACu;
    {
        const bool branch_taken_0x727dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727DACu;
        // 0x727db0: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727dac) {
            ctx->pc = 0x727EFCu;
            goto label_727efc;
        }
    }
    ctx->pc = 0x727DB4u;
label_727db4:
    // 0x727db4: 0xc17819c  jal         func_5E0670
label_727db8:
    if (ctx->pc == 0x727DB8u) {
        ctx->pc = 0x727DBCu;
        goto label_727dbc;
    }
    ctx->pc = 0x727DB4u;
    SET_GPR_U32(ctx, 31, 0x727DBCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x727DB4u, 0x727DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727DBCu;
label_727dbc:
    // 0x727dbc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x727dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_727dc0:
    // 0x727dc0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x727dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_727dc4:
    // 0x727dc4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x727dc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_727dc8:
    // 0x727dc8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x727dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_727dcc:
    // 0x727dcc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x727dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_727dd0:
    // 0x727dd0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x727dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_727dd4:
    // 0x727dd4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x727dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_727dd8:
    // 0x727dd8: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x727dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727ddc:
    // 0x727ddc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x727ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_727de0:
    // 0x727de0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x727de0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_727de4:
    // 0x727de4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x727de4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727de8:
    // 0x727de8: 0x0  nop
    ctx->pc = 0x727de8u;
    // NOP
label_727dec:
    // 0x727dec: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_727df0:
    if (ctx->pc == 0x727DF0u) {
        ctx->pc = 0x727DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727DECu;
        // 0x727df0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727DF4u;
        goto label_727df4;
    }
    ctx->pc = 0x727DECu;
    {
        const bool branch_taken_0x727dec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727DECu;
        // 0x727df0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727dec) {
            ctx->pc = 0x727DF8u;
            goto label_727df8;
        }
    }
    ctx->pc = 0x727DF4u;
label_727df4:
    // 0x727df4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x727df4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727df8:
    // 0x727df8: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
label_727dfc:
    if (ctx->pc == 0x727DFCu) {
        ctx->pc = 0x727DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727DF8u;
        // 0x727dfc: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727E00u;
        goto label_727e00;
    }
    ctx->pc = 0x727DF8u;
    {
        const bool branch_taken_0x727df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x727DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727DF8u;
        // 0x727dfc: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727df8) {
            ctx->pc = 0x727EFCu;
            goto label_727efc;
        }
    }
    ctx->pc = 0x727E00u;
label_727e00:
    // 0x727e00: 0x1000003e  b           . + 4 + (0x3E << 2)
label_727e04:
    if (ctx->pc == 0x727E04u) {
        ctx->pc = 0x727E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727E00u;
        // 0x727e04: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727E08u;
        goto label_727e08;
    }
    ctx->pc = 0x727E00u;
    {
        const bool branch_taken_0x727e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727E00u;
        // 0x727e04: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727e00) {
            ctx->pc = 0x727EFCu;
            goto label_727efc;
        }
    }
    ctx->pc = 0x727E08u;
label_727e08:
    // 0x727e08: 0xc17819c  jal         func_5E0670
label_727e0c:
    if (ctx->pc == 0x727E0Cu) {
        ctx->pc = 0x727E10u;
        goto label_727e10;
    }
    ctx->pc = 0x727E08u;
    SET_GPR_U32(ctx, 31, 0x727E10u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x727E08u, 0x727E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727E10u;
label_727e10:
    // 0x727e10: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x727e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_727e14:
    // 0x727e14: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x727e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
label_727e18:
    // 0x727e18: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x727e18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_727e1c:
    // 0x727e1c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x727e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_727e20:
    // 0x727e20: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x727e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_727e24:
    // 0x727e24: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x727e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_727e28:
    // 0x727e28: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x727e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_727e2c:
    // 0x727e2c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x727e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727e30:
    // 0x727e30: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x727e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_727e34:
    // 0x727e34: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x727e34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_727e38:
    // 0x727e38: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x727e38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727e3c:
    // 0x727e3c: 0x0  nop
    ctx->pc = 0x727e3cu;
    // NOP
label_727e40:
    // 0x727e40: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_727e44:
    if (ctx->pc == 0x727E44u) {
        ctx->pc = 0x727E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727E40u;
        // 0x727e44: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727E48u;
        goto label_727e48;
    }
    ctx->pc = 0x727E40u;
    {
        const bool branch_taken_0x727e40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727E40u;
        // 0x727e44: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727e40) {
            ctx->pc = 0x727E4Cu;
            goto label_727e4c;
        }
    }
    ctx->pc = 0x727E48u;
label_727e48:
    // 0x727e48: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x727e48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727e4c:
    // 0x727e4c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_727e50:
    if (ctx->pc == 0x727E50u) {
        ctx->pc = 0x727E54u;
        goto label_727e54;
    }
    ctx->pc = 0x727E4Cu;
    {
        const bool branch_taken_0x727e4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x727e4c) {
            ctx->pc = 0x727E5Cu;
            goto label_727e5c;
        }
    }
    ctx->pc = 0x727E54u;
label_727e54:
    // 0x727e54: 0x10000029  b           . + 4 + (0x29 << 2)
label_727e58:
    if (ctx->pc == 0x727E58u) {
        ctx->pc = 0x727E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727E54u;
        // 0x727e58: 0x36310800  ori         $s1, $s1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        ctx->pc = 0x727E5Cu;
        goto label_727e5c;
    }
    ctx->pc = 0x727E54u;
    {
        const bool branch_taken_0x727e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727E54u;
        // 0x727e58: 0x36310800  ori         $s1, $s1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x727e54) {
            ctx->pc = 0x727EFCu;
            goto label_727efc;
        }
    }
    ctx->pc = 0x727E5Cu;
label_727e5c:
    // 0x727e5c: 0xc17819c  jal         func_5E0670
label_727e60:
    if (ctx->pc == 0x727E60u) {
        ctx->pc = 0x727E64u;
        goto label_727e64;
    }
    ctx->pc = 0x727E5Cu;
    SET_GPR_U32(ctx, 31, 0x727E64u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x727E5Cu, 0x727E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727E64u;
label_727e64:
    // 0x727e64: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x727e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_727e68:
    // 0x727e68: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x727e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_727e6c:
    // 0x727e6c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x727e6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_727e70:
    // 0x727e70: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x727e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_727e74:
    // 0x727e74: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x727e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_727e78:
    // 0x727e78: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x727e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_727e7c:
    // 0x727e7c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x727e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_727e80:
    // 0x727e80: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x727e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727e84:
    // 0x727e84: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x727e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_727e88:
    // 0x727e88: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x727e88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_727e8c:
    // 0x727e8c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x727e8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727e90:
    // 0x727e90: 0x0  nop
    ctx->pc = 0x727e90u;
    // NOP
label_727e94:
    // 0x727e94: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_727e98:
    if (ctx->pc == 0x727E98u) {
        ctx->pc = 0x727E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727E94u;
        // 0x727e98: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727E9Cu;
        goto label_727e9c;
    }
    ctx->pc = 0x727E94u;
    {
        const bool branch_taken_0x727e94 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727E94u;
        // 0x727e98: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727e94) {
            ctx->pc = 0x727EA0u;
            goto label_727ea0;
        }
    }
    ctx->pc = 0x727E9Cu;
label_727e9c:
    // 0x727e9c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x727e9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727ea0:
    // 0x727ea0: 0x54600016  bnel        $v1, $zero, . + 4 + (0x16 << 2)
label_727ea4:
    if (ctx->pc == 0x727EA4u) {
        ctx->pc = 0x727EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727EA0u;
        // 0x727ea4: 0x36310400  ori         $s1, $s1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        ctx->pc = 0x727EA8u;
        goto label_727ea8;
    }
    ctx->pc = 0x727EA0u;
    {
        const bool branch_taken_0x727ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x727ea0) {
            ctx->pc = 0x727EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x727EA0u;
            // 0x727ea4: 0x36310400  ori         $s1, $s1, 0x400 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1024);
            ctx->in_delay_slot = false;
            ctx->pc = 0x727EFCu;
            goto label_727efc;
        }
    }
    ctx->pc = 0x727EA8u;
label_727ea8:
    // 0x727ea8: 0x10000015  b           . + 4 + (0x15 << 2)
label_727eac:
    if (ctx->pc == 0x727EACu) {
        ctx->pc = 0x727EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727EA8u;
        // 0x727eac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727EB0u;
        goto label_727eb0;
    }
    ctx->pc = 0x727EA8u;
    {
        const bool branch_taken_0x727ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727EA8u;
        // 0x727eac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727ea8) {
            ctx->pc = 0x727F00u;
            goto label_727f00;
        }
    }
    ctx->pc = 0x727EB0u;
label_727eb0:
    // 0x727eb0: 0xc17819c  jal         func_5E0670
label_727eb4:
    if (ctx->pc == 0x727EB4u) {
        ctx->pc = 0x727EB8u;
        goto label_727eb8;
    }
    ctx->pc = 0x727EB0u;
    SET_GPR_U32(ctx, 31, 0x727EB8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x727EB0u, 0x727EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727EB8u;
label_727eb8:
    // 0x727eb8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x727eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_727ebc:
    // 0x727ebc: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x727ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
label_727ec0:
    // 0x727ec0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x727ec0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_727ec4:
    // 0x727ec4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x727ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_727ec8:
    // 0x727ec8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x727ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_727ecc:
    // 0x727ecc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x727eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_727ed0:
    // 0x727ed0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x727ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_727ed4:
    // 0x727ed4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x727ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727ed8:
    // 0x727ed8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x727ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_727edc:
    // 0x727edc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x727edcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_727ee0:
    // 0x727ee0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x727ee0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727ee4:
    // 0x727ee4: 0x0  nop
    ctx->pc = 0x727ee4u;
    // NOP
label_727ee8:
    // 0x727ee8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_727eec:
    if (ctx->pc == 0x727EECu) {
        ctx->pc = 0x727EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727EE8u;
        // 0x727eec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727EF0u;
        goto label_727ef0;
    }
    ctx->pc = 0x727EE8u;
    {
        const bool branch_taken_0x727ee8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727EE8u;
        // 0x727eec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727ee8) {
            ctx->pc = 0x727EF4u;
            goto label_727ef4;
        }
    }
    ctx->pc = 0x727EF0u;
label_727ef0:
    // 0x727ef0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x727ef0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727ef4:
    // 0x727ef4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
label_727ef8:
    if (ctx->pc == 0x727EF8u) {
        ctx->pc = 0x727EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727EF4u;
        // 0x727ef8: 0x36311000  ori         $s1, $s1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        ctx->pc = 0x727EFCu;
        goto label_727efc;
    }
    ctx->pc = 0x727EF4u;
    {
        const bool branch_taken_0x727ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x727ef4) {
            ctx->pc = 0x727EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x727EF4u;
            // 0x727ef8: 0x36311000  ori         $s1, $s1, 0x1000 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
            ctx->in_delay_slot = false;
            ctx->pc = 0x727EFCu;
            goto label_727efc;
        }
    }
    ctx->pc = 0x727EFCu;
label_727efc:
    // 0x727efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x727efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727f00:
    // 0x727f00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x727f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727f04:
    // 0x727f04: 0xc1e84ae  jal         func_7A12B8
label_727f08:
    if (ctx->pc == 0x727F08u) {
        ctx->pc = 0x727F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727F04u;
        // 0x727f08: 0x2406006a  addiu       $a2, $zero, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727F0Cu;
        goto label_727f0c;
    }
    ctx->pc = 0x727F04u;
    SET_GPR_U32(ctx, 31, 0x727F0Cu);
    ctx->pc = 0x727F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727F04u;
    // 0x727f08: 0x2406006a  addiu       $a2, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x727F04u, 0x727F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727F0Cu;
label_727f0c:
    // 0x727f0c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x727f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_727f10:
    // 0x727f10: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x727f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_727f14:
    // 0x727f14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x727f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727f18:
    // 0x727f18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x727f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_727f1c:
    // 0x727f1c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x727f1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_727f20:
    // 0x727f20: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x727f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_727f24:
    // 0x727f24: 0x60f809  jalr        $v1
label_727f28:
    if (ctx->pc == 0x727F28u) {
        ctx->pc = 0x727F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727F24u;
        // 0x727f28: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727F2Cu;
        goto label_727f2c;
    }
    ctx->pc = 0x727F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x727F2Cu);
        ctx->pc = 0x727F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727F24u;
        // 0x727f28: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x727F24u, 0x727F2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x727F2Cu;
label_727f2c:
    // 0x727f2c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x727f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_727f30:
    // 0x727f30: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x727f30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_727f34:
    // 0x727f34: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x727f34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_727f38:
    // 0x727f38: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x727f38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_727f3c:
    // 0x727f3c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x727f3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_727f40:
    // 0x727f40: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x727f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_727f44:
    // 0x727f44: 0x3e00008  jr          $ra
label_727f48:
    if (ctx->pc == 0x727F48u) {
        ctx->pc = 0x727F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727F44u;
        // 0x727f48: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727F4Cu;
        goto label_727f4c;
    }
    ctx->pc = 0x727F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x727F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727F44u;
        // 0x727f48: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x727F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x727F4Cu;
label_727f4c:
    // 0x727f4c: 0x0  nop
    ctx->pc = 0x727f4cu;
    // NOP
}
