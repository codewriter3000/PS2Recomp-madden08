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

// Function: sub_003585E0
// Address: 0x3585e0 - 0x358e78
void sub_003585E0_0x3585e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003585E0_0x3585e0");
#endif

    switch (ctx->pc) {
        case 0x3585e0u: goto label_3585e0;
        case 0x3585e4u: goto label_3585e4;
        case 0x3585e8u: goto label_3585e8;
        case 0x3585ecu: goto label_3585ec;
        case 0x3585f0u: goto label_3585f0;
        case 0x3585f4u: goto label_3585f4;
        case 0x3585f8u: goto label_3585f8;
        case 0x3585fcu: goto label_3585fc;
        case 0x358600u: goto label_358600;
        case 0x358604u: goto label_358604;
        case 0x358608u: goto label_358608;
        case 0x35860cu: goto label_35860c;
        case 0x358610u: goto label_358610;
        case 0x358614u: goto label_358614;
        case 0x358618u: goto label_358618;
        case 0x35861cu: goto label_35861c;
        case 0x358620u: goto label_358620;
        case 0x358624u: goto label_358624;
        case 0x358628u: goto label_358628;
        case 0x35862cu: goto label_35862c;
        case 0x358630u: goto label_358630;
        case 0x358634u: goto label_358634;
        case 0x358638u: goto label_358638;
        case 0x35863cu: goto label_35863c;
        case 0x358640u: goto label_358640;
        case 0x358644u: goto label_358644;
        case 0x358648u: goto label_358648;
        case 0x35864cu: goto label_35864c;
        case 0x358650u: goto label_358650;
        case 0x358654u: goto label_358654;
        case 0x358658u: goto label_358658;
        case 0x35865cu: goto label_35865c;
        case 0x358660u: goto label_358660;
        case 0x358664u: goto label_358664;
        case 0x358668u: goto label_358668;
        case 0x35866cu: goto label_35866c;
        case 0x358670u: goto label_358670;
        case 0x358674u: goto label_358674;
        case 0x358678u: goto label_358678;
        case 0x35867cu: goto label_35867c;
        case 0x358680u: goto label_358680;
        case 0x358684u: goto label_358684;
        case 0x358688u: goto label_358688;
        case 0x35868cu: goto label_35868c;
        case 0x358690u: goto label_358690;
        case 0x358694u: goto label_358694;
        case 0x358698u: goto label_358698;
        case 0x35869cu: goto label_35869c;
        case 0x3586a0u: goto label_3586a0;
        case 0x3586a4u: goto label_3586a4;
        case 0x3586a8u: goto label_3586a8;
        case 0x3586acu: goto label_3586ac;
        case 0x3586b0u: goto label_3586b0;
        case 0x3586b4u: goto label_3586b4;
        case 0x3586b8u: goto label_3586b8;
        case 0x3586bcu: goto label_3586bc;
        case 0x3586c0u: goto label_3586c0;
        case 0x3586c4u: goto label_3586c4;
        case 0x3586c8u: goto label_3586c8;
        case 0x3586ccu: goto label_3586cc;
        case 0x3586d0u: goto label_3586d0;
        case 0x3586d4u: goto label_3586d4;
        case 0x3586d8u: goto label_3586d8;
        case 0x3586dcu: goto label_3586dc;
        case 0x3586e0u: goto label_3586e0;
        case 0x3586e4u: goto label_3586e4;
        case 0x3586e8u: goto label_3586e8;
        case 0x3586ecu: goto label_3586ec;
        case 0x3586f0u: goto label_3586f0;
        case 0x3586f4u: goto label_3586f4;
        case 0x3586f8u: goto label_3586f8;
        case 0x3586fcu: goto label_3586fc;
        case 0x358700u: goto label_358700;
        case 0x358704u: goto label_358704;
        case 0x358708u: goto label_358708;
        case 0x35870cu: goto label_35870c;
        case 0x358710u: goto label_358710;
        case 0x358714u: goto label_358714;
        case 0x358718u: goto label_358718;
        case 0x35871cu: goto label_35871c;
        case 0x358720u: goto label_358720;
        case 0x358724u: goto label_358724;
        case 0x358728u: goto label_358728;
        case 0x35872cu: goto label_35872c;
        case 0x358730u: goto label_358730;
        case 0x358734u: goto label_358734;
        case 0x358738u: goto label_358738;
        case 0x35873cu: goto label_35873c;
        case 0x358740u: goto label_358740;
        case 0x358744u: goto label_358744;
        case 0x358748u: goto label_358748;
        case 0x35874cu: goto label_35874c;
        case 0x358750u: goto label_358750;
        case 0x358754u: goto label_358754;
        case 0x358758u: goto label_358758;
        case 0x35875cu: goto label_35875c;
        case 0x358760u: goto label_358760;
        case 0x358764u: goto label_358764;
        case 0x358768u: goto label_358768;
        case 0x35876cu: goto label_35876c;
        case 0x358770u: goto label_358770;
        case 0x358774u: goto label_358774;
        case 0x358778u: goto label_358778;
        case 0x35877cu: goto label_35877c;
        case 0x358780u: goto label_358780;
        case 0x358784u: goto label_358784;
        case 0x358788u: goto label_358788;
        case 0x35878cu: goto label_35878c;
        case 0x358790u: goto label_358790;
        case 0x358794u: goto label_358794;
        case 0x358798u: goto label_358798;
        case 0x35879cu: goto label_35879c;
        case 0x3587a0u: goto label_3587a0;
        case 0x3587a4u: goto label_3587a4;
        case 0x3587a8u: goto label_3587a8;
        case 0x3587acu: goto label_3587ac;
        case 0x3587b0u: goto label_3587b0;
        case 0x3587b4u: goto label_3587b4;
        case 0x3587b8u: goto label_3587b8;
        case 0x3587bcu: goto label_3587bc;
        case 0x3587c0u: goto label_3587c0;
        case 0x3587c4u: goto label_3587c4;
        case 0x3587c8u: goto label_3587c8;
        case 0x3587ccu: goto label_3587cc;
        case 0x3587d0u: goto label_3587d0;
        case 0x3587d4u: goto label_3587d4;
        case 0x3587d8u: goto label_3587d8;
        case 0x3587dcu: goto label_3587dc;
        case 0x3587e0u: goto label_3587e0;
        case 0x3587e4u: goto label_3587e4;
        case 0x3587e8u: goto label_3587e8;
        case 0x3587ecu: goto label_3587ec;
        case 0x3587f0u: goto label_3587f0;
        case 0x3587f4u: goto label_3587f4;
        case 0x3587f8u: goto label_3587f8;
        case 0x3587fcu: goto label_3587fc;
        case 0x358800u: goto label_358800;
        case 0x358804u: goto label_358804;
        case 0x358808u: goto label_358808;
        case 0x35880cu: goto label_35880c;
        case 0x358810u: goto label_358810;
        case 0x358814u: goto label_358814;
        case 0x358818u: goto label_358818;
        case 0x35881cu: goto label_35881c;
        case 0x358820u: goto label_358820;
        case 0x358824u: goto label_358824;
        case 0x358828u: goto label_358828;
        case 0x35882cu: goto label_35882c;
        case 0x358830u: goto label_358830;
        case 0x358834u: goto label_358834;
        case 0x358838u: goto label_358838;
        case 0x35883cu: goto label_35883c;
        case 0x358840u: goto label_358840;
        case 0x358844u: goto label_358844;
        case 0x358848u: goto label_358848;
        case 0x35884cu: goto label_35884c;
        case 0x358850u: goto label_358850;
        case 0x358854u: goto label_358854;
        case 0x358858u: goto label_358858;
        case 0x35885cu: goto label_35885c;
        case 0x358860u: goto label_358860;
        case 0x358864u: goto label_358864;
        case 0x358868u: goto label_358868;
        case 0x35886cu: goto label_35886c;
        case 0x358870u: goto label_358870;
        case 0x358874u: goto label_358874;
        case 0x358878u: goto label_358878;
        case 0x35887cu: goto label_35887c;
        case 0x358880u: goto label_358880;
        case 0x358884u: goto label_358884;
        case 0x358888u: goto label_358888;
        case 0x35888cu: goto label_35888c;
        case 0x358890u: goto label_358890;
        case 0x358894u: goto label_358894;
        case 0x358898u: goto label_358898;
        case 0x35889cu: goto label_35889c;
        case 0x3588a0u: goto label_3588a0;
        case 0x3588a4u: goto label_3588a4;
        case 0x3588a8u: goto label_3588a8;
        case 0x3588acu: goto label_3588ac;
        case 0x3588b0u: goto label_3588b0;
        case 0x3588b4u: goto label_3588b4;
        case 0x3588b8u: goto label_3588b8;
        case 0x3588bcu: goto label_3588bc;
        case 0x3588c0u: goto label_3588c0;
        case 0x3588c4u: goto label_3588c4;
        case 0x3588c8u: goto label_3588c8;
        case 0x3588ccu: goto label_3588cc;
        case 0x3588d0u: goto label_3588d0;
        case 0x3588d4u: goto label_3588d4;
        case 0x3588d8u: goto label_3588d8;
        case 0x3588dcu: goto label_3588dc;
        case 0x3588e0u: goto label_3588e0;
        case 0x3588e4u: goto label_3588e4;
        case 0x3588e8u: goto label_3588e8;
        case 0x3588ecu: goto label_3588ec;
        case 0x3588f0u: goto label_3588f0;
        case 0x3588f4u: goto label_3588f4;
        case 0x3588f8u: goto label_3588f8;
        case 0x3588fcu: goto label_3588fc;
        case 0x358900u: goto label_358900;
        case 0x358904u: goto label_358904;
        case 0x358908u: goto label_358908;
        case 0x35890cu: goto label_35890c;
        case 0x358910u: goto label_358910;
        case 0x358914u: goto label_358914;
        case 0x358918u: goto label_358918;
        case 0x35891cu: goto label_35891c;
        case 0x358920u: goto label_358920;
        case 0x358924u: goto label_358924;
        case 0x358928u: goto label_358928;
        case 0x35892cu: goto label_35892c;
        case 0x358930u: goto label_358930;
        case 0x358934u: goto label_358934;
        case 0x358938u: goto label_358938;
        case 0x35893cu: goto label_35893c;
        case 0x358940u: goto label_358940;
        case 0x358944u: goto label_358944;
        case 0x358948u: goto label_358948;
        case 0x35894cu: goto label_35894c;
        case 0x358950u: goto label_358950;
        case 0x358954u: goto label_358954;
        case 0x358958u: goto label_358958;
        case 0x35895cu: goto label_35895c;
        case 0x358960u: goto label_358960;
        case 0x358964u: goto label_358964;
        case 0x358968u: goto label_358968;
        case 0x35896cu: goto label_35896c;
        case 0x358970u: goto label_358970;
        case 0x358974u: goto label_358974;
        case 0x358978u: goto label_358978;
        case 0x35897cu: goto label_35897c;
        case 0x358980u: goto label_358980;
        case 0x358984u: goto label_358984;
        case 0x358988u: goto label_358988;
        case 0x35898cu: goto label_35898c;
        case 0x358990u: goto label_358990;
        case 0x358994u: goto label_358994;
        case 0x358998u: goto label_358998;
        case 0x35899cu: goto label_35899c;
        case 0x3589a0u: goto label_3589a0;
        case 0x3589a4u: goto label_3589a4;
        case 0x3589a8u: goto label_3589a8;
        case 0x3589acu: goto label_3589ac;
        case 0x3589b0u: goto label_3589b0;
        case 0x3589b4u: goto label_3589b4;
        case 0x3589b8u: goto label_3589b8;
        case 0x3589bcu: goto label_3589bc;
        case 0x3589c0u: goto label_3589c0;
        case 0x3589c4u: goto label_3589c4;
        case 0x3589c8u: goto label_3589c8;
        case 0x3589ccu: goto label_3589cc;
        case 0x3589d0u: goto label_3589d0;
        case 0x3589d4u: goto label_3589d4;
        case 0x3589d8u: goto label_3589d8;
        case 0x3589dcu: goto label_3589dc;
        case 0x3589e0u: goto label_3589e0;
        case 0x3589e4u: goto label_3589e4;
        case 0x3589e8u: goto label_3589e8;
        case 0x3589ecu: goto label_3589ec;
        case 0x3589f0u: goto label_3589f0;
        case 0x3589f4u: goto label_3589f4;
        case 0x3589f8u: goto label_3589f8;
        case 0x3589fcu: goto label_3589fc;
        case 0x358a00u: goto label_358a00;
        case 0x358a04u: goto label_358a04;
        case 0x358a08u: goto label_358a08;
        case 0x358a0cu: goto label_358a0c;
        case 0x358a10u: goto label_358a10;
        case 0x358a14u: goto label_358a14;
        case 0x358a18u: goto label_358a18;
        case 0x358a1cu: goto label_358a1c;
        case 0x358a20u: goto label_358a20;
        case 0x358a24u: goto label_358a24;
        case 0x358a28u: goto label_358a28;
        case 0x358a2cu: goto label_358a2c;
        case 0x358a30u: goto label_358a30;
        case 0x358a34u: goto label_358a34;
        case 0x358a38u: goto label_358a38;
        case 0x358a3cu: goto label_358a3c;
        case 0x358a40u: goto label_358a40;
        case 0x358a44u: goto label_358a44;
        case 0x358a48u: goto label_358a48;
        case 0x358a4cu: goto label_358a4c;
        case 0x358a50u: goto label_358a50;
        case 0x358a54u: goto label_358a54;
        case 0x358a58u: goto label_358a58;
        case 0x358a5cu: goto label_358a5c;
        case 0x358a60u: goto label_358a60;
        case 0x358a64u: goto label_358a64;
        case 0x358a68u: goto label_358a68;
        case 0x358a6cu: goto label_358a6c;
        case 0x358a70u: goto label_358a70;
        case 0x358a74u: goto label_358a74;
        case 0x358a78u: goto label_358a78;
        case 0x358a7cu: goto label_358a7c;
        case 0x358a80u: goto label_358a80;
        case 0x358a84u: goto label_358a84;
        case 0x358a88u: goto label_358a88;
        case 0x358a8cu: goto label_358a8c;
        case 0x358a90u: goto label_358a90;
        case 0x358a94u: goto label_358a94;
        case 0x358a98u: goto label_358a98;
        case 0x358a9cu: goto label_358a9c;
        case 0x358aa0u: goto label_358aa0;
        case 0x358aa4u: goto label_358aa4;
        case 0x358aa8u: goto label_358aa8;
        case 0x358aacu: goto label_358aac;
        case 0x358ab0u: goto label_358ab0;
        case 0x358ab4u: goto label_358ab4;
        case 0x358ab8u: goto label_358ab8;
        case 0x358abcu: goto label_358abc;
        case 0x358ac0u: goto label_358ac0;
        case 0x358ac4u: goto label_358ac4;
        case 0x358ac8u: goto label_358ac8;
        case 0x358accu: goto label_358acc;
        case 0x358ad0u: goto label_358ad0;
        case 0x358ad4u: goto label_358ad4;
        case 0x358ad8u: goto label_358ad8;
        case 0x358adcu: goto label_358adc;
        case 0x358ae0u: goto label_358ae0;
        case 0x358ae4u: goto label_358ae4;
        case 0x358ae8u: goto label_358ae8;
        case 0x358aecu: goto label_358aec;
        case 0x358af0u: goto label_358af0;
        case 0x358af4u: goto label_358af4;
        case 0x358af8u: goto label_358af8;
        case 0x358afcu: goto label_358afc;
        case 0x358b00u: goto label_358b00;
        case 0x358b04u: goto label_358b04;
        case 0x358b08u: goto label_358b08;
        case 0x358b0cu: goto label_358b0c;
        case 0x358b10u: goto label_358b10;
        case 0x358b14u: goto label_358b14;
        case 0x358b18u: goto label_358b18;
        case 0x358b1cu: goto label_358b1c;
        case 0x358b20u: goto label_358b20;
        case 0x358b24u: goto label_358b24;
        case 0x358b28u: goto label_358b28;
        case 0x358b2cu: goto label_358b2c;
        case 0x358b30u: goto label_358b30;
        case 0x358b34u: goto label_358b34;
        case 0x358b38u: goto label_358b38;
        case 0x358b3cu: goto label_358b3c;
        case 0x358b40u: goto label_358b40;
        case 0x358b44u: goto label_358b44;
        case 0x358b48u: goto label_358b48;
        case 0x358b4cu: goto label_358b4c;
        case 0x358b50u: goto label_358b50;
        case 0x358b54u: goto label_358b54;
        case 0x358b58u: goto label_358b58;
        case 0x358b5cu: goto label_358b5c;
        case 0x358b60u: goto label_358b60;
        case 0x358b64u: goto label_358b64;
        case 0x358b68u: goto label_358b68;
        case 0x358b6cu: goto label_358b6c;
        case 0x358b70u: goto label_358b70;
        case 0x358b74u: goto label_358b74;
        case 0x358b78u: goto label_358b78;
        case 0x358b7cu: goto label_358b7c;
        case 0x358b80u: goto label_358b80;
        case 0x358b84u: goto label_358b84;
        case 0x358b88u: goto label_358b88;
        case 0x358b8cu: goto label_358b8c;
        case 0x358b90u: goto label_358b90;
        case 0x358b94u: goto label_358b94;
        case 0x358b98u: goto label_358b98;
        case 0x358b9cu: goto label_358b9c;
        case 0x358ba0u: goto label_358ba0;
        case 0x358ba4u: goto label_358ba4;
        case 0x358ba8u: goto label_358ba8;
        case 0x358bacu: goto label_358bac;
        case 0x358bb0u: goto label_358bb0;
        case 0x358bb4u: goto label_358bb4;
        case 0x358bb8u: goto label_358bb8;
        case 0x358bbcu: goto label_358bbc;
        case 0x358bc0u: goto label_358bc0;
        case 0x358bc4u: goto label_358bc4;
        case 0x358bc8u: goto label_358bc8;
        case 0x358bccu: goto label_358bcc;
        case 0x358bd0u: goto label_358bd0;
        case 0x358bd4u: goto label_358bd4;
        case 0x358bd8u: goto label_358bd8;
        case 0x358bdcu: goto label_358bdc;
        case 0x358be0u: goto label_358be0;
        case 0x358be4u: goto label_358be4;
        case 0x358be8u: goto label_358be8;
        case 0x358becu: goto label_358bec;
        case 0x358bf0u: goto label_358bf0;
        case 0x358bf4u: goto label_358bf4;
        case 0x358bf8u: goto label_358bf8;
        case 0x358bfcu: goto label_358bfc;
        case 0x358c00u: goto label_358c00;
        case 0x358c04u: goto label_358c04;
        case 0x358c08u: goto label_358c08;
        case 0x358c0cu: goto label_358c0c;
        case 0x358c10u: goto label_358c10;
        case 0x358c14u: goto label_358c14;
        case 0x358c18u: goto label_358c18;
        case 0x358c1cu: goto label_358c1c;
        case 0x358c20u: goto label_358c20;
        case 0x358c24u: goto label_358c24;
        case 0x358c28u: goto label_358c28;
        case 0x358c2cu: goto label_358c2c;
        case 0x358c30u: goto label_358c30;
        case 0x358c34u: goto label_358c34;
        case 0x358c38u: goto label_358c38;
        case 0x358c3cu: goto label_358c3c;
        case 0x358c40u: goto label_358c40;
        case 0x358c44u: goto label_358c44;
        case 0x358c48u: goto label_358c48;
        case 0x358c4cu: goto label_358c4c;
        case 0x358c50u: goto label_358c50;
        case 0x358c54u: goto label_358c54;
        case 0x358c58u: goto label_358c58;
        case 0x358c5cu: goto label_358c5c;
        case 0x358c60u: goto label_358c60;
        case 0x358c64u: goto label_358c64;
        case 0x358c68u: goto label_358c68;
        case 0x358c6cu: goto label_358c6c;
        case 0x358c70u: goto label_358c70;
        case 0x358c74u: goto label_358c74;
        case 0x358c78u: goto label_358c78;
        case 0x358c7cu: goto label_358c7c;
        case 0x358c80u: goto label_358c80;
        case 0x358c84u: goto label_358c84;
        case 0x358c88u: goto label_358c88;
        case 0x358c8cu: goto label_358c8c;
        case 0x358c90u: goto label_358c90;
        case 0x358c94u: goto label_358c94;
        case 0x358c98u: goto label_358c98;
        case 0x358c9cu: goto label_358c9c;
        case 0x358ca0u: goto label_358ca0;
        case 0x358ca4u: goto label_358ca4;
        case 0x358ca8u: goto label_358ca8;
        case 0x358cacu: goto label_358cac;
        case 0x358cb0u: goto label_358cb0;
        case 0x358cb4u: goto label_358cb4;
        case 0x358cb8u: goto label_358cb8;
        case 0x358cbcu: goto label_358cbc;
        case 0x358cc0u: goto label_358cc0;
        case 0x358cc4u: goto label_358cc4;
        case 0x358cc8u: goto label_358cc8;
        case 0x358cccu: goto label_358ccc;
        case 0x358cd0u: goto label_358cd0;
        case 0x358cd4u: goto label_358cd4;
        case 0x358cd8u: goto label_358cd8;
        case 0x358cdcu: goto label_358cdc;
        case 0x358ce0u: goto label_358ce0;
        case 0x358ce4u: goto label_358ce4;
        case 0x358ce8u: goto label_358ce8;
        case 0x358cecu: goto label_358cec;
        case 0x358cf0u: goto label_358cf0;
        case 0x358cf4u: goto label_358cf4;
        case 0x358cf8u: goto label_358cf8;
        case 0x358cfcu: goto label_358cfc;
        case 0x358d00u: goto label_358d00;
        case 0x358d04u: goto label_358d04;
        case 0x358d08u: goto label_358d08;
        case 0x358d0cu: goto label_358d0c;
        case 0x358d10u: goto label_358d10;
        case 0x358d14u: goto label_358d14;
        case 0x358d18u: goto label_358d18;
        case 0x358d1cu: goto label_358d1c;
        case 0x358d20u: goto label_358d20;
        case 0x358d24u: goto label_358d24;
        case 0x358d28u: goto label_358d28;
        case 0x358d2cu: goto label_358d2c;
        case 0x358d30u: goto label_358d30;
        case 0x358d34u: goto label_358d34;
        case 0x358d38u: goto label_358d38;
        case 0x358d3cu: goto label_358d3c;
        case 0x358d40u: goto label_358d40;
        case 0x358d44u: goto label_358d44;
        case 0x358d48u: goto label_358d48;
        case 0x358d4cu: goto label_358d4c;
        case 0x358d50u: goto label_358d50;
        case 0x358d54u: goto label_358d54;
        case 0x358d58u: goto label_358d58;
        case 0x358d5cu: goto label_358d5c;
        case 0x358d60u: goto label_358d60;
        case 0x358d64u: goto label_358d64;
        case 0x358d68u: goto label_358d68;
        case 0x358d6cu: goto label_358d6c;
        case 0x358d70u: goto label_358d70;
        case 0x358d74u: goto label_358d74;
        case 0x358d78u: goto label_358d78;
        case 0x358d7cu: goto label_358d7c;
        case 0x358d80u: goto label_358d80;
        case 0x358d84u: goto label_358d84;
        case 0x358d88u: goto label_358d88;
        case 0x358d8cu: goto label_358d8c;
        case 0x358d90u: goto label_358d90;
        case 0x358d94u: goto label_358d94;
        case 0x358d98u: goto label_358d98;
        case 0x358d9cu: goto label_358d9c;
        case 0x358da0u: goto label_358da0;
        case 0x358da4u: goto label_358da4;
        case 0x358da8u: goto label_358da8;
        case 0x358dacu: goto label_358dac;
        case 0x358db0u: goto label_358db0;
        case 0x358db4u: goto label_358db4;
        case 0x358db8u: goto label_358db8;
        case 0x358dbcu: goto label_358dbc;
        case 0x358dc0u: goto label_358dc0;
        case 0x358dc4u: goto label_358dc4;
        case 0x358dc8u: goto label_358dc8;
        case 0x358dccu: goto label_358dcc;
        case 0x358dd0u: goto label_358dd0;
        case 0x358dd4u: goto label_358dd4;
        case 0x358dd8u: goto label_358dd8;
        case 0x358ddcu: goto label_358ddc;
        case 0x358de0u: goto label_358de0;
        case 0x358de4u: goto label_358de4;
        case 0x358de8u: goto label_358de8;
        case 0x358decu: goto label_358dec;
        case 0x358df0u: goto label_358df0;
        case 0x358df4u: goto label_358df4;
        case 0x358df8u: goto label_358df8;
        case 0x358dfcu: goto label_358dfc;
        case 0x358e00u: goto label_358e00;
        case 0x358e04u: goto label_358e04;
        case 0x358e08u: goto label_358e08;
        case 0x358e0cu: goto label_358e0c;
        case 0x358e10u: goto label_358e10;
        case 0x358e14u: goto label_358e14;
        case 0x358e18u: goto label_358e18;
        case 0x358e1cu: goto label_358e1c;
        case 0x358e20u: goto label_358e20;
        case 0x358e24u: goto label_358e24;
        case 0x358e28u: goto label_358e28;
        case 0x358e2cu: goto label_358e2c;
        case 0x358e30u: goto label_358e30;
        case 0x358e34u: goto label_358e34;
        case 0x358e38u: goto label_358e38;
        case 0x358e3cu: goto label_358e3c;
        case 0x358e40u: goto label_358e40;
        case 0x358e44u: goto label_358e44;
        case 0x358e48u: goto label_358e48;
        case 0x358e4cu: goto label_358e4c;
        case 0x358e50u: goto label_358e50;
        case 0x358e54u: goto label_358e54;
        case 0x358e58u: goto label_358e58;
        case 0x358e5cu: goto label_358e5c;
        case 0x358e60u: goto label_358e60;
        case 0x358e64u: goto label_358e64;
        case 0x358e68u: goto label_358e68;
        case 0x358e6cu: goto label_358e6c;
        case 0x358e70u: goto label_358e70;
        case 0x358e74u: goto label_358e74;
        default: break;
    }

    ctx->pc = 0x3585e0u;

