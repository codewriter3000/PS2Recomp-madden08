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

// Function: sub_00351578
// Address: 0x351578 - 0x351ed8
void sub_00351578_0x351578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00351578_0x351578");
#endif

    switch (ctx->pc) {
        case 0x351578u: goto label_351578;
        case 0x35157cu: goto label_35157c;
        case 0x351580u: goto label_351580;
        case 0x351584u: goto label_351584;
        case 0x351588u: goto label_351588;
        case 0x35158cu: goto label_35158c;
        case 0x351590u: goto label_351590;
        case 0x351594u: goto label_351594;
        case 0x351598u: goto label_351598;
        case 0x35159cu: goto label_35159c;
        case 0x3515a0u: goto label_3515a0;
        case 0x3515a4u: goto label_3515a4;
        case 0x3515a8u: goto label_3515a8;
        case 0x3515acu: goto label_3515ac;
        case 0x3515b0u: goto label_3515b0;
        case 0x3515b4u: goto label_3515b4;
        case 0x3515b8u: goto label_3515b8;
        case 0x3515bcu: goto label_3515bc;
        case 0x3515c0u: goto label_3515c0;
        case 0x3515c4u: goto label_3515c4;
        case 0x3515c8u: goto label_3515c8;
        case 0x3515ccu: goto label_3515cc;
        case 0x3515d0u: goto label_3515d0;
        case 0x3515d4u: goto label_3515d4;
        case 0x3515d8u: goto label_3515d8;
        case 0x3515dcu: goto label_3515dc;
        case 0x3515e0u: goto label_3515e0;
        case 0x3515e4u: goto label_3515e4;
        case 0x3515e8u: goto label_3515e8;
        case 0x3515ecu: goto label_3515ec;
        case 0x3515f0u: goto label_3515f0;
        case 0x3515f4u: goto label_3515f4;
        case 0x3515f8u: goto label_3515f8;
        case 0x3515fcu: goto label_3515fc;
        case 0x351600u: goto label_351600;
        case 0x351604u: goto label_351604;
        case 0x351608u: goto label_351608;
        case 0x35160cu: goto label_35160c;
        case 0x351610u: goto label_351610;
        case 0x351614u: goto label_351614;
        case 0x351618u: goto label_351618;
        case 0x35161cu: goto label_35161c;
        case 0x351620u: goto label_351620;
        case 0x351624u: goto label_351624;
        case 0x351628u: goto label_351628;
        case 0x35162cu: goto label_35162c;
        case 0x351630u: goto label_351630;
        case 0x351634u: goto label_351634;
        case 0x351638u: goto label_351638;
        case 0x35163cu: goto label_35163c;
        case 0x351640u: goto label_351640;
        case 0x351644u: goto label_351644;
        case 0x351648u: goto label_351648;
        case 0x35164cu: goto label_35164c;
        case 0x351650u: goto label_351650;
        case 0x351654u: goto label_351654;
        case 0x351658u: goto label_351658;
        case 0x35165cu: goto label_35165c;
        case 0x351660u: goto label_351660;
        case 0x351664u: goto label_351664;
        case 0x351668u: goto label_351668;
        case 0x35166cu: goto label_35166c;
        case 0x351670u: goto label_351670;
        case 0x351674u: goto label_351674;
        case 0x351678u: goto label_351678;
        case 0x35167cu: goto label_35167c;
        case 0x351680u: goto label_351680;
        case 0x351684u: goto label_351684;
        case 0x351688u: goto label_351688;
        case 0x35168cu: goto label_35168c;
        case 0x351690u: goto label_351690;
        case 0x351694u: goto label_351694;
        case 0x351698u: goto label_351698;
        case 0x35169cu: goto label_35169c;
        case 0x3516a0u: goto label_3516a0;
        case 0x3516a4u: goto label_3516a4;
        case 0x3516a8u: goto label_3516a8;
        case 0x3516acu: goto label_3516ac;
        case 0x3516b0u: goto label_3516b0;
        case 0x3516b4u: goto label_3516b4;
        case 0x3516b8u: goto label_3516b8;
        case 0x3516bcu: goto label_3516bc;
        case 0x3516c0u: goto label_3516c0;
        case 0x3516c4u: goto label_3516c4;
        case 0x3516c8u: goto label_3516c8;
        case 0x3516ccu: goto label_3516cc;
        case 0x3516d0u: goto label_3516d0;
        case 0x3516d4u: goto label_3516d4;
        case 0x3516d8u: goto label_3516d8;
        case 0x3516dcu: goto label_3516dc;
        case 0x3516e0u: goto label_3516e0;
        case 0x3516e4u: goto label_3516e4;
        case 0x3516e8u: goto label_3516e8;
        case 0x3516ecu: goto label_3516ec;
        case 0x3516f0u: goto label_3516f0;
        case 0x3516f4u: goto label_3516f4;
        case 0x3516f8u: goto label_3516f8;
        case 0x3516fcu: goto label_3516fc;
        case 0x351700u: goto label_351700;
        case 0x351704u: goto label_351704;
        case 0x351708u: goto label_351708;
        case 0x35170cu: goto label_35170c;
        case 0x351710u: goto label_351710;
        case 0x351714u: goto label_351714;
        case 0x351718u: goto label_351718;
        case 0x35171cu: goto label_35171c;
        case 0x351720u: goto label_351720;
        case 0x351724u: goto label_351724;
        case 0x351728u: goto label_351728;
        case 0x35172cu: goto label_35172c;
        case 0x351730u: goto label_351730;
        case 0x351734u: goto label_351734;
        case 0x351738u: goto label_351738;
        case 0x35173cu: goto label_35173c;
        case 0x351740u: goto label_351740;
        case 0x351744u: goto label_351744;
        case 0x351748u: goto label_351748;
        case 0x35174cu: goto label_35174c;
        case 0x351750u: goto label_351750;
        case 0x351754u: goto label_351754;
        case 0x351758u: goto label_351758;
        case 0x35175cu: goto label_35175c;
        case 0x351760u: goto label_351760;
        case 0x351764u: goto label_351764;
        case 0x351768u: goto label_351768;
        case 0x35176cu: goto label_35176c;
        case 0x351770u: goto label_351770;
        case 0x351774u: goto label_351774;
        case 0x351778u: goto label_351778;
        case 0x35177cu: goto label_35177c;
        case 0x351780u: goto label_351780;
        case 0x351784u: goto label_351784;
        case 0x351788u: goto label_351788;
        case 0x35178cu: goto label_35178c;
        case 0x351790u: goto label_351790;
        case 0x351794u: goto label_351794;
        case 0x351798u: goto label_351798;
        case 0x35179cu: goto label_35179c;
        case 0x3517a0u: goto label_3517a0;
        case 0x3517a4u: goto label_3517a4;
        case 0x3517a8u: goto label_3517a8;
        case 0x3517acu: goto label_3517ac;
        case 0x3517b0u: goto label_3517b0;
        case 0x3517b4u: goto label_3517b4;
        case 0x3517b8u: goto label_3517b8;
        case 0x3517bcu: goto label_3517bc;
        case 0x3517c0u: goto label_3517c0;
        case 0x3517c4u: goto label_3517c4;
        case 0x3517c8u: goto label_3517c8;
        case 0x3517ccu: goto label_3517cc;
        case 0x3517d0u: goto label_3517d0;
        case 0x3517d4u: goto label_3517d4;
        case 0x3517d8u: goto label_3517d8;
        case 0x3517dcu: goto label_3517dc;
        case 0x3517e0u: goto label_3517e0;
        case 0x3517e4u: goto label_3517e4;
        case 0x3517e8u: goto label_3517e8;
        case 0x3517ecu: goto label_3517ec;
        case 0x3517f0u: goto label_3517f0;
        case 0x3517f4u: goto label_3517f4;
        case 0x3517f8u: goto label_3517f8;
        case 0x3517fcu: goto label_3517fc;
        case 0x351800u: goto label_351800;
        case 0x351804u: goto label_351804;
        case 0x351808u: goto label_351808;
        case 0x35180cu: goto label_35180c;
        case 0x351810u: goto label_351810;
        case 0x351814u: goto label_351814;
        case 0x351818u: goto label_351818;
        case 0x35181cu: goto label_35181c;
        case 0x351820u: goto label_351820;
        case 0x351824u: goto label_351824;
        case 0x351828u: goto label_351828;
        case 0x35182cu: goto label_35182c;
        case 0x351830u: goto label_351830;
        case 0x351834u: goto label_351834;
        case 0x351838u: goto label_351838;
        case 0x35183cu: goto label_35183c;
        case 0x351840u: goto label_351840;
        case 0x351844u: goto label_351844;
        case 0x351848u: goto label_351848;
        case 0x35184cu: goto label_35184c;
        case 0x351850u: goto label_351850;
        case 0x351854u: goto label_351854;
        case 0x351858u: goto label_351858;
        case 0x35185cu: goto label_35185c;
        case 0x351860u: goto label_351860;
        case 0x351864u: goto label_351864;
        case 0x351868u: goto label_351868;
        case 0x35186cu: goto label_35186c;
        case 0x351870u: goto label_351870;
        case 0x351874u: goto label_351874;
        case 0x351878u: goto label_351878;
        case 0x35187cu: goto label_35187c;
        case 0x351880u: goto label_351880;
        case 0x351884u: goto label_351884;
        case 0x351888u: goto label_351888;
        case 0x35188cu: goto label_35188c;
        case 0x351890u: goto label_351890;
        case 0x351894u: goto label_351894;
        case 0x351898u: goto label_351898;
        case 0x35189cu: goto label_35189c;
        case 0x3518a0u: goto label_3518a0;
        case 0x3518a4u: goto label_3518a4;
        case 0x3518a8u: goto label_3518a8;
        case 0x3518acu: goto label_3518ac;
        case 0x3518b0u: goto label_3518b0;
        case 0x3518b4u: goto label_3518b4;
        case 0x3518b8u: goto label_3518b8;
        case 0x3518bcu: goto label_3518bc;
        case 0x3518c0u: goto label_3518c0;
        case 0x3518c4u: goto label_3518c4;
        case 0x3518c8u: goto label_3518c8;
        case 0x3518ccu: goto label_3518cc;
        case 0x3518d0u: goto label_3518d0;
        case 0x3518d4u: goto label_3518d4;
        case 0x3518d8u: goto label_3518d8;
        case 0x3518dcu: goto label_3518dc;
        case 0x3518e0u: goto label_3518e0;
        case 0x3518e4u: goto label_3518e4;
        case 0x3518e8u: goto label_3518e8;
        case 0x3518ecu: goto label_3518ec;
        case 0x3518f0u: goto label_3518f0;
        case 0x3518f4u: goto label_3518f4;
        case 0x3518f8u: goto label_3518f8;
        case 0x3518fcu: goto label_3518fc;
        case 0x351900u: goto label_351900;
        case 0x351904u: goto label_351904;
        case 0x351908u: goto label_351908;
        case 0x35190cu: goto label_35190c;
        case 0x351910u: goto label_351910;
        case 0x351914u: goto label_351914;
        case 0x351918u: goto label_351918;
        case 0x35191cu: goto label_35191c;
        case 0x351920u: goto label_351920;
        case 0x351924u: goto label_351924;
        case 0x351928u: goto label_351928;
        case 0x35192cu: goto label_35192c;
        case 0x351930u: goto label_351930;
        case 0x351934u: goto label_351934;
        case 0x351938u: goto label_351938;
        case 0x35193cu: goto label_35193c;
        case 0x351940u: goto label_351940;
        case 0x351944u: goto label_351944;
        case 0x351948u: goto label_351948;
        case 0x35194cu: goto label_35194c;
        case 0x351950u: goto label_351950;
        case 0x351954u: goto label_351954;
        case 0x351958u: goto label_351958;
        case 0x35195cu: goto label_35195c;
        case 0x351960u: goto label_351960;
        case 0x351964u: goto label_351964;
        case 0x351968u: goto label_351968;
        case 0x35196cu: goto label_35196c;
        case 0x351970u: goto label_351970;
        case 0x351974u: goto label_351974;
        case 0x351978u: goto label_351978;
        case 0x35197cu: goto label_35197c;
        case 0x351980u: goto label_351980;
        case 0x351984u: goto label_351984;
        case 0x351988u: goto label_351988;
        case 0x35198cu: goto label_35198c;
        case 0x351990u: goto label_351990;
        case 0x351994u: goto label_351994;
        case 0x351998u: goto label_351998;
        case 0x35199cu: goto label_35199c;
        case 0x3519a0u: goto label_3519a0;
        case 0x3519a4u: goto label_3519a4;
        case 0x3519a8u: goto label_3519a8;
        case 0x3519acu: goto label_3519ac;
        case 0x3519b0u: goto label_3519b0;
        case 0x3519b4u: goto label_3519b4;
        case 0x3519b8u: goto label_3519b8;
        case 0x3519bcu: goto label_3519bc;
        case 0x3519c0u: goto label_3519c0;
        case 0x3519c4u: goto label_3519c4;
        case 0x3519c8u: goto label_3519c8;
        case 0x3519ccu: goto label_3519cc;
        case 0x3519d0u: goto label_3519d0;
        case 0x3519d4u: goto label_3519d4;
        case 0x3519d8u: goto label_3519d8;
        case 0x3519dcu: goto label_3519dc;
        case 0x3519e0u: goto label_3519e0;
        case 0x3519e4u: goto label_3519e4;
        case 0x3519e8u: goto label_3519e8;
        case 0x3519ecu: goto label_3519ec;
        case 0x3519f0u: goto label_3519f0;
        case 0x3519f4u: goto label_3519f4;
        case 0x3519f8u: goto label_3519f8;
        case 0x3519fcu: goto label_3519fc;
        case 0x351a00u: goto label_351a00;
        case 0x351a04u: goto label_351a04;
        case 0x351a08u: goto label_351a08;
        case 0x351a0cu: goto label_351a0c;
        case 0x351a10u: goto label_351a10;
        case 0x351a14u: goto label_351a14;
        case 0x351a18u: goto label_351a18;
        case 0x351a1cu: goto label_351a1c;
        case 0x351a20u: goto label_351a20;
        case 0x351a24u: goto label_351a24;
        case 0x351a28u: goto label_351a28;
        case 0x351a2cu: goto label_351a2c;
        case 0x351a30u: goto label_351a30;
        case 0x351a34u: goto label_351a34;
        case 0x351a38u: goto label_351a38;
        case 0x351a3cu: goto label_351a3c;
        case 0x351a40u: goto label_351a40;
        case 0x351a44u: goto label_351a44;
        case 0x351a48u: goto label_351a48;
        case 0x351a4cu: goto label_351a4c;
        case 0x351a50u: goto label_351a50;
        case 0x351a54u: goto label_351a54;
        case 0x351a58u: goto label_351a58;
        case 0x351a5cu: goto label_351a5c;
        case 0x351a60u: goto label_351a60;
        case 0x351a64u: goto label_351a64;
        case 0x351a68u: goto label_351a68;
        case 0x351a6cu: goto label_351a6c;
        case 0x351a70u: goto label_351a70;
        case 0x351a74u: goto label_351a74;
        case 0x351a78u: goto label_351a78;
        case 0x351a7cu: goto label_351a7c;
        case 0x351a80u: goto label_351a80;
        case 0x351a84u: goto label_351a84;
        case 0x351a88u: goto label_351a88;
        case 0x351a8cu: goto label_351a8c;
        case 0x351a90u: goto label_351a90;
        case 0x351a94u: goto label_351a94;
        case 0x351a98u: goto label_351a98;
        case 0x351a9cu: goto label_351a9c;
        case 0x351aa0u: goto label_351aa0;
        case 0x351aa4u: goto label_351aa4;
        case 0x351aa8u: goto label_351aa8;
        case 0x351aacu: goto label_351aac;
        case 0x351ab0u: goto label_351ab0;
        case 0x351ab4u: goto label_351ab4;
        case 0x351ab8u: goto label_351ab8;
        case 0x351abcu: goto label_351abc;
        case 0x351ac0u: goto label_351ac0;
        case 0x351ac4u: goto label_351ac4;
        case 0x351ac8u: goto label_351ac8;
        case 0x351accu: goto label_351acc;
        case 0x351ad0u: goto label_351ad0;
        case 0x351ad4u: goto label_351ad4;
        case 0x351ad8u: goto label_351ad8;
        case 0x351adcu: goto label_351adc;
        case 0x351ae0u: goto label_351ae0;
        case 0x351ae4u: goto label_351ae4;
        case 0x351ae8u: goto label_351ae8;
        case 0x351aecu: goto label_351aec;
        case 0x351af0u: goto label_351af0;
        case 0x351af4u: goto label_351af4;
        case 0x351af8u: goto label_351af8;
        case 0x351afcu: goto label_351afc;
        case 0x351b00u: goto label_351b00;
        case 0x351b04u: goto label_351b04;
        case 0x351b08u: goto label_351b08;
        case 0x351b0cu: goto label_351b0c;
        case 0x351b10u: goto label_351b10;
        case 0x351b14u: goto label_351b14;
        case 0x351b18u: goto label_351b18;
        case 0x351b1cu: goto label_351b1c;
        case 0x351b20u: goto label_351b20;
        case 0x351b24u: goto label_351b24;
        case 0x351b28u: goto label_351b28;
        case 0x351b2cu: goto label_351b2c;
        case 0x351b30u: goto label_351b30;
        case 0x351b34u: goto label_351b34;
        case 0x351b38u: goto label_351b38;
        case 0x351b3cu: goto label_351b3c;
        case 0x351b40u: goto label_351b40;
        case 0x351b44u: goto label_351b44;
        case 0x351b48u: goto label_351b48;
        case 0x351b4cu: goto label_351b4c;
        case 0x351b50u: goto label_351b50;
        case 0x351b54u: goto label_351b54;
        case 0x351b58u: goto label_351b58;
        case 0x351b5cu: goto label_351b5c;
        case 0x351b60u: goto label_351b60;
        case 0x351b64u: goto label_351b64;
        case 0x351b68u: goto label_351b68;
        case 0x351b6cu: goto label_351b6c;
        case 0x351b70u: goto label_351b70;
        case 0x351b74u: goto label_351b74;
        case 0x351b78u: goto label_351b78;
        case 0x351b7cu: goto label_351b7c;
        case 0x351b80u: goto label_351b80;
        case 0x351b84u: goto label_351b84;
        case 0x351b88u: goto label_351b88;
        case 0x351b8cu: goto label_351b8c;
        case 0x351b90u: goto label_351b90;
        case 0x351b94u: goto label_351b94;
        case 0x351b98u: goto label_351b98;
        case 0x351b9cu: goto label_351b9c;
        case 0x351ba0u: goto label_351ba0;
        case 0x351ba4u: goto label_351ba4;
        case 0x351ba8u: goto label_351ba8;
        case 0x351bacu: goto label_351bac;
        case 0x351bb0u: goto label_351bb0;
        case 0x351bb4u: goto label_351bb4;
        case 0x351bb8u: goto label_351bb8;
        case 0x351bbcu: goto label_351bbc;
        case 0x351bc0u: goto label_351bc0;
        case 0x351bc4u: goto label_351bc4;
        case 0x351bc8u: goto label_351bc8;
        case 0x351bccu: goto label_351bcc;
        case 0x351bd0u: goto label_351bd0;
        case 0x351bd4u: goto label_351bd4;
        case 0x351bd8u: goto label_351bd8;
        case 0x351bdcu: goto label_351bdc;
        case 0x351be0u: goto label_351be0;
        case 0x351be4u: goto label_351be4;
        case 0x351be8u: goto label_351be8;
        case 0x351becu: goto label_351bec;
        case 0x351bf0u: goto label_351bf0;
        case 0x351bf4u: goto label_351bf4;
        case 0x351bf8u: goto label_351bf8;
        case 0x351bfcu: goto label_351bfc;
        case 0x351c00u: goto label_351c00;
        case 0x351c04u: goto label_351c04;
        case 0x351c08u: goto label_351c08;
        case 0x351c0cu: goto label_351c0c;
        case 0x351c10u: goto label_351c10;
        case 0x351c14u: goto label_351c14;
        case 0x351c18u: goto label_351c18;
        case 0x351c1cu: goto label_351c1c;
        case 0x351c20u: goto label_351c20;
        case 0x351c24u: goto label_351c24;
        case 0x351c28u: goto label_351c28;
        case 0x351c2cu: goto label_351c2c;
        case 0x351c30u: goto label_351c30;
        case 0x351c34u: goto label_351c34;
        case 0x351c38u: goto label_351c38;
        case 0x351c3cu: goto label_351c3c;
        case 0x351c40u: goto label_351c40;
        case 0x351c44u: goto label_351c44;
        case 0x351c48u: goto label_351c48;
        case 0x351c4cu: goto label_351c4c;
        case 0x351c50u: goto label_351c50;
        case 0x351c54u: goto label_351c54;
        case 0x351c58u: goto label_351c58;
        case 0x351c5cu: goto label_351c5c;
        case 0x351c60u: goto label_351c60;
        case 0x351c64u: goto label_351c64;
        case 0x351c68u: goto label_351c68;
        case 0x351c6cu: goto label_351c6c;
        case 0x351c70u: goto label_351c70;
        case 0x351c74u: goto label_351c74;
        case 0x351c78u: goto label_351c78;
        case 0x351c7cu: goto label_351c7c;
        case 0x351c80u: goto label_351c80;
        case 0x351c84u: goto label_351c84;
        case 0x351c88u: goto label_351c88;
        case 0x351c8cu: goto label_351c8c;
        case 0x351c90u: goto label_351c90;
        case 0x351c94u: goto label_351c94;
        case 0x351c98u: goto label_351c98;
        case 0x351c9cu: goto label_351c9c;
        case 0x351ca0u: goto label_351ca0;
        case 0x351ca4u: goto label_351ca4;
        case 0x351ca8u: goto label_351ca8;
        case 0x351cacu: goto label_351cac;
        case 0x351cb0u: goto label_351cb0;
        case 0x351cb4u: goto label_351cb4;
        case 0x351cb8u: goto label_351cb8;
        case 0x351cbcu: goto label_351cbc;
        case 0x351cc0u: goto label_351cc0;
        case 0x351cc4u: goto label_351cc4;
        case 0x351cc8u: goto label_351cc8;
        case 0x351cccu: goto label_351ccc;
        case 0x351cd0u: goto label_351cd0;
        case 0x351cd4u: goto label_351cd4;
        case 0x351cd8u: goto label_351cd8;
        case 0x351cdcu: goto label_351cdc;
        case 0x351ce0u: goto label_351ce0;
        case 0x351ce4u: goto label_351ce4;
        case 0x351ce8u: goto label_351ce8;
        case 0x351cecu: goto label_351cec;
        case 0x351cf0u: goto label_351cf0;
        case 0x351cf4u: goto label_351cf4;
        case 0x351cf8u: goto label_351cf8;
        case 0x351cfcu: goto label_351cfc;
        case 0x351d00u: goto label_351d00;
        case 0x351d04u: goto label_351d04;
        case 0x351d08u: goto label_351d08;
        case 0x351d0cu: goto label_351d0c;
        case 0x351d10u: goto label_351d10;
        case 0x351d14u: goto label_351d14;
        case 0x351d18u: goto label_351d18;
        case 0x351d1cu: goto label_351d1c;
        case 0x351d20u: goto label_351d20;
        case 0x351d24u: goto label_351d24;
        case 0x351d28u: goto label_351d28;
        case 0x351d2cu: goto label_351d2c;
        case 0x351d30u: goto label_351d30;
        case 0x351d34u: goto label_351d34;
        case 0x351d38u: goto label_351d38;
        case 0x351d3cu: goto label_351d3c;
        case 0x351d40u: goto label_351d40;
        case 0x351d44u: goto label_351d44;
        case 0x351d48u: goto label_351d48;
        case 0x351d4cu: goto label_351d4c;
        case 0x351d50u: goto label_351d50;
        case 0x351d54u: goto label_351d54;
        case 0x351d58u: goto label_351d58;
        case 0x351d5cu: goto label_351d5c;
        case 0x351d60u: goto label_351d60;
        case 0x351d64u: goto label_351d64;
        case 0x351d68u: goto label_351d68;
        case 0x351d6cu: goto label_351d6c;
        case 0x351d70u: goto label_351d70;
        case 0x351d74u: goto label_351d74;
        case 0x351d78u: goto label_351d78;
        case 0x351d7cu: goto label_351d7c;
        case 0x351d80u: goto label_351d80;
        case 0x351d84u: goto label_351d84;
        case 0x351d88u: goto label_351d88;
        case 0x351d8cu: goto label_351d8c;
        case 0x351d90u: goto label_351d90;
        case 0x351d94u: goto label_351d94;
        case 0x351d98u: goto label_351d98;
        case 0x351d9cu: goto label_351d9c;
        case 0x351da0u: goto label_351da0;
        case 0x351da4u: goto label_351da4;
        case 0x351da8u: goto label_351da8;
        case 0x351dacu: goto label_351dac;
        case 0x351db0u: goto label_351db0;
        case 0x351db4u: goto label_351db4;
        case 0x351db8u: goto label_351db8;
        case 0x351dbcu: goto label_351dbc;
        case 0x351dc0u: goto label_351dc0;
        case 0x351dc4u: goto label_351dc4;
        case 0x351dc8u: goto label_351dc8;
        case 0x351dccu: goto label_351dcc;
        case 0x351dd0u: goto label_351dd0;
        case 0x351dd4u: goto label_351dd4;
        case 0x351dd8u: goto label_351dd8;
        case 0x351ddcu: goto label_351ddc;
        case 0x351de0u: goto label_351de0;
        case 0x351de4u: goto label_351de4;
        case 0x351de8u: goto label_351de8;
        case 0x351decu: goto label_351dec;
        case 0x351df0u: goto label_351df0;
        case 0x351df4u: goto label_351df4;
        case 0x351df8u: goto label_351df8;
        case 0x351dfcu: goto label_351dfc;
        case 0x351e00u: goto label_351e00;
        case 0x351e04u: goto label_351e04;
        case 0x351e08u: goto label_351e08;
        case 0x351e0cu: goto label_351e0c;
        case 0x351e10u: goto label_351e10;
        case 0x351e14u: goto label_351e14;
        case 0x351e18u: goto label_351e18;
        case 0x351e1cu: goto label_351e1c;
        case 0x351e20u: goto label_351e20;
        case 0x351e24u: goto label_351e24;
        case 0x351e28u: goto label_351e28;
        case 0x351e2cu: goto label_351e2c;
        case 0x351e30u: goto label_351e30;
        case 0x351e34u: goto label_351e34;
        case 0x351e38u: goto label_351e38;
        case 0x351e3cu: goto label_351e3c;
        case 0x351e40u: goto label_351e40;
        case 0x351e44u: goto label_351e44;
        case 0x351e48u: goto label_351e48;
        case 0x351e4cu: goto label_351e4c;
        case 0x351e50u: goto label_351e50;
        case 0x351e54u: goto label_351e54;
        case 0x351e58u: goto label_351e58;
        case 0x351e5cu: goto label_351e5c;
        case 0x351e60u: goto label_351e60;
        case 0x351e64u: goto label_351e64;
        case 0x351e68u: goto label_351e68;
        case 0x351e6cu: goto label_351e6c;
        case 0x351e70u: goto label_351e70;
        case 0x351e74u: goto label_351e74;
        case 0x351e78u: goto label_351e78;
        case 0x351e7cu: goto label_351e7c;
        case 0x351e80u: goto label_351e80;
        case 0x351e84u: goto label_351e84;
        case 0x351e88u: goto label_351e88;
        case 0x351e8cu: goto label_351e8c;
        case 0x351e90u: goto label_351e90;
        case 0x351e94u: goto label_351e94;
        case 0x351e98u: goto label_351e98;
        case 0x351e9cu: goto label_351e9c;
        case 0x351ea0u: goto label_351ea0;
        case 0x351ea4u: goto label_351ea4;
        case 0x351ea8u: goto label_351ea8;
        case 0x351eacu: goto label_351eac;
        case 0x351eb0u: goto label_351eb0;
        case 0x351eb4u: goto label_351eb4;
        case 0x351eb8u: goto label_351eb8;
        case 0x351ebcu: goto label_351ebc;
        case 0x351ec0u: goto label_351ec0;
        case 0x351ec4u: goto label_351ec4;
        case 0x351ec8u: goto label_351ec8;
        case 0x351eccu: goto label_351ecc;
        case 0x351ed0u: goto label_351ed0;
        case 0x351ed4u: goto label_351ed4;
        default: break;
    }

    ctx->pc = 0x351578u;

