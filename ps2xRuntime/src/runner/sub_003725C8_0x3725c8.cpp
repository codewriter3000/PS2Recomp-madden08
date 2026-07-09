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

// Function: sub_003725C8
// Address: 0x3725c8 - 0x372cc0
void sub_003725C8_0x3725c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003725C8_0x3725c8");
#endif

    switch (ctx->pc) {
        case 0x3725c8u: goto label_3725c8;
        case 0x3725ccu: goto label_3725cc;
        case 0x3725d0u: goto label_3725d0;
        case 0x3725d4u: goto label_3725d4;
        case 0x3725d8u: goto label_3725d8;
        case 0x3725dcu: goto label_3725dc;
        case 0x3725e0u: goto label_3725e0;
        case 0x3725e4u: goto label_3725e4;
        case 0x3725e8u: goto label_3725e8;
        case 0x3725ecu: goto label_3725ec;
        case 0x3725f0u: goto label_3725f0;
        case 0x3725f4u: goto label_3725f4;
        case 0x3725f8u: goto label_3725f8;
        case 0x3725fcu: goto label_3725fc;
        case 0x372600u: goto label_372600;
        case 0x372604u: goto label_372604;
        case 0x372608u: goto label_372608;
        case 0x37260cu: goto label_37260c;
        case 0x372610u: goto label_372610;
        case 0x372614u: goto label_372614;
        case 0x372618u: goto label_372618;
        case 0x37261cu: goto label_37261c;
        case 0x372620u: goto label_372620;
        case 0x372624u: goto label_372624;
        case 0x372628u: goto label_372628;
        case 0x37262cu: goto label_37262c;
        case 0x372630u: goto label_372630;
        case 0x372634u: goto label_372634;
        case 0x372638u: goto label_372638;
        case 0x37263cu: goto label_37263c;
        case 0x372640u: goto label_372640;
        case 0x372644u: goto label_372644;
        case 0x372648u: goto label_372648;
        case 0x37264cu: goto label_37264c;
        case 0x372650u: goto label_372650;
        case 0x372654u: goto label_372654;
        case 0x372658u: goto label_372658;
        case 0x37265cu: goto label_37265c;
        case 0x372660u: goto label_372660;
        case 0x372664u: goto label_372664;
        case 0x372668u: goto label_372668;
        case 0x37266cu: goto label_37266c;
        case 0x372670u: goto label_372670;
        case 0x372674u: goto label_372674;
        case 0x372678u: goto label_372678;
        case 0x37267cu: goto label_37267c;
        case 0x372680u: goto label_372680;
        case 0x372684u: goto label_372684;
        case 0x372688u: goto label_372688;
        case 0x37268cu: goto label_37268c;
        case 0x372690u: goto label_372690;
        case 0x372694u: goto label_372694;
        case 0x372698u: goto label_372698;
        case 0x37269cu: goto label_37269c;
        case 0x3726a0u: goto label_3726a0;
        case 0x3726a4u: goto label_3726a4;
        case 0x3726a8u: goto label_3726a8;
        case 0x3726acu: goto label_3726ac;
        case 0x3726b0u: goto label_3726b0;
        case 0x3726b4u: goto label_3726b4;
        case 0x3726b8u: goto label_3726b8;
        case 0x3726bcu: goto label_3726bc;
        case 0x3726c0u: goto label_3726c0;
        case 0x3726c4u: goto label_3726c4;
        case 0x3726c8u: goto label_3726c8;
        case 0x3726ccu: goto label_3726cc;
        case 0x3726d0u: goto label_3726d0;
        case 0x3726d4u: goto label_3726d4;
        case 0x3726d8u: goto label_3726d8;
        case 0x3726dcu: goto label_3726dc;
        case 0x3726e0u: goto label_3726e0;
        case 0x3726e4u: goto label_3726e4;
        case 0x3726e8u: goto label_3726e8;
        case 0x3726ecu: goto label_3726ec;
        case 0x3726f0u: goto label_3726f0;
        case 0x3726f4u: goto label_3726f4;
        case 0x3726f8u: goto label_3726f8;
        case 0x3726fcu: goto label_3726fc;
        case 0x372700u: goto label_372700;
        case 0x372704u: goto label_372704;
        case 0x372708u: goto label_372708;
        case 0x37270cu: goto label_37270c;
        case 0x372710u: goto label_372710;
        case 0x372714u: goto label_372714;
        case 0x372718u: goto label_372718;
        case 0x37271cu: goto label_37271c;
        case 0x372720u: goto label_372720;
        case 0x372724u: goto label_372724;
        case 0x372728u: goto label_372728;
        case 0x37272cu: goto label_37272c;
        case 0x372730u: goto label_372730;
        case 0x372734u: goto label_372734;
        case 0x372738u: goto label_372738;
        case 0x37273cu: goto label_37273c;
        case 0x372740u: goto label_372740;
        case 0x372744u: goto label_372744;
        case 0x372748u: goto label_372748;
        case 0x37274cu: goto label_37274c;
        case 0x372750u: goto label_372750;
        case 0x372754u: goto label_372754;
        case 0x372758u: goto label_372758;
        case 0x37275cu: goto label_37275c;
        case 0x372760u: goto label_372760;
        case 0x372764u: goto label_372764;
        case 0x372768u: goto label_372768;
        case 0x37276cu: goto label_37276c;
        case 0x372770u: goto label_372770;
        case 0x372774u: goto label_372774;
        case 0x372778u: goto label_372778;
        case 0x37277cu: goto label_37277c;
        case 0x372780u: goto label_372780;
        case 0x372784u: goto label_372784;
        case 0x372788u: goto label_372788;
        case 0x37278cu: goto label_37278c;
        case 0x372790u: goto label_372790;
        case 0x372794u: goto label_372794;
        case 0x372798u: goto label_372798;
        case 0x37279cu: goto label_37279c;
        case 0x3727a0u: goto label_3727a0;
        case 0x3727a4u: goto label_3727a4;
        case 0x3727a8u: goto label_3727a8;
        case 0x3727acu: goto label_3727ac;
        case 0x3727b0u: goto label_3727b0;
        case 0x3727b4u: goto label_3727b4;
        case 0x3727b8u: goto label_3727b8;
        case 0x3727bcu: goto label_3727bc;
        case 0x3727c0u: goto label_3727c0;
        case 0x3727c4u: goto label_3727c4;
        case 0x3727c8u: goto label_3727c8;
        case 0x3727ccu: goto label_3727cc;
        case 0x3727d0u: goto label_3727d0;
        case 0x3727d4u: goto label_3727d4;
        case 0x3727d8u: goto label_3727d8;
        case 0x3727dcu: goto label_3727dc;
        case 0x3727e0u: goto label_3727e0;
        case 0x3727e4u: goto label_3727e4;
        case 0x3727e8u: goto label_3727e8;
        case 0x3727ecu: goto label_3727ec;
        case 0x3727f0u: goto label_3727f0;
        case 0x3727f4u: goto label_3727f4;
        case 0x3727f8u: goto label_3727f8;
        case 0x3727fcu: goto label_3727fc;
        case 0x372800u: goto label_372800;
        case 0x372804u: goto label_372804;
        case 0x372808u: goto label_372808;
        case 0x37280cu: goto label_37280c;
        case 0x372810u: goto label_372810;
        case 0x372814u: goto label_372814;
        case 0x372818u: goto label_372818;
        case 0x37281cu: goto label_37281c;
        case 0x372820u: goto label_372820;
        case 0x372824u: goto label_372824;
        case 0x372828u: goto label_372828;
        case 0x37282cu: goto label_37282c;
        case 0x372830u: goto label_372830;
        case 0x372834u: goto label_372834;
        case 0x372838u: goto label_372838;
        case 0x37283cu: goto label_37283c;
        case 0x372840u: goto label_372840;
        case 0x372844u: goto label_372844;
        case 0x372848u: goto label_372848;
        case 0x37284cu: goto label_37284c;
        case 0x372850u: goto label_372850;
        case 0x372854u: goto label_372854;
        case 0x372858u: goto label_372858;
        case 0x37285cu: goto label_37285c;
        case 0x372860u: goto label_372860;
        case 0x372864u: goto label_372864;
        case 0x372868u: goto label_372868;
        case 0x37286cu: goto label_37286c;
        case 0x372870u: goto label_372870;
        case 0x372874u: goto label_372874;
        case 0x372878u: goto label_372878;
        case 0x37287cu: goto label_37287c;
        case 0x372880u: goto label_372880;
        case 0x372884u: goto label_372884;
        case 0x372888u: goto label_372888;
        case 0x37288cu: goto label_37288c;
        case 0x372890u: goto label_372890;
        case 0x372894u: goto label_372894;
        case 0x372898u: goto label_372898;
        case 0x37289cu: goto label_37289c;
        case 0x3728a0u: goto label_3728a0;
        case 0x3728a4u: goto label_3728a4;
        case 0x3728a8u: goto label_3728a8;
        case 0x3728acu: goto label_3728ac;
        case 0x3728b0u: goto label_3728b0;
        case 0x3728b4u: goto label_3728b4;
        case 0x3728b8u: goto label_3728b8;
        case 0x3728bcu: goto label_3728bc;
        case 0x3728c0u: goto label_3728c0;
        case 0x3728c4u: goto label_3728c4;
        case 0x3728c8u: goto label_3728c8;
        case 0x3728ccu: goto label_3728cc;
        case 0x3728d0u: goto label_3728d0;
        case 0x3728d4u: goto label_3728d4;
        case 0x3728d8u: goto label_3728d8;
        case 0x3728dcu: goto label_3728dc;
        case 0x3728e0u: goto label_3728e0;
        case 0x3728e4u: goto label_3728e4;
        case 0x3728e8u: goto label_3728e8;
        case 0x3728ecu: goto label_3728ec;
        case 0x3728f0u: goto label_3728f0;
        case 0x3728f4u: goto label_3728f4;
        case 0x3728f8u: goto label_3728f8;
        case 0x3728fcu: goto label_3728fc;
        case 0x372900u: goto label_372900;
        case 0x372904u: goto label_372904;
        case 0x372908u: goto label_372908;
        case 0x37290cu: goto label_37290c;
        case 0x372910u: goto label_372910;
        case 0x372914u: goto label_372914;
        case 0x372918u: goto label_372918;
        case 0x37291cu: goto label_37291c;
        case 0x372920u: goto label_372920;
        case 0x372924u: goto label_372924;
        case 0x372928u: goto label_372928;
        case 0x37292cu: goto label_37292c;
        case 0x372930u: goto label_372930;
        case 0x372934u: goto label_372934;
        case 0x372938u: goto label_372938;
        case 0x37293cu: goto label_37293c;
        case 0x372940u: goto label_372940;
        case 0x372944u: goto label_372944;
        case 0x372948u: goto label_372948;
        case 0x37294cu: goto label_37294c;
        case 0x372950u: goto label_372950;
        case 0x372954u: goto label_372954;
        case 0x372958u: goto label_372958;
        case 0x37295cu: goto label_37295c;
        case 0x372960u: goto label_372960;
        case 0x372964u: goto label_372964;
        case 0x372968u: goto label_372968;
        case 0x37296cu: goto label_37296c;
        case 0x372970u: goto label_372970;
        case 0x372974u: goto label_372974;
        case 0x372978u: goto label_372978;
        case 0x37297cu: goto label_37297c;
        case 0x372980u: goto label_372980;
        case 0x372984u: goto label_372984;
        case 0x372988u: goto label_372988;
        case 0x37298cu: goto label_37298c;
        case 0x372990u: goto label_372990;
        case 0x372994u: goto label_372994;
        case 0x372998u: goto label_372998;
        case 0x37299cu: goto label_37299c;
        case 0x3729a0u: goto label_3729a0;
        case 0x3729a4u: goto label_3729a4;
        case 0x3729a8u: goto label_3729a8;
        case 0x3729acu: goto label_3729ac;
        case 0x3729b0u: goto label_3729b0;
        case 0x3729b4u: goto label_3729b4;
        case 0x3729b8u: goto label_3729b8;
        case 0x3729bcu: goto label_3729bc;
        case 0x3729c0u: goto label_3729c0;
        case 0x3729c4u: goto label_3729c4;
        case 0x3729c8u: goto label_3729c8;
        case 0x3729ccu: goto label_3729cc;
        case 0x3729d0u: goto label_3729d0;
        case 0x3729d4u: goto label_3729d4;
        case 0x3729d8u: goto label_3729d8;
        case 0x3729dcu: goto label_3729dc;
        case 0x3729e0u: goto label_3729e0;
        case 0x3729e4u: goto label_3729e4;
        case 0x3729e8u: goto label_3729e8;
        case 0x3729ecu: goto label_3729ec;
        case 0x3729f0u: goto label_3729f0;
        case 0x3729f4u: goto label_3729f4;
        case 0x3729f8u: goto label_3729f8;
        case 0x3729fcu: goto label_3729fc;
        case 0x372a00u: goto label_372a00;
        case 0x372a04u: goto label_372a04;
        case 0x372a08u: goto label_372a08;
        case 0x372a0cu: goto label_372a0c;
        case 0x372a10u: goto label_372a10;
        case 0x372a14u: goto label_372a14;
        case 0x372a18u: goto label_372a18;
        case 0x372a1cu: goto label_372a1c;
        case 0x372a20u: goto label_372a20;
        case 0x372a24u: goto label_372a24;
        case 0x372a28u: goto label_372a28;
        case 0x372a2cu: goto label_372a2c;
        case 0x372a30u: goto label_372a30;
        case 0x372a34u: goto label_372a34;
        case 0x372a38u: goto label_372a38;
        case 0x372a3cu: goto label_372a3c;
        case 0x372a40u: goto label_372a40;
        case 0x372a44u: goto label_372a44;
        case 0x372a48u: goto label_372a48;
        case 0x372a4cu: goto label_372a4c;
        case 0x372a50u: goto label_372a50;
        case 0x372a54u: goto label_372a54;
        case 0x372a58u: goto label_372a58;
        case 0x372a5cu: goto label_372a5c;
        case 0x372a60u: goto label_372a60;
        case 0x372a64u: goto label_372a64;
        case 0x372a68u: goto label_372a68;
        case 0x372a6cu: goto label_372a6c;
        case 0x372a70u: goto label_372a70;
        case 0x372a74u: goto label_372a74;
        case 0x372a78u: goto label_372a78;
        case 0x372a7cu: goto label_372a7c;
        case 0x372a80u: goto label_372a80;
        case 0x372a84u: goto label_372a84;
        case 0x372a88u: goto label_372a88;
        case 0x372a8cu: goto label_372a8c;
        case 0x372a90u: goto label_372a90;
        case 0x372a94u: goto label_372a94;
        case 0x372a98u: goto label_372a98;
        case 0x372a9cu: goto label_372a9c;
        case 0x372aa0u: goto label_372aa0;
        case 0x372aa4u: goto label_372aa4;
        case 0x372aa8u: goto label_372aa8;
        case 0x372aacu: goto label_372aac;
        case 0x372ab0u: goto label_372ab0;
        case 0x372ab4u: goto label_372ab4;
        case 0x372ab8u: goto label_372ab8;
        case 0x372abcu: goto label_372abc;
        case 0x372ac0u: goto label_372ac0;
        case 0x372ac4u: goto label_372ac4;
        case 0x372ac8u: goto label_372ac8;
        case 0x372accu: goto label_372acc;
        case 0x372ad0u: goto label_372ad0;
        case 0x372ad4u: goto label_372ad4;
        case 0x372ad8u: goto label_372ad8;
        case 0x372adcu: goto label_372adc;
        case 0x372ae0u: goto label_372ae0;
        case 0x372ae4u: goto label_372ae4;
        case 0x372ae8u: goto label_372ae8;
        case 0x372aecu: goto label_372aec;
        case 0x372af0u: goto label_372af0;
        case 0x372af4u: goto label_372af4;
        case 0x372af8u: goto label_372af8;
        case 0x372afcu: goto label_372afc;
        case 0x372b00u: goto label_372b00;
        case 0x372b04u: goto label_372b04;
        case 0x372b08u: goto label_372b08;
        case 0x372b0cu: goto label_372b0c;
        case 0x372b10u: goto label_372b10;
        case 0x372b14u: goto label_372b14;
        case 0x372b18u: goto label_372b18;
        case 0x372b1cu: goto label_372b1c;
        case 0x372b20u: goto label_372b20;
        case 0x372b24u: goto label_372b24;
        case 0x372b28u: goto label_372b28;
        case 0x372b2cu: goto label_372b2c;
        case 0x372b30u: goto label_372b30;
        case 0x372b34u: goto label_372b34;
        case 0x372b38u: goto label_372b38;
        case 0x372b3cu: goto label_372b3c;
        case 0x372b40u: goto label_372b40;
        case 0x372b44u: goto label_372b44;
        case 0x372b48u: goto label_372b48;
        case 0x372b4cu: goto label_372b4c;
        case 0x372b50u: goto label_372b50;
        case 0x372b54u: goto label_372b54;
        case 0x372b58u: goto label_372b58;
        case 0x372b5cu: goto label_372b5c;
        case 0x372b60u: goto label_372b60;
        case 0x372b64u: goto label_372b64;
        case 0x372b68u: goto label_372b68;
        case 0x372b6cu: goto label_372b6c;
        case 0x372b70u: goto label_372b70;
        case 0x372b74u: goto label_372b74;
        case 0x372b78u: goto label_372b78;
        case 0x372b7cu: goto label_372b7c;
        case 0x372b80u: goto label_372b80;
        case 0x372b84u: goto label_372b84;
        case 0x372b88u: goto label_372b88;
        case 0x372b8cu: goto label_372b8c;
        case 0x372b90u: goto label_372b90;
        case 0x372b94u: goto label_372b94;
        case 0x372b98u: goto label_372b98;
        case 0x372b9cu: goto label_372b9c;
        case 0x372ba0u: goto label_372ba0;
        case 0x372ba4u: goto label_372ba4;
        case 0x372ba8u: goto label_372ba8;
        case 0x372bacu: goto label_372bac;
        case 0x372bb0u: goto label_372bb0;
        case 0x372bb4u: goto label_372bb4;
        case 0x372bb8u: goto label_372bb8;
        case 0x372bbcu: goto label_372bbc;
        case 0x372bc0u: goto label_372bc0;
        case 0x372bc4u: goto label_372bc4;
        case 0x372bc8u: goto label_372bc8;
        case 0x372bccu: goto label_372bcc;
        case 0x372bd0u: goto label_372bd0;
        case 0x372bd4u: goto label_372bd4;
        case 0x372bd8u: goto label_372bd8;
        case 0x372bdcu: goto label_372bdc;
        case 0x372be0u: goto label_372be0;
        case 0x372be4u: goto label_372be4;
        case 0x372be8u: goto label_372be8;
        case 0x372becu: goto label_372bec;
        case 0x372bf0u: goto label_372bf0;
        case 0x372bf4u: goto label_372bf4;
        case 0x372bf8u: goto label_372bf8;
        case 0x372bfcu: goto label_372bfc;
        case 0x372c00u: goto label_372c00;
        case 0x372c04u: goto label_372c04;
        case 0x372c08u: goto label_372c08;
        case 0x372c0cu: goto label_372c0c;
        case 0x372c10u: goto label_372c10;
        case 0x372c14u: goto label_372c14;
        case 0x372c18u: goto label_372c18;
        case 0x372c1cu: goto label_372c1c;
        case 0x372c20u: goto label_372c20;
        case 0x372c24u: goto label_372c24;
        case 0x372c28u: goto label_372c28;
        case 0x372c2cu: goto label_372c2c;
        case 0x372c30u: goto label_372c30;
        case 0x372c34u: goto label_372c34;
        case 0x372c38u: goto label_372c38;
        case 0x372c3cu: goto label_372c3c;
        case 0x372c40u: goto label_372c40;
        case 0x372c44u: goto label_372c44;
        case 0x372c48u: goto label_372c48;
        case 0x372c4cu: goto label_372c4c;
        case 0x372c50u: goto label_372c50;
        case 0x372c54u: goto label_372c54;
        case 0x372c58u: goto label_372c58;
        case 0x372c5cu: goto label_372c5c;
        case 0x372c60u: goto label_372c60;
        case 0x372c64u: goto label_372c64;
        case 0x372c68u: goto label_372c68;
        case 0x372c6cu: goto label_372c6c;
        case 0x372c70u: goto label_372c70;
        case 0x372c74u: goto label_372c74;
        case 0x372c78u: goto label_372c78;
        case 0x372c7cu: goto label_372c7c;
        case 0x372c80u: goto label_372c80;
        case 0x372c84u: goto label_372c84;
        case 0x372c88u: goto label_372c88;
        case 0x372c8cu: goto label_372c8c;
        case 0x372c90u: goto label_372c90;
        case 0x372c94u: goto label_372c94;
        case 0x372c98u: goto label_372c98;
        case 0x372c9cu: goto label_372c9c;
        case 0x372ca0u: goto label_372ca0;
        case 0x372ca4u: goto label_372ca4;
        case 0x372ca8u: goto label_372ca8;
        case 0x372cacu: goto label_372cac;
        case 0x372cb0u: goto label_372cb0;
        case 0x372cb4u: goto label_372cb4;
        case 0x372cb8u: goto label_372cb8;
        case 0x372cbcu: goto label_372cbc;
        default: break;
    }

    ctx->pc = 0x3725c8u;