label_3585e0:
    // 0x3585e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3585e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3585e4:
    // 0x3585e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3585e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3585e8:
    // 0x3585e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3585e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3585ec:
    // 0x3585ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3585ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3585f0:
    // 0x3585f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3585f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3585f4:
    // 0x3585f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3585f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3585f8:
    // 0x3585f8: 0xc117a02  jal         func_45E808
label_3585fc:
    if (ctx->pc == 0x3585FCu) {
        ctx->pc = 0x3585FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3585F8u;
        // 0x3585fc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358600u;
        goto label_358600;
    }
    ctx->pc = 0x3585F8u;
    SET_GPR_U32(ctx, 31, 0x358600u);
    ctx->pc = 0x3585FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3585F8u;
    // 0x3585fc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3585F8u, 0x358600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358600u;
label_358600:
    // 0x358600: 0xc117170  jal         func_45C5C0
label_358604:
    if (ctx->pc == 0x358604u) {
        ctx->pc = 0x358604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358600u;
        // 0x358604: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358608u;
        goto label_358608;
    }
    ctx->pc = 0x358600u;
    SET_GPR_U32(ctx, 31, 0x358608u);
    ctx->pc = 0x358604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358600u;
    // 0x358604: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358600u, 0x358608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358608u;
label_358608:
    // 0x358608: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35860c:
    // 0x35860c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x35860cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_358610:
    // 0x358610: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x358610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358614:
    // 0x358614: 0xc115ce6  jal         func_457398