label_351578:
    // 0x351578: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x351578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_35157c:
    // 0x35157c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x35157cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_351580:
    // 0x351580: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x351580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_351584:
    // 0x351584: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x351584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_351588:
    // 0x351588: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x351588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_35158c:
    // 0x35158c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x35158cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_351590:
    // 0x351590: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x351590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_351594:
    // 0x351594: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x351594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_351598:
    // 0x351598: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x351598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_35159c:
    // 0x35159c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x35159cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_3515a0:
    // 0x3515a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3515a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3515a4:
    // 0x3515a4: 0xc115ad6  jal         func_456B58
label_3515a8:
    if (ctx->pc == 0x3515A8u) {
        ctx->pc = 0x3515A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3515A4u;
        // 0x3515a8: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3515ACu;
        goto label_3515ac;
    }
    ctx->pc = 0x3515A4u;
    SET_GPR_U32(ctx, 31, 0x3515ACu);
    ctx->pc = 0x3515A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3515A4u;
    // 0x3515a8: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3515A4u, 0x3515ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3515ACu;
label_3515ac:
    // 0x3515ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3515acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3515b0:
    // 0x3515b0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3515b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3515b4:
    // 0x3515b4: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3515b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3515b8:
    // 0x3515b8: 0xa0f809  jalr        $a1
label_3515bc:
    if (ctx->pc == 0x3515BCu) {
        ctx->pc = 0x3515BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3515B8u;
        // 0x3515bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3515C0u;
        goto label_3515c0;
    }
    ctx->pc = 0x3515B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3515C0u);
        ctx->pc = 0x3515BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3515B8u;
        // 0x3515bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3515B8u, 0x3515C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3515C0u;
label_3515c0:
    // 0x3515c0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x3515c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3515c4:
    // 0x3515c4: 0x14430238  bne         $v0, $v1, . + 4 + (0x238 << 2)
label_3515c8:
    if (ctx->pc == 0x3515C8u) {
        ctx->pc = 0x3515C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3515C4u;
        // 0x3515c8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3515CCu;
        goto label_3515cc;
    }
    ctx->pc = 0x3515C4u;
    {
        const bool branch_taken_0x3515c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3515C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3515C4u;
        // 0x3515c8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3515c4) {
            ctx->pc = 0x351EA8u;
            goto label_351ea8;
        }
    }
    ctx->pc = 0x3515CCu;
label_3515cc:
    // 0x3515cc: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x3515ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_3515d0:
    // 0x3515d0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3515d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3515d4:
    // 0x3515d4: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3515d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_3515d8:
    // 0x3515d8: 0xc0d4854  jal         func_352150
label_3515dc:
    if (ctx->pc == 0x3515DCu) {
        ctx->pc = 0x3515DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3515D8u;
        // 0x3515dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3515E0u;
        goto label_3515e0;
    }
    ctx->pc = 0x3515D8u;
    SET_GPR_U32(ctx, 31, 0x3515E0u);
    ctx->pc = 0x3515DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3515D8u;
    // 0x3515dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352150u, 0x3515D8u, 0x3515E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3515E0u;
label_3515e0:
    // 0x3515e0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x3515e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_3515e4:
    // 0x3515e4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3515e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3515e8:
    // 0x3515e8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3515e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3515ec:
    // 0x3515ec: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x3515ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3515f0:
    // 0x3515f0: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x3515f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3515f4:
    // 0x3515f4: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x3515f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_3515f8:
    // 0x3515f8: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x3515f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