label_3725c8:
    // 0x3725c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3725c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3725cc:
    // 0x3725cc: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x3725ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3725d0:
    // 0x3725d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3725d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3725d4:
    // 0x3725d4: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x3725d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3725d8:
    // 0x3725d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3725d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3725dc:
    // 0x3725dc: 0x3c076761  lui         $a3, 0x6761
    ctx->pc = 0x3725dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26465 << 16));
label_3725e0:
    // 0x3725e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3725e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3725e4:
    // 0x3725e4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3725e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3725e8:
    // 0x3725e8: 0xc0dbeea  jal         func_36FBA8
label_3725ec:
    if (ctx->pc == 0x3725ECu) {
        ctx->pc = 0x3725ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3725E8u;
        // 0x3725ec: 0x34e76d65  ori         $a3, $a3, 0x6D65 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)28005);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3725F0u;
        goto label_3725f0;
    }
    ctx->pc = 0x3725E8u;
    SET_GPR_U32(ctx, 31, 0x3725F0u);
    ctx->pc = 0x3725ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3725E8u;
    // 0x3725ec: 0x34e76d65  ori         $a3, $a3, 0x6D65 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)28005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FBA8u, 0x3725E8u, 0x3725F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3725F0u;
label_3725f0:
    // 0x3725f0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3725f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3725f4:
    // 0x3725f4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3725f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3725f8:
    // 0x3725f8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3725f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3725fc:
    // 0x3725fc: 0x2463c038  addiu       $v1, $v1, -0x3FC8
    ctx->pc = 0x3725fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950968));