label_358618:
    if (ctx->pc == 0x358618u) {
        ctx->pc = 0x358618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358614u;
        // 0x358618: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35861Cu;
        goto label_35861c;
    }
    ctx->pc = 0x358614u;
    SET_GPR_U32(ctx, 31, 0x35861Cu);
    ctx->pc = 0x358618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358614u;
    // 0x358618: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x358614u, 0x35861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35861Cu;
label_35861c:
    // 0x35861c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35861cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_358620:
    // 0x358620: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x358620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358624:
    // 0x358624: 0xc0d50b8  jal         func_3542E0
label_358628:
    if (ctx->pc == 0x358628u) {
        ctx->pc = 0x358628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358624u;
        // 0x358628: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35862Cu;
        goto label_35862c;
    }
    ctx->pc = 0x358624u;
    SET_GPR_U32(ctx, 31, 0x35862Cu);
    ctx->pc = 0x358628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358624u;
    // 0x358628: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3542E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3542E0u, 0x358624u, 0x35862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35862Cu;
label_35862c:
    // 0x35862c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35862cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_358630:
    // 0x358630: 0xc117a4c  jal         func_45E930
label_358634:
    if (ctx->pc == 0x358634u) {
        ctx->pc = 0x358634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358630u;
        // 0x358634: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358638u;
        goto label_358638;
    }
    ctx->pc = 0x358630u;
    SET_GPR_U32(ctx, 31, 0x358638u);
    ctx->pc = 0x358634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358630u;
    // 0x358634: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x358630u, 0x358638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358638u;
label_358638:
    // 0x358638: 0xc1197a2  jal         func_465E88
label_35863c:
    if (ctx->pc == 0x35863Cu) {
        ctx->pc = 0x35863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358638u;
        // 0x35863c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358640u;
        goto label_358640;
    }
    ctx->pc = 0x358638u;
    SET_GPR_U32(ctx, 31, 0x358640u);
    ctx->pc = 0x35863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358638u;
    // 0x35863c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358638u, 0x358640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358640u;
label_358640:
    // 0x358640: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x358640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_358644:
    // 0x358644: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x358644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_358648:
    // 0x358648: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x358648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35864c:
    // 0x35864c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35864cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_358650:
    // 0x358650: 0x3e00008  jr          $ra
label_358654:
    if (ctx->pc == 0x358654u) {
        ctx->pc = 0x358654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358650u;
        // 0x358654: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358658u;
        goto label_358658;
    }
    ctx->pc = 0x358650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358650u;
        // 0x358654: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358658u;
label_358658:
    // 0x358658: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x358658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_35865c:
    // 0x35865c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x35865cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358660:
    // 0x358660: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x358660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_358664:
    // 0x358664: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358668:
    // 0x358668: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x358668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35866c:
    // 0x35866c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x35866cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_358670:
    // 0x358670: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358670u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_358674:
    // 0x358674: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x358674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_358678:
    // 0x358678: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x358678u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_35867c:
    // 0x35867c: 0x24c6fe00  addiu       $a2, $a2, -0x200
    ctx->pc = 0x35867cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966784));
label_358680:
    // 0x358680: 0xc0f7584  jal         func_3DD610
label_358684:
    if (ctx->pc == 0x358684u) {
        ctx->pc = 0x358684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358680u;
        // 0x358684: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358688u;
        goto label_358688;
    }
    ctx->pc = 0x358680u;
    SET_GPR_U32(ctx, 31, 0x358688u);
    ctx->pc = 0x358684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358680u;
    // 0x358684: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x358680u, 0x358688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358688u;
label_358688:
    // 0x358688: 0xc117a02  jal         func_45E808
label_35868c:
    if (ctx->pc == 0x35868Cu) {
        ctx->pc = 0x358690u;
        goto label_358690;
    }
    ctx->pc = 0x358688u;
    SET_GPR_U32(ctx, 31, 0x358690u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358688u, 0x358690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358690u;
label_358690:
    // 0x358690: 0xc117170  jal         func_45C5C0
label_358694:
    if (ctx->pc == 0x358694u) {
        ctx->pc = 0x358694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358690u;
        // 0x358694: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358698u;
        goto label_358698;
    }
    ctx->pc = 0x358690u;
    SET_GPR_U32(ctx, 31, 0x358698u);
    ctx->pc = 0x358694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358690u;
    // 0x358694: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358690u, 0x358698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358698u;
label_358698:
    // 0x358698: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35869c:
    // 0x35869c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x35869cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3586a0:
    // 0x3586a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3586a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3586a4:
    // 0x3586a4: 0xc115ce6  jal         func_457398
label_3586a8:
    if (ctx->pc == 0x3586A8u) {
        ctx->pc = 0x3586A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3586A4u;
        // 0x3586a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3586ACu;
        goto label_3586ac;
    }
    ctx->pc = 0x3586A4u;
    SET_GPR_U32(ctx, 31, 0x3586ACu);
    ctx->pc = 0x3586A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3586A4u;
    // 0x3586a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3586A4u, 0x3586ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3586ACu;
label_3586ac:
    // 0x3586ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3586acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3586b0:
    // 0x3586b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3586b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3586b4:
    // 0x3586b4: 0xc0d5236  jal         func_3548D8
label_3586b8:
    if (ctx->pc == 0x3586B8u) {
        ctx->pc = 0x3586B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3586B4u;
        // 0x3586b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3586BCu;
        goto label_3586bc;
    }
    ctx->pc = 0x3586B4u;
    SET_GPR_U32(ctx, 31, 0x3586BCu);
    ctx->pc = 0x3586B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3586B4u;
    // 0x3586b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3548D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3548D8u, 0x3586B4u, 0x3586BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3586BCu;
label_3586bc:
    // 0x3586bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3586bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3586c0:
    // 0x3586c0: 0xc117a4c  jal         func_45E930
label_3586c4:
    if (ctx->pc == 0x3586C4u) {
        ctx->pc = 0x3586C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3586C0u;
        // 0x3586c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3586C8u;
        goto label_3586c8;
    }
    ctx->pc = 0x3586C0u;
    SET_GPR_U32(ctx, 31, 0x3586C8u);
    ctx->pc = 0x3586C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3586C0u;
    // 0x3586c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3586C0u, 0x3586C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3586C8u;
label_3586c8:
    // 0x3586c8: 0xc1197a2  jal         func_465E88
label_3586cc:
    if (ctx->pc == 0x3586CCu) {
        ctx->pc = 0x3586CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3586C8u;
        // 0x3586cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3586D0u;
        goto label_3586d0;
    }
    ctx->pc = 0x3586C8u;
    SET_GPR_U32(ctx, 31, 0x3586D0u);
    ctx->pc = 0x3586CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3586C8u;
    // 0x3586cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x3586C8u, 0x3586D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3586D0u;
label_3586d0:
    // 0x3586d0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3586d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3586d4:
    // 0x3586d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3586d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3586d8:
    // 0x3586d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3586d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3586dc:
    // 0x3586dc: 0x3e00008  jr          $ra
label_3586e0:
    if (ctx->pc == 0x3586E0u) {
        ctx->pc = 0x3586E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3586DCu;
        // 0x3586e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3586E4u;
        goto label_3586e4;
    }
    ctx->pc = 0x3586DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3586E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3586DCu;
        // 0x3586e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3586DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3586E4u;
label_3586e4:
    // 0x3586e4: 0x0  nop
    ctx->pc = 0x3586e4u;
    // NOP
label_3586e8:
    // 0x3586e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3586e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3586ec:
    // 0x3586ec: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x3586ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3586f0:
    // 0x3586f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3586f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3586f4:
    // 0x3586f4: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x3586f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3586f8:
    // 0x3586f8: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x3586f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_3586fc:
    // 0x3586fc: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x3586fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_358700:
    // 0x358700: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x358700u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_358704:
    // 0x358704: 0x8fad0030  lw          $t5, 0x30($sp)
    ctx->pc = 0x358704u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_358708:
    // 0x358708: 0x85820070  lh          $v0, 0x70($t4)
    ctx->pc = 0x358708u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 112)));
label_35870c:
    // 0x35870c: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x35870cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
label_358710:
    // 0x358710: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x358710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
label_358714:
    // 0x358714: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x358714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_358718:
    // 0x358718: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x358718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
label_35871c:
    // 0x35871c: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x35871cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_358720:
    // 0x358720: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x358720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_358724:
    // 0x358724: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x358724u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_358728:
    // 0x358728: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35872c:
    // 0x35872c: 0x8d820074  lw          $v0, 0x74($t4)
    ctx->pc = 0x35872cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 116)));
label_358730:
    // 0x358730: 0x40f809  jalr        $v0
label_358734:
    if (ctx->pc == 0x358734u) {
        ctx->pc = 0x358734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358730u;
        // 0x358734: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358738u;
        goto label_358738;
    }
    ctx->pc = 0x358730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358738u);
        ctx->pc = 0x358734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358730u;
        // 0x358734: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358730u, 0x358738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358738u;
label_358738:
    // 0x358738: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x358738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_35873c:
    // 0x35873c: 0x3e00008  jr          $ra
label_358740:
    if (ctx->pc == 0x358740u) {
        ctx->pc = 0x358740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35873Cu;
        // 0x358740: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358744u;
        goto label_358744;
    }
    ctx->pc = 0x35873Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35873Cu;
        // 0x358740: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35873Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358744u;
label_358744:
    // 0x358744: 0x0  nop
    ctx->pc = 0x358744u;
    // NOP
label_358748:
    // 0x358748: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x358748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_35874c:
    // 0x35874c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x35874cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_358750:
    // 0x358750: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x358750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_358754:
    // 0x358754: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x358754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_358758:
    // 0x358758: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x358758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_35875c:
    // 0x35875c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x35875cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_358760:
    // 0x358760: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x358760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_358764:
    // 0x358764: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x358764u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358768:
    // 0x358768: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x358768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_35876c:
    // 0x35876c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x35876cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_358770:
    // 0x358770: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x358770u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_358774:
    // 0x358774: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x358774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_358778:
    // 0x358778: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x358778u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_35877c:
    // 0x35877c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x35877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_358780:
    // 0x358780: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x358780u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_358784:
    // 0x358784: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x358784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_358788:
    // 0x358788: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x358788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_35878c:
    // 0x35878c: 0x8fb700e0  lw          $s7, 0xE0($sp)
    ctx->pc = 0x35878cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_358790:
    // 0x358790: 0x8fb300e8  lw          $s3, 0xE8($sp)
    ctx->pc = 0x358790u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