label_3515fc:
    // 0x3515fc: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x3515fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_351600:
    // 0x351600: 0x106001a0  beqz        $v1, . + 4 + (0x1A0 << 2)
label_351604:
    if (ctx->pc == 0x351604u) {
        ctx->pc = 0x351604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351600u;
        // 0x351604: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351608u;
        goto label_351608;
    }
    ctx->pc = 0x351600u;
    {
        const bool branch_taken_0x351600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x351604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351600u;
        // 0x351604: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351600) {
            ctx->pc = 0x351C84u;
            goto label_351c84;
        }
    }
    ctx->pc = 0x351608u;
label_351608:
    // 0x351608: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x351608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_35160c:
    // 0x35160c: 0x0  nop
    ctx->pc = 0x35160cu;
    // NOP
label_351610:
    // 0x351610: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x351610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_351614:
    // 0x351614: 0xc116efa  jal         func_45BBE8
label_351618:
    if (ctx->pc == 0x351618u) {
        ctx->pc = 0x351618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351614u;
        // 0x351618: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35161Cu;
        goto label_35161c;
    }
    ctx->pc = 0x351614u;
    SET_GPR_U32(ctx, 31, 0x35161Cu);
    ctx->pc = 0x351618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351614u;
    // 0x351618: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x351614u, 0x35161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35161Cu;
label_35161c:
    // 0x35161c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x35161cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351620:
    // 0x351620: 0x3c066672  lui         $a2, 0x6672
    ctx->pc = 0x351620u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26226 << 16));
label_351624:
    // 0x351624: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x351624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351628:
    // 0x351628: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x351628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35162c:
    // 0x35162c: 0xc0d441c  jal         func_351070
label_351630:
    if (ctx->pc == 0x351630u) {
        ctx->pc = 0x351630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35162Cu;
        // 0x351630: 0x34c66e64  ori         $a2, $a2, 0x6E64 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x351634u;
        goto label_351634;
    }
    ctx->pc = 0x35162Cu;
    SET_GPR_U32(ctx, 31, 0x351634u);
    ctx->pc = 0x351630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35162Cu;
    // 0x351630: 0x34c66e64  ori         $a2, $a2, 0x6E64 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x35162Cu, 0x351634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351634u;
label_351634:
    // 0x351634: 0x3c066672  lui         $a2, 0x6672
    ctx->pc = 0x351634u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26226 << 16));
label_351638:
    // 0x351638: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x351638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_35163c:
    // 0x35163c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35163cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351640:
    // 0x351640: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x351640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_351644:
    // 0x351644: 0xc0d4430  jal         func_3510C0
label_351648:
    if (ctx->pc == 0x351648u) {
        ctx->pc = 0x351648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351644u;
        // 0x351648: 0x34c66e64  ori         $a2, $a2, 0x6E64 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35164Cu;
        goto label_35164c;
    }
    ctx->pc = 0x351644u;
    SET_GPR_U32(ctx, 31, 0x35164Cu);
    ctx->pc = 0x351648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351644u;
    // 0x351648: 0x34c66e64  ori         $a2, $a2, 0x6E64 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x351644u, 0x35164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35164Cu;
label_35164c:
    // 0x35164c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x35164cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_351650:
    // 0x351650: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x351650u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351654:
    // 0x351654: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x351654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_351658:
    // 0x351658: 0x8c620214  lw          $v0, 0x214($v1)
    ctx->pc = 0x351658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_35165c:
    // 0x35165c: 0x40f809  jalr        $v0
label_351660:
    if (ctx->pc == 0x351660u) {
        ctx->pc = 0x351660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35165Cu;
        // 0x351660: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351664u;
        goto label_351664;
    }
    ctx->pc = 0x35165Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x351664u);
        ctx->pc = 0x351660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35165Cu;
        // 0x351660: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35165Cu, 0x351664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351664u;
label_351664:
    // 0x351664: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
label_351668:
    if (ctx->pc == 0x351668u) {
        ctx->pc = 0x351668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351664u;
        // 0x351668: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35166Cu;
        goto label_35166c;
    }
    ctx->pc = 0x351664u;
    {
        const bool branch_taken_0x351664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351664u;
        // 0x351668: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351664) {
            ctx->pc = 0x351748u;
            goto label_351748;
        }
    }
    ctx->pc = 0x35166Cu;
label_35166c:
    // 0x35166c: 0x261e0001  addiu       $fp, $s0, 0x1
    ctx->pc = 0x35166cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_351670:
    // 0x351670: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x351670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_351674:
    // 0x351674: 0x1620004d  bnez        $s1, . + 4 + (0x4D << 2)
label_351678:
    if (ctx->pc == 0x351678u) {
        ctx->pc = 0x351678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351674u;
        // 0x351678: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35167Cu;
        goto label_35167c;
    }
    ctx->pc = 0x351674u;
    {
        const bool branch_taken_0x351674 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x351678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351674u;
        // 0x351678: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351674) {
            ctx->pc = 0x3517ACu;
            goto label_3517ac;
        }
    }
    ctx->pc = 0x35167Cu;
label_35167c:
    // 0x35167c: 0xc117a02  jal         func_45E808
label_351680:
    if (ctx->pc == 0x351680u) {
        ctx->pc = 0x351684u;
        goto label_351684;
    }
    ctx->pc = 0x35167Cu;
    SET_GPR_U32(ctx, 31, 0x351684u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35167Cu, 0x351684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351684u;
label_351684:
    // 0x351684: 0xc117170  jal         func_45C5C0
label_351688:
    if (ctx->pc == 0x351688u) {
        ctx->pc = 0x351688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351684u;
        // 0x351688: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35168Cu;
        goto label_35168c;
    }
    ctx->pc = 0x351684u;
    SET_GPR_U32(ctx, 31, 0x35168Cu);
    ctx->pc = 0x351688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351684u;
    // 0x351688: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x351684u, 0x35168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35168Cu;
label_35168c:
    // 0x35168c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35168cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351690:
    // 0x351690: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x351690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_351694:
    // 0x351694: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x351694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351698:
    // 0x351698: 0xc115ce6  jal         func_457398
label_35169c:
    if (ctx->pc == 0x35169Cu) {
        ctx->pc = 0x35169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351698u;
        // 0x35169c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3516A0u;
        goto label_3516a0;
    }
    ctx->pc = 0x351698u;
    SET_GPR_U32(ctx, 31, 0x3516A0u);
    ctx->pc = 0x35169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351698u;
    // 0x35169c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x351698u, 0x3516A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3516A0u;
label_3516a0:
    // 0x3516a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3516a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3516a4:
    // 0x3516a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3516a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3516a8:
    // 0x3516a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3516a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3516ac:
    // 0x3516ac: 0xc0dc3ca  jal         func_370F28
label_3516b0:
    if (ctx->pc == 0x3516B0u) {
        ctx->pc = 0x3516B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3516ACu;
        // 0x3516b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3516B4u;
        goto label_3516b4;
    }
    ctx->pc = 0x3516ACu;
    SET_GPR_U32(ctx, 31, 0x3516B4u);
    ctx->pc = 0x3516B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3516ACu;
    // 0x3516b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370F28u, 0x3516ACu, 0x3516B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3516B4u;
label_3516b4:
    // 0x3516b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3516b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3516b8:
    // 0x3516b8: 0xc117a4c  jal         func_45E930
label_3516bc:
    if (ctx->pc == 0x3516BCu) {
        ctx->pc = 0x3516BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3516B8u;
        // 0x3516bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3516C0u;
        goto label_3516c0;
    }
    ctx->pc = 0x3516B8u;
    SET_GPR_U32(ctx, 31, 0x3516C0u);
    ctx->pc = 0x3516BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3516B8u;
    // 0x3516bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3516B8u, 0x3516C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3516C0u;
label_3516c0:
    // 0x3516c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3516c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3516c4:
    // 0x3516c4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3516c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3516c8:
    // 0x3516c8: 0xc0d3df2  jal         func_34F7C8
label_3516cc:
    if (ctx->pc == 0x3516CCu) {
        ctx->pc = 0x3516CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3516C8u;
        // 0x3516cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3516D0u;
        goto label_3516d0;
    }
    ctx->pc = 0x3516C8u;
    SET_GPR_U32(ctx, 31, 0x3516D0u);
    ctx->pc = 0x3516CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3516C8u;
    // 0x3516cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F7C8u, 0x3516C8u, 0x3516D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3516D0u;
label_3516d0:
    // 0x3516d0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3516d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3516d4:
    // 0x3516d4: 0xc0d43ba  jal         func_350EE8
label_3516d8:
    if (ctx->pc == 0x3516D8u) {
        ctx->pc = 0x3516D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3516D4u;
        // 0x3516d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3516DCu;
        goto label_3516dc;
    }
    ctx->pc = 0x3516D4u;
    SET_GPR_U32(ctx, 31, 0x3516DCu);
    ctx->pc = 0x3516D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3516D4u;
    // 0x3516d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350EE8u, 0x3516D4u, 0x3516DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3516DCu;
label_3516dc:
    // 0x3516dc: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_3516e0:
    if (ctx->pc == 0x3516E0u) {
        ctx->pc = 0x3516E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3516DCu;
        // 0x3516e0: 0x26f60008  addiu       $s6, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3516E4u;
        goto label_3516e4;
    }
    ctx->pc = 0x3516DCu;
    {
        const bool branch_taken_0x3516dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3516E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3516DCu;
        // 0x3516e0: 0x26f60008  addiu       $s6, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3516dc) {
            ctx->pc = 0x3517ACu;
            goto label_3517ac;
        }
    }
    ctx->pc = 0x3516E4u;
label_3516e4:
    // 0x3516e4: 0x8ed5000c  lw          $s5, 0xC($s6)
    ctx->pc = 0x3516e4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_3516e8:
    // 0x3516e8: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x3516e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3516ec:
    // 0x3516ec: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_3516f0:
    if (ctx->pc == 0x3516F0u) {
        ctx->pc = 0x3516F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3516ECu;
        // 0x3516f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3516F4u;
        goto label_3516f4;
    }
    ctx->pc = 0x3516ECu;
    {
        const bool branch_taken_0x3516ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3516F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3516ECu;
        // 0x3516f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3516ec) {
            ctx->pc = 0x3517ACu;
            goto label_3517ac;
        }
    }
    ctx->pc = 0x3516F4u;
label_3516f4:
    // 0x3516f4: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x3516f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3516f8:
    // 0x3516f8: 0x10100a  movz        $v0, $zero, $s0
    ctx->pc = 0x3516f8u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_3516fc:
    // 0x3516fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3516fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351700:
    // 0x351700: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x351700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_351704:
    // 0x351704: 0x0  nop
    ctx->pc = 0x351704u;
    // NOP
label_351708:
    // 0x351708: 0xc117016  jal         func_45C058
label_35170c:
    if (ctx->pc == 0x35170Cu) {
        ctx->pc = 0x35170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351708u;
        // 0x35170c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351710u;
        goto label_351710;
    }
    ctx->pc = 0x351708u;
    SET_GPR_U32(ctx, 31, 0x351710u);
    ctx->pc = 0x35170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351708u;
    // 0x35170c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x351708u, 0x351710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351710u;
label_351710:
    // 0x351710: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x351710u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_351714:
    // 0x351714: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x351714u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_351718:
    // 0x351718: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x351718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35171c:
    // 0x35171c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35171cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351720:
    // 0x351720: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x351720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_351724:
    // 0x351724: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x351724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_351728:
    // 0x351728: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x351728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35172c:
    // 0x35172c: 0x60f809  jalr        $v1
label_351730:
    if (ctx->pc == 0x351730u) {
        ctx->pc = 0x351730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35172Cu;
        // 0x351730: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351734u;
        goto label_351734;
    }
    ctx->pc = 0x35172Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x351734u);
        ctx->pc = 0x351730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35172Cu;
        // 0x351730: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35172Cu, 0x351734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351734u;
label_351734:
    // 0x351734: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x351734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_351738:
    // 0x351738: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_35173c:
    if (ctx->pc == 0x35173Cu) {
        ctx->pc = 0x35173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351738u;
        // 0x35173c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351740u;
        goto label_351740;
    }
    ctx->pc = 0x351738u;
    {
        const bool branch_taken_0x351738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351738u;
        // 0x35173c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351738) {
            ctx->pc = 0x351708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_351708;
        }
    }
    ctx->pc = 0x351740u;
label_351740:
    // 0x351740: 0x1000001b  b           . + 4 + (0x1B << 2)
label_351744:
    if (ctx->pc == 0x351744u) {
        ctx->pc = 0x351744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351740u;
        // 0x351744: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351748u;
        goto label_351748;
    }
    ctx->pc = 0x351740u;
    {
        const bool branch_taken_0x351740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351740u;
        // 0x351744: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351740) {
            ctx->pc = 0x3517B0u;
            goto label_3517b0;
        }
    }
    ctx->pc = 0x351748u;
label_351748:
    // 0x351748: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
label_35174c:
    if (ctx->pc == 0x35174Cu) {
        ctx->pc = 0x35174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351748u;
        // 0x35174c: 0x261e0001  addiu       $fp, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351750u;
        goto label_351750;
    }
    ctx->pc = 0x351748u;
    {
        const bool branch_taken_0x351748 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x35174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351748u;
        // 0x35174c: 0x261e0001  addiu       $fp, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351748) {
            ctx->pc = 0x3517ACu;
            goto label_3517ac;
        }
    }
    ctx->pc = 0x351750u;
label_351750:
    // 0x351750: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x351750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_351754:
    // 0x351754: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_351758:
    if (ctx->pc == 0x351758u) {
        ctx->pc = 0x351758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351754u;
        // 0x351758: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35175Cu;
        goto label_35175c;
    }
    ctx->pc = 0x351754u;
    {
        const bool branch_taken_0x351754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351754u;
        // 0x351758: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351754) {
            ctx->pc = 0x35176Cu;
            goto label_35176c;
        }
    }
    ctx->pc = 0x35175Cu;
label_35175c:
    // 0x35175c: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x35175cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_351760:
    // 0x351760: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x351760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_351764:
    // 0x351764: 0x10000002  b           . + 4 + (0x2 << 2)
label_351768:
    if (ctx->pc == 0x351768u) {
        ctx->pc = 0x351768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351764u;
        // 0x351768: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35176Cu;
        goto label_35176c;
    }
    ctx->pc = 0x351764u;
    {
        const bool branch_taken_0x351764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351764u;
        // 0x351768: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351764) {
            ctx->pc = 0x351770u;
            goto label_351770;
        }
    }
    ctx->pc = 0x35176Cu;
label_35176c:
    // 0x35176c: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x35176cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
label_351770:
    // 0x351770: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x351770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_351774:
    // 0x351774: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_351778:
    if (ctx->pc == 0x351778u) {
        ctx->pc = 0x351778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351774u;
        // 0x351778: 0x261e0001  addiu       $fp, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35177Cu;
        goto label_35177c;
    }
    ctx->pc = 0x351774u;
    {
        const bool branch_taken_0x351774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x351778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351774u;
        // 0x351778: 0x261e0001  addiu       $fp, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351774) {
            ctx->pc = 0x3517ACu;
            goto label_3517ac;
        }
    }
    ctx->pc = 0x35177Cu;
label_35177c:
    // 0x35177c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_351780:
    if (ctx->pc == 0x351780u) {
        ctx->pc = 0x351780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35177Cu;
        // 0x351780: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351784u;
        goto label_351784;
    }
    ctx->pc = 0x35177Cu;
    {
        const bool branch_taken_0x35177c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x351780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35177Cu;
        // 0x351780: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35177c) {
            ctx->pc = 0x35178Cu;
            goto label_35178c;
        }
    }
    ctx->pc = 0x351784u;
label_351784:
    // 0x351784: 0xc115d28  jal         func_4574A0
label_351788:
    if (ctx->pc == 0x351788u) {
        ctx->pc = 0x351788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351784u;
        // 0x351788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35178Cu;
        goto label_35178c;
    }
    ctx->pc = 0x351784u;
    SET_GPR_U32(ctx, 31, 0x35178Cu);
    ctx->pc = 0x351788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351784u;
    // 0x351788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x351784u, 0x35178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35178Cu;