label_372600:
    // 0x372600: 0x2484bff0  addiu       $a0, $a0, -0x4010
    ctx->pc = 0x372600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950896));
label_372604:
    // 0x372604: 0x24a5c0a8  addiu       $a1, $a1, -0x3F58
    ctx->pc = 0x372604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951080));
label_372608:
    // 0x372608: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x372608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_37260c:
    // 0x37260c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x37260cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372610:
    // 0x372610: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x372610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_372614:
    // 0x372614: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x372614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_372618:
    // 0x372618: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x372618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37261c:
    // 0x37261c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37261cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372620:
    // 0x372620: 0x3e00008  jr          $ra
label_372624:
    if (ctx->pc == 0x372624u) {
        ctx->pc = 0x372624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372620u;
        // 0x372624: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372628u;
        goto label_372628;
    }
    ctx->pc = 0x372620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372620u;
        // 0x372624: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372628u;
label_372628:
    // 0x372628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x372628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37262c:
    // 0x37262c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37262cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_372630:
    // 0x372630: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x372630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_372634:
    // 0x372634: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x372634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_372638:
    // 0x372638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x372638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37263c:
    // 0x37263c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x37263cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_372640:
    // 0x372640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_372644:
    // 0x372644: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x372644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_372648:
    // 0x372648: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x372648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37264c:
    // 0x37264c: 0x2442c038  addiu       $v0, $v0, -0x3FC8
    ctx->pc = 0x37264cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950968));
label_372650:
    // 0x372650: 0x2463bff0  addiu       $v1, $v1, -0x4010
    ctx->pc = 0x372650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950896));
label_372654:
    // 0x372654: 0x24c6c0a8  addiu       $a2, $a2, -0x3F58
    ctx->pc = 0x372654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951080));
label_372658:
    // 0x372658: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x372658u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_37265c:
    // 0x37265c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x37265cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_372660:
    // 0x372660: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372664:
    // 0x372664: 0xc0dbf38  jal         func_36FCE0
label_372668:
    if (ctx->pc == 0x372668u) {
        ctx->pc = 0x372668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372664u;
        // 0x372668: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37266Cu;
        goto label_37266c;
    }
    ctx->pc = 0x372664u;
    SET_GPR_U32(ctx, 31, 0x37266Cu);
    ctx->pc = 0x372668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372664u;
    // 0x372668: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FCE0u, 0x372664u, 0x37266Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37266Cu;
label_37266c:
    // 0x37266c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37266cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_372670:
    // 0x372670: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_372674:
    if (ctx->pc == 0x372674u) {
        ctx->pc = 0x372674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372670u;
        // 0x372674: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372678u;
        goto label_372678;
    }
    ctx->pc = 0x372670u;
    {
        const bool branch_taken_0x372670 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x372674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372670u;
        // 0x372674: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372670) {
            ctx->pc = 0x372684u;
            goto label_372684;
        }
    }
    ctx->pc = 0x372678u;
label_372678:
    // 0x372678: 0xc115cfa  jal         func_4573E8
label_37267c:
    if (ctx->pc == 0x37267Cu) {
        ctx->pc = 0x37267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372678u;
        // 0x37267c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372680u;
        goto label_372680;
    }
    ctx->pc = 0x372678u;
    SET_GPR_U32(ctx, 31, 0x372680u);
    ctx->pc = 0x37267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372678u;
    // 0x37267c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x372678u, 0x372680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372680u;
label_372680:
    // 0x372680: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x372680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_372684:
    // 0x372684: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x372684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372688:
    // 0x372688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37268c:
    // 0x37268c: 0x3e00008  jr          $ra
label_372690:
    if (ctx->pc == 0x372690u) {
        ctx->pc = 0x372690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37268Cu;
        // 0x372690: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372694u;
        goto label_372694;
    }
    ctx->pc = 0x37268Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37268Cu;
        // 0x372690: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37268Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372694u;
label_372694:
    // 0x372694: 0x0  nop
    ctx->pc = 0x372694u;
    // NOP