label_358794:
    // 0x358794: 0xc117170  jal         func_45C5C0
label_358798:
    if (ctx->pc == 0x358798u) {
        ctx->pc = 0x358798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358794u;
        // 0x358798: 0x8fbe00f8  lw          $fp, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35879Cu;
        goto label_35879c;
    }
    ctx->pc = 0x358794u;
    SET_GPR_U32(ctx, 31, 0x35879Cu);
    ctx->pc = 0x358798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358794u;
    // 0x358798: 0x8fbe00f8  lw          $fp, 0xF8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358794u, 0x35879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35879Cu;
label_35879c:
    // 0x35879c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35879cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3587a0:
    // 0x3587a0: 0x24053000  addiu       $a1, $zero, 0x3000
    ctx->pc = 0x3587a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
label_3587a4:
    // 0x3587a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3587a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3587a8:
    // 0x3587a8: 0xc11600c  jal         func_458030
label_3587ac:
    if (ctx->pc == 0x3587ACu) {
        ctx->pc = 0x3587ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3587A8u;
        // 0x3587ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3587B0u;
        goto label_3587b0;
    }
    ctx->pc = 0x3587A8u;
    SET_GPR_U32(ctx, 31, 0x3587B0u);
    ctx->pc = 0x3587ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3587A8u;
    // 0x3587ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3587A8u, 0x3587B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3587B0u;
label_3587b0:
    // 0x3587b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3587b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3587b4:
    // 0x3587b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3587b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3587b8:
    // 0x3587b8: 0x24a5fe48  addiu       $a1, $a1, -0x1B8
    ctx->pc = 0x3587b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966856));
label_3587bc:
    // 0x3587bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3587bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3587c0:
    // 0x3587c0: 0xc1161a0  jal         func_458680
label_3587c4:
    if (ctx->pc == 0x3587C4u) {
        ctx->pc = 0x3587C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3587C0u;
        // 0x3587c4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3587C8u;
        goto label_3587c8;
    }
    ctx->pc = 0x3587C0u;
    SET_GPR_U32(ctx, 31, 0x3587C8u);
    ctx->pc = 0x3587C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3587C0u;
    // 0x3587c4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3587C0u, 0x3587C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3587C8u;
label_3587c8:
    // 0x3587c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3587c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3587cc:
    // 0x3587cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3587ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3587d0:
    // 0x3587d0: 0x24a5fd88  addiu       $a1, $a1, -0x278
    ctx->pc = 0x3587d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
label_3587d4:
    // 0x3587d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3587d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3587d8:
    // 0x3587d8: 0xc1161a0  jal         func_458680
label_3587dc:
    if (ctx->pc == 0x3587DCu) {
        ctx->pc = 0x3587DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3587D8u;
        // 0x3587dc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3587E0u;
        goto label_3587e0;
    }
    ctx->pc = 0x3587D8u;
    SET_GPR_U32(ctx, 31, 0x3587E0u);
    ctx->pc = 0x3587DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3587D8u;
    // 0x3587dc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3587D8u, 0x3587E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3587E0u;
label_3587e0:
    // 0x3587e0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3587e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3587e4:
    // 0x3587e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3587e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3587e8:
    // 0x3587e8: 0x24a5e808  addiu       $a1, $a1, -0x17F8
    ctx->pc = 0x3587e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961160));
label_3587ec:
    // 0x3587ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3587ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3587f0:
    // 0x3587f0: 0xc1161a0  jal         func_458680
label_3587f4:
    if (ctx->pc == 0x3587F4u) {
        ctx->pc = 0x3587F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3587F0u;
        // 0x3587f4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3587F8u;
        goto label_3587f8;
    }
    ctx->pc = 0x3587F0u;
    SET_GPR_U32(ctx, 31, 0x3587F8u);
    ctx->pc = 0x3587F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3587F0u;
    // 0x3587f4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3587F0u, 0x3587F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3587F8u;
label_3587f8:
    // 0x3587f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3587f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3587fc:
    // 0x3587fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3587fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358800:
    // 0x358800: 0x24a5fe50  addiu       $a1, $a1, -0x1B0
    ctx->pc = 0x358800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966864));
label_358804:
    // 0x358804: 0x3c060009  lui         $a2, 0x9
    ctx->pc = 0x358804u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)9 << 16));
label_358808:
    // 0x358808: 0xc1161a0  jal         func_458680
label_35880c:
    if (ctx->pc == 0x35880Cu) {
        ctx->pc = 0x35880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358808u;
        // 0x35880c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358810u;
        goto label_358810;
    }
    ctx->pc = 0x358808u;
    SET_GPR_U32(ctx, 31, 0x358810u);
    ctx->pc = 0x35880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358808u;
    // 0x35880c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358808u, 0x358810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358810u;
label_358810:
    // 0x358810: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_358814:
    if (ctx->pc == 0x358814u) {
        ctx->pc = 0x358814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358810u;
        // 0x358814: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358818u;
        goto label_358818;
    }
    ctx->pc = 0x358810u;
    {
        const bool branch_taken_0x358810 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x358814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358810u;
        // 0x358814: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358810) {
            ctx->pc = 0x358828u;
            goto label_358828;
        }
    }
    ctx->pc = 0x358818u;
label_358818:
    // 0x358818: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x358818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35881c:
    // 0x35881c: 0x24a5fe00  addiu       $a1, $a1, -0x200
    ctx->pc = 0x35881cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966784));
label_358820:
    // 0x358820: 0xc116110  jal         func_458440
label_358824:
    if (ctx->pc == 0x358824u) {
        ctx->pc = 0x358824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358820u;
        // 0x358824: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358828u;
        goto label_358828;
    }
    ctx->pc = 0x358820u;
    SET_GPR_U32(ctx, 31, 0x358828u);
    ctx->pc = 0x358824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358820u;
    // 0x358824: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x358820u, 0x358828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358828u;
label_358828:
    // 0x358828: 0x12e0000c  beqz        $s7, . + 4 + (0xC << 2)
label_35882c:
    if (ctx->pc == 0x35882Cu) {
        ctx->pc = 0x35882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358828u;
        // 0x35882c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358830u;
        goto label_358830;
    }
    ctx->pc = 0x358828u;
    {
        const bool branch_taken_0x358828 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x35882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358828u;
        // 0x35882c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358828) {
            ctx->pc = 0x35885Cu;
            goto label_35885c;
        }
    }
    ctx->pc = 0x358830u;
label_358830:
    // 0x358830: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x358830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_358834:
    // 0x358834: 0x24a5e818  addiu       $a1, $a1, -0x17E8
    ctx->pc = 0x358834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961176));
label_358838:
    // 0x358838: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35883c:
    // 0x35883c: 0xc1161a0  jal         func_458680
label_358840:
    if (ctx->pc == 0x358840u) {
        ctx->pc = 0x358840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35883Cu;
        // 0x358840: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358844u;
        goto label_358844;
    }
    ctx->pc = 0x35883Cu;
    SET_GPR_U32(ctx, 31, 0x358844u);
    ctx->pc = 0x358840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35883Cu;
    // 0x358840: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x35883Cu, 0x358844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358844u;
label_358844:
    // 0x358844: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x358844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_358848:
    // 0x358848: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x358848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_35884c:
    // 0x35884c: 0x24a5e828  addiu       $a1, $a1, -0x17D8
    ctx->pc = 0x35884cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961192));
label_358850:
    // 0x358850: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358854:
    // 0x358854: 0xc1161a0  jal         func_458680
label_358858:
    if (ctx->pc == 0x358858u) {
        ctx->pc = 0x358858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358854u;
        // 0x358858: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35885Cu;
        goto label_35885c;
    }
    ctx->pc = 0x358854u;
    SET_GPR_U32(ctx, 31, 0x35885Cu);
    ctx->pc = 0x358858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358854u;
    // 0x358858: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358854u, 0x35885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35885Cu;
label_35885c:
    // 0x35885c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_358860:
    if (ctx->pc == 0x358860u) {
        ctx->pc = 0x358860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35885Cu;
        // 0x358860: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358864u;
        goto label_358864;
    }
    ctx->pc = 0x35885Cu;
    {
        const bool branch_taken_0x35885c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x358860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35885Cu;
        // 0x358860: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35885c) {
            ctx->pc = 0x358878u;
            goto label_358878;
        }
    }
    ctx->pc = 0x358864u;
label_358864:
    // 0x358864: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x358864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_358868:
    // 0x358868: 0x24a5fe58  addiu       $a1, $a1, -0x1A8
    ctx->pc = 0x358868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966872));
label_35886c:
    // 0x35886c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35886cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358870:
    // 0x358870: 0xc1161a0  jal         func_458680
label_358874:
    if (ctx->pc == 0x358874u) {
        ctx->pc = 0x358874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358870u;
        // 0x358874: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358878u;
        goto label_358878;
    }
    ctx->pc = 0x358870u;
    SET_GPR_U32(ctx, 31, 0x358878u);
    ctx->pc = 0x358874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358870u;
    // 0x358874: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358870u, 0x358878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358878u;
label_358878:
    // 0x358878: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
label_35887c:
    if (ctx->pc == 0x35887Cu) {
        ctx->pc = 0x35887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358878u;
        // 0x35887c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358880u;
        goto label_358880;
    }
    ctx->pc = 0x358878u;
    {
        const bool branch_taken_0x358878 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x35887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358878u;
        // 0x35887c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358878) {
            ctx->pc = 0x358894u;
            goto label_358894;
        }
    }
    ctx->pc = 0x358880u;
label_358880:
    // 0x358880: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x358880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_358884:
    // 0x358884: 0x24a5fe60  addiu       $a1, $a1, -0x1A0
    ctx->pc = 0x358884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966880));
label_358888:
    // 0x358888: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35888c:
    // 0x35888c: 0xc1161a0  jal         func_458680
label_358890:
    if (ctx->pc == 0x358890u) {
        ctx->pc = 0x358890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35888Cu;
        // 0x358890: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358894u;
        goto label_358894;
    }
    ctx->pc = 0x35888Cu;
    SET_GPR_U32(ctx, 31, 0x358894u);
    ctx->pc = 0x358890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35888Cu;
    // 0x358890: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x35888Cu, 0x358894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358894u;
label_358894:
    // 0x358894: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
label_358898:
    if (ctx->pc == 0x358898u) {
        ctx->pc = 0x358898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358894u;
        // 0x358898: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35889Cu;
        goto label_35889c;
    }
    ctx->pc = 0x358894u;
    {
        const bool branch_taken_0x358894 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x358898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358894u;
        // 0x358898: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358894) {
            ctx->pc = 0x3588C8u;
            goto label_3588c8;
        }
    }
    ctx->pc = 0x35889Cu;
label_35889c:
    // 0x35889c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35889cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3588a0:
    // 0x3588a0: 0x2610fe68  addiu       $s0, $s0, -0x198
    ctx->pc = 0x3588a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966888));
label_3588a4:
    // 0x3588a4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3588a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3588a8:
    // 0x3588a8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3588a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3588ac:
    // 0x3588ac: 0x40f809  jalr        $v0
label_3588b0:
    if (ctx->pc == 0x3588B0u) {
        ctx->pc = 0x3588B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588ACu;
        // 0x3588b0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3588B4u;
        goto label_3588b4;
    }
    ctx->pc = 0x3588ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3588B4u);
        ctx->pc = 0x3588B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588ACu;
        // 0x3588b0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3588ACu, 0x3588B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3588B4u;
label_3588b4:
    // 0x3588b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3588b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3588b8:
    // 0x3588b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3588b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3588bc:
    // 0x3588bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3588bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3588c0:
    // 0x3588c0: 0xc1161a0  jal         func_458680
label_3588c4:
    if (ctx->pc == 0x3588C4u) {
        ctx->pc = 0x3588C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588C0u;
        // 0x3588c4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3588C8u;
        goto label_3588c8;
    }
    ctx->pc = 0x3588C0u;
    SET_GPR_U32(ctx, 31, 0x3588C8u);
    ctx->pc = 0x3588C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3588C0u;
    // 0x3588c4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3588C0u, 0x3588C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3588C8u;
label_3588c8:
    // 0x3588c8: 0x13c00015  beqz        $fp, . + 4 + (0x15 << 2)