label_35178c:
    // 0x35178c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x35178cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351790:
    // 0x351790: 0xc0d3e58  jal         func_34F960
label_351794:
    if (ctx->pc == 0x351794u) {
        ctx->pc = 0x351794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351790u;
        // 0x351794: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351798u;
        goto label_351798;
    }
    ctx->pc = 0x351790u;
    SET_GPR_U32(ctx, 31, 0x351798u);
    ctx->pc = 0x351794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351790u;
    // 0x351794: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F960u, 0x351790u, 0x351798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351798u;
label_351798:
    // 0x351798: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x351798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_35179c:
    // 0x35179c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3517a0:
    if (ctx->pc == 0x3517A0u) {
        ctx->pc = 0x3517A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35179Cu;
        // 0x3517a0: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3517A4u;
        goto label_3517a4;
    }
    ctx->pc = 0x35179Cu;
    {
        const bool branch_taken_0x35179c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35179c) {
            ctx->pc = 0x3517A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35179Cu;
            // 0x3517a0: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3517B0u;
            goto label_3517b0;
        }
    }
    ctx->pc = 0x3517A4u;
label_3517a4:
    // 0x3517a4: 0xc115d3c  jal         func_4574F0
label_3517a8:
    if (ctx->pc == 0x3517A8u) {
        ctx->pc = 0x3517ACu;
        goto label_3517ac;
    }
    ctx->pc = 0x3517A4u;
    SET_GPR_U32(ctx, 31, 0x3517ACu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3517A4u, 0x3517ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3517ACu;
label_3517ac:
    // 0x3517ac: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3517acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3517b0:
    // 0x3517b0: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x3517b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_3517b4:
    // 0x3517b4: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x3517b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_3517b8:
    // 0x3517b8: 0x40f809  jalr        $v0
label_3517bc:
    if (ctx->pc == 0x3517BCu) {
        ctx->pc = 0x3517BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3517B8u;
        // 0x3517bc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3517C0u;
        goto label_3517c0;
    }
    ctx->pc = 0x3517B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3517C0u);
        ctx->pc = 0x3517BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3517B8u;
        // 0x3517bc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3517B8u, 0x3517C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3517C0u;
label_3517c0:
    // 0x3517c0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_3517c4:
    if (ctx->pc == 0x3517C4u) {
        ctx->pc = 0x3517C8u;
        goto label_3517c8;
    }
    ctx->pc = 0x3517C0u;
    {
        const bool branch_taken_0x3517c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3517c0) {
            ctx->pc = 0x351828u;
            goto label_351828;
        }
    }
    ctx->pc = 0x3517C8u;
label_3517c8:
    // 0x3517c8: 0x56400031  bnel        $s2, $zero, . + 4 + (0x31 << 2)
label_3517cc:
    if (ctx->pc == 0x3517CCu) {
        ctx->pc = 0x3517CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3517C8u;
        // 0x3517cc: 0x3c066761  lui         $a2, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3517D0u;
        goto label_3517d0;
    }
    ctx->pc = 0x3517C8u;
    {
        const bool branch_taken_0x3517c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3517c8) {
            ctx->pc = 0x3517CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3517C8u;
            // 0x3517cc: 0x3c066761  lui         $a2, 0x6761 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351890u;
            goto label_351890;
        }
    }
    ctx->pc = 0x3517D0u;
label_3517d0:
    // 0x3517d0: 0xc117a02  jal         func_45E808
label_3517d4:
    if (ctx->pc == 0x3517D4u) {
        ctx->pc = 0x3517D8u;
        goto label_3517d8;
    }
    ctx->pc = 0x3517D0u;
    SET_GPR_U32(ctx, 31, 0x3517D8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3517D0u, 0x3517D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3517D8u;
label_3517d8:
    // 0x3517d8: 0xc117170  jal         func_45C5C0
label_3517dc:
    if (ctx->pc == 0x3517DCu) {
        ctx->pc = 0x3517DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3517D8u;
        // 0x3517dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3517E0u;
        goto label_3517e0;
    }
    ctx->pc = 0x3517D8u;
    SET_GPR_U32(ctx, 31, 0x3517E0u);
    ctx->pc = 0x3517DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3517D8u;
    // 0x3517dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3517D8u, 0x3517E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3517E0u;
label_3517e0:
    // 0x3517e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3517e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3517e4:
    // 0x3517e4: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3517e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_3517e8:
    // 0x3517e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3517e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3517ec:
    // 0x3517ec: 0xc115ce6  jal         func_457398
label_3517f0:
    if (ctx->pc == 0x3517F0u) {
        ctx->pc = 0x3517F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3517ECu;
        // 0x3517f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3517F4u;
        goto label_3517f4;
    }
    ctx->pc = 0x3517ECu;
    SET_GPR_U32(ctx, 31, 0x3517F4u);
    ctx->pc = 0x3517F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3517ECu;
    // 0x3517f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3517ECu, 0x3517F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3517F4u;
label_3517f4:
    // 0x3517f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3517f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3517f8:
    // 0x3517f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3517f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3517fc:
    // 0x3517fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3517fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351800:
    // 0x351800: 0xc0dc3ca  jal         func_370F28
label_351804:
    if (ctx->pc == 0x351804u) {
        ctx->pc = 0x351804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351800u;
        // 0x351804: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351808u;
        goto label_351808;
    }
    ctx->pc = 0x351800u;
    SET_GPR_U32(ctx, 31, 0x351808u);
    ctx->pc = 0x351804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351800u;
    // 0x351804: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370F28u, 0x351800u, 0x351808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351808u;
label_351808:
    // 0x351808: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x351808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35180c:
    // 0x35180c: 0xc117a4c  jal         func_45E930
label_351810:
    if (ctx->pc == 0x351810u) {
        ctx->pc = 0x351810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35180Cu;
        // 0x351810: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351814u;
        goto label_351814;
    }
    ctx->pc = 0x35180Cu;
    SET_GPR_U32(ctx, 31, 0x351814u);
    ctx->pc = 0x351810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35180Cu;
    // 0x351810: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35180Cu, 0x351814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351814u;
label_351814:
    // 0x351814: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x351814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351818:
    // 0x351818: 0xc0d3dce  jal         func_34F738
label_35181c:
    if (ctx->pc == 0x35181Cu) {
        ctx->pc = 0x35181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351818u;
        // 0x35181c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351820u;
        goto label_351820;
    }
    ctx->pc = 0x351818u;
    SET_GPR_U32(ctx, 31, 0x351820u);
    ctx->pc = 0x35181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351818u;
    // 0x35181c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F738u, 0x351818u, 0x351820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351820u;
label_351820:
    // 0x351820: 0x1000001b  b           . + 4 + (0x1B << 2)
label_351824:
    if (ctx->pc == 0x351824u) {
        ctx->pc = 0x351824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351820u;
        // 0x351824: 0x3c066761  lui         $a2, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351828u;
        goto label_351828;
    }
    ctx->pc = 0x351820u;
    {
        const bool branch_taken_0x351820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351820u;
        // 0x351824: 0x3c066761  lui         $a2, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351820) {
            ctx->pc = 0x351890u;
            goto label_351890;
        }
    }
    ctx->pc = 0x351828u;
label_351828:
    // 0x351828: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
label_35182c:
    if (ctx->pc == 0x35182Cu) {
        ctx->pc = 0x35182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351828u;
        // 0x35182c: 0x3c066761  lui         $a2, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351830u;
        goto label_351830;
    }
    ctx->pc = 0x351828u;
    {
        const bool branch_taken_0x351828 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x35182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351828u;
        // 0x35182c: 0x3c066761  lui         $a2, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351828) {
            ctx->pc = 0x351890u;
            goto label_351890;
        }
    }
    ctx->pc = 0x351830u;
label_351830:
    // 0x351830: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x351830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_351834:
    // 0x351834: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_351838:
    if (ctx->pc == 0x351838u) {
        ctx->pc = 0x351838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351834u;
        // 0x351838: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35183Cu;
        goto label_35183c;
    }
    ctx->pc = 0x351834u;
    {
        const bool branch_taken_0x351834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351834u;
        // 0x351838: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351834) {
            ctx->pc = 0x35184Cu;
            goto label_35184c;
        }
    }
    ctx->pc = 0x35183Cu;
label_35183c:
    // 0x35183c: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x35183cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_351840:
    // 0x351840: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x351840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_351844:
    // 0x351844: 0x10000002  b           . + 4 + (0x2 << 2)
label_351848:
    if (ctx->pc == 0x351848u) {
        ctx->pc = 0x351848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351844u;
        // 0x351848: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35184Cu;
        goto label_35184c;
    }
    ctx->pc = 0x351844u;
    {
        const bool branch_taken_0x351844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351844u;
        // 0x351848: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351844) {
            ctx->pc = 0x351850u;
            goto label_351850;
        }
    }
    ctx->pc = 0x35184Cu;
label_35184c:
    // 0x35184c: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x35184cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
label_351850:
    // 0x351850: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x351850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_351854:
    // 0x351854: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_351858:
    if (ctx->pc == 0x351858u) {
        ctx->pc = 0x351858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351854u;
        // 0x351858: 0x3c066761  lui         $a2, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35185Cu;
        goto label_35185c;
    }
    ctx->pc = 0x351854u;
    {
        const bool branch_taken_0x351854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x351858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351854u;
        // 0x351858: 0x3c066761  lui         $a2, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351854) {
            ctx->pc = 0x351890u;
            goto label_351890;
        }
    }
    ctx->pc = 0x35185Cu;
label_35185c:
    // 0x35185c: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_351860:
    if (ctx->pc == 0x351860u) {
        ctx->pc = 0x351860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35185Cu;
        // 0x351860: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351864u;
        goto label_351864;
    }
    ctx->pc = 0x35185Cu;
    {
        const bool branch_taken_0x35185c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x351860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35185Cu;
        // 0x351860: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35185c) {
            ctx->pc = 0x35186Cu;
            goto label_35186c;
        }
    }
    ctx->pc = 0x351864u;
label_351864:
    // 0x351864: 0xc115d28  jal         func_4574A0
label_351868:
    if (ctx->pc == 0x351868u) {
        ctx->pc = 0x351868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351864u;
        // 0x351868: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35186Cu;
        goto label_35186c;
    }
    ctx->pc = 0x351864u;
    SET_GPR_U32(ctx, 31, 0x35186Cu);
    ctx->pc = 0x351868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351864u;
    // 0x351868: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x351864u, 0x35186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35186Cu;
label_35186c:
    // 0x35186c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x35186cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351870:
    // 0x351870: 0xc0d3e16  jal         func_34F858
label_351874:
    if (ctx->pc == 0x351874u) {
        ctx->pc = 0x351874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351870u;
        // 0x351874: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351878u;
        goto label_351878;
    }
    ctx->pc = 0x351870u;
    SET_GPR_U32(ctx, 31, 0x351878u);
    ctx->pc = 0x351874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351870u;
    // 0x351874: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F858u, 0x351870u, 0x351878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351878u;
label_351878:
    // 0x351878: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x351878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_35187c:
    // 0x35187c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_351880:
    if (ctx->pc == 0x351880u) {
        ctx->pc = 0x351880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35187Cu;
        // 0x351880: 0x3c066761  lui         $a2, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351884u;
        goto label_351884;
    }
    ctx->pc = 0x35187Cu;
    {
        const bool branch_taken_0x35187c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35187c) {
            ctx->pc = 0x351880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35187Cu;
            // 0x351880: 0x3c066761  lui         $a2, 0x6761 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351890u;
            goto label_351890;
        }
    }
    ctx->pc = 0x351884u;
label_351884:
    // 0x351884: 0xc115d3c  jal         func_4574F0
label_351888:
    if (ctx->pc == 0x351888u) {
        ctx->pc = 0x35188Cu;
        goto label_35188c;
    }
    ctx->pc = 0x351884u;
    SET_GPR_U32(ctx, 31, 0x35188Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x351884u, 0x35188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35188Cu;
label_35188c:
    // 0x35188c: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x35188cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
label_351890:
    // 0x351890: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x351890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351894:
    // 0x351894: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x351894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_351898:
    // 0x351898: 0xc0d441c  jal         func_351070
label_35189c:
    if (ctx->pc == 0x35189Cu) {
        ctx->pc = 0x35189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351898u;
        // 0x35189c: 0x34c66d65  ori         $a2, $a2, 0x6D65 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3518A0u;
        goto label_3518a0;
    }
    ctx->pc = 0x351898u;
    SET_GPR_U32(ctx, 31, 0x3518A0u);
    ctx->pc = 0x35189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351898u;
    // 0x35189c: 0x34c66d65  ori         $a2, $a2, 0x6D65 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x351898u, 0x3518A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3518A0u;
label_3518a0:
    // 0x3518a0: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x3518a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
label_3518a4:
    // 0x3518a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3518a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3518a8:
    // 0x3518a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3518a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3518ac:
    // 0x3518ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3518acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3518b0:
    // 0x3518b0: 0xc0d4430  jal         func_3510C0
label_3518b4:
    if (ctx->pc == 0x3518B4u) {
        ctx->pc = 0x3518B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3518B0u;
        // 0x3518b4: 0x34c66d65  ori         $a2, $a2, 0x6D65 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3518B8u;
        goto label_3518b8;
    }
    ctx->pc = 0x3518B0u;
    SET_GPR_U32(ctx, 31, 0x3518B8u);
    ctx->pc = 0x3518B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3518B0u;
    // 0x3518b4: 0x34c66d65  ori         $a2, $a2, 0x6D65 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x3518B0u, 0x3518B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3518B8u;
label_3518b8:
    // 0x3518b8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3518b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3518bc:
    // 0x3518bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3518bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3518c0:
    // 0x3518c0: 0x84640200  lh          $a0, 0x200($v1)
    ctx->pc = 0x3518c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 512)));
label_3518c4:
    // 0x3518c4: 0x8c620204  lw          $v0, 0x204($v1)
    ctx->pc = 0x3518c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
label_3518c8:
    // 0x3518c8: 0x40f809  jalr        $v0
label_3518cc:
    if (ctx->pc == 0x3518CCu) {
        ctx->pc = 0x3518CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3518C8u;
        // 0x3518cc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3518D0u;
        goto label_3518d0;
    }
    ctx->pc = 0x3518C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3518D0u);
        ctx->pc = 0x3518CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3518C8u;
        // 0x3518cc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3518C8u, 0x3518D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3518D0u;
label_3518d0:
    // 0x3518d0: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
label_3518d4:
    if (ctx->pc == 0x3518D4u) {
        ctx->pc = 0x3518D8u;
        goto label_3518d8;
    }
    ctx->pc = 0x3518D0u;
    {
        const bool branch_taken_0x3518d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3518d0) {
            ctx->pc = 0x3519B0u;
            goto label_3519b0;
        }
    }
    ctx->pc = 0x3518D8u;
label_3518d8:
    // 0x3518d8: 0x56200053  bnel        $s1, $zero, . + 4 + (0x53 << 2)
label_3518dc:
    if (ctx->pc == 0x3518DCu) {
        ctx->pc = 0x3518DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3518D8u;
        // 0x3518dc: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3518E0u;
        goto label_3518e0;
    }
    ctx->pc = 0x3518D8u;
    {
        const bool branch_taken_0x3518d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3518d8) {
            ctx->pc = 0x3518DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3518D8u;
            // 0x3518dc: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351A28u;
            goto label_351a28;
        }
    }
    ctx->pc = 0x3518E0u;
label_3518e0:
    // 0x3518e0: 0xc117a02  jal         func_45E808