label_372698:
    // 0x372698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x372698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37269c:
    // 0x37269c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x37269cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3726a0:
    // 0x3726a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3726a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3726a4:
    // 0x3726a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3726a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3726a8:
    // 0x3726a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3726a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3726ac:
    // 0x3726ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3726acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3726b0:
    // 0x3726b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3726b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3726b4:
    // 0x3726b4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3726b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3726b8:
    // 0x3726b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3726bc:
    if (ctx->pc == 0x3726BCu) {
        ctx->pc = 0x3726BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726B8u;
        // 0x3726bc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3726C0u;
        goto label_3726c0;
    }
    ctx->pc = 0x3726B8u;
    {
        const bool branch_taken_0x3726b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3726BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726B8u;
        // 0x3726bc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3726b8) {
            ctx->pc = 0x3726E8u;
            goto label_3726e8;
        }
    }
    ctx->pc = 0x3726C0u;
label_3726c0:
    // 0x3726c0: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3726c4:
    if (ctx->pc == 0x3726C4u) {
        ctx->pc = 0x3726C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726C0u;
        // 0x3726c4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3726C8u;
        goto label_3726c8;
    }
    ctx->pc = 0x3726C0u;
    {
        const bool branch_taken_0x3726c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3726c0) {
            ctx->pc = 0x3726C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3726C0u;
            // 0x3726c4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3726ECu;
            goto label_3726ec;
        }
    }
    ctx->pc = 0x3726C8u;
label_3726c8:
    // 0x3726c8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3726c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3726cc:
    // 0x3726cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3726ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3726d0:
    // 0x3726d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3726d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3726d4:
    // 0x3726d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3726d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3726d8:
    // 0x3726d8: 0x60f809  jalr        $v1
label_3726dc:
    if (ctx->pc == 0x3726DCu) {
        ctx->pc = 0x3726DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726D8u;
        // 0x3726dc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3726E0u;
        goto label_3726e0;
    }
    ctx->pc = 0x3726D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3726E0u);
        ctx->pc = 0x3726DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726D8u;
        // 0x3726dc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3726D8u, 0x3726E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3726E0u;
label_3726e0:
    // 0x3726e0: 0x1000002b  b           . + 4 + (0x2B << 2)
label_3726e4:
    if (ctx->pc == 0x3726E4u) {
        ctx->pc = 0x3726E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726E0u;
        // 0x3726e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3726E8u;
        goto label_3726e8;
    }
    ctx->pc = 0x3726E0u;
    {
        const bool branch_taken_0x3726e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3726E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726E0u;
        // 0x3726e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3726e0) {
            ctx->pc = 0x372790u;
            goto label_372790;
        }
    }
    ctx->pc = 0x3726E8u;
label_3726e8:
    // 0x3726e8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3726e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3726ec:
    // 0x3726ec: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x3726ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_3726f0:
    // 0x3726f0: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x3726f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_3726f4:
    // 0x3726f4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3726f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_3726f8:
    // 0x3726f8: 0xc117a02  jal         func_45E808
label_3726fc:
    if (ctx->pc == 0x3726FCu) {
        ctx->pc = 0x3726FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726F8u;
        // 0x3726fc: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372700u;
        goto label_372700;
    }
    ctx->pc = 0x3726F8u;
    SET_GPR_U32(ctx, 31, 0x372700u);
    ctx->pc = 0x3726FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3726F8u;
    // 0x3726fc: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3726F8u, 0x372700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372700u;
label_372700:
    // 0x372700: 0xc117170  jal         func_45C5C0
label_372704:
    if (ctx->pc == 0x372704u) {
        ctx->pc = 0x372704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372700u;
        // 0x372704: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372708u;
        goto label_372708;
    }
    ctx->pc = 0x372700u;
    SET_GPR_U32(ctx, 31, 0x372708u);
    ctx->pc = 0x372704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372700u;
    // 0x372704: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x372700u, 0x372708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372708u;
label_372708:
    // 0x372708: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37270c:
    // 0x37270c: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x37270cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_372710:
    // 0x372710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372714:
    // 0x372714: 0xc115ce6  jal         func_457398
label_372718:
    if (ctx->pc == 0x372718u) {
        ctx->pc = 0x372718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372714u;
        // 0x372718: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37271Cu;
        goto label_37271c;
    }
    ctx->pc = 0x372714u;
    SET_GPR_U32(ctx, 31, 0x37271Cu);
    ctx->pc = 0x372718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372714u;
    // 0x372718: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x372714u, 0x37271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37271Cu;
label_37271c:
    // 0x37271c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x37271cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_372720:
    // 0x372720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x372720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372724:
    // 0x372724: 0xc0dc55c  jal         func_371570
label_372728:
    if (ctx->pc == 0x372728u) {
        ctx->pc = 0x372728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372724u;
        // 0x372728: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37272Cu;
        goto label_37272c;
    }
    ctx->pc = 0x372724u;
    SET_GPR_U32(ctx, 31, 0x37272Cu);
    ctx->pc = 0x372728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372724u;
    // 0x372728: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x371570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x371570u, 0x372724u, 0x37272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37272Cu;
label_37272c:
    // 0x37272c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37272cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372730:
    // 0x372730: 0xc117a4c  jal         func_45E930
label_372734:
    if (ctx->pc == 0x372734u) {
        ctx->pc = 0x372734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372730u;
        // 0x372734: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372738u;
        goto label_372738;
    }
    ctx->pc = 0x372730u;
    SET_GPR_U32(ctx, 31, 0x372738u);
    ctx->pc = 0x372734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372730u;
    // 0x372734: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x372730u, 0x372738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372738u;
label_372738:
    // 0x372738: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x372738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37273c:
    // 0x37273c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x37273cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_372740:
    // 0x372740: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x372740u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_372744:
    // 0x372744: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x372744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_372748:
    // 0x372748: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x372748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_37274c:
    // 0x37274c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37274cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372750:
    // 0x372750: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x372750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_372754:
    // 0x372754: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x372754u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372758:
    // 0x372758: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x372758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_37275c:
    // 0x37275c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37275cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372760:
    // 0x372760: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_372764:
    // 0x372764: 0x40f809  jalr        $v0
label_372768:
    if (ctx->pc == 0x372768u) {
        ctx->pc = 0x372768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372764u;
        // 0x372768: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37276Cu;
        goto label_37276c;
    }
    ctx->pc = 0x372764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37276Cu);
        ctx->pc = 0x372768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372764u;
        // 0x372768: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372764u, 0x37276Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37276Cu;
label_37276c:
    // 0x37276c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37276cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372770:
    // 0x372770: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x372770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_372774:
    // 0x372774: 0xc115d5a  jal         func_457568
label_372778:
    if (ctx->pc == 0x372778u) {
        ctx->pc = 0x372778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372774u;
        // 0x372778: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37277Cu;
        goto label_37277c;
    }
    ctx->pc = 0x372774u;
    SET_GPR_U32(ctx, 31, 0x37277Cu);
    ctx->pc = 0x372778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372774u;
    // 0x372778: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x372774u, 0x37277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37277Cu;
label_37277c:
    // 0x37277c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x37277cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372780:
    // 0x372780: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x372780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372784:
    // 0x372784: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x372784u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_372788:
    // 0x372788: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x372788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_37278c:
    // 0x37278c: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x37278cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_372790:
    // 0x372790: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x372790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_372794:
    // 0x372794: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x372794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_372798:
    // 0x372798: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x372798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37279c:
    // 0x37279c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37279cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3727a0:
    // 0x3727a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3727a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3727a4:
    // 0x3727a4: 0x3e00008  jr          $ra
label_3727a8:
    if (ctx->pc == 0x3727A8u) {
        ctx->pc = 0x3727A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727A4u;
        // 0x3727a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3727ACu;
        goto label_3727ac;
    }
    ctx->pc = 0x3727A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3727A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727A4u;
        // 0x3727a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3727A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3727ACu;
label_3727ac:
    // 0x3727ac: 0x0  nop
    ctx->pc = 0x3727acu;
    // NOP
label_3727b0:
    // 0x3727b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3727b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3727b4:
    // 0x3727b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3727b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3727b8:
    // 0x3727b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3727b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3727bc:
    // 0x3727bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3727bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3727c0:
    // 0x3727c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3727c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3727c4:
    // 0x3727c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3727c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3727c8:
    // 0x3727c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3727c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3727cc:
    // 0x3727cc: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3727ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3727d0:
    // 0x3727d0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3727d4:
    if (ctx->pc == 0x3727D4u) {
        ctx->pc = 0x3727D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727D0u;
        // 0x3727d4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3727D8u;
        goto label_3727d8;
    }
    ctx->pc = 0x3727D0u;
    {
        const bool branch_taken_0x3727d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3727D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727D0u;
        // 0x3727d4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3727d0) {
            ctx->pc = 0x372800u;
            goto label_372800;
        }
    }
    ctx->pc = 0x3727D8u;
label_3727d8:
    // 0x3727d8: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3727dc:
    if (ctx->pc == 0x3727DCu) {
        ctx->pc = 0x3727DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727D8u;
        // 0x3727dc: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3727E0u;
        goto label_3727e0;
    }
    ctx->pc = 0x3727D8u;
    {
        const bool branch_taken_0x3727d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3727d8) {
            ctx->pc = 0x3727DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3727D8u;
            // 0x3727dc: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372804u;
            goto label_372804;
        }
    }
    ctx->pc = 0x3727E0u;