label_3588cc:
    if (ctx->pc == 0x3588CCu) {
        ctx->pc = 0x3588D0u;
        goto label_3588d0;
    }
    ctx->pc = 0x3588C8u;
    {
        const bool branch_taken_0x3588c8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x3588c8) {
            ctx->pc = 0x358920u;
            goto label_358920;
        }
    }
    ctx->pc = 0x3588D0u;
label_3588d0:
    // 0x3588d0: 0xc117170  jal         func_45C5C0
label_3588d4:
    if (ctx->pc == 0x3588D4u) {
        ctx->pc = 0x3588D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588D0u;
        // 0x3588d4: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3588D8u;
        goto label_3588d8;
    }
    ctx->pc = 0x3588D0u;
    SET_GPR_U32(ctx, 31, 0x3588D8u);
    ctx->pc = 0x3588D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3588D0u;
    // 0x3588d4: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3588D0u, 0x3588D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3588D8u;
label_3588d8:
    // 0x3588d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3588d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3588dc:
    // 0x3588dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3588dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3588e0:
    // 0x3588e0: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x3588e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_3588e4:
    // 0x3588e4: 0xc11600c  jal         func_458030
label_3588e8:
    if (ctx->pc == 0x3588E8u) {
        ctx->pc = 0x3588E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588E4u;
        // 0x3588e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3588ECu;
        goto label_3588ec;
    }
    ctx->pc = 0x3588E4u;
    SET_GPR_U32(ctx, 31, 0x3588ECu);
    ctx->pc = 0x3588E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3588E4u;
    // 0x3588e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3588E4u, 0x3588ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3588ECu;
label_3588ec:
    // 0x3588ec: 0xc116272  jal         func_4589C8
label_3588f0:
    if (ctx->pc == 0x3588F0u) {
        ctx->pc = 0x3588F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588ECu;
        // 0x3588f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3588F4u;
        goto label_3588f4;
    }
    ctx->pc = 0x3588ECu;
    SET_GPR_U32(ctx, 31, 0x3588F4u);
    ctx->pc = 0x3588F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3588ECu;
    // 0x3588f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4589C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4589C8u, 0x3588ECu, 0x3588F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3588F4u;
label_3588f4:
    // 0x3588f4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x3588f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3588f8:
    // 0x3588f8: 0xc116332  jal         func_458CC8
label_3588fc:
    if (ctx->pc == 0x3588FCu) {
        ctx->pc = 0x3588FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588F8u;
        // 0x3588fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358900u;
        goto label_358900;
    }
    ctx->pc = 0x3588F8u;
    SET_GPR_U32(ctx, 31, 0x358900u);
    ctx->pc = 0x3588FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3588F8u;
    // 0x3588fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x3588F8u, 0x358900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358900u;
label_358900:
    // 0x358900: 0xc0d2ef0  jal         func_34BBC0
label_358904:
    if (ctx->pc == 0x358904u) {
        ctx->pc = 0x358904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358900u;
        // 0x358904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358908u;
        goto label_358908;
    }
    ctx->pc = 0x358900u;
    SET_GPR_U32(ctx, 31, 0x358908u);
    ctx->pc = 0x358904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358900u;
    // 0x358904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BBC0u, 0x358900u, 0x358908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358908u;
label_358908:
    // 0x358908: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35890c:
    // 0x35890c: 0xc116332  jal         func_458CC8
label_358910:
    if (ctx->pc == 0x358910u) {
        ctx->pc = 0x358910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35890Cu;
        // 0x358910: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358914u;
        goto label_358914;
    }
    ctx->pc = 0x35890Cu;
    SET_GPR_U32(ctx, 31, 0x358914u);
    ctx->pc = 0x358910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35890Cu;
    // 0x358910: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x35890Cu, 0x358914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358914u;
label_358914:
    // 0x358914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358918:
    // 0x358918: 0xc11608c  jal         func_458230
label_35891c:
    if (ctx->pc == 0x35891Cu) {
        ctx->pc = 0x35891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358918u;
        // 0x35891c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358920u;
        goto label_358920;
    }
    ctx->pc = 0x358918u;
    SET_GPR_U32(ctx, 31, 0x358920u);
    ctx->pc = 0x35891Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358918u;
    // 0x35891c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358918u, 0x358920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358920u;
label_358920:
    // 0x358920: 0xc117a02  jal         func_45E808
label_358924:
    if (ctx->pc == 0x358924u) {
        ctx->pc = 0x358928u;
        goto label_358928;
    }
    ctx->pc = 0x358920u;
    SET_GPR_U32(ctx, 31, 0x358928u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358920u, 0x358928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358928u;
label_358928:
    // 0x358928: 0xc117170  jal         func_45C5C0
label_35892c:
    if (ctx->pc == 0x35892Cu) {
        ctx->pc = 0x35892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358928u;
        // 0x35892c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358930u;
        goto label_358930;
    }
    ctx->pc = 0x358928u;
    SET_GPR_U32(ctx, 31, 0x358930u);
    ctx->pc = 0x35892Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358928u;
    // 0x35892c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358928u, 0x358930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358930u;
label_358930:
    // 0x358930: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358930u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358934:
    // 0x358934: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x358934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358938:
    // 0x358938: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35893c:
    // 0x35893c: 0xc115ce6  jal         func_457398
label_358940:
    if (ctx->pc == 0x358940u) {
        ctx->pc = 0x358940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35893Cu;
        // 0x358940: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358944u;
        goto label_358944;
    }
    ctx->pc = 0x35893Cu;
    SET_GPR_U32(ctx, 31, 0x358944u);
    ctx->pc = 0x358940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35893Cu;
    // 0x358940: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35893Cu, 0x358944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358944u;
label_358944:
    // 0x358944: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x358944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_358948:
    // 0x358948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x358948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35894c:
    // 0x35894c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x35894cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_358950:
    // 0x358950: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x358950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_358954:
    // 0x358954: 0x40f809  jalr        $v0
label_358958:
    if (ctx->pc == 0x358958u) {
        ctx->pc = 0x358958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358954u;
        // 0x358958: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35895Cu;
        goto label_35895c;
    }
    ctx->pc = 0x358954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35895Cu);
        ctx->pc = 0x358958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358954u;
        // 0x358958: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358954u, 0x35895Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35895Cu;
label_35895c:
    // 0x35895c: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x35895cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_358960:
    // 0x358960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358964:
    // 0x358964: 0xc0d52ca  jal         func_354B28
label_358968:
    if (ctx->pc == 0x358968u) {
        ctx->pc = 0x358968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358964u;
        // 0x358968: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35896Cu;
        goto label_35896c;
    }
    ctx->pc = 0x358964u;
    SET_GPR_U32(ctx, 31, 0x35896Cu);
    ctx->pc = 0x358968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358964u;
    // 0x358968: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x354B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x354B28u, 0x358964u, 0x35896Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35896Cu;
label_35896c:
    // 0x35896c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35896cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358970:
    // 0x358970: 0xc117a4c  jal         func_45E930
label_358974:
    if (ctx->pc == 0x358974u) {
        ctx->pc = 0x358974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358970u;
        // 0x358974: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358978u;
        goto label_358978;
    }
    ctx->pc = 0x358970u;
    SET_GPR_U32(ctx, 31, 0x358978u);
    ctx->pc = 0x358974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358970u;
    // 0x358974: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x358970u, 0x358978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358978u;
label_358978:
    // 0x358978: 0xc1197a2  jal         func_465E88
label_35897c:
    if (ctx->pc == 0x35897Cu) {
        ctx->pc = 0x35897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358978u;
        // 0x35897c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358980u;
        goto label_358980;
    }
    ctx->pc = 0x358978u;
    SET_GPR_U32(ctx, 31, 0x358980u);
    ctx->pc = 0x35897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358978u;
    // 0x35897c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358978u, 0x358980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358980u;
label_358980:
    // 0x358980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x358980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358984:
    // 0x358984: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358988:
    // 0x358988: 0xc11608c  jal         func_458230
label_35898c:
    if (ctx->pc == 0x35898Cu) {
        ctx->pc = 0x35898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358988u;
        // 0x35898c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358990u;
        goto label_358990;
    }
    ctx->pc = 0x358988u;
    SET_GPR_U32(ctx, 31, 0x358990u);
    ctx->pc = 0x35898Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358988u;
    // 0x35898c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358988u, 0x358990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358990u;
label_358990:
    // 0x358990: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x358990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358994:
    // 0x358994: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x358994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_358998:
    // 0x358998: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x358998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_35899c:
    // 0x35899c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x35899cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3589a0:
    // 0x3589a0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3589a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3589a4:
    // 0x3589a4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3589a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3589a8:
    // 0x3589a8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x3589a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3589ac:
    // 0x3589ac: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x3589acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3589b0:
    // 0x3589b0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x3589b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3589b4:
    // 0x3589b4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x3589b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3589b8:
    // 0x3589b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3589b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3589bc:
    // 0x3589bc: 0x3e00008  jr          $ra
label_3589c0:
    if (ctx->pc == 0x3589C0u) {
        ctx->pc = 0x3589C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3589BCu;
        // 0x3589c0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3589C4u;
        goto label_3589c4;
    }
    ctx->pc = 0x3589BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3589C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3589BCu;
        // 0x3589c0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3589BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3589C4u;
label_3589c4:
    // 0x3589c4: 0x0  nop
    ctx->pc = 0x3589c4u;
    // NOP
label_3589c8:
    // 0x3589c8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3589c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_3589cc:
    // 0x3589cc: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x3589ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_3589d0:
    // 0x3589d0: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x3589d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_3589d4:
    // 0x3589d4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3589d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3589d8:
    // 0x3589d8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x3589d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
label_3589dc:
    // 0x3589dc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3589dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3589e0:
    // 0x3589e0: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x3589e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
label_3589e4:
    // 0x3589e4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3589e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3589e8:
    // 0x3589e8: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3589e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_3589ec:
    // 0x3589ec: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x3589ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
label_3589f0:
    // 0x3589f0: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x3589f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
label_3589f4:
    // 0x3589f4: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x3589f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
label_3589f8:
    // 0x3589f8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x3589f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_3589fc:
    // 0x3589fc: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x3589fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_358a00:
    // 0x358a00: 0xc117170  jal         func_45C5C0
label_358a04:
    if (ctx->pc == 0x358A04u) {
        ctx->pc = 0x358A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A00u;
        // 0x358a04: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A08u;
        goto label_358a08;
    }
    ctx->pc = 0x358A00u;
    SET_GPR_U32(ctx, 31, 0x358A08u);
    ctx->pc = 0x358A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A00u;
    // 0x358a04: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358A00u, 0x358A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A08u;
label_358a08:
    // 0x358a08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x358a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358a0c:
    // 0x358a0c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x358a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_358a10:
    // 0x358a10: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x358a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_358a14:
    // 0x358a14: 0xc11600c  jal         func_458030
label_358a18:
    if (ctx->pc == 0x358A18u) {
        ctx->pc = 0x358A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A14u;
        // 0x358a18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A1Cu;
        goto label_358a1c;
    }
    ctx->pc = 0x358A14u;
    SET_GPR_U32(ctx, 31, 0x358A1Cu);
    ctx->pc = 0x358A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A14u;
    // 0x358a18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x358A14u, 0x358A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A1Cu;
label_358a1c:
    // 0x358a1c: 0xc117170  jal         func_45C5C0
label_358a20:
    if (ctx->pc == 0x358A20u) {
        ctx->pc = 0x358A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A1Cu;
        // 0x358a20: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A24u;
        goto label_358a24;
    }
    ctx->pc = 0x358A1Cu;
    SET_GPR_U32(ctx, 31, 0x358A24u);
    ctx->pc = 0x358A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A1Cu;
    // 0x358a20: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358A1Cu, 0x358A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A24u;
label_358a24:
    // 0x358a24: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x358a24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358a28:
    // 0x358a28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x358a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358a2c:
    // 0x358a2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358a30:
    // 0x358a30: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x358a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_358a34:
    // 0x358a34: 0xc11600c  jal         func_458030
label_358a38:
    if (ctx->pc == 0x358A38u) {
        ctx->pc = 0x358A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A34u;
        // 0x358a38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A3Cu;
        goto label_358a3c;
    }
    ctx->pc = 0x358A34u;
    SET_GPR_U32(ctx, 31, 0x358A3Cu);
    ctx->pc = 0x358A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A34u;
    // 0x358a38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x358A34u, 0x358A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A3Cu;
label_358a3c:
    // 0x358a3c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_358a40:
    if (ctx->pc == 0x358A40u) {
        ctx->pc = 0x358A44u;
        goto label_358a44;
    }
    ctx->pc = 0x358A3Cu;
    {
        const bool branch_taken_0x358a3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x358a3c) {
            ctx->pc = 0x358A5Cu;
            goto label_358a5c;
        }
    }
    ctx->pc = 0x358A44u;