label_3518e4:
    if (ctx->pc == 0x3518E4u) {
        ctx->pc = 0x3518E8u;
        goto label_3518e8;
    }
    ctx->pc = 0x3518E0u;
    SET_GPR_U32(ctx, 31, 0x3518E8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3518E0u, 0x3518E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3518E8u;
label_3518e8:
    // 0x3518e8: 0xc117170  jal         func_45C5C0
label_3518ec:
    if (ctx->pc == 0x3518ECu) {
        ctx->pc = 0x3518ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3518E8u;
        // 0x3518ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3518F0u;
        goto label_3518f0;
    }
    ctx->pc = 0x3518E8u;
    SET_GPR_U32(ctx, 31, 0x3518F0u);
    ctx->pc = 0x3518ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3518E8u;
    // 0x3518ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3518E8u, 0x3518F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3518F0u;
label_3518f0:
    // 0x3518f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3518f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3518f4:
    // 0x3518f4: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3518f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_3518f8:
    // 0x3518f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3518f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3518fc:
    // 0x3518fc: 0xc115ce6  jal         func_457398
label_351900:
    if (ctx->pc == 0x351900u) {
        ctx->pc = 0x351900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3518FCu;
        // 0x351900: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351904u;
        goto label_351904;
    }
    ctx->pc = 0x3518FCu;
    SET_GPR_U32(ctx, 31, 0x351904u);
    ctx->pc = 0x351900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3518FCu;
    // 0x351900: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3518FCu, 0x351904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351904u;
label_351904:
    // 0x351904: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x351904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351908:
    // 0x351908: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x351908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35190c:
    // 0x35190c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x35190cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_351910:
    // 0x351910: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x351910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351914:
    // 0x351914: 0xc0dc972  jal         func_3725C8
label_351918:
    if (ctx->pc == 0x351918u) {
        ctx->pc = 0x351918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351914u;
        // 0x351918: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35191Cu;
        goto label_35191c;
    }
    ctx->pc = 0x351914u;
    SET_GPR_U32(ctx, 31, 0x35191Cu);
    ctx->pc = 0x351918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351914u;
    // 0x351918: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3725C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3725C8u, 0x351914u, 0x35191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35191Cu;
label_35191c:
    // 0x35191c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35191cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_351920:
    // 0x351920: 0xc117a4c  jal         func_45E930
label_351924:
    if (ctx->pc == 0x351924u) {
        ctx->pc = 0x351924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351920u;
        // 0x351924: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351928u;
        goto label_351928;
    }
    ctx->pc = 0x351920u;
    SET_GPR_U32(ctx, 31, 0x351928u);
    ctx->pc = 0x351924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351920u;
    // 0x351924: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x351920u, 0x351928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351928u;
label_351928:
    // 0x351928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x351928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35192c:
    // 0x35192c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x35192cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351930:
    // 0x351930: 0xc0d3df2  jal         func_34F7C8
label_351934:
    if (ctx->pc == 0x351934u) {
        ctx->pc = 0x351934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351930u;
        // 0x351934: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351938u;
        goto label_351938;
    }
    ctx->pc = 0x351930u;
    SET_GPR_U32(ctx, 31, 0x351938u);
    ctx->pc = 0x351934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351930u;
    // 0x351934: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F7C8u, 0x351930u, 0x351938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351938u;
label_351938:
    // 0x351938: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x351938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_35193c:
    // 0x35193c: 0xc0d43ba  jal         func_350EE8
label_351940:
    if (ctx->pc == 0x351940u) {
        ctx->pc = 0x351940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35193Cu;
        // 0x351940: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351944u;
        goto label_351944;
    }
    ctx->pc = 0x35193Cu;
    SET_GPR_U32(ctx, 31, 0x351944u);
    ctx->pc = 0x351940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35193Cu;
    // 0x351940: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350EE8u, 0x35193Cu, 0x351944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351944u;
label_351944:
    // 0x351944: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
label_351948:
    if (ctx->pc == 0x351948u) {
        ctx->pc = 0x351948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351944u;
        // 0x351948: 0x26f60008  addiu       $s6, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35194Cu;
        goto label_35194c;
    }
    ctx->pc = 0x351944u;
    {
        const bool branch_taken_0x351944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351944u;
        // 0x351948: 0x26f60008  addiu       $s6, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351944) {
            ctx->pc = 0x351A24u;
            goto label_351a24;
        }
    }
    ctx->pc = 0x35194Cu;
label_35194c:
    // 0x35194c: 0x8ed5000c  lw          $s5, 0xC($s6)
    ctx->pc = 0x35194cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_351950:
    // 0x351950: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x351950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_351954:
    // 0x351954: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_351958:
    if (ctx->pc == 0x351958u) {
        ctx->pc = 0x351958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351954u;
        // 0x351958: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35195Cu;
        goto label_35195c;
    }
    ctx->pc = 0x351954u;
    {
        const bool branch_taken_0x351954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351954u;
        // 0x351958: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351954) {
            ctx->pc = 0x351A24u;
            goto label_351a24;
        }
    }
    ctx->pc = 0x35195Cu;
label_35195c:
    // 0x35195c: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x35195cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_351960:
    // 0x351960: 0x10100a  movz        $v0, $zero, $s0
    ctx->pc = 0x351960u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_351964:
    // 0x351964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x351964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351968:
    // 0x351968: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x351968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35196c:
    // 0x35196c: 0x0  nop
    ctx->pc = 0x35196cu;
    // NOP
label_351970:
    // 0x351970: 0xc117016  jal         func_45C058
label_351974:
    if (ctx->pc == 0x351974u) {
        ctx->pc = 0x351974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351970u;
        // 0x351974: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351978u;
        goto label_351978;
    }
    ctx->pc = 0x351970u;
    SET_GPR_U32(ctx, 31, 0x351978u);
    ctx->pc = 0x351974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351970u;
    // 0x351974: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x351970u, 0x351978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351978u;
label_351978:
    // 0x351978: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x351978u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_35197c:
    // 0x35197c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x35197cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_351980:
    // 0x351980: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x351980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_351984:
    // 0x351984: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x351984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351988:
    // 0x351988: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x351988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35198c:
    // 0x35198c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35198cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_351990:
    // 0x351990: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x351990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_351994:
    // 0x351994: 0x60f809  jalr        $v1
label_351998:
    if (ctx->pc == 0x351998u) {
        ctx->pc = 0x351998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351994u;
        // 0x351998: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35199Cu;
        goto label_35199c;
    }
    ctx->pc = 0x351994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35199Cu);
        ctx->pc = 0x351998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351994u;
        // 0x351998: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351994u, 0x35199Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35199Cu;
label_35199c:
    // 0x35199c: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x35199cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3519a0:
    // 0x3519a0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_3519a4:
    if (ctx->pc == 0x3519A4u) {
        ctx->pc = 0x3519A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519A0u;
        // 0x3519a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3519A8u;
        goto label_3519a8;
    }
    ctx->pc = 0x3519A0u;
    {
        const bool branch_taken_0x3519a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3519A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519A0u;
        // 0x3519a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3519a0) {
            ctx->pc = 0x351970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_351970;
        }
    }
    ctx->pc = 0x3519A8u;
label_3519a8:
    // 0x3519a8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_3519ac:
    if (ctx->pc == 0x3519ACu) {
        ctx->pc = 0x3519ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519A8u;
        // 0x3519ac: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3519B0u;
        goto label_3519b0;
    }
    ctx->pc = 0x3519A8u;
    {
        const bool branch_taken_0x3519a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3519ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519A8u;
        // 0x3519ac: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3519a8) {
            ctx->pc = 0x351A28u;
            goto label_351a28;
        }
    }
    ctx->pc = 0x3519B0u;
label_3519b0:
    // 0x3519b0: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
label_3519b4:
    if (ctx->pc == 0x3519B4u) {
        ctx->pc = 0x3519B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519B0u;
        // 0x3519b4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3519B8u;
        goto label_3519b8;
    }
    ctx->pc = 0x3519B0u;
    {
        const bool branch_taken_0x3519b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3519B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519B0u;
        // 0x3519b4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3519b0) {
            ctx->pc = 0x351A24u;
            goto label_351a24;
        }
    }
    ctx->pc = 0x3519B8u;
label_3519b8:
    // 0x3519b8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3519b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3519bc:
    // 0x3519bc: 0x41382  srl         $v0, $a0, 14
    ctx->pc = 0x3519bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
label_3519c0:
    // 0x3519c0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3519c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_3519c4:
    // 0x3519c4: 0x54430018  bnel        $v0, $v1, . + 4 + (0x18 << 2)
label_3519c8:
    if (ctx->pc == 0x3519C8u) {
        ctx->pc = 0x3519C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519C4u;
        // 0x3519c8: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3519CCu;
        goto label_3519cc;
    }
    ctx->pc = 0x3519C4u;
    {
        const bool branch_taken_0x3519c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3519c4) {
            ctx->pc = 0x3519C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3519C4u;
            // 0x3519c8: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351A28u;
            goto label_351a28;
        }
    }
    ctx->pc = 0x3519CCu;
label_3519cc:
    // 0x3519cc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3519ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3519d0:
    // 0x3519d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3519d4:
    if (ctx->pc == 0x3519D4u) {
        ctx->pc = 0x3519D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519D0u;
        // 0x3519d4: 0x41082  srl         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3519D8u;
        goto label_3519d8;
    }
    ctx->pc = 0x3519D0u;
    {
        const bool branch_taken_0x3519d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3519D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519D0u;
        // 0x3519d4: 0x41082  srl         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3519d0) {
            ctx->pc = 0x3519E4u;
            goto label_3519e4;
        }
    }
    ctx->pc = 0x3519D8u;
label_3519d8:
    // 0x3519d8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x3519d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_3519dc:
    // 0x3519dc: 0x10000002  b           . + 4 + (0x2 << 2)
label_3519e0:
    if (ctx->pc == 0x3519E0u) {
        ctx->pc = 0x3519E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519DCu;
        // 0x3519e0: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3519E4u;
        goto label_3519e4;
    }
    ctx->pc = 0x3519DCu;
    {
        const bool branch_taken_0x3519dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3519E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519DCu;
        // 0x3519e0: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3519dc) {
            ctx->pc = 0x3519E8u;
            goto label_3519e8;
        }
    }
    ctx->pc = 0x3519E4u;
label_3519e4:
    // 0x3519e4: 0x3082000c  andi        $v0, $a0, 0xC
    ctx->pc = 0x3519e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)12);
label_3519e8:
    // 0x3519e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3519e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3519ec:
    // 0x3519ec: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_3519f0:
    if (ctx->pc == 0x3519F0u) {
        ctx->pc = 0x3519F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519ECu;
        // 0x3519f0: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3519F4u;
        goto label_3519f4;
    }
    ctx->pc = 0x3519ECu;
    {
        const bool branch_taken_0x3519ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3519ec) {
            ctx->pc = 0x3519F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3519ECu;
            // 0x3519f0: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351A28u;
            goto label_351a28;
        }
    }
    ctx->pc = 0x3519F4u;
label_3519f4:
    // 0x3519f4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_3519f8:
    if (ctx->pc == 0x3519F8u) {
        ctx->pc = 0x3519F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519F4u;
        // 0x3519f8: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3519FCu;
        goto label_3519fc;
    }
    ctx->pc = 0x3519F4u;
    {
        const bool branch_taken_0x3519f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3519F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519F4u;
        // 0x3519f8: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3519f4) {
            ctx->pc = 0x351A04u;
            goto label_351a04;
        }
    }
    ctx->pc = 0x3519FCu;
label_3519fc:
    // 0x3519fc: 0xc115d28  jal         func_4574A0
label_351a00:
    if (ctx->pc == 0x351A00u) {
        ctx->pc = 0x351A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3519FCu;
        // 0x351a00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351A04u;
        goto label_351a04;
    }
    ctx->pc = 0x3519FCu;
    SET_GPR_U32(ctx, 31, 0x351A04u);
    ctx->pc = 0x351A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3519FCu;
    // 0x351a00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3519FCu, 0x351A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A04u;
label_351a04:
    // 0x351a04: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x351a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351a08:
    // 0x351a08: 0xc0d3e58  jal         func_34F960
label_351a0c:
    if (ctx->pc == 0x351A0Cu) {
        ctx->pc = 0x351A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A08u;
        // 0x351a0c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351A10u;
        goto label_351a10;
    }
    ctx->pc = 0x351A08u;
    SET_GPR_U32(ctx, 31, 0x351A10u);
    ctx->pc = 0x351A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A08u;
    // 0x351a0c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F960u, 0x351A08u, 0x351A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A10u;
label_351a10:
    // 0x351a10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x351a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_351a14:
    // 0x351a14: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_351a18:
    if (ctx->pc == 0x351A18u) {
        ctx->pc = 0x351A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A14u;
        // 0x351a18: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351A1Cu;
        goto label_351a1c;
    }
    ctx->pc = 0x351A14u;
    {
        const bool branch_taken_0x351a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x351a14) {
            ctx->pc = 0x351A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351A14u;
            // 0x351a18: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351A28u;
            goto label_351a28;
        }
    }
    ctx->pc = 0x351A1Cu;
label_351a1c:
    // 0x351a1c: 0xc115d3c  jal         func_4574F0
label_351a20:
    if (ctx->pc == 0x351A20u) {
        ctx->pc = 0x351A24u;
        goto label_351a24;
    }
    ctx->pc = 0x351A1Cu;
    SET_GPR_U32(ctx, 31, 0x351A24u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x351A1Cu, 0x351A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A24u;
label_351a24:
    // 0x351a24: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x351a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_351a28:
    // 0x351a28: 0x84640228  lh          $a0, 0x228($v1)
    ctx->pc = 0x351a28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 552)));
label_351a2c:
    // 0x351a2c: 0x8c62022c  lw          $v0, 0x22C($v1)
    ctx->pc = 0x351a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 556)));
label_351a30:
    // 0x351a30: 0x40f809  jalr        $v0
label_351a34:
    if (ctx->pc == 0x351A34u) {
        ctx->pc = 0x351A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A30u;
        // 0x351a34: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351A38u;
        goto label_351a38;
    }
    ctx->pc = 0x351A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x351A38u);
        ctx->pc = 0x351A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A30u;
        // 0x351a34: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351A30u, 0x351A38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351A38u;
label_351a38:
    // 0x351a38: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
label_351a3c:
    if (ctx->pc == 0x351A3Cu) {
        ctx->pc = 0x351A40u;
        goto label_351a40;
    }
    ctx->pc = 0x351A38u;
    {
        const bool branch_taken_0x351a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351a38) {
            ctx->pc = 0x351B7Cu;
            goto label_351b7c;
        }
    }
    ctx->pc = 0x351A40u;
label_351a40:
    // 0x351a40: 0x16400018  bnez        $s2, . + 4 + (0x18 << 2)
label_351a44:
    if (ctx->pc == 0x351A44u) {
        ctx->pc = 0x351A48u;
        goto label_351a48;
    }
    ctx->pc = 0x351A40u;
    {
        const bool branch_taken_0x351a40 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x351a40) {
            ctx->pc = 0x351AA4u;
            goto label_351aa4;
        }
    }
    ctx->pc = 0x351A48u;
label_351a48:
    // 0x351a48: 0xc117a02  jal         func_45E808