label_3727e0:
    // 0x3727e0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3727e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3727e4:
    // 0x3727e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3727e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3727e8:
    // 0x3727e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3727e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3727ec:
    // 0x3727ec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3727ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3727f0:
    // 0x3727f0: 0x60f809  jalr        $v1
label_3727f4:
    if (ctx->pc == 0x3727F4u) {
        ctx->pc = 0x3727F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727F0u;
        // 0x3727f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3727F8u;
        goto label_3727f8;
    }
    ctx->pc = 0x3727F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3727F8u);
        ctx->pc = 0x3727F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727F0u;
        // 0x3727f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3727F0u, 0x3727F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3727F8u;
label_3727f8:
    // 0x3727f8: 0x1000002b  b           . + 4 + (0x2B << 2)
label_3727fc:
    if (ctx->pc == 0x3727FCu) {
        ctx->pc = 0x3727FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727F8u;
        // 0x3727fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372800u;
        goto label_372800;
    }
    ctx->pc = 0x3727F8u;
    {
        const bool branch_taken_0x3727f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3727FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727F8u;
        // 0x3727fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3727f8) {
            ctx->pc = 0x3728A8u;
            goto label_3728a8;
        }
    }
    ctx->pc = 0x372800u;
label_372800:
    // 0x372800: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x372800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372804:
    // 0x372804: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x372804u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_372808:
    // 0x372808: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x372808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_37280c:
    // 0x37280c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x37280cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_372810:
    // 0x372810: 0xc117a02  jal         func_45E808
label_372814:
    if (ctx->pc == 0x372814u) {
        ctx->pc = 0x372814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372810u;
        // 0x372814: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372818u;
        goto label_372818;
    }
    ctx->pc = 0x372810u;
    SET_GPR_U32(ctx, 31, 0x372818u);
    ctx->pc = 0x372814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372810u;
    // 0x372814: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x372810u, 0x372818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372818u;
label_372818:
    // 0x372818: 0xc117170  jal         func_45C5C0
label_37281c:
    if (ctx->pc == 0x37281Cu) {
        ctx->pc = 0x37281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372818u;
        // 0x37281c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372820u;
        goto label_372820;
    }
    ctx->pc = 0x372818u;
    SET_GPR_U32(ctx, 31, 0x372820u);
    ctx->pc = 0x37281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372818u;
    // 0x37281c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x372818u, 0x372820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372820u;
label_372820:
    // 0x372820: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372820u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372824:
    // 0x372824: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x372824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_372828:
    // 0x372828: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37282c:
    // 0x37282c: 0xc115ce6  jal         func_457398
label_372830:
    if (ctx->pc == 0x372830u) {
        ctx->pc = 0x372830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37282Cu;
        // 0x372830: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372834u;
        goto label_372834;
    }
    ctx->pc = 0x37282Cu;
    SET_GPR_U32(ctx, 31, 0x372834u);
    ctx->pc = 0x372830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37282Cu;
    // 0x372830: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37282Cu, 0x372834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372834u;
label_372834:
    // 0x372834: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x372834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_372838:
    // 0x372838: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x372838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37283c:
    // 0x37283c: 0xc0dc66e  jal         func_3719B8
label_372840:
    if (ctx->pc == 0x372840u) {
        ctx->pc = 0x372840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37283Cu;
        // 0x372840: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372844u;
        goto label_372844;
    }
    ctx->pc = 0x37283Cu;
    SET_GPR_U32(ctx, 31, 0x372844u);
    ctx->pc = 0x372840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37283Cu;
    // 0x372840: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3719B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3719B8u, 0x37283Cu, 0x372844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372844u;
label_372844:
    // 0x372844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x372844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372848:
    // 0x372848: 0xc117a4c  jal         func_45E930
label_37284c:
    if (ctx->pc == 0x37284Cu) {
        ctx->pc = 0x37284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372848u;
        // 0x37284c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372850u;
        goto label_372850;
    }
    ctx->pc = 0x372848u;
    SET_GPR_U32(ctx, 31, 0x372850u);
    ctx->pc = 0x37284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372848u;
    // 0x37284c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x372848u, 0x372850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372850u;
label_372850:
    // 0x372850: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x372850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_372854:
    // 0x372854: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x372854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_372858:
    // 0x372858: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x372858u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_37285c:
    // 0x37285c: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x37285cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_372860:
    // 0x372860: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x372860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_372864:
    // 0x372864: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x372864u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372868:
    // 0x372868: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x372868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_37286c:
    // 0x37286c: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x37286cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372870:
    // 0x372870: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x372870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_372874:
    // 0x372874: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x372874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372878:
    // 0x372878: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37287c:
    // 0x37287c: 0x40f809  jalr        $v0
label_372880:
    if (ctx->pc == 0x372880u) {
        ctx->pc = 0x372880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37287Cu;
        // 0x372880: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372884u;
        goto label_372884;
    }
    ctx->pc = 0x37287Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372884u);
        ctx->pc = 0x372880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37287Cu;
        // 0x372880: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37287Cu, 0x372884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372884u;
label_372884:
    // 0x372884: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x372884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372888:
    // 0x372888: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x372888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_37288c:
    // 0x37288c: 0xc115d5a  jal         func_457568
label_372890:
    if (ctx->pc == 0x372890u) {
        ctx->pc = 0x372890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37288Cu;
        // 0x372890: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372894u;
        goto label_372894;
    }
    ctx->pc = 0x37288Cu;
    SET_GPR_U32(ctx, 31, 0x372894u);
    ctx->pc = 0x372890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37288Cu;
    // 0x372890: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37288Cu, 0x372894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372894u;
label_372894:
    // 0x372894: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x372894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372898:
    // 0x372898: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x372898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37289c:
    // 0x37289c: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x37289cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_3728a0:
    // 0x3728a0: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x3728a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_3728a4:
    // 0x3728a4: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3728a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3728a8:
    // 0x3728a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3728a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3728ac:
    // 0x3728ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3728acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3728b0:
    // 0x3728b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3728b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3728b4:
    // 0x3728b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3728b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3728b8:
    // 0x3728b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3728b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3728bc:
    // 0x3728bc: 0x3e00008  jr          $ra
label_3728c0:
    if (ctx->pc == 0x3728C0u) {
        ctx->pc = 0x3728C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3728BCu;
        // 0x3728c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3728C4u;
        goto label_3728c4;
    }
    ctx->pc = 0x3728BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3728C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3728BCu;
        // 0x3728c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3728BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3728C4u;
label_3728c4:
    // 0x3728c4: 0x0  nop
    ctx->pc = 0x3728c4u;
    // NOP
label_3728c8:
    // 0x3728c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3728c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3728cc:
    // 0x3728cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3728ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3728d0:
    // 0x3728d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3728d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3728d4:
    // 0x3728d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3728d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3728d8:
    // 0x3728d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3728d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3728dc:
    // 0x3728dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3728dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3728e0:
    // 0x3728e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3728e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3728e4:
    // 0x3728e4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3728e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3728e8:
    // 0x3728e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3728ec:
    if (ctx->pc == 0x3728ECu) {
        ctx->pc = 0x3728ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3728E8u;
        // 0x3728ec: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3728F0u;
        goto label_3728f0;
    }
    ctx->pc = 0x3728E8u;
    {
        const bool branch_taken_0x3728e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3728ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3728E8u;
        // 0x3728ec: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3728e8) {
            ctx->pc = 0x372918u;
            goto label_372918;
        }
    }
    ctx->pc = 0x3728F0u;
label_3728f0:
    // 0x3728f0: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3728f4:
    if (ctx->pc == 0x3728F4u) {
        ctx->pc = 0x3728F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3728F0u;
        // 0x3728f4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3728F8u;
        goto label_3728f8;
    }
    ctx->pc = 0x3728F0u;
    {
        const bool branch_taken_0x3728f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3728f0) {
            ctx->pc = 0x3728F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3728F0u;
            // 0x3728f4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37291Cu;
            goto label_37291c;
        }
    }
    ctx->pc = 0x3728F8u;
label_3728f8:
    // 0x3728f8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3728f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3728fc:
    // 0x3728fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3728fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_372900:
    // 0x372900: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372904:
    // 0x372904: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372908:
    // 0x372908: 0x60f809  jalr        $v1
label_37290c:
    if (ctx->pc == 0x37290Cu) {
        ctx->pc = 0x37290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372908u;
        // 0x37290c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372910u;
        goto label_372910;
    }
    ctx->pc = 0x372908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372910u);
        ctx->pc = 0x37290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372908u;
        // 0x37290c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372908u, 0x372910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372910u;
label_372910:
    // 0x372910: 0x1000002b  b           . + 4 + (0x2B << 2)
label_372914:
    if (ctx->pc == 0x372914u) {
        ctx->pc = 0x372914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372910u;
        // 0x372914: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372918u;
        goto label_372918;
    }
    ctx->pc = 0x372910u;
    {
        const bool branch_taken_0x372910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372910u;
        // 0x372914: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372910) {
            ctx->pc = 0x3729C0u;
            goto label_3729c0;
        }
    }
    ctx->pc = 0x372918u;