label_358a44:
    // 0x358a44: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x358a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_358a48:
    // 0x358a48: 0xc116332  jal         func_458CC8
label_358a4c:
    if (ctx->pc == 0x358A4Cu) {
        ctx->pc = 0x358A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A48u;
        // 0x358a4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A50u;
        goto label_358a50;
    }
    ctx->pc = 0x358A48u;
    SET_GPR_U32(ctx, 31, 0x358A50u);
    ctx->pc = 0x358A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A48u;
    // 0x358a4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x358A48u, 0x358A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A50u;
label_358a50:
    // 0x358a50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x358a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_358a54:
    // 0x358a54: 0xc116332  jal         func_458CC8
label_358a58:
    if (ctx->pc == 0x358A58u) {
        ctx->pc = 0x358A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A54u;
        // 0x358a58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A5Cu;
        goto label_358a5c;
    }
    ctx->pc = 0x358A54u;
    SET_GPR_U32(ctx, 31, 0x358A5Cu);
    ctx->pc = 0x358A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A54u;
    // 0x358a58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x358A54u, 0x358A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A5Cu;
label_358a5c:
    // 0x358a5c: 0xc1171a0  jal         func_45C680
label_358a60:
    if (ctx->pc == 0x358A60u) {
        ctx->pc = 0x358A64u;
        goto label_358a64;
    }
    ctx->pc = 0x358A5Cu;
    SET_GPR_U32(ctx, 31, 0x358A64u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x358A5Cu, 0x358A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A64u;
label_358a64:
    // 0x358a64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x358a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_358a68:
    // 0x358a68: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x358a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_358a6c:
    // 0x358a6c: 0x27a60084  addiu       $a2, $sp, 0x84
    ctx->pc = 0x358a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
label_358a70:
    // 0x358a70: 0x27a70088  addiu       $a3, $sp, 0x88
    ctx->pc = 0x358a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
label_358a74:
    // 0x358a74: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x358a74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_358a78:
    // 0x358a78: 0x27a8008c  addiu       $t0, $sp, 0x8C
    ctx->pc = 0x358a78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
label_358a7c:
    // 0x358a7c: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x358a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_358a80:
    // 0x358a80: 0x27a90090  addiu       $t1, $sp, 0x90
    ctx->pc = 0x358a80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_358a84:
    // 0x358a84: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x358a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_358a88:
    // 0x358a88: 0x27aa0094  addiu       $t2, $sp, 0x94
    ctx->pc = 0x358a88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_358a8c:
    // 0x358a8c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x358a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_358a90:
    // 0x358a90: 0x40f809  jalr        $v0
label_358a94:
    if (ctx->pc == 0x358A94u) {
        ctx->pc = 0x358A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A90u;
        // 0x358a94: 0x27ab0098  addiu       $t3, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A98u;
        goto label_358a98;
    }
    ctx->pc = 0x358A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358A98u);
        ctx->pc = 0x358A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A90u;
        // 0x358a94: 0x27ab0098  addiu       $t3, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358A90u, 0x358A98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358A98u;
label_358a98:
    // 0x358a98: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x358a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_358a9c:
    // 0x358a9c: 0xc116332  jal         func_458CC8
label_358aa0:
    if (ctx->pc == 0x358AA0u) {
        ctx->pc = 0x358AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A9Cu;
        // 0x358aa0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358AA4u;
        goto label_358aa4;
    }
    ctx->pc = 0x358A9Cu;
    SET_GPR_U32(ctx, 31, 0x358AA4u);
    ctx->pc = 0x358AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A9Cu;
    // 0x358aa0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x358A9Cu, 0x358AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358AA4u;
label_358aa4:
    // 0x358aa4: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x358aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_358aa8:
    // 0x358aa8: 0xc116332  jal         func_458CC8
label_358aac:
    if (ctx->pc == 0x358AACu) {
        ctx->pc = 0x358AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AA8u;
        // 0x358aac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358AB0u;
        goto label_358ab0;
    }
    ctx->pc = 0x358AA8u;
    SET_GPR_U32(ctx, 31, 0x358AB0u);
    ctx->pc = 0x358AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358AA8u;
    // 0x358aac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x358AA8u, 0x358AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358AB0u;
label_358ab0:
    // 0x358ab0: 0xc117170  jal         func_45C5C0
label_358ab4:
    if (ctx->pc == 0x358AB4u) {
        ctx->pc = 0x358AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AB0u;
        // 0x358ab4: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358AB8u;
        goto label_358ab8;
    }
    ctx->pc = 0x358AB0u;
    SET_GPR_U32(ctx, 31, 0x358AB8u);
    ctx->pc = 0x358AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358AB0u;
    // 0x358ab4: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358AB0u, 0x358AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358AB8u;
label_358ab8:
    // 0x358ab8: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x358ab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358abc:
    // 0x358abc: 0x24053000  addiu       $a1, $zero, 0x3000
    ctx->pc = 0x358abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
label_358ac0:
    // 0x358ac0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x358ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358ac4:
    // 0x358ac4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x358ac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358ac8:
    // 0x358ac8: 0xc11600c  jal         func_458030
label_358acc:
    if (ctx->pc == 0x358ACCu) {
        ctx->pc = 0x358ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AC8u;
        // 0x358acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358AD0u;
        goto label_358ad0;
    }
    ctx->pc = 0x358AC8u;
    SET_GPR_U32(ctx, 31, 0x358AD0u);
    ctx->pc = 0x358ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358AC8u;
    // 0x358acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x358AC8u, 0x358AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358AD0u;
label_358ad0:
    // 0x358ad0: 0xc115ad6  jal         func_456B58
label_358ad4:
    if (ctx->pc == 0x358AD4u) {
        ctx->pc = 0x358AD8u;
        goto label_358ad8;
    }
    ctx->pc = 0x358AD0u;
    SET_GPR_U32(ctx, 31, 0x358AD8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x358AD0u, 0x358AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358AD8u;
label_358ad8:
    // 0x358ad8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x358ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_358adc:
    // 0x358adc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x358adcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_358ae0:
    // 0x358ae0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x358ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_358ae4:
    // 0x358ae4: 0xa0f809  jalr        $a1
label_358ae8:
    if (ctx->pc == 0x358AE8u) {
        ctx->pc = 0x358AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AE4u;
        // 0x358ae8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358AECu;
        goto label_358aec;
    }
    ctx->pc = 0x358AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x358AECu);
        ctx->pc = 0x358AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AE4u;
        // 0x358ae8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358AE4u, 0x358AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358AECu;
label_358aec:
    // 0x358aec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x358aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_358af0:
    // 0x358af0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x358af0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_358af4:
    // 0x358af4: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x358af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_358af8:
    // 0x358af8: 0xa0f809  jalr        $a1
label_358afc:
    if (ctx->pc == 0x358AFCu) {
        ctx->pc = 0x358AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AF8u;
        // 0x358afc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B00u;
        goto label_358b00;
    }
    ctx->pc = 0x358AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x358B00u);
        ctx->pc = 0x358AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AF8u;
        // 0x358afc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358AF8u, 0x358B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358B00u;
label_358b00:
    // 0x358b00: 0x8fa70084  lw          $a3, 0x84($sp)
    ctx->pc = 0x358b00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_358b04:
    // 0x358b04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x358b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358b08:
    // 0x358b08: 0x8fa80088  lw          $t0, 0x88($sp)
    ctx->pc = 0x358b08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_358b0c:
    // 0x358b0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358b10:
    // 0x358b10: 0x8faa0080  lw          $t2, 0x80($sp)
    ctx->pc = 0x358b10u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_358b14:
    // 0x358b14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358b18:
    // 0x358b18: 0x8fab008c  lw          $t3, 0x8C($sp)
    ctx->pc = 0x358b18u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_358b1c:
    // 0x358b1c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x358b1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358b20:
    // 0x358b20: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x358b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
label_358b24:
    // 0x358b24: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x358b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_358b28:
    // 0x358b28: 0xc0d2d8e  jal         func_34B638
label_358b2c:
    if (ctx->pc == 0x358B2Cu) {
        ctx->pc = 0x358B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B28u;
        // 0x358b2c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B30u;
        goto label_358b30;
    }
    ctx->pc = 0x358B28u;
    SET_GPR_U32(ctx, 31, 0x358B30u);
    ctx->pc = 0x358B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358B28u;
    // 0x358b2c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34B638u, 0x358B28u, 0x358B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B30u;
label_358b30:
    // 0x358b30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x358b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_358b34:
    // 0x358b34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358b38:
    // 0x358b38: 0x24a5fe50  addiu       $a1, $a1, -0x1B0
    ctx->pc = 0x358b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966864));
label_358b3c:
    // 0x358b3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358b40:
    // 0x358b40: 0xc1161a0  jal         func_458680
label_358b44:
    if (ctx->pc == 0x358B44u) {
        ctx->pc = 0x358B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B40u;
        // 0x358b44: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B48u;
        goto label_358b48;
    }
    ctx->pc = 0x358B40u;
    SET_GPR_U32(ctx, 31, 0x358B48u);
    ctx->pc = 0x358B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358B40u;
    // 0x358b44: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358B40u, 0x358B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B48u;
label_358b48:
    // 0x358b48: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_358b4c:
    if (ctx->pc == 0x358B4Cu) {
        ctx->pc = 0x358B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B48u;
        // 0x358b4c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B50u;
        goto label_358b50;
    }
    ctx->pc = 0x358B48u;
    {
        const bool branch_taken_0x358b48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x358B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B48u;
        // 0x358b4c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358b48) {
            ctx->pc = 0x358B60u;
            goto label_358b60;
        }
    }
    ctx->pc = 0x358B50u;
label_358b50:
    // 0x358b50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x358b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_358b54:
    // 0x358b54: 0x24a5fe70  addiu       $a1, $a1, -0x190
    ctx->pc = 0x358b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966896));
label_358b58:
    // 0x358b58: 0xc116110  jal         func_458440
label_358b5c:
    if (ctx->pc == 0x358B5Cu) {
        ctx->pc = 0x358B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B58u;
        // 0x358b5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B60u;
        goto label_358b60;
    }
    ctx->pc = 0x358B58u;
    SET_GPR_U32(ctx, 31, 0x358B60u);
    ctx->pc = 0x358B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358B58u;
    // 0x358b5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x358B58u, 0x358B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B60u;
label_358b60:
    // 0x358b60: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x358b60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_358b64:
    // 0x358b64: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_358b68:
    if (ctx->pc == 0x358B68u) {
        ctx->pc = 0x358B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B64u;
        // 0x358b68: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B6Cu;
        goto label_358b6c;
    }
    ctx->pc = 0x358B64u;
    {
        const bool branch_taken_0x358b64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x358B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B64u;
        // 0x358b68: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358b64) {
            ctx->pc = 0x358B7Cu;
            goto label_358b7c;
        }
    }
    ctx->pc = 0x358B6Cu;
label_358b6c:
    // 0x358b6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x358b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_358b70:
    // 0x358b70: 0x24a5e828  addiu       $a1, $a1, -0x17D8
    ctx->pc = 0x358b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961192));
label_358b74:
    // 0x358b74: 0xc1161a0  jal         func_458680
label_358b78:
    if (ctx->pc == 0x358B78u) {
        ctx->pc = 0x358B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B74u;
        // 0x358b78: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B7Cu;
        goto label_358b7c;
    }
    ctx->pc = 0x358B74u;
    SET_GPR_U32(ctx, 31, 0x358B7Cu);
    ctx->pc = 0x358B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358B74u;
    // 0x358b78: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358B74u, 0x358B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B7Cu;
label_358b7c:
    // 0x358b7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x358b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_358b80:
    // 0x358b80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x358b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_358b84:
    // 0x358b84: 0x24a5fd90  addiu       $a1, $a1, -0x270
    ctx->pc = 0x358b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966672));
label_358b88:
    // 0x358b88: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x358b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_358b8c:
    // 0x358b8c: 0xc1161a0  jal         func_458680
label_358b90:
    if (ctx->pc == 0x358B90u) {
        ctx->pc = 0x358B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B8Cu;
        // 0x358b90: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B94u;
        goto label_358b94;
    }
    ctx->pc = 0x358B8Cu;
    SET_GPR_U32(ctx, 31, 0x358B94u);
    ctx->pc = 0x358B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358B8Cu;
    // 0x358b90: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358B8Cu, 0x358B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B94u;
label_358b94:
    // 0x358b94: 0xc117230  jal         func_45C8C0