label_351a4c:
    if (ctx->pc == 0x351A4Cu) {
        ctx->pc = 0x351A50u;
        goto label_351a50;
    }
    ctx->pc = 0x351A48u;
    SET_GPR_U32(ctx, 31, 0x351A50u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x351A48u, 0x351A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A50u;
label_351a50:
    // 0x351a50: 0xc117170  jal         func_45C5C0
label_351a54:
    if (ctx->pc == 0x351A54u) {
        ctx->pc = 0x351A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A50u;
        // 0x351a54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351A58u;
        goto label_351a58;
    }
    ctx->pc = 0x351A50u;
    SET_GPR_U32(ctx, 31, 0x351A58u);
    ctx->pc = 0x351A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A50u;
    // 0x351a54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x351A50u, 0x351A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A58u;
label_351a58:
    // 0x351a58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x351a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351a5c:
    // 0x351a5c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x351a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_351a60:
    // 0x351a60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x351a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351a64:
    // 0x351a64: 0xc115ce6  jal         func_457398
label_351a68:
    if (ctx->pc == 0x351A68u) {
        ctx->pc = 0x351A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A64u;
        // 0x351a68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351A6Cu;
        goto label_351a6c;
    }
    ctx->pc = 0x351A64u;
    SET_GPR_U32(ctx, 31, 0x351A6Cu);
    ctx->pc = 0x351A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A64u;
    // 0x351a68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x351A64u, 0x351A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A6Cu;
label_351a6c:
    // 0x351a6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x351a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351a70:
    // 0x351a70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x351a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_351a74:
    // 0x351a74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x351a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351a78:
    // 0x351a78: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x351a78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_351a7c:
    // 0x351a7c: 0xc0dc972  jal         func_3725C8
label_351a80:
    if (ctx->pc == 0x351A80u) {
        ctx->pc = 0x351A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A7Cu;
        // 0x351a80: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351A84u;
        goto label_351a84;
    }
    ctx->pc = 0x351A7Cu;
    SET_GPR_U32(ctx, 31, 0x351A84u);
    ctx->pc = 0x351A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A7Cu;
    // 0x351a80: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3725C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3725C8u, 0x351A7Cu, 0x351A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A84u;
label_351a84:
    // 0x351a84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x351a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_351a88:
    // 0x351a88: 0xc117a4c  jal         func_45E930
label_351a8c:
    if (ctx->pc == 0x351A8Cu) {
        ctx->pc = 0x351A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A88u;
        // 0x351a8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351A90u;
        goto label_351a90;
    }
    ctx->pc = 0x351A88u;
    SET_GPR_U32(ctx, 31, 0x351A90u);
    ctx->pc = 0x351A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A88u;
    // 0x351a8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x351A88u, 0x351A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A90u;
label_351a90:
    // 0x351a90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x351a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351a94:
    // 0x351a94: 0xc0d3dce  jal         func_34F738
label_351a98:
    if (ctx->pc == 0x351A98u) {
        ctx->pc = 0x351A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A94u;
        // 0x351a98: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351A9Cu;
        goto label_351a9c;
    }
    ctx->pc = 0x351A94u;
    SET_GPR_U32(ctx, 31, 0x351A9Cu);
    ctx->pc = 0x351A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351A94u;
    // 0x351a98: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F738u, 0x351A94u, 0x351A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351A9Cu;
label_351a9c:
    // 0x351a9c: 0x10000075  b           . + 4 + (0x75 << 2)
label_351aa0:
    if (ctx->pc == 0x351AA0u) {
        ctx->pc = 0x351AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A9Cu;
        // 0x351aa0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351AA4u;
        goto label_351aa4;
    }
    ctx->pc = 0x351A9Cu;
    {
        const bool branch_taken_0x351a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351A9Cu;
        // 0x351aa0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351a9c) {
            ctx->pc = 0x351C74u;
            goto label_351c74;
        }
    }
    ctx->pc = 0x351AA4u;
label_351aa4:
    // 0x351aa4: 0xc0da4c0  jal         func_369300
label_351aa8:
    if (ctx->pc == 0x351AA8u) {
        ctx->pc = 0x351AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351AA4u;
        // 0x351aa8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351AACu;
        goto label_351aac;
    }
    ctx->pc = 0x351AA4u;
    SET_GPR_U32(ctx, 31, 0x351AACu);
    ctx->pc = 0x351AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351AA4u;
    // 0x351aa8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369300u, 0x351AA4u, 0x351AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351AACu;
label_351aac:
    // 0x351aac: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
label_351ab0:
    if (ctx->pc == 0x351AB0u) {
        ctx->pc = 0x351AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351AACu;
        // 0x351ab0: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351AB4u;
        goto label_351ab4;
    }
    ctx->pc = 0x351AACu;
    {
        const bool branch_taken_0x351aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351AACu;
        // 0x351ab0: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351aac) {
            ctx->pc = 0x351C70u;
            goto label_351c70;
        }
    }
    ctx->pc = 0x351AB4u;
label_351ab4:
    // 0x351ab4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x351ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_351ab8:
    // 0x351ab8: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x351ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
label_351abc:
    // 0x351abc: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x351abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_351ac0:
    // 0x351ac0: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
label_351ac4:
    if (ctx->pc == 0x351AC4u) {
        ctx->pc = 0x351AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351AC0u;
        // 0x351ac4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351AC8u;
        goto label_351ac8;
    }
    ctx->pc = 0x351AC0u;
    {
        const bool branch_taken_0x351ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x351AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351AC0u;
        // 0x351ac4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351ac0) {
            ctx->pc = 0x351B40u;
            goto label_351b40;
        }
    }
    ctx->pc = 0x351AC8u;
label_351ac8:
    // 0x351ac8: 0x8ee400e4  lw          $a0, 0xE4($s7)
    ctx->pc = 0x351ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 228)));
label_351acc:
    // 0x351acc: 0x26f30008  addiu       $s3, $s7, 0x8
    ctx->pc = 0x351accu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
label_351ad0:
    // 0x351ad0: 0xc115d5a  jal         func_457568
label_351ad4:
    if (ctx->pc == 0x351AD4u) {
        ctx->pc = 0x351AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351AD0u;
        // 0x351ad4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351AD8u;
        goto label_351ad8;
    }
    ctx->pc = 0x351AD0u;
    SET_GPR_U32(ctx, 31, 0x351AD8u);
    ctx->pc = 0x351AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351AD0u;
    // 0x351ad4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x351AD0u, 0x351AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351AD8u;
label_351ad8:
    // 0x351ad8: 0xaef400e4  sw          $s4, 0xE4($s7)
    ctx->pc = 0x351ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 228), GPR_U32(ctx, 20));
label_351adc:
    // 0x351adc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x351adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_351ae0:
    // 0x351ae0: 0xc0dbf82  jal         func_36FE08
label_351ae4:
    if (ctx->pc == 0x351AE4u) {
        ctx->pc = 0x351AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351AE0u;
        // 0x351ae4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351AE8u;
        goto label_351ae8;
    }
    ctx->pc = 0x351AE0u;
    SET_GPR_U32(ctx, 31, 0x351AE8u);
    ctx->pc = 0x351AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351AE0u;
    // 0x351ae4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FE08u, 0x351AE0u, 0x351AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351AE8u;
label_351ae8:
    // 0x351ae8: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x351ae8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_351aec:
    // 0x351aec: 0x12200061  beqz        $s1, . + 4 + (0x61 << 2)
label_351af0:
    if (ctx->pc == 0x351AF0u) {
        ctx->pc = 0x351AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351AECu;
        // 0x351af0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351AF4u;
        goto label_351af4;
    }
    ctx->pc = 0x351AECu;
    {
        const bool branch_taken_0x351aec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x351AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351AECu;
        // 0x351af0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351aec) {
            ctx->pc = 0x351C74u;
            goto label_351c74;
        }
    }
    ctx->pc = 0x351AF4u;
label_351af4:
    // 0x351af4: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x351af4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_351af8:
    // 0x351af8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x351af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_351afc:
    // 0x351afc: 0x0  nop
    ctx->pc = 0x351afcu;
    // NOP
label_351b00:
    // 0x351b00: 0xc117016  jal         func_45C058
label_351b04:
    if (ctx->pc == 0x351B04u) {
        ctx->pc = 0x351B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B00u;
        // 0x351b04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351B08u;
        goto label_351b08;
    }
    ctx->pc = 0x351B00u;
    SET_GPR_U32(ctx, 31, 0x351B08u);
    ctx->pc = 0x351B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351B00u;
    // 0x351b04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x351B00u, 0x351B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351B08u;
label_351b08:
    // 0x351b08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x351b08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_351b0c:
    // 0x351b0c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x351b0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_351b10:
    // 0x351b10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x351b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_351b14:
    // 0x351b14: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x351b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_351b18:
    // 0x351b18: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x351b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_351b1c:
    // 0x351b1c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x351b1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_351b20:
    // 0x351b20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x351b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_351b24:
    // 0x351b24: 0x60f809  jalr        $v1
label_351b28:
    if (ctx->pc == 0x351B28u) {
        ctx->pc = 0x351B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B24u;
        // 0x351b28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351B2Cu;
        goto label_351b2c;
    }
    ctx->pc = 0x351B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x351B2Cu);
        ctx->pc = 0x351B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B24u;
        // 0x351b28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351B24u, 0x351B2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351B2Cu;
label_351b2c:
    // 0x351b2c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x351b2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_351b30:
    // 0x351b30: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_351b34:
    if (ctx->pc == 0x351B34u) {
        ctx->pc = 0x351B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B30u;
        // 0x351b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351B38u;
        goto label_351b38;
    }
    ctx->pc = 0x351B30u;
    {
        const bool branch_taken_0x351b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x351B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B30u;
        // 0x351b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351b30) {
            ctx->pc = 0x351B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_351b00;
        }
    }
    ctx->pc = 0x351B38u;
label_351b38:
    // 0x351b38: 0x1000004e  b           . + 4 + (0x4E << 2)
label_351b3c:
    if (ctx->pc == 0x351B3Cu) {
        ctx->pc = 0x351B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B38u;
        // 0x351b3c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351B40u;
        goto label_351b40;
    }
    ctx->pc = 0x351B38u;
    {
        const bool branch_taken_0x351b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B38u;
        // 0x351b3c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351b38) {
            ctx->pc = 0x351C74u;
            goto label_351c74;
        }
    }
    ctx->pc = 0x351B40u;
label_351b40:
    // 0x351b40: 0xc0da4d0  jal         func_369340
label_351b44:
    if (ctx->pc == 0x351B44u) {
        ctx->pc = 0x351B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B40u;
        // 0x351b44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351B48u;
        goto label_351b48;
    }
    ctx->pc = 0x351B40u;
    SET_GPR_U32(ctx, 31, 0x351B48u);
    ctx->pc = 0x351B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351B40u;
    // 0x351b44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369340u, 0x351B40u, 0x351B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351B48u;
label_351b48:
    // 0x351b48: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x351b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_351b4c:
    // 0x351b4c: 0xc115d28  jal         func_4574A0
label_351b50:
    if (ctx->pc == 0x351B50u) {
        ctx->pc = 0x351B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B4Cu;
        // 0x351b50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351B54u;
        goto label_351b54;
    }
    ctx->pc = 0x351B4Cu;
    SET_GPR_U32(ctx, 31, 0x351B54u);
    ctx->pc = 0x351B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351B4Cu;
    // 0x351b50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x351B4Cu, 0x351B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351B54u;
label_351b54:
    // 0x351b54: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x351b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351b58:
    // 0x351b58: 0xc0d3e16  jal         func_34F858
label_351b5c:
    if (ctx->pc == 0x351B5Cu) {
        ctx->pc = 0x351B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B58u;
        // 0x351b5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351B60u;
        goto label_351b60;
    }
    ctx->pc = 0x351B58u;
    SET_GPR_U32(ctx, 31, 0x351B60u);
    ctx->pc = 0x351B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351B58u;
    // 0x351b5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F858u, 0x351B58u, 0x351B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351B60u;
label_351b60:
    // 0x351b60: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x351b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_351b64:
    // 0x351b64: 0x10800043  beqz        $a0, . + 4 + (0x43 << 2)
label_351b68:
    if (ctx->pc == 0x351B68u) {
        ctx->pc = 0x351B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B64u;
        // 0x351b68: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351B6Cu;
        goto label_351b6c;
    }
    ctx->pc = 0x351B64u;
    {
        const bool branch_taken_0x351b64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x351B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B64u;
        // 0x351b68: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351b64) {
            ctx->pc = 0x351C74u;
            goto label_351c74;
        }
    }
    ctx->pc = 0x351B6Cu;
label_351b6c:
    // 0x351b6c: 0xc115d3c  jal         func_4574F0
label_351b70:
    if (ctx->pc == 0x351B70u) {
        ctx->pc = 0x351B74u;
        goto label_351b74;
    }
    ctx->pc = 0x351B6Cu;
    SET_GPR_U32(ctx, 31, 0x351B74u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x351B6Cu, 0x351B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351B74u;
label_351b74:
    // 0x351b74: 0x1000003f  b           . + 4 + (0x3F << 2)
label_351b78:
    if (ctx->pc == 0x351B78u) {
        ctx->pc = 0x351B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B74u;
        // 0x351b78: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351B7Cu;
        goto label_351b7c;
    }
    ctx->pc = 0x351B74u;
    {
        const bool branch_taken_0x351b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B74u;
        // 0x351b78: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351b74) {
            ctx->pc = 0x351C74u;
            goto label_351c74;
        }
    }
    ctx->pc = 0x351B7Cu;
label_351b7c:
    // 0x351b7c: 0x1240003c  beqz        $s2, . + 4 + (0x3C << 2)
label_351b80:
    if (ctx->pc == 0x351B80u) {
        ctx->pc = 0x351B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B7Cu;
        // 0x351b80: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351B84u;
        goto label_351b84;
    }
    ctx->pc = 0x351B7Cu;
    {
        const bool branch_taken_0x351b7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x351B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B7Cu;
        // 0x351b80: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351b7c) {
            ctx->pc = 0x351C70u;
            goto label_351c70;
        }
    }
    ctx->pc = 0x351B84u;
label_351b84:
    // 0x351b84: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x351b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_351b88:
    // 0x351b88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x351b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351b8c:
    // 0x351b8c: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x351b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_351b90:
    // 0x351b90: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x351b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_351b94:
    // 0x351b94: 0x54430037  bnel        $v0, $v1, . + 4 + (0x37 << 2)
label_351b98:
    if (ctx->pc == 0x351B98u) {
        ctx->pc = 0x351B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351B94u;
        // 0x351b98: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351B9Cu;
        goto label_351b9c;
    }
    ctx->pc = 0x351B94u;
    {
        const bool branch_taken_0x351b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x351b94) {
            ctx->pc = 0x351B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351B94u;
            // 0x351b98: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351C74u;
            goto label_351c74;
        }
    }
    ctx->pc = 0x351B9Cu;
label_351b9c:
    // 0x351b9c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x351b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_351ba0:
    // 0x351ba0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_351ba4:
    if (ctx->pc == 0x351BA4u) {
        ctx->pc = 0x351BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BA0u;
        // 0x351ba4: 0x41082  srl         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351BA8u;
        goto label_351ba8;
    }
    ctx->pc = 0x351BA0u;
    {
        const bool branch_taken_0x351ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BA0u;
        // 0x351ba4: 0x41082  srl         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351ba0) {
            ctx->pc = 0x351BB4u;
            goto label_351bb4;
        }
    }
    ctx->pc = 0x351BA8u;
label_351ba8:
    // 0x351ba8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x351ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_351bac:
    // 0x351bac: 0x10000002  b           . + 4 + (0x2 << 2)
label_351bb0:
    if (ctx->pc == 0x351BB0u) {
        ctx->pc = 0x351BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BACu;
        // 0x351bb0: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x351BB4u;
        goto label_351bb4;
    }
    ctx->pc = 0x351BACu;
    {
        const bool branch_taken_0x351bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BACu;
        // 0x351bb0: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351bac) {
            ctx->pc = 0x351BB8u;
            goto label_351bb8;
        }
    }
    ctx->pc = 0x351BB4u;
label_351bb4:
    // 0x351bb4: 0x3082000c  andi        $v0, $a0, 0xC
    ctx->pc = 0x351bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)12);
label_351bb8:
    // 0x351bb8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x351bb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_351bbc:
    // 0x351bbc: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
label_351bc0:
    if (ctx->pc == 0x351BC0u) {
        ctx->pc = 0x351BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BBCu;
        // 0x351bc0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351BC4u;
        goto label_351bc4;
    }
    ctx->pc = 0x351BBCu;
    {
        const bool branch_taken_0x351bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x351BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BBCu;
        // 0x351bc0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351bbc) {
            ctx->pc = 0x351C74u;
            goto label_351c74;
        }
    }
    ctx->pc = 0x351BC4u;
label_351bc4:
    // 0x351bc4: 0x41182  srl         $v0, $a0, 6
    ctx->pc = 0x351bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
label_351bc8:
    // 0x351bc8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x351bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_351bcc:
    // 0x351bcc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_351bd0:
    if (ctx->pc == 0x351BD0u) {
        ctx->pc = 0x351BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BCCu;
        // 0x351bd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351BD4u;
        goto label_351bd4;
    }
    ctx->pc = 0x351BCCu;
    {
        const bool branch_taken_0x351bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x351BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BCCu;
        // 0x351bd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351bcc) {
            ctx->pc = 0x351C40u;
            goto label_351c40;
        }
    }
    ctx->pc = 0x351BD4u;