label_372918:
    // 0x372918: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x372918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_37291c:
    // 0x37291c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x37291cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_372920:
    // 0x372920: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x372920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_372924:
    // 0x372924: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x372924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_372928:
    // 0x372928: 0xc117a02  jal         func_45E808
label_37292c:
    if (ctx->pc == 0x37292Cu) {
        ctx->pc = 0x37292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372928u;
        // 0x37292c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372930u;
        goto label_372930;
    }
    ctx->pc = 0x372928u;
    SET_GPR_U32(ctx, 31, 0x372930u);
    ctx->pc = 0x37292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372928u;
    // 0x37292c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x372928u, 0x372930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372930u;
label_372930:
    // 0x372930: 0xc117170  jal         func_45C5C0
label_372934:
    if (ctx->pc == 0x372934u) {
        ctx->pc = 0x372934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372930u;
        // 0x372934: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372938u;
        goto label_372938;
    }
    ctx->pc = 0x372930u;
    SET_GPR_U32(ctx, 31, 0x372938u);
    ctx->pc = 0x372934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372930u;
    // 0x372934: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x372930u, 0x372938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372938u;
label_372938:
    // 0x372938: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372938u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37293c:
    // 0x37293c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x37293cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_372940:
    // 0x372940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372944:
    // 0x372944: 0xc115ce6  jal         func_457398
label_372948:
    if (ctx->pc == 0x372948u) {
        ctx->pc = 0x372948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372944u;
        // 0x372948: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37294Cu;
        goto label_37294c;
    }
    ctx->pc = 0x372944u;
    SET_GPR_U32(ctx, 31, 0x37294Cu);
    ctx->pc = 0x372948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372944u;
    // 0x372948: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x372944u, 0x37294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37294Cu;
label_37294c:
    // 0x37294c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x37294cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_372950:
    // 0x372950: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x372950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372954:
    // 0x372954: 0xc0dc726  jal         func_371C98
label_372958:
    if (ctx->pc == 0x372958u) {
        ctx->pc = 0x372958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372954u;
        // 0x372958: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37295Cu;
        goto label_37295c;
    }
    ctx->pc = 0x372954u;
    SET_GPR_U32(ctx, 31, 0x37295Cu);
    ctx->pc = 0x372958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372954u;
    // 0x372958: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x371C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x371C98u, 0x372954u, 0x37295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37295Cu;
label_37295c:
    // 0x37295c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37295cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372960:
    // 0x372960: 0xc117a4c  jal         func_45E930
label_372964:
    if (ctx->pc == 0x372964u) {
        ctx->pc = 0x372964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372960u;
        // 0x372964: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372968u;
        goto label_372968;
    }
    ctx->pc = 0x372960u;
    SET_GPR_U32(ctx, 31, 0x372968u);
    ctx->pc = 0x372964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372960u;
    // 0x372964: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x372960u, 0x372968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372968u;
label_372968:
    // 0x372968: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x372968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37296c:
    // 0x37296c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x37296cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_372970:
    // 0x372970: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x372970u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_372974:
    // 0x372974: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x372974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_372978:
    // 0x372978: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x372978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_37297c:
    // 0x37297c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37297cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372980:
    // 0x372980: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x372980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_372984:
    // 0x372984: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x372984u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372988:
    // 0x372988: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x372988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_37298c:
    // 0x37298c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37298cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372990:
    // 0x372990: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_372994:
    // 0x372994: 0x40f809  jalr        $v0
label_372998:
    if (ctx->pc == 0x372998u) {
        ctx->pc = 0x372998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372994u;
        // 0x372998: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37299Cu;
        goto label_37299c;
    }
    ctx->pc = 0x372994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37299Cu);
        ctx->pc = 0x372998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372994u;
        // 0x372998: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372994u, 0x37299Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37299Cu;
label_37299c:
    // 0x37299c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37299cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3729a0:
    // 0x3729a0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x3729a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3729a4:
    // 0x3729a4: 0xc115d5a  jal         func_457568
label_3729a8:
    if (ctx->pc == 0x3729A8u) {
        ctx->pc = 0x3729A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3729A4u;
        // 0x3729a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3729ACu;
        goto label_3729ac;
    }
    ctx->pc = 0x3729A4u;
    SET_GPR_U32(ctx, 31, 0x3729ACu);
    ctx->pc = 0x3729A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3729A4u;
    // 0x3729a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3729A4u, 0x3729ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3729ACu;
label_3729ac:
    // 0x3729ac: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3729acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3729b0:
    // 0x3729b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3729b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3729b4:
    // 0x3729b4: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x3729b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_3729b8:
    // 0x3729b8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x3729b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_3729bc:
    // 0x3729bc: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3729bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3729c0:
    // 0x3729c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3729c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3729c4:
    // 0x3729c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3729c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3729c8:
    // 0x3729c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3729c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3729cc:
    // 0x3729cc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3729ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3729d0:
    // 0x3729d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3729d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3729d4:
    // 0x3729d4: 0x3e00008  jr          $ra
label_3729d8:
    if (ctx->pc == 0x3729D8u) {
        ctx->pc = 0x3729D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3729D4u;
        // 0x3729d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3729DCu;
        goto label_3729dc;
    }
    ctx->pc = 0x3729D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3729D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3729D4u;
        // 0x3729d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3729D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3729DCu;
label_3729dc:
    // 0x3729dc: 0x0  nop
    ctx->pc = 0x3729dcu;
    // NOP
label_3729e0:
    // 0x3729e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3729e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3729e4:
    // 0x3729e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3729e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3729e8:
    // 0x3729e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3729e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3729ec:
    // 0x3729ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3729ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3729f0:
    // 0x3729f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3729f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3729f4:
    // 0x3729f4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3729f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3729f8:
    // 0x3729f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3729f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3729fc:
    // 0x3729fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3729fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_372a00:
    // 0x372a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_372a04:
    // 0x372a04: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x372a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_372a08:
    // 0x372a08: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_372a0c:
    if (ctx->pc == 0x372A0Cu) {
        ctx->pc = 0x372A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A08u;
        // 0x372a0c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A10u;
        goto label_372a10;
    }
    ctx->pc = 0x372A08u;
    {
        const bool branch_taken_0x372a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x372A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A08u;
        // 0x372a0c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372a08) {
            ctx->pc = 0x372A38u;
            goto label_372a38;
        }
    }
    ctx->pc = 0x372A10u;
label_372a10:
    // 0x372a10: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_372a14:
    if (ctx->pc == 0x372A14u) {
        ctx->pc = 0x372A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A10u;
        // 0x372a14: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A18u;
        goto label_372a18;
    }
    ctx->pc = 0x372A10u;
    {
        const bool branch_taken_0x372a10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x372a10) {
            ctx->pc = 0x372A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x372A10u;
            // 0x372a14: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372A3Cu;
            goto label_372a3c;
        }
    }
    ctx->pc = 0x372A18u;
label_372a18:
    // 0x372a18: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x372a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_372a1c:
    // 0x372a1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x372a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_372a20:
    // 0x372a20: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372a20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372a24:
    // 0x372a24: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372a28:
    // 0x372a28: 0x60f809  jalr        $v1
label_372a2c:
    if (ctx->pc == 0x372A2Cu) {
        ctx->pc = 0x372A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A28u;
        // 0x372a2c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A30u;
        goto label_372a30;
    }
    ctx->pc = 0x372A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372A30u);
        ctx->pc = 0x372A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A28u;
        // 0x372a2c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372A28u, 0x372A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372A30u;
label_372a30:
    // 0x372a30: 0x1000002c  b           . + 4 + (0x2C << 2)
label_372a34:
    if (ctx->pc == 0x372A34u) {
        ctx->pc = 0x372A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A30u;
        // 0x372a34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A38u;
        goto label_372a38;
    }
    ctx->pc = 0x372A30u;
    {
        const bool branch_taken_0x372a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A30u;
        // 0x372a34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372a30) {
            ctx->pc = 0x372AE4u;
            goto label_372ae4;
        }
    }
    ctx->pc = 0x372A38u;
label_372a38:
    // 0x372a38: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x372a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372a3c:
    // 0x372a3c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x372a3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_372a40:
    // 0x372a40: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x372a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_372a44:
    // 0x372a44: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x372a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_372a48:
    // 0x372a48: 0xc117a02  jal         func_45E808
label_372a4c:
    if (ctx->pc == 0x372A4Cu) {
        ctx->pc = 0x372A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A48u;
        // 0x372a4c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A50u;
        goto label_372a50;
    }
    ctx->pc = 0x372A48u;
    SET_GPR_U32(ctx, 31, 0x372A50u);
    ctx->pc = 0x372A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372A48u;
    // 0x372a4c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x372A48u, 0x372A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372A50u;
label_372a50:
    // 0x372a50: 0xc117170  jal         func_45C5C0