label_358b98:
    if (ctx->pc == 0x358B98u) {
        ctx->pc = 0x358B9Cu;
        goto label_358b9c;
    }
    ctx->pc = 0x358B94u;
    SET_GPR_U32(ctx, 31, 0x358B9Cu);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x358B94u, 0x358B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B9Cu;
label_358b9c:
    // 0x358b9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x358b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_358ba0:
    // 0x358ba0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x358ba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_358ba4:
    // 0x358ba4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x358ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_358ba8:
    // 0x358ba8: 0xa0f809  jalr        $a1
label_358bac:
    if (ctx->pc == 0x358BACu) {
        ctx->pc = 0x358BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BA8u;
        // 0x358bac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BB0u;
        goto label_358bb0;
    }
    ctx->pc = 0x358BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x358BB0u);
        ctx->pc = 0x358BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BA8u;
        // 0x358bac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358BA8u, 0x358BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358BB0u;
label_358bb0:
    // 0x358bb0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x358bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_358bb4:
    // 0x358bb4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_358bb8:
    if (ctx->pc == 0x358BB8u) {
        ctx->pc = 0x358BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BB4u;
        // 0x358bb8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BBCu;
        goto label_358bbc;
    }
    ctx->pc = 0x358BB4u;
    {
        const bool branch_taken_0x358bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x358BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BB4u;
        // 0x358bb8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358bb4) {
            ctx->pc = 0x358BD8u;
            goto label_358bd8;
        }
    }
    ctx->pc = 0x358BBCu;
label_358bbc:
    // 0x358bbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x358bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_358bc0:
    // 0x358bc0: 0x24a5fe78  addiu       $a1, $a1, -0x188
    ctx->pc = 0x358bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966904));
label_358bc4:
    // 0x358bc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358bc8:
    // 0x358bc8: 0xc1161a0  jal         func_458680
label_358bcc:
    if (ctx->pc == 0x358BCCu) {
        ctx->pc = 0x358BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BC8u;
        // 0x358bcc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BD0u;
        goto label_358bd0;
    }
    ctx->pc = 0x358BC8u;
    SET_GPR_U32(ctx, 31, 0x358BD0u);
    ctx->pc = 0x358BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358BC8u;
    // 0x358bcc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358BC8u, 0x358BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358BD0u;
label_358bd0:
    // 0x358bd0: 0x10000007  b           . + 4 + (0x7 << 2)
label_358bd4:
    if (ctx->pc == 0x358BD4u) {
        ctx->pc = 0x358BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BD0u;
        // 0x358bd4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BD8u;
        goto label_358bd8;
    }
    ctx->pc = 0x358BD0u;
    {
        const bool branch_taken_0x358bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x358BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BD0u;
        // 0x358bd4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358bd0) {
            ctx->pc = 0x358BF0u;
            goto label_358bf0;
        }
    }
    ctx->pc = 0x358BD8u;
label_358bd8:
    // 0x358bd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x358bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_358bdc:
    // 0x358bdc: 0x24a5fe78  addiu       $a1, $a1, -0x188
    ctx->pc = 0x358bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966904));
label_358be0:
    // 0x358be0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x358be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_358be4:
    // 0x358be4: 0xc1161a0  jal         func_458680
label_358be8:
    if (ctx->pc == 0x358BE8u) {
        ctx->pc = 0x358BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BE4u;
        // 0x358be8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BECu;
        goto label_358bec;
    }
    ctx->pc = 0x358BE4u;
    SET_GPR_U32(ctx, 31, 0x358BECu);
    ctx->pc = 0x358BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358BE4u;
    // 0x358be8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358BE4u, 0x358BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358BECu;
label_358bec:
    // 0x358bec: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x358becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_358bf0:
    // 0x358bf0: 0xc116332  jal         func_458CC8
label_358bf4:
    if (ctx->pc == 0x358BF4u) {
        ctx->pc = 0x358BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BF0u;
        // 0x358bf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BF8u;
        goto label_358bf8;
    }
    ctx->pc = 0x358BF0u;
    SET_GPR_U32(ctx, 31, 0x358BF8u);
    ctx->pc = 0x358BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358BF0u;
    // 0x358bf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x358BF0u, 0x358BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358BF8u;
label_358bf8:
    // 0x358bf8: 0xc0d2ef0  jal         func_34BBC0
label_358bfc:
    if (ctx->pc == 0x358BFCu) {
        ctx->pc = 0x358BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BF8u;
        // 0x358bfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C00u;
        goto label_358c00;
    }
    ctx->pc = 0x358BF8u;
    SET_GPR_U32(ctx, 31, 0x358C00u);
    ctx->pc = 0x358BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358BF8u;
    // 0x358bfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BBC0u, 0x358BF8u, 0x358C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C00u;
label_358c00:
    // 0x358c00: 0xc117a02  jal         func_45E808
label_358c04:
    if (ctx->pc == 0x358C04u) {
        ctx->pc = 0x358C08u;
        goto label_358c08;
    }
    ctx->pc = 0x358C00u;
    SET_GPR_U32(ctx, 31, 0x358C08u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358C00u, 0x358C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C08u;
label_358c08:
    // 0x358c08: 0xc117170  jal         func_45C5C0
label_358c0c:
    if (ctx->pc == 0x358C0Cu) {
        ctx->pc = 0x358C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C08u;
        // 0x358c0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C10u;
        goto label_358c10;
    }
    ctx->pc = 0x358C08u;
    SET_GPR_U32(ctx, 31, 0x358C10u);
    ctx->pc = 0x358C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C08u;
    // 0x358c0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358C08u, 0x358C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C10u;
label_358c10:
    // 0x358c10: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358c10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358c14:
    // 0x358c14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x358c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358c18:
    // 0x358c18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358c1c:
    // 0x358c1c: 0xc115ce6  jal         func_457398
label_358c20:
    if (ctx->pc == 0x358C20u) {
        ctx->pc = 0x358C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C1Cu;
        // 0x358c20: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C24u;
        goto label_358c24;
    }
    ctx->pc = 0x358C1Cu;
    SET_GPR_U32(ctx, 31, 0x358C24u);
    ctx->pc = 0x358C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C1Cu;
    // 0x358c20: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x358C1Cu, 0x358C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C24u;
label_358c24:
    // 0x358c24: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x358c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_358c28:
    // 0x358c28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x358c28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358c2c:
    // 0x358c2c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x358c2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_358c30:
    // 0x358c30: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x358c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_358c34:
    // 0x358c34: 0x40f809  jalr        $v0
label_358c38:
    if (ctx->pc == 0x358C38u) {
        ctx->pc = 0x358C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C34u;
        // 0x358c38: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C3Cu;
        goto label_358c3c;
    }
    ctx->pc = 0x358C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358C3Cu);
        ctx->pc = 0x358C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C34u;
        // 0x358c38: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358C34u, 0x358C3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358C3Cu;
label_358c3c:
    // 0x358c3c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x358c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_358c40:
    // 0x358c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358c44:
    // 0x358c44: 0xc0d5466  jal         func_355198
label_358c48:
    if (ctx->pc == 0x358C48u) {
        ctx->pc = 0x358C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C44u;
        // 0x358c48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C4Cu;
        goto label_358c4c;
    }
    ctx->pc = 0x358C44u;
    SET_GPR_U32(ctx, 31, 0x358C4Cu);
    ctx->pc = 0x358C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C44u;
    // 0x358c48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x355198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x355198u, 0x358C44u, 0x358C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C4Cu;
label_358c4c:
    // 0x358c4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x358c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358c50:
    // 0x358c50: 0xc117a4c  jal         func_45E930
label_358c54:
    if (ctx->pc == 0x358C54u) {
        ctx->pc = 0x358C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C50u;
        // 0x358c54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C58u;
        goto label_358c58;
    }
    ctx->pc = 0x358C50u;
    SET_GPR_U32(ctx, 31, 0x358C58u);
    ctx->pc = 0x358C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C50u;
    // 0x358c54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x358C50u, 0x358C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C58u;
label_358c58:
    // 0x358c58: 0xc1197a2  jal         func_465E88
label_358c5c:
    if (ctx->pc == 0x358C5Cu) {
        ctx->pc = 0x358C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C58u;
        // 0x358c5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C60u;
        goto label_358c60;
    }
    ctx->pc = 0x358C58u;
    SET_GPR_U32(ctx, 31, 0x358C60u);
    ctx->pc = 0x358C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C58u;
    // 0x358c5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358C58u, 0x358C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C60u;
label_358c60:
    // 0x358c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x358c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358c64:
    // 0x358c64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x358c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_358c68:
    // 0x358c68: 0xc11608c  jal         func_458230
label_358c6c:
    if (ctx->pc == 0x358C6Cu) {
        ctx->pc = 0x358C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C68u;
        // 0x358c6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C70u;
        goto label_358c70;
    }
    ctx->pc = 0x358C68u;
    SET_GPR_U32(ctx, 31, 0x358C70u);
    ctx->pc = 0x358C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C68u;
    // 0x358c6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358C68u, 0x358C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C70u;
label_358c70:
    // 0x358c70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x358c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_358c74:
    // 0x358c74: 0xc11608c  jal         func_458230
label_358c78:
    if (ctx->pc == 0x358C78u) {
        ctx->pc = 0x358C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C74u;
        // 0x358c78: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C7Cu;
        goto label_358c7c;
    }
    ctx->pc = 0x358C74u;
    SET_GPR_U32(ctx, 31, 0x358C7Cu);
    ctx->pc = 0x358C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C74u;
    // 0x358c78: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358C74u, 0x358C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C7Cu;
label_358c7c:
    // 0x358c7c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x358c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_358c80:
    // 0x358c80: 0xc11608c  jal         func_458230
label_358c84:
    if (ctx->pc == 0x358C84u) {
        ctx->pc = 0x358C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C80u;
        // 0x358c84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C88u;
        goto label_358c88;
    }
    ctx->pc = 0x358C80u;
    SET_GPR_U32(ctx, 31, 0x358C88u);
    ctx->pc = 0x358C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C80u;
    // 0x358c84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358C80u, 0x358C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C88u;
label_358c88:
    // 0x358c88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x358c88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358c8c:
    // 0x358c8c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x358c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_358c90:
    // 0x358c90: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x358c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_358c94:
    // 0x358c94: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x358c94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_358c98:
    // 0x358c98: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x358c98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_358c9c:
    // 0x358c9c: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x358c9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_358ca0:
    // 0x358ca0: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x358ca0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_358ca4:
    // 0x358ca4: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x358ca4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_358ca8:
    // 0x358ca8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x358ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_358cac:
    // 0x358cac: 0x3e00008  jr          $ra
label_358cb0:
    if (ctx->pc == 0x358CB0u) {
        ctx->pc = 0x358CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358CACu;
        // 0x358cb0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358CB4u;
        goto label_358cb4;
    }
    ctx->pc = 0x358CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358CACu;
        // 0x358cb0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358CB4u;
label_358cb4:
    // 0x358cb4: 0x0  nop
    ctx->pc = 0x358cb4u;
    // NOP
label_358cb8:
    // 0x358cb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x358cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_358cbc:
    // 0x358cbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x358cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_358cc0:
    // 0x358cc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x358cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_358cc4:
    // 0x358cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x358cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_358cc8:
    // 0x358cc8: 0xc117a02  jal         func_45E808
label_358ccc:
    if (ctx->pc == 0x358CCCu) {
        ctx->pc = 0x358CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358CC8u;
        // 0x358ccc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358CD0u;
        goto label_358cd0;
    }
    ctx->pc = 0x358CC8u;
    SET_GPR_U32(ctx, 31, 0x358CD0u);
    ctx->pc = 0x358CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358CC8u;
    // 0x358ccc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358CC8u, 0x358CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358CD0u;
label_358cd0:
    // 0x358cd0: 0xc117170  jal         func_45C5C0
label_358cd4:
    if (ctx->pc == 0x358CD4u) {
        ctx->pc = 0x358CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358CD0u;
        // 0x358cd4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358CD8u;
        goto label_358cd8;
    }
    ctx->pc = 0x358CD0u;
    SET_GPR_U32(ctx, 31, 0x358CD8u);
    ctx->pc = 0x358CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358CD0u;
    // 0x358cd4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358CD0u, 0x358CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358CD8u;
label_358cd8:
    // 0x358cd8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358cd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358cdc:
    // 0x358cdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358cdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358ce0:
    // 0x358ce0: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x358ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_358ce4:
    // 0x358ce4: 0xc115ce6  jal         func_457398
label_358ce8:
    if (ctx->pc == 0x358CE8u) {
        ctx->pc = 0x358CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358CE4u;
        // 0x358ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358CECu;
        goto label_358cec;
    }
    ctx->pc = 0x358CE4u;
    SET_GPR_U32(ctx, 31, 0x358CECu);
    ctx->pc = 0x358CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358CE4u;
    // 0x358ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x358CE4u, 0x358CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358CECu;