label_351bd4:
    // 0x351bd4: 0xc0dbf82  jal         func_36FE08
label_351bd8:
    if (ctx->pc == 0x351BD8u) {
        ctx->pc = 0x351BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BD4u;
        // 0x351bd8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351BDCu;
        goto label_351bdc;
    }
    ctx->pc = 0x351BD4u;
    SET_GPR_U32(ctx, 31, 0x351BDCu);
    ctx->pc = 0x351BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351BD4u;
    // 0x351bd8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FE08u, 0x351BD4u, 0x351BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351BDCu;
label_351bdc:
    // 0x351bdc: 0x26f30008  addiu       $s3, $s7, 0x8
    ctx->pc = 0x351bdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
label_351be0:
    // 0x351be0: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x351be0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_351be4:
    // 0x351be4: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
label_351be8:
    if (ctx->pc == 0x351BE8u) {
        ctx->pc = 0x351BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BE4u;
        // 0x351be8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351BECu;
        goto label_351bec;
    }
    ctx->pc = 0x351BE4u;
    {
        const bool branch_taken_0x351be4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x351BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351BE4u;
        // 0x351be8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351be4) {
            ctx->pc = 0x351C70u;
            goto label_351c70;
        }
    }
    ctx->pc = 0x351BECu;
label_351bec:
    // 0x351bec: 0x2642000c  addiu       $v0, $s2, 0xC
    ctx->pc = 0x351becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_351bf0:
    // 0x351bf0: 0x12100a  movz        $v0, $zero, $s2
    ctx->pc = 0x351bf0u;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_351bf4:
    // 0x351bf4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x351bf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351bf8:
    // 0x351bf8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x351bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_351bfc:
    // 0x351bfc: 0x0  nop
    ctx->pc = 0x351bfcu;
    // NOP
label_351c00:
    // 0x351c00: 0xc117016  jal         func_45C058
label_351c04:
    if (ctx->pc == 0x351C04u) {
        ctx->pc = 0x351C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C00u;
        // 0x351c04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351C08u;
        goto label_351c08;
    }
    ctx->pc = 0x351C00u;
    SET_GPR_U32(ctx, 31, 0x351C08u);
    ctx->pc = 0x351C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351C00u;
    // 0x351c04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x351C00u, 0x351C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C08u;
label_351c08:
    // 0x351c08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x351c08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_351c0c:
    // 0x351c0c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x351c0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_351c10:
    // 0x351c10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x351c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_351c14:
    // 0x351c14: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x351c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_351c18:
    // 0x351c18: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x351c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_351c1c:
    // 0x351c1c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x351c1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_351c20:
    // 0x351c20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x351c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_351c24:
    // 0x351c24: 0x60f809  jalr        $v1
label_351c28:
    if (ctx->pc == 0x351C28u) {
        ctx->pc = 0x351C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C24u;
        // 0x351c28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351C2Cu;
        goto label_351c2c;
    }
    ctx->pc = 0x351C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x351C2Cu);
        ctx->pc = 0x351C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C24u;
        // 0x351c28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351C24u, 0x351C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351C2Cu;
label_351c2c:
    // 0x351c2c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x351c2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_351c30:
    // 0x351c30: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_351c34:
    if (ctx->pc == 0x351C34u) {
        ctx->pc = 0x351C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C30u;
        // 0x351c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351C38u;
        goto label_351c38;
    }
    ctx->pc = 0x351C30u;
    {
        const bool branch_taken_0x351c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x351C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C30u;
        // 0x351c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351c30) {
            ctx->pc = 0x351C00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_351c00;
        }
    }
    ctx->pc = 0x351C38u;
label_351c38:
    // 0x351c38: 0x1000000e  b           . + 4 + (0xE << 2)
label_351c3c:
    if (ctx->pc == 0x351C3Cu) {
        ctx->pc = 0x351C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C38u;
        // 0x351c3c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351C40u;
        goto label_351c40;
    }
    ctx->pc = 0x351C38u;
    {
        const bool branch_taken_0x351c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C38u;
        // 0x351c3c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351c38) {
            ctx->pc = 0x351C74u;
            goto label_351c74;
        }
    }
    ctx->pc = 0x351C40u;
label_351c40:
    // 0x351c40: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_351c44:
    if (ctx->pc == 0x351C44u) {
        ctx->pc = 0x351C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C40u;
        // 0x351c44: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351C48u;
        goto label_351c48;
    }
    ctx->pc = 0x351C40u;
    {
        const bool branch_taken_0x351c40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x351C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C40u;
        // 0x351c44: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351c40) {
            ctx->pc = 0x351C50u;
            goto label_351c50;
        }
    }
    ctx->pc = 0x351C48u;
label_351c48:
    // 0x351c48: 0xc115d28  jal         func_4574A0
label_351c4c:
    if (ctx->pc == 0x351C4Cu) {
        ctx->pc = 0x351C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C48u;
        // 0x351c4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351C50u;
        goto label_351c50;
    }
    ctx->pc = 0x351C48u;
    SET_GPR_U32(ctx, 31, 0x351C50u);
    ctx->pc = 0x351C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351C48u;
    // 0x351c4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x351C48u, 0x351C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C50u;
label_351c50:
    // 0x351c50: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x351c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351c54:
    // 0x351c54: 0xc0d3e16  jal         func_34F858
label_351c58:
    if (ctx->pc == 0x351C58u) {
        ctx->pc = 0x351C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C54u;
        // 0x351c58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351C5Cu;
        goto label_351c5c;
    }
    ctx->pc = 0x351C54u;
    SET_GPR_U32(ctx, 31, 0x351C5Cu);
    ctx->pc = 0x351C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351C54u;
    // 0x351c58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F858u, 0x351C54u, 0x351C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C5Cu;
label_351c5c:
    // 0x351c5c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x351c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_351c60:
    // 0x351c60: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_351c64:
    if (ctx->pc == 0x351C64u) {
        ctx->pc = 0x351C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C60u;
        // 0x351c64: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351C68u;
        goto label_351c68;
    }
    ctx->pc = 0x351C60u;
    {
        const bool branch_taken_0x351c60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x351C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C60u;
        // 0x351c64: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351c60) {
            ctx->pc = 0x351C74u;
            goto label_351c74;
        }
    }
    ctx->pc = 0x351C68u;
label_351c68:
    // 0x351c68: 0xc115d3c  jal         func_4574F0
label_351c6c:
    if (ctx->pc == 0x351C6Cu) {
        ctx->pc = 0x351C70u;
        goto label_351c70;
    }
    ctx->pc = 0x351C68u;
    SET_GPR_U32(ctx, 31, 0x351C70u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x351C68u, 0x351C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C70u;
label_351c70:
    // 0x351c70: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x351c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_351c74:
    // 0x351c74: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x351c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_351c78:
    // 0x351c78: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x351c78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_351c7c:
    // 0x351c7c: 0x1440fe64  bnez        $v0, . + 4 + (-0x19C << 2)
label_351c80:
    if (ctx->pc == 0x351C80u) {
        ctx->pc = 0x351C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C7Cu;
        // 0x351c80: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351C84u;
        goto label_351c84;
    }
    ctx->pc = 0x351C7Cu;
    {
        const bool branch_taken_0x351c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x351C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C7Cu;
        // 0x351c80: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351c7c) {
            ctx->pc = 0x351610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_351610;
        }
    }
    ctx->pc = 0x351C84u;
label_351c84:
    // 0x351c84: 0x3c056672  lui         $a1, 0x6672
    ctx->pc = 0x351c84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26226 << 16));
label_351c88:
    // 0x351c88: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x351c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351c8c:
    // 0x351c8c: 0xc0d3b94  jal         func_34EE50
label_351c90:
    if (ctx->pc == 0x351C90u) {
        ctx->pc = 0x351C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351C8Cu;
        // 0x351c90: 0x34a56e64  ori         $a1, $a1, 0x6E64 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x351C94u;
        goto label_351c94;
    }
    ctx->pc = 0x351C8Cu;
    SET_GPR_U32(ctx, 31, 0x351C94u);
    ctx->pc = 0x351C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351C8Cu;
    // 0x351c90: 0x34a56e64  ori         $a1, $a1, 0x6E64 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x351C8Cu, 0x351C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351C94u;
label_351c94:
    // 0x351c94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x351c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_351c98:
    // 0x351c98: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x351c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_351c9c:
    // 0x351c9c: 0x8c5e002c  lw          $fp, 0x2C($v0)
    ctx->pc = 0x351c9cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_351ca0:
    // 0x351ca0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x351ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_351ca4:
    // 0x351ca4: 0x8fc50014  lw          $a1, 0x14($fp)
    ctx->pc = 0x351ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_351ca8:
    // 0x351ca8: 0x10450040  beq         $v0, $a1, . + 4 + (0x40 << 2)
label_351cac:
    if (ctx->pc == 0x351CACu) {
        ctx->pc = 0x351CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351CA8u;
        // 0x351cac: 0x24b0ffff  addiu       $s0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351CB0u;
        goto label_351cb0;
    }
    ctx->pc = 0x351CA8u;
    {
        const bool branch_taken_0x351ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x351CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351CA8u;
        // 0x351cac: 0x24b0ffff  addiu       $s0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351ca8) {
            ctx->pc = 0x351DACu;
            goto label_351dac;
        }
    }
    ctx->pc = 0x351CB0u;
label_351cb0:
    // 0x351cb0: 0x600003f  bltz        $s0, . + 4 + (0x3F << 2)
label_351cb4:
    if (ctx->pc == 0x351CB4u) {
        ctx->pc = 0x351CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351CB0u;
        // 0x351cb4: 0x3c056761  lui         $a1, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351CB8u;
        goto label_351cb8;
    }
    ctx->pc = 0x351CB0u;
    {
        const bool branch_taken_0x351cb0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x351CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351CB0u;
        // 0x351cb4: 0x3c056761  lui         $a1, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351cb0) {
            ctx->pc = 0x351DB0u;
            goto label_351db0;
        }
    }
    ctx->pc = 0x351CB8u;
label_351cb8:
    // 0x351cb8: 0x27c40008  addiu       $a0, $fp, 0x8
    ctx->pc = 0x351cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_351cbc:
    // 0x351cbc: 0x0  nop
    ctx->pc = 0x351cbcu;
    // NOP
label_351cc0:
    // 0x351cc0: 0xc116efa  jal         func_45BBE8
label_351cc4:
    if (ctx->pc == 0x351CC4u) {
        ctx->pc = 0x351CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351CC0u;
        // 0x351cc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351CC8u;
        goto label_351cc8;
    }
    ctx->pc = 0x351CC0u;
    SET_GPR_U32(ctx, 31, 0x351CC8u);
    ctx->pc = 0x351CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351CC0u;
    // 0x351cc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x351CC0u, 0x351CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351CC8u;
label_351cc8:
    // 0x351cc8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x351cc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351ccc:
    // 0x351ccc: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x351cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_351cd0:
    // 0x351cd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_351cd4:
    if (ctx->pc == 0x351CD4u) {
        ctx->pc = 0x351CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351CD0u;
        // 0x351cd4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351CD8u;
        goto label_351cd8;
    }
    ctx->pc = 0x351CD0u;
    {
        const bool branch_taken_0x351cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351CD0u;
        // 0x351cd4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351cd0) {
            ctx->pc = 0x351CE8u;
            goto label_351ce8;
        }
    }
    ctx->pc = 0x351CD8u;
label_351cd8:
    // 0x351cd8: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x351cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_351cdc:
    // 0x351cdc: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x351cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_351ce0:
    // 0x351ce0: 0x10000002  b           . + 4 + (0x2 << 2)
label_351ce4:
    if (ctx->pc == 0x351CE4u) {
        ctx->pc = 0x351CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351CE0u;
        // 0x351ce4: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x351CE8u;
        goto label_351ce8;
    }
    ctx->pc = 0x351CE0u;
    {
        const bool branch_taken_0x351ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351CE0u;
        // 0x351ce4: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351ce0) {
            ctx->pc = 0x351CECu;
            goto label_351cec;
        }
    }
    ctx->pc = 0x351CE8u;
label_351ce8:
    // 0x351ce8: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x351ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
label_351cec:
    // 0x351cec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x351cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_351cf0:
    // 0x351cf0: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_351cf4:
    if (ctx->pc == 0x351CF4u) {
        ctx->pc = 0x351CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351CF0u;
        // 0x351cf4: 0x2616ffff  addiu       $s6, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351CF8u;
        goto label_351cf8;
    }
    ctx->pc = 0x351CF0u;
    {
        const bool branch_taken_0x351cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x351CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351CF0u;
        // 0x351cf4: 0x2616ffff  addiu       $s6, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351cf0) {
            ctx->pc = 0x351DA0u;
            goto label_351da0;
        }
    }
    ctx->pc = 0x351CF8u;
label_351cf8:
    // 0x351cf8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x351cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_351cfc:
    // 0x351cfc: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x351cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_351d00:
    // 0x351d00: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x351d00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351d04:
    // 0x351d04: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x351d04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351d08:
    // 0x351d08: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x351d08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_351d0c:
    // 0x351d0c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x351d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_351d10:
    // 0x351d10: 0x40f809  jalr        $v0
label_351d14:
    if (ctx->pc == 0x351D14u) {
        ctx->pc = 0x351D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D10u;
        // 0x351d14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351D18u;
        goto label_351d18;
    }
    ctx->pc = 0x351D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x351D18u);
        ctx->pc = 0x351D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D10u;
        // 0x351d14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351D10u, 0x351D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351D18u;
label_351d18:
    // 0x351d18: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x351d18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351d1c:
    // 0x351d1c: 0x0  nop
    ctx->pc = 0x351d1cu;
    // NOP
label_351d20:
    // 0x351d20: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x351d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_351d24:
    // 0x351d24: 0x283102b  sltu        $v0, $s4, $v1
    ctx->pc = 0x351d24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_351d28:
    // 0x351d28: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_351d2c:
    if (ctx->pc == 0x351D2Cu) {
        ctx->pc = 0x351D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D28u;
        // 0x351d2c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351D30u;
        goto label_351d30;
    }
    ctx->pc = 0x351D28u;
    {
        const bool branch_taken_0x351d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D28u;
        // 0x351d2c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351d28) {
            ctx->pc = 0x351D68u;
            goto label_351d68;
        }
    }
    ctx->pc = 0x351D30u;
label_351d30:
    // 0x351d30: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x351d30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_351d34:
    // 0x351d34: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x351d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_351d38:
    // 0x351d38: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x351d38u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_351d3c:
    // 0x351d3c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x351d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_351d40:
    // 0x351d40: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x351d40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_351d44:
    // 0x351d44: 0xc116efa  jal         func_45BBE8
label_351d48:
    if (ctx->pc == 0x351D48u) {
        ctx->pc = 0x351D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D44u;
        // 0x351d48: 0x2718821  addu        $s1, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351D4Cu;
        goto label_351d4c;
    }
    ctx->pc = 0x351D44u;
    SET_GPR_U32(ctx, 31, 0x351D4Cu);
    ctx->pc = 0x351D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351D44u;
    // 0x351d48: 0x2718821  addu        $s1, $s3, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x351D44u, 0x351D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351D4Cu;
label_351d4c:
    // 0x351d4c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x351d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_351d50:
    // 0x351d50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x351d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_351d54:
    // 0x351d54: 0x60f809  jalr        $v1
label_351d58:
    if (ctx->pc == 0x351D58u) {
        ctx->pc = 0x351D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D54u;
        // 0x351d58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351D5Cu;
        goto label_351d5c;
    }
    ctx->pc = 0x351D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x351D5Cu);
        ctx->pc = 0x351D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D54u;
        // 0x351d58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351D54u, 0x351D5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351D5Cu;
label_351d5c:
    // 0x351d5c: 0x5040fff0  beql        $v0, $zero, . + 4 + (-0x10 << 2)