label_372a54:
    if (ctx->pc == 0x372A54u) {
        ctx->pc = 0x372A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A50u;
        // 0x372a54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A58u;
        goto label_372a58;
    }
    ctx->pc = 0x372A50u;
    SET_GPR_U32(ctx, 31, 0x372A58u);
    ctx->pc = 0x372A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372A50u;
    // 0x372a54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x372A50u, 0x372A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372A58u;
label_372a58:
    // 0x372a58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372a5c:
    // 0x372a5c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x372a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_372a60:
    // 0x372a60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372a64:
    // 0x372a64: 0xc115ce6  jal         func_457398
label_372a68:
    if (ctx->pc == 0x372A68u) {
        ctx->pc = 0x372A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A64u;
        // 0x372a68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A6Cu;
        goto label_372a6c;
    }
    ctx->pc = 0x372A64u;
    SET_GPR_U32(ctx, 31, 0x372A6Cu);
    ctx->pc = 0x372A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372A64u;
    // 0x372a68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x372A64u, 0x372A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372A6Cu;
label_372a6c:
    // 0x372a6c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x372a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_372a70:
    // 0x372a70: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x372a70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_372a74:
    // 0x372a74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x372a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372a78:
    // 0x372a78: 0xc0dc7d0  jal         func_371F40
label_372a7c:
    if (ctx->pc == 0x372A7Cu) {
        ctx->pc = 0x372A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A78u;
        // 0x372a7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A80u;
        goto label_372a80;
    }
    ctx->pc = 0x372A78u;
    SET_GPR_U32(ctx, 31, 0x372A80u);
    ctx->pc = 0x372A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372A78u;
    // 0x372a7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x371F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x371F40u, 0x372A78u, 0x372A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372A80u;
label_372a80:
    // 0x372a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x372a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372a84:
    // 0x372a84: 0xc117a4c  jal         func_45E930
label_372a88:
    if (ctx->pc == 0x372A88u) {
        ctx->pc = 0x372A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A84u;
        // 0x372a88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A8Cu;
        goto label_372a8c;
    }
    ctx->pc = 0x372A84u;
    SET_GPR_U32(ctx, 31, 0x372A8Cu);
    ctx->pc = 0x372A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372A84u;
    // 0x372a88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x372A84u, 0x372A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372A8Cu;
label_372a8c:
    // 0x372a8c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x372a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_372a90:
    // 0x372a90: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x372a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_372a94:
    // 0x372a94: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x372a94u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_372a98:
    // 0x372a98: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x372a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_372a9c:
    // 0x372a9c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x372a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_372aa0:
    // 0x372aa0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x372aa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372aa4:
    // 0x372aa4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x372aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_372aa8:
    // 0x372aa8: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x372aa8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372aac:
    // 0x372aac: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x372aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_372ab0:
    // 0x372ab0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x372ab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372ab4:
    // 0x372ab4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_372ab8:
    // 0x372ab8: 0x40f809  jalr        $v0
label_372abc:
    if (ctx->pc == 0x372ABCu) {
        ctx->pc = 0x372ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372AB8u;
        // 0x372abc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372AC0u;
        goto label_372ac0;
    }
    ctx->pc = 0x372AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372AC0u);
        ctx->pc = 0x372ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372AB8u;
        // 0x372abc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372AB8u, 0x372AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372AC0u;
label_372ac0:
    // 0x372ac0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x372ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372ac4:
    // 0x372ac4: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x372ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_372ac8:
    // 0x372ac8: 0xc115d5a  jal         func_457568
label_372acc:
    if (ctx->pc == 0x372ACCu) {
        ctx->pc = 0x372ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372AC8u;
        // 0x372acc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372AD0u;
        goto label_372ad0;
    }
    ctx->pc = 0x372AC8u;
    SET_GPR_U32(ctx, 31, 0x372AD0u);
    ctx->pc = 0x372ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372AC8u;
    // 0x372acc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x372AC8u, 0x372AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372AD0u;
label_372ad0:
    // 0x372ad0: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x372ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372ad4:
    // 0x372ad4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x372ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372ad8:
    // 0x372ad8: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x372ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_372adc:
    // 0x372adc: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x372adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_372ae0:
    // 0x372ae0: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x372ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_372ae4:
    // 0x372ae4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x372ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_372ae8:
    // 0x372ae8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x372ae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_372aec:
    // 0x372aec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x372aecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_372af0:
    // 0x372af0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x372af0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_372af4:
    // 0x372af4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x372af4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372af8:
    // 0x372af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372afc:
    // 0x372afc: 0x3e00008  jr          $ra
label_372b00:
    if (ctx->pc == 0x372B00u) {
        ctx->pc = 0x372B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372AFCu;
        // 0x372b00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B04u;
        goto label_372b04;
    }
    ctx->pc = 0x372AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372AFCu;
        // 0x372b00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372B04u;
label_372b04:
    // 0x372b04: 0x0  nop
    ctx->pc = 0x372b04u;
    // NOP
label_372b08:
    // 0x372b08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x372b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_372b0c:
    // 0x372b0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x372b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_372b10:
    // 0x372b10: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x372b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_372b14:
    // 0x372b14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x372b14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_372b18:
    // 0x372b18: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x372b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_372b1c:
    // 0x372b1c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x372b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_372b20:
    // 0x372b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_372b24:
    // 0x372b24: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x372b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_372b28:
    // 0x372b28: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_372b2c:
    if (ctx->pc == 0x372B2Cu) {
        ctx->pc = 0x372B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B28u;
        // 0x372b2c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B30u;
        goto label_372b30;
    }
    ctx->pc = 0x372B28u;
    {
        const bool branch_taken_0x372b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x372B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B28u;
        // 0x372b2c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372b28) {
            ctx->pc = 0x372B58u;
            goto label_372b58;
        }
    }
    ctx->pc = 0x372B30u;
label_372b30:
    // 0x372b30: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_372b34:
    if (ctx->pc == 0x372B34u) {
        ctx->pc = 0x372B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B30u;
        // 0x372b34: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B38u;
        goto label_372b38;
    }
    ctx->pc = 0x372B30u;
    {
        const bool branch_taken_0x372b30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x372b30) {
            ctx->pc = 0x372B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x372B30u;
            // 0x372b34: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372B5Cu;
            goto label_372b5c;
        }
    }
    ctx->pc = 0x372B38u;
label_372b38:
    // 0x372b38: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x372b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_372b3c:
    // 0x372b3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x372b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_372b40:
    // 0x372b40: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372b40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372b44:
    // 0x372b44: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372b48:
    // 0x372b48: 0x60f809  jalr        $v1
label_372b4c:
    if (ctx->pc == 0x372B4Cu) {
        ctx->pc = 0x372B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B48u;
        // 0x372b4c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B50u;
        goto label_372b50;
    }
    ctx->pc = 0x372B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372B50u);
        ctx->pc = 0x372B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B48u;
        // 0x372b4c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372B48u, 0x372B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372B50u;
label_372b50:
    // 0x372b50: 0x1000002b  b           . + 4 + (0x2B << 2)
label_372b54:
    if (ctx->pc == 0x372B54u) {
        ctx->pc = 0x372B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B50u;
        // 0x372b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B58u;
        goto label_372b58;
    }
    ctx->pc = 0x372B50u;
    {
        const bool branch_taken_0x372b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B50u;
        // 0x372b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372b50) {
            ctx->pc = 0x372C00u;
            goto label_372c00;
        }
    }
    ctx->pc = 0x372B58u;
label_372b58:
    // 0x372b58: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x372b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372b5c:
    // 0x372b5c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x372b5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_372b60:
    // 0x372b60: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x372b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_372b64:
    // 0x372b64: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x372b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_372b68:
    // 0x372b68: 0xc117a02  jal         func_45E808
label_372b6c:
    if (ctx->pc == 0x372B6Cu) {
        ctx->pc = 0x372B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B68u;
        // 0x372b6c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B70u;
        goto label_372b70;
    }
    ctx->pc = 0x372B68u;
    SET_GPR_U32(ctx, 31, 0x372B70u);
    ctx->pc = 0x372B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372B68u;
    // 0x372b6c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x372B68u, 0x372B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372B70u;
label_372b70:
    // 0x372b70: 0xc117170  jal         func_45C5C0
label_372b74:
    if (ctx->pc == 0x372B74u) {
        ctx->pc = 0x372B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B70u;
        // 0x372b74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B78u;
        goto label_372b78;
    }
    ctx->pc = 0x372B70u;
    SET_GPR_U32(ctx, 31, 0x372B78u);
    ctx->pc = 0x372B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372B70u;
    // 0x372b74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x372B70u, 0x372B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372B78u;
label_372b78:
    // 0x372b78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372b78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372b7c:
    // 0x372b7c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x372b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_372b80:
    // 0x372b80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372b84:
    // 0x372b84: 0xc115ce6  jal         func_457398
label_372b88:
    if (ctx->pc == 0x372B88u) {
        ctx->pc = 0x372B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B84u;
        // 0x372b88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B8Cu;
        goto label_372b8c;
    }
    ctx->pc = 0x372B84u;
    SET_GPR_U32(ctx, 31, 0x372B8Cu);
    ctx->pc = 0x372B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372B84u;
    // 0x372b88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x372B84u, 0x372B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372B8Cu;