label_358cec:
    // 0x358cec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x358cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358cf0:
    // 0x358cf0: 0xc0d53f4  jal         func_354FD0
label_358cf4:
    if (ctx->pc == 0x358CF4u) {
        ctx->pc = 0x358CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358CF0u;
        // 0x358cf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358CF8u;
        goto label_358cf8;
    }
    ctx->pc = 0x358CF0u;
    SET_GPR_U32(ctx, 31, 0x358CF8u);
    ctx->pc = 0x358CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358CF0u;
    // 0x358cf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x354FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x354FD0u, 0x358CF0u, 0x358CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358CF8u;
label_358cf8:
    // 0x358cf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x358cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_358cfc:
    // 0x358cfc: 0xc117a4c  jal         func_45E930
label_358d00:
    if (ctx->pc == 0x358D00u) {
        ctx->pc = 0x358D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358CFCu;
        // 0x358d00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358D04u;
        goto label_358d04;
    }
    ctx->pc = 0x358CFCu;
    SET_GPR_U32(ctx, 31, 0x358D04u);
    ctx->pc = 0x358D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358CFCu;
    // 0x358d00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x358CFCu, 0x358D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D04u;
label_358d04:
    // 0x358d04: 0xc1197a2  jal         func_465E88
label_358d08:
    if (ctx->pc == 0x358D08u) {
        ctx->pc = 0x358D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358D04u;
        // 0x358d08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358D0Cu;
        goto label_358d0c;
    }
    ctx->pc = 0x358D04u;
    SET_GPR_U32(ctx, 31, 0x358D0Cu);
    ctx->pc = 0x358D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D04u;
    // 0x358d08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358D04u, 0x358D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D0Cu;
label_358d0c:
    // 0x358d0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x358d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_358d10:
    // 0x358d10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x358d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_358d14:
    // 0x358d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x358d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_358d18:
    // 0x358d18: 0x3e00008  jr          $ra
label_358d1c:
    if (ctx->pc == 0x358D1Cu) {
        ctx->pc = 0x358D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358D18u;
        // 0x358d1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358D20u;
        goto label_358d20;
    }
    ctx->pc = 0x358D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358D18u;
        // 0x358d1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358D20u;
label_358d20:
    // 0x358d20: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x358d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_358d24:
    // 0x358d24: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x358d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_358d28:
    // 0x358d28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358d2c:
    // 0x358d2c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x358d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_358d30:
    // 0x358d30: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x358d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_358d34:
    // 0x358d34: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x358d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_358d38:
    // 0x358d38: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358d38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_358d3c:
    // 0x358d3c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x358d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358d40:
    // 0x358d40: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x358d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_358d44:
    // 0x358d44: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x358d44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_358d48:
    // 0x358d48: 0x24c6fe18  addiu       $a2, $a2, -0x1E8
    ctx->pc = 0x358d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966808));
label_358d4c:
    // 0x358d4c: 0xc0f7584  jal         func_3DD610
label_358d50:
    if (ctx->pc == 0x358D50u) {
        ctx->pc = 0x358D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358D4Cu;
        // 0x358d50: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358D54u;
        goto label_358d54;
    }
    ctx->pc = 0x358D4Cu;
    SET_GPR_U32(ctx, 31, 0x358D54u);
    ctx->pc = 0x358D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D4Cu;
    // 0x358d50: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x358D4Cu, 0x358D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D54u;
label_358d54:
    // 0x358d54: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358d54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_358d58:
    // 0x358d58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358d5c:
    // 0x358d5c: 0x10382b  sltu        $a3, $zero, $s0
    ctx->pc = 0x358d5cu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_358d60:
    // 0x358d60: 0x24c6fe80  addiu       $a2, $a2, -0x180
    ctx->pc = 0x358d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966912));
label_358d64:
    // 0x358d64: 0xc0f7350  jal         func_3DCD40
label_358d68:
    if (ctx->pc == 0x358D68u) {
        ctx->pc = 0x358D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358D64u;
        // 0x358d68: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358D6Cu;
        goto label_358d6c;
    }
    ctx->pc = 0x358D64u;
    SET_GPR_U32(ctx, 31, 0x358D6Cu);
    ctx->pc = 0x358D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D64u;
    // 0x358d68: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x358D64u, 0x358D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D6Cu;
label_358d6c:
    // 0x358d6c: 0xc117a02  jal         func_45E808
label_358d70:
    if (ctx->pc == 0x358D70u) {
        ctx->pc = 0x358D74u;
        goto label_358d74;
    }
    ctx->pc = 0x358D6Cu;
    SET_GPR_U32(ctx, 31, 0x358D74u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358D6Cu, 0x358D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D74u;
label_358d74:
    // 0x358d74: 0xc117170  jal         func_45C5C0
label_358d78:
    if (ctx->pc == 0x358D78u) {
        ctx->pc = 0x358D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358D74u;
        // 0x358d78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358D7Cu;
        goto label_358d7c;
    }
    ctx->pc = 0x358D74u;
    SET_GPR_U32(ctx, 31, 0x358D7Cu);
    ctx->pc = 0x358D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D74u;
    // 0x358d78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358D74u, 0x358D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D7Cu;
label_358d7c:
    // 0x358d7c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358d7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358d80:
    // 0x358d80: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x358d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_358d84:
    // 0x358d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x358d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358d88:
    // 0x358d88: 0xc115ce6  jal         func_457398
label_358d8c:
    if (ctx->pc == 0x358D8Cu) {
        ctx->pc = 0x358D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358D88u;
        // 0x358d8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358D90u;
        goto label_358d90;
    }
    ctx->pc = 0x358D88u;
    SET_GPR_U32(ctx, 31, 0x358D90u);
    ctx->pc = 0x358D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D88u;
    // 0x358d8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x358D88u, 0x358D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D90u;
label_358d90:
    // 0x358d90: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x358d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_358d94:
    // 0x358d94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x358d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358d98:
    // 0x358d98: 0xc0d5530  jal         func_3554C0
label_358d9c:
    if (ctx->pc == 0x358D9Cu) {
        ctx->pc = 0x358D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358D98u;
        // 0x358d9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358DA0u;
        goto label_358da0;
    }
    ctx->pc = 0x358D98u;
    SET_GPR_U32(ctx, 31, 0x358DA0u);
    ctx->pc = 0x358D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D98u;
    // 0x358d9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3554C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3554C0u, 0x358D98u, 0x358DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358DA0u;
label_358da0:
    // 0x358da0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358da4:
    // 0x358da4: 0xc117a4c  jal         func_45E930
label_358da8:
    if (ctx->pc == 0x358DA8u) {
        ctx->pc = 0x358DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358DA4u;
        // 0x358da8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358DACu;
        goto label_358dac;
    }
    ctx->pc = 0x358DA4u;
    SET_GPR_U32(ctx, 31, 0x358DACu);
    ctx->pc = 0x358DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358DA4u;
    // 0x358da8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x358DA4u, 0x358DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358DACu;
label_358dac:
    // 0x358dac: 0xc1197a2  jal         func_465E88
label_358db0:
    if (ctx->pc == 0x358DB0u) {
        ctx->pc = 0x358DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358DACu;
        // 0x358db0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358DB4u;
        goto label_358db4;
    }
    ctx->pc = 0x358DACu;
    SET_GPR_U32(ctx, 31, 0x358DB4u);
    ctx->pc = 0x358DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358DACu;
    // 0x358db0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358DACu, 0x358DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358DB4u;
label_358db4:
    // 0x358db4: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x358db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_358db8:
    // 0x358db8: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x358db8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_358dbc:
    // 0x358dbc: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x358dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_358dc0:
    // 0x358dc0: 0x3e00008  jr          $ra
label_358dc4:
    if (ctx->pc == 0x358DC4u) {
        ctx->pc = 0x358DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358DC0u;
        // 0x358dc4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358DC8u;
        goto label_358dc8;
    }
    ctx->pc = 0x358DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358DC0u;
        // 0x358dc4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358DC8u;
label_358dc8:
    // 0x358dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x358dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_358dcc:
    // 0x358dcc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x358dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_358dd0:
    // 0x358dd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x358dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_358dd4:
    // 0x358dd4: 0xc115c3c  jal         func_4570F0
label_358dd8:
    if (ctx->pc == 0x358DD8u) {
        ctx->pc = 0x358DDCu;
        goto label_358ddc;
    }
    ctx->pc = 0x358DD4u;
    SET_GPR_U32(ctx, 31, 0x358DDCu);
    ctx->pc = 0x4570F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4570F0u, 0x358DD4u, 0x358DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358DDCu;
label_358ddc:
    // 0x358ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x358ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_358de0:
    // 0x358de0: 0x3e00008  jr          $ra
label_358de4:
    if (ctx->pc == 0x358DE4u) {
        ctx->pc = 0x358DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358DE0u;
        // 0x358de4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358DE8u;
        goto label_358de8;
    }
    ctx->pc = 0x358DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358DE0u;
        // 0x358de4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358DE8u;
label_358de8:
    // 0x358de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x358de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_358dec:
    // 0x358dec: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x358decu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358df0:
    // 0x358df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x358df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_358df4:
    // 0x358df4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x358df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_358df8:
    // 0x358df8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x358df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_358dfc:
    // 0x358dfc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_358e00:
    // 0x358e00: 0x8c8900a8  lw          $t1, 0xA8($a0)
    ctx->pc = 0x358e00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
label_358e04:
    // 0x358e04: 0x24a5e838  addiu       $a1, $a1, -0x17C8
    ctx->pc = 0x358e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961208));
label_358e08:
    // 0x358e08: 0x24c6fda0  addiu       $a2, $a2, -0x260
    ctx->pc = 0x358e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966688));
label_358e0c:
    // 0x358e0c: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x358e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_358e10:
    // 0x358e10: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x358e10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_358e14:
    // 0x358e14: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x358e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_358e18:
    // 0x358e18: 0x40f809  jalr        $v0
label_358e1c:
    if (ctx->pc == 0x358E1Cu) {
        ctx->pc = 0x358E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E18u;
        // 0x358e1c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358E20u;
        goto label_358e20;
    }
    ctx->pc = 0x358E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358E20u);
        ctx->pc = 0x358E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E18u;
        // 0x358e1c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358E18u, 0x358E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358E20u;
label_358e20:
    // 0x358e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x358e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_358e24:
    // 0x358e24: 0x3e00008  jr          $ra
label_358e28:
    if (ctx->pc == 0x358E28u) {
        ctx->pc = 0x358E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E24u;
        // 0x358e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358E2Cu;
        goto label_358e2c;
    }
    ctx->pc = 0x358E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E24u;
        // 0x358e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358E2Cu;
label_358e2c:
    // 0x358e2c: 0x0  nop
    ctx->pc = 0x358e2cu;
    // NOP
label_358e30:
    // 0x358e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x358e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_358e34:
    // 0x358e34: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x358e34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358e38:
    // 0x358e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x358e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_358e3c:
    // 0x358e3c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x358e3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_358e40:
    // 0x358e40: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x358e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_358e44:
    // 0x358e44: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358e44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_358e48:
    // 0x358e48: 0x8c8900a8  lw          $t1, 0xA8($a0)
    ctx->pc = 0x358e48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
label_358e4c:
    // 0x358e4c: 0x24a5e848  addiu       $a1, $a1, -0x17B8
    ctx->pc = 0x358e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961224));
label_358e50:
    // 0x358e50: 0x24c6fda0  addiu       $a2, $a2, -0x260
    ctx->pc = 0x358e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966688));
label_358e54:
    // 0x358e54: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x358e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_358e58:
    // 0x358e58: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x358e58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_358e5c:
    // 0x358e5c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x358e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_358e60:
    // 0x358e60: 0x40f809  jalr        $v0
label_358e64:
    if (ctx->pc == 0x358E64u) {
        ctx->pc = 0x358E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E60u;
        // 0x358e64: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358E68u;
        goto label_358e68;
    }
    ctx->pc = 0x358E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358E68u);
        ctx->pc = 0x358E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E60u;
        // 0x358e64: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358E60u, 0x358E68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358E68u;
label_358e68:
    // 0x358e68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x358e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_358e6c:
    // 0x358e6c: 0x3e00008  jr          $ra
label_358e70:
    if (ctx->pc == 0x358E70u) {
        ctx->pc = 0x358E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E6Cu;
        // 0x358e70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358E74u;
        goto label_358e74;
    }
    ctx->pc = 0x358E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E6Cu;
        // 0x358e70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358E74u;
label_358e74:
    // 0x358e74: 0x0  nop
    ctx->pc = 0x358e74u;
    // NOP
}