label_351d60:
    if (ctx->pc == 0x351D60u) {
        ctx->pc = 0x351D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D5Cu;
        // 0x351d60: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351D64u;
        goto label_351d64;
    }
    ctx->pc = 0x351D5Cu;
    {
        const bool branch_taken_0x351d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351d5c) {
            ctx->pc = 0x351D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351D5Cu;
            // 0x351d60: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_351d20;
        }
    }
    ctx->pc = 0x351D64u;
label_351d64:
    // 0x351d64: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x351d64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_351d68:
    // 0x351d68: 0x16a0000e  bnez        $s5, . + 4 + (0xE << 2)
label_351d6c:
    if (ctx->pc == 0x351D6Cu) {
        ctx->pc = 0x351D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D68u;
        // 0x351d6c: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351D70u;
        goto label_351d70;
    }
    ctx->pc = 0x351D68u;
    {
        const bool branch_taken_0x351d68 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x351D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D68u;
        // 0x351d6c: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351d68) {
            ctx->pc = 0x351DA4u;
            goto label_351da4;
        }
    }
    ctx->pc = 0x351D70u;
label_351d70:
    // 0x351d70: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_351d74:
    if (ctx->pc == 0x351D74u) {
        ctx->pc = 0x351D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D70u;
        // 0x351d74: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351D78u;
        goto label_351d78;
    }
    ctx->pc = 0x351D70u;
    {
        const bool branch_taken_0x351d70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x351D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D70u;
        // 0x351d74: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351d70) {
            ctx->pc = 0x351D80u;
            goto label_351d80;
        }
    }
    ctx->pc = 0x351D78u;
label_351d78:
    // 0x351d78: 0xc115d28  jal         func_4574A0
label_351d7c:
    if (ctx->pc == 0x351D7Cu) {
        ctx->pc = 0x351D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D78u;
        // 0x351d7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351D80u;
        goto label_351d80;
    }
    ctx->pc = 0x351D78u;
    SET_GPR_U32(ctx, 31, 0x351D80u);
    ctx->pc = 0x351D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351D78u;
    // 0x351d7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x351D78u, 0x351D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351D80u;
label_351d80:
    // 0x351d80: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x351d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351d84:
    // 0x351d84: 0xc0d3e58  jal         func_34F960
label_351d88:
    if (ctx->pc == 0x351D88u) {
        ctx->pc = 0x351D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D84u;
        // 0x351d88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351D8Cu;
        goto label_351d8c;
    }
    ctx->pc = 0x351D84u;
    SET_GPR_U32(ctx, 31, 0x351D8Cu);
    ctx->pc = 0x351D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351D84u;
    // 0x351d88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F960u, 0x351D84u, 0x351D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351D8Cu;
label_351d8c:
    // 0x351d8c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x351d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_351d90:
    // 0x351d90: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_351d94:
    if (ctx->pc == 0x351D94u) {
        ctx->pc = 0x351D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D90u;
        // 0x351d94: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351D98u;
        goto label_351d98;
    }
    ctx->pc = 0x351D90u;
    {
        const bool branch_taken_0x351d90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x351D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351D90u;
        // 0x351d94: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351d90) {
            ctx->pc = 0x351DA4u;
            goto label_351da4;
        }
    }
    ctx->pc = 0x351D98u;
label_351d98:
    // 0x351d98: 0xc115d3c  jal         func_4574F0
label_351d9c:
    if (ctx->pc == 0x351D9Cu) {
        ctx->pc = 0x351DA0u;
        goto label_351da0;
    }
    ctx->pc = 0x351D98u;
    SET_GPR_U32(ctx, 31, 0x351DA0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x351D98u, 0x351DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351DA0u;
label_351da0:
    // 0x351da0: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x351da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_351da4:
    // 0x351da4: 0x601ffc6  bgez        $s0, . + 4 + (-0x3A << 2)
label_351da8:
    if (ctx->pc == 0x351DA8u) {
        ctx->pc = 0x351DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351DA4u;
        // 0x351da8: 0x27c40008  addiu       $a0, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351DACu;
        goto label_351dac;
    }
    ctx->pc = 0x351DA4u;
    {
        const bool branch_taken_0x351da4 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x351DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351DA4u;
        // 0x351da8: 0x27c40008  addiu       $a0, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351da4) {
            ctx->pc = 0x351CC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_351cc0;
        }
    }
    ctx->pc = 0x351DACu;
label_351dac:
    // 0x351dac: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x351dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_351db0:
    // 0x351db0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x351db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351db4:
    // 0x351db4: 0xc0d3b94  jal         func_34EE50
label_351db8:
    if (ctx->pc == 0x351DB8u) {
        ctx->pc = 0x351DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351DB4u;
        // 0x351db8: 0x34a56d65  ori         $a1, $a1, 0x6D65 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
        ctx->in_delay_slot = false;
        ctx->pc = 0x351DBCu;
        goto label_351dbc;
    }
    ctx->pc = 0x351DB4u;
    SET_GPR_U32(ctx, 31, 0x351DBCu);
    ctx->pc = 0x351DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351DB4u;
    // 0x351db8: 0x34a56d65  ori         $a1, $a1, 0x6D65 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x351DB4u, 0x351DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351DBCu;
label_351dbc:
    // 0x351dbc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x351dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_351dc0:
    // 0x351dc0: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x351dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_351dc4:
    // 0x351dc4: 0x8c520044  lw          $s2, 0x44($v0)
    ctx->pc = 0x351dc4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_351dc8:
    // 0x351dc8: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x351dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_351dcc:
    // 0x351dcc: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x351dccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_351dd0:
    // 0x351dd0: 0x6200034  bltz        $s1, . + 4 + (0x34 << 2)
label_351dd4:
    if (ctx->pc == 0x351DD4u) {
        ctx->pc = 0x351DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351DD0u;
        // 0x351dd4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351DD8u;
        goto label_351dd8;
    }
    ctx->pc = 0x351DD0u;
    {
        const bool branch_taken_0x351dd0 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x351DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351DD0u;
        // 0x351dd4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351dd0) {
            ctx->pc = 0x351EA4u;
            goto label_351ea4;
        }
    }
    ctx->pc = 0x351DD8u;
label_351dd8:
    // 0x351dd8: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x351dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_351ddc:
    // 0x351ddc: 0x0  nop
    ctx->pc = 0x351ddcu;
    // NOP
label_351de0:
    // 0x351de0: 0xc116efa  jal         func_45BBE8
label_351de4:
    if (ctx->pc == 0x351DE4u) {
        ctx->pc = 0x351DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351DE0u;
        // 0x351de4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351DE8u;
        goto label_351de8;
    }
    ctx->pc = 0x351DE0u;
    SET_GPR_U32(ctx, 31, 0x351DE8u);
    ctx->pc = 0x351DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351DE0u;
    // 0x351de4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x351DE0u, 0x351DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351DE8u;
label_351de8:
    // 0x351de8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x351de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351dec:
    // 0x351dec: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x351decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_351df0:
    // 0x351df0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_351df4:
    if (ctx->pc == 0x351DF4u) {
        ctx->pc = 0x351DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351DF0u;
        // 0x351df4: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351DF8u;
        goto label_351df8;
    }
    ctx->pc = 0x351DF0u;
    {
        const bool branch_taken_0x351df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351df0) {
            ctx->pc = 0x351DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351DF0u;
            // 0x351df4: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351E0Cu;
            goto label_351e0c;
        }
    }
    ctx->pc = 0x351DF8u;
label_351df8:
    // 0x351df8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x351df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_351dfc:
    // 0x351dfc: 0x31082  srl         $v0, $v1, 2
    ctx->pc = 0x351dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_351e00:
    // 0x351e00: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x351e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_351e04:
    // 0x351e04: 0x10000003  b           . + 4 + (0x3 << 2)
label_351e08:
    if (ctx->pc == 0x351E08u) {
        ctx->pc = 0x351E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E04u;
        // 0x351e08: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x351E0Cu;
        goto label_351e0c;
    }
    ctx->pc = 0x351E04u;
    {
        const bool branch_taken_0x351e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E04u;
        // 0x351e08: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351e04) {
            ctx->pc = 0x351E14u;
            goto label_351e14;
        }
    }
    ctx->pc = 0x351E0Cu;
label_351e0c:
    // 0x351e0c: 0x3044000c  andi        $a0, $v0, 0xC
    ctx->pc = 0x351e0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
label_351e10:
    // 0x351e10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x351e10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351e14:
    // 0x351e14: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x351e14u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_351e18:
    // 0x351e18: 0x54800020  bnel        $a0, $zero, . + 4 + (0x20 << 2)
label_351e1c:
    if (ctx->pc == 0x351E1Cu) {
        ctx->pc = 0x351E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E18u;
        // 0x351e1c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351E20u;
        goto label_351e20;
    }
    ctx->pc = 0x351E18u;
    {
        const bool branch_taken_0x351e18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x351e18) {
            ctx->pc = 0x351E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351E18u;
            // 0x351e1c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351E9Cu;
            goto label_351e9c;
        }
    }
    ctx->pc = 0x351E20u;
label_351e20:
    // 0x351e20: 0x31382  srl         $v0, $v1, 14
    ctx->pc = 0x351e20u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
label_351e24:
    // 0x351e24: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x351e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_351e28:
    // 0x351e28: 0x5453001c  bnel        $v0, $s3, . + 4 + (0x1C << 2)
label_351e2c:
    if (ctx->pc == 0x351E2Cu) {
        ctx->pc = 0x351E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E28u;
        // 0x351e2c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351E30u;
        goto label_351e30;
    }
    ctx->pc = 0x351E28u;
    {
        const bool branch_taken_0x351e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x351e28) {
            ctx->pc = 0x351E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351E28u;
            // 0x351e2c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351E9Cu;
            goto label_351e9c;
        }
    }
    ctx->pc = 0x351E30u;
label_351e30:
    // 0x351e30: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x351e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_351e34:
    // 0x351e34: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x351e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_351e38:
    // 0x351e38: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x351e38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_351e3c:
    // 0x351e3c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x351e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_351e40:
    // 0x351e40: 0x40f809  jalr        $v0
label_351e44:
    if (ctx->pc == 0x351E44u) {
        ctx->pc = 0x351E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E40u;
        // 0x351e44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351E48u;
        goto label_351e48;
    }
    ctx->pc = 0x351E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x351E48u);
        ctx->pc = 0x351E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E40u;
        // 0x351e44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351E40u, 0x351E48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351E48u;
label_351e48:
    // 0x351e48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x351e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_351e4c:
    // 0x351e4c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x351e4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_351e50:
    // 0x351e50: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x351e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_351e54:
    // 0x351e54: 0xa0f809  jalr        $a1
label_351e58:
    if (ctx->pc == 0x351E58u) {
        ctx->pc = 0x351E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E54u;
        // 0x351e58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351E5Cu;
        goto label_351e5c;
    }
    ctx->pc = 0x351E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x351E5Cu);
        ctx->pc = 0x351E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E54u;
        // 0x351e58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351E54u, 0x351E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351E5Cu;
label_351e5c:
    // 0x351e5c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_351e60:
    if (ctx->pc == 0x351E60u) {
        ctx->pc = 0x351E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E5Cu;
        // 0x351e60: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351E64u;
        goto label_351e64;
    }
    ctx->pc = 0x351E5Cu;
    {
        const bool branch_taken_0x351e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351e5c) {
            ctx->pc = 0x351E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351E5Cu;
            // 0x351e60: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351E9Cu;
            goto label_351e9c;
        }
    }
    ctx->pc = 0x351E64u;
label_351e64:
    // 0x351e64: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_351e68:
    if (ctx->pc == 0x351E68u) {
        ctx->pc = 0x351E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E64u;
        // 0x351e68: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351E6Cu;
        goto label_351e6c;
    }
    ctx->pc = 0x351E64u;
    {
        const bool branch_taken_0x351e64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x351E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E64u;
        // 0x351e68: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351e64) {
            ctx->pc = 0x351E74u;
            goto label_351e74;
        }
    }
    ctx->pc = 0x351E6Cu;
label_351e6c:
    // 0x351e6c: 0xc115d28  jal         func_4574A0
label_351e70:
    if (ctx->pc == 0x351E70u) {
        ctx->pc = 0x351E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E6Cu;
        // 0x351e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351E74u;
        goto label_351e74;
    }
    ctx->pc = 0x351E6Cu;
    SET_GPR_U32(ctx, 31, 0x351E74u);
    ctx->pc = 0x351E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351E6Cu;
    // 0x351e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x351E6Cu, 0x351E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351E74u;
label_351e74:
    // 0x351e74: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x351e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_351e78:
    // 0x351e78: 0xc0d3e16  jal         func_34F858
label_351e7c:
    if (ctx->pc == 0x351E7Cu) {
        ctx->pc = 0x351E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E78u;
        // 0x351e7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351E80u;
        goto label_351e80;
    }
    ctx->pc = 0x351E78u;
    SET_GPR_U32(ctx, 31, 0x351E80u);
    ctx->pc = 0x351E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351E78u;
    // 0x351e7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F858u, 0x351E78u, 0x351E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351E80u;
label_351e80:
    // 0x351e80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x351e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_351e84:
    // 0x351e84: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_351e88:
    if (ctx->pc == 0x351E88u) {
        ctx->pc = 0x351E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E84u;
        // 0x351e88: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351E8Cu;
        goto label_351e8c;
    }
    ctx->pc = 0x351E84u;
    {
        const bool branch_taken_0x351e84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x351E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E84u;
        // 0x351e88: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351e84) {
            ctx->pc = 0x351EA8u;
            goto label_351ea8;
        }
    }
    ctx->pc = 0x351E8Cu;
label_351e8c:
    // 0x351e8c: 0xc115d3c  jal         func_4574F0
label_351e90:
    if (ctx->pc == 0x351E90u) {
        ctx->pc = 0x351E94u;
        goto label_351e94;
    }
    ctx->pc = 0x351E8Cu;
    SET_GPR_U32(ctx, 31, 0x351E94u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x351E8Cu, 0x351E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351E94u;
label_351e94:
    // 0x351e94: 0x10000004  b           . + 4 + (0x4 << 2)
label_351e98:
    if (ctx->pc == 0x351E98u) {
        ctx->pc = 0x351E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E94u;
        // 0x351e98: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351E9Cu;
        goto label_351e9c;
    }
    ctx->pc = 0x351E94u;
    {
        const bool branch_taken_0x351e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E94u;
        // 0x351e98: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351e94) {
            ctx->pc = 0x351EA8u;
            goto label_351ea8;
        }
    }
    ctx->pc = 0x351E9Cu;
label_351e9c:
    // 0x351e9c: 0x621ffd0  bgez        $s1, . + 4 + (-0x30 << 2)
label_351ea0:
    if (ctx->pc == 0x351EA0u) {
        ctx->pc = 0x351EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E9Cu;
        // 0x351ea0: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351EA4u;
        goto label_351ea4;
    }
    ctx->pc = 0x351E9Cu;
    {
        const bool branch_taken_0x351e9c = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x351EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E9Cu;
        // 0x351ea0: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351e9c) {
            ctx->pc = 0x351DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_351de0;
        }
    }
    ctx->pc = 0x351EA4u;
label_351ea4:
    // 0x351ea4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x351ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_351ea8:
    // 0x351ea8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x351ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_351eac:
    // 0x351eac: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x351eacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_351eb0:
    // 0x351eb0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x351eb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_351eb4:
    // 0x351eb4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x351eb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_351eb8:
    // 0x351eb8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x351eb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_351ebc:
    // 0x351ebc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x351ebcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_351ec0:
    // 0x351ec0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x351ec0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_351ec4:
    // 0x351ec4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x351ec4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_351ec8:
    // 0x351ec8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x351ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_351ecc:
    // 0x351ecc: 0x3e00008  jr          $ra
label_351ed0:
    if (ctx->pc == 0x351ED0u) {
        ctx->pc = 0x351ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351ECCu;
        // 0x351ed0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351ED4u;
        goto label_351ed4;
    }
    ctx->pc = 0x351ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x351ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351ECCu;
        // 0x351ed0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x351ED4u;
label_351ed4:
    // 0x351ed4: 0x0  nop
    ctx->pc = 0x351ed4u;
    // NOP
}