label_372b8c:
    // 0x372b8c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x372b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_372b90:
    // 0x372b90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x372b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372b94:
    // 0x372b94: 0xc0dc89a  jal         func_372268
label_372b98:
    if (ctx->pc == 0x372B98u) {
        ctx->pc = 0x372B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B94u;
        // 0x372b98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B9Cu;
        goto label_372b9c;
    }
    ctx->pc = 0x372B94u;
    SET_GPR_U32(ctx, 31, 0x372B9Cu);
    ctx->pc = 0x372B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372B94u;
    // 0x372b98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372268u, 0x372B94u, 0x372B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372B9Cu;
label_372b9c:
    // 0x372b9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x372b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372ba0:
    // 0x372ba0: 0xc117a4c  jal         func_45E930
label_372ba4:
    if (ctx->pc == 0x372BA4u) {
        ctx->pc = 0x372BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372BA0u;
        // 0x372ba4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372BA8u;
        goto label_372ba8;
    }
    ctx->pc = 0x372BA0u;
    SET_GPR_U32(ctx, 31, 0x372BA8u);
    ctx->pc = 0x372BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372BA0u;
    // 0x372ba4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x372BA0u, 0x372BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372BA8u;
label_372ba8:
    // 0x372ba8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x372ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_372bac:
    // 0x372bac: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x372bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_372bb0:
    // 0x372bb0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x372bb0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_372bb4:
    // 0x372bb4: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x372bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_372bb8:
    // 0x372bb8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x372bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_372bbc:
    // 0x372bbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x372bbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372bc0:
    // 0x372bc0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x372bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_372bc4:
    // 0x372bc4: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x372bc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372bc8:
    // 0x372bc8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x372bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_372bcc:
    // 0x372bcc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x372bccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372bd0:
    // 0x372bd0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_372bd4:
    // 0x372bd4: 0x40f809  jalr        $v0
label_372bd8:
    if (ctx->pc == 0x372BD8u) {
        ctx->pc = 0x372BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372BD4u;
        // 0x372bd8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372BDCu;
        goto label_372bdc;
    }
    ctx->pc = 0x372BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372BDCu);
        ctx->pc = 0x372BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372BD4u;
        // 0x372bd8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372BD4u, 0x372BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372BDCu;
label_372bdc:
    // 0x372bdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x372bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372be0:
    // 0x372be0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x372be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_372be4:
    // 0x372be4: 0xc115d5a  jal         func_457568
label_372be8:
    if (ctx->pc == 0x372BE8u) {
        ctx->pc = 0x372BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372BE4u;
        // 0x372be8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372BECu;
        goto label_372bec;
    }
    ctx->pc = 0x372BE4u;
    SET_GPR_U32(ctx, 31, 0x372BECu);
    ctx->pc = 0x372BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372BE4u;
    // 0x372be8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x372BE4u, 0x372BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372BECu;
label_372bec:
    // 0x372bec: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x372becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372bf0:
    // 0x372bf0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x372bf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372bf4:
    // 0x372bf4: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x372bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_372bf8:
    // 0x372bf8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x372bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_372bfc:
    // 0x372bfc: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x372bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_372c00:
    // 0x372c00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x372c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_372c04:
    // 0x372c04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x372c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_372c08:
    // 0x372c08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x372c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_372c0c:
    // 0x372c0c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x372c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372c10:
    // 0x372c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372c14:
    // 0x372c14: 0x3e00008  jr          $ra
label_372c18:
    if (ctx->pc == 0x372C18u) {
        ctx->pc = 0x372C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C14u;
        // 0x372c18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C1Cu;
        goto label_372c1c;
    }
    ctx->pc = 0x372C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C14u;
        // 0x372c18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372C1Cu;
label_372c1c:
    // 0x372c1c: 0x0  nop
    ctx->pc = 0x372c1cu;
    // NOP
label_372c20:
    // 0x372c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x372c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_372c24:
    // 0x372c24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x372c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_372c28:
    // 0x372c28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x372c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_372c2c:
    // 0x372c2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x372c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_372c30:
    // 0x372c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_372c34:
    // 0x372c34: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x372c34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_372c38:
    // 0x372c38: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x372c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_372c3c:
    // 0x372c3c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x372c3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_372c40:
    // 0x372c40: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x372c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_372c44:
    // 0x372c44: 0x40f809  jalr        $v0
label_372c48:
    if (ctx->pc == 0x372C48u) {
        ctx->pc = 0x372C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C44u;
        // 0x372c48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C4Cu;
        goto label_372c4c;
    }
    ctx->pc = 0x372C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372C4Cu);
        ctx->pc = 0x372C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C44u;
        // 0x372c48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372C44u, 0x372C4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372C4Cu;
label_372c4c:
    // 0x372c4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372c4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372c50:
    // 0x372c50: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
label_372c54:
    if (ctx->pc == 0x372C54u) {
        ctx->pc = 0x372C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C50u;
        // 0x372c54: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C58u;
        goto label_372c58;
    }
    ctx->pc = 0x372C50u;
    {
        const bool branch_taken_0x372c50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x372C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C50u;
        // 0x372c54: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372c50) {
            ctx->pc = 0x372C78u;
            goto label_372c78;
        }
    }
    ctx->pc = 0x372C58u;
label_372c58:
    // 0x372c58: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x372c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_372c5c:
    // 0x372c5c: 0x8f852f14  lw          $a1, 0x2F14($gp)
    ctx->pc = 0x372c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12052)));
label_372c60:
    // 0x372c60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x372c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372c64:
    // 0x372c64: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_372c68:
    // 0x372c68: 0x40f809  jalr        $v0
label_372c6c:
    if (ctx->pc == 0x372C6Cu) {
        ctx->pc = 0x372C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C68u;
        // 0x372c6c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C70u;
        goto label_372c70;
    }
    ctx->pc = 0x372C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372C70u);
        ctx->pc = 0x372C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C68u;
        // 0x372c6c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372C68u, 0x372C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372C70u;
label_372c70:
    // 0x372c70: 0x1000000e  b           . + 4 + (0xE << 2)
label_372c74:
    if (ctx->pc == 0x372C74u) {
        ctx->pc = 0x372C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C70u;
        // 0x372c74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C78u;
        goto label_372c78;
    }
    ctx->pc = 0x372C70u;
    {
        const bool branch_taken_0x372c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C70u;
        // 0x372c74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372c70) {
            ctx->pc = 0x372CACu;
            goto label_372cac;
        }
    }
    ctx->pc = 0x372C78u;
label_372c78:
    // 0x372c78: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x372c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_372c7c:
    // 0x372c7c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x372c7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_372c80:
    // 0x372c80: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x372c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_372c84:
    // 0x372c84: 0x40f809  jalr        $v0
label_372c88:
    if (ctx->pc == 0x372C88u) {
        ctx->pc = 0x372C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C84u;
        // 0x372c88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C8Cu;
        goto label_372c8c;
    }
    ctx->pc = 0x372C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372C8Cu);
        ctx->pc = 0x372C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C84u;
        // 0x372c88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372C84u, 0x372C8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372C8Cu;
label_372c8c:
    // 0x372c8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x372c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_372c90:
    // 0x372c90: 0x84640260  lh          $a0, 0x260($v1)
    ctx->pc = 0x372c90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 608)));
label_372c94:
    // 0x372c94: 0x8c650264  lw          $a1, 0x264($v1)
    ctx->pc = 0x372c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 612)));
label_372c98:
    // 0x372c98: 0xa0f809  jalr        $a1
label_372c9c:
    if (ctx->pc == 0x372C9Cu) {
        ctx->pc = 0x372C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C98u;
        // 0x372c9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372CA0u;
        goto label_372ca0;
    }
    ctx->pc = 0x372C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x372CA0u);
        ctx->pc = 0x372C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C98u;
        // 0x372c9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372C98u, 0x372CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372CA0u;
label_372ca0:
    // 0x372ca0: 0xc1eba78  jal         func_7AE9E0
label_372ca4:
    if (ctx->pc == 0x372CA4u) {
        ctx->pc = 0x372CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372CA0u;
        // 0x372ca4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372CA8u;
        goto label_372ca8;
    }
    ctx->pc = 0x372CA0u;
    SET_GPR_U32(ctx, 31, 0x372CA8u);
    ctx->pc = 0x372CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372CA0u;
    // 0x372ca4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x372CA0u, 0x372CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372CA8u;
label_372ca8:
    // 0x372ca8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x372ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_372cac:
    // 0x372cac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x372cacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372cb0:
    // 0x372cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372cb4:
    // 0x372cb4: 0x3e00008  jr          $ra
label_372cb8:
    if (ctx->pc == 0x372CB8u) {
        ctx->pc = 0x372CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372CB4u;
        // 0x372cb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372CBCu;
        goto label_372cbc;
    }
    ctx->pc = 0x372CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372CB4u;
        // 0x372cb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372CBCu;
label_372cbc:
    // 0x372cbc: 0x0  nop
    ctx->pc = 0x372cbcu;
    // NOP
}
