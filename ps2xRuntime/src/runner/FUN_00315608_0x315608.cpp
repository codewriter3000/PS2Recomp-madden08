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

// Function: FUN_00315608
// Address: 0x315608 - 0x315f7c
void FUN_00315608_0x315608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00315608_0x315608");
#endif

    switch (ctx->pc) {
        case 0x315608u: goto label_315608;
        case 0x31560cu: goto label_31560c;
        case 0x315610u: goto label_315610;
        case 0x315614u: goto label_315614;
        case 0x315618u: goto label_315618;
        case 0x31561cu: goto label_31561c;
        case 0x315620u: goto label_315620;
        case 0x315624u: goto label_315624;
        case 0x315628u: goto label_315628;
        case 0x31562cu: goto label_31562c;
        case 0x315630u: goto label_315630;
        case 0x315634u: goto label_315634;
        case 0x315638u: goto label_315638;
        case 0x31563cu: goto label_31563c;
        case 0x315640u: goto label_315640;
        case 0x315644u: goto label_315644;
        case 0x315648u: goto label_315648;
        case 0x31564cu: goto label_31564c;
        case 0x315650u: goto label_315650;
        case 0x315654u: goto label_315654;
        case 0x315658u: goto label_315658;
        case 0x31565cu: goto label_31565c;
        case 0x315660u: goto label_315660;
        case 0x315664u: goto label_315664;
        case 0x315668u: goto label_315668;
        case 0x31566cu: goto label_31566c;
        case 0x315670u: goto label_315670;
        case 0x315674u: goto label_315674;
        case 0x315678u: goto label_315678;
        case 0x31567cu: goto label_31567c;
        case 0x315680u: goto label_315680;
        case 0x315684u: goto label_315684;
        case 0x315688u: goto label_315688;
        case 0x31568cu: goto label_31568c;
        case 0x315690u: goto label_315690;
        case 0x315694u: goto label_315694;
        case 0x315698u: goto label_315698;
        case 0x31569cu: goto label_31569c;
        case 0x3156a0u: goto label_3156a0;
        case 0x3156a4u: goto label_3156a4;
        case 0x3156a8u: goto label_3156a8;
        case 0x3156acu: goto label_3156ac;
        case 0x3156b0u: goto label_3156b0;
        case 0x3156b4u: goto label_3156b4;
        case 0x3156b8u: goto label_3156b8;
        case 0x3156bcu: goto label_3156bc;
        case 0x3156c0u: goto label_3156c0;
        case 0x3156c4u: goto label_3156c4;
        case 0x3156c8u: goto label_3156c8;
        case 0x3156ccu: goto label_3156cc;
        case 0x3156d0u: goto label_3156d0;
        case 0x3156d4u: goto label_3156d4;
        case 0x3156d8u: goto label_3156d8;
        case 0x3156dcu: goto label_3156dc;
        case 0x3156e0u: goto label_3156e0;
        case 0x3156e4u: goto label_3156e4;
        case 0x3156e8u: goto label_3156e8;
        case 0x3156ecu: goto label_3156ec;
        case 0x3156f0u: goto label_3156f0;
        case 0x3156f4u: goto label_3156f4;
        case 0x3156f8u: goto label_3156f8;
        case 0x3156fcu: goto label_3156fc;
        case 0x315700u: goto label_315700;
        case 0x315704u: goto label_315704;
        case 0x315708u: goto label_315708;
        case 0x31570cu: goto label_31570c;
        case 0x315710u: goto label_315710;
        case 0x315714u: goto label_315714;
        case 0x315718u: goto label_315718;
        case 0x31571cu: goto label_31571c;
        case 0x315720u: goto label_315720;
        case 0x315724u: goto label_315724;
        case 0x315728u: goto label_315728;
        case 0x31572cu: goto label_31572c;
        case 0x315730u: goto label_315730;
        case 0x315734u: goto label_315734;
        case 0x315738u: goto label_315738;
        case 0x31573cu: goto label_31573c;
        case 0x315740u: goto label_315740;
        case 0x315744u: goto label_315744;
        case 0x315748u: goto label_315748;
        case 0x31574cu: goto label_31574c;
        case 0x315750u: goto label_315750;
        case 0x315754u: goto label_315754;
        case 0x315758u: goto label_315758;
        case 0x31575cu: goto label_31575c;
        case 0x315760u: goto label_315760;
        case 0x315764u: goto label_315764;
        case 0x315768u: goto label_315768;
        case 0x31576cu: goto label_31576c;
        case 0x315770u: goto label_315770;
        case 0x315774u: goto label_315774;
        case 0x315778u: goto label_315778;
        case 0x31577cu: goto label_31577c;
        case 0x315780u: goto label_315780;
        case 0x315784u: goto label_315784;
        case 0x315788u: goto label_315788;
        case 0x31578cu: goto label_31578c;
        case 0x315790u: goto label_315790;
        case 0x315794u: goto label_315794;
        case 0x315798u: goto label_315798;
        case 0x31579cu: goto label_31579c;
        case 0x3157a0u: goto label_3157a0;
        case 0x3157a4u: goto label_3157a4;
        case 0x3157a8u: goto label_3157a8;
        case 0x3157acu: goto label_3157ac;
        case 0x3157b0u: goto label_3157b0;
        case 0x3157b4u: goto label_3157b4;
        case 0x3157b8u: goto label_3157b8;
        case 0x3157bcu: goto label_3157bc;
        case 0x3157c0u: goto label_3157c0;
        case 0x3157c4u: goto label_3157c4;
        case 0x3157c8u: goto label_3157c8;
        case 0x3157ccu: goto label_3157cc;
        case 0x3157d0u: goto label_3157d0;
        case 0x3157d4u: goto label_3157d4;
        case 0x3157d8u: goto label_3157d8;
        case 0x3157dcu: goto label_3157dc;
        case 0x3157e0u: goto label_3157e0;
        case 0x3157e4u: goto label_3157e4;
        case 0x3157e8u: goto label_3157e8;
        case 0x3157ecu: goto label_3157ec;
        case 0x3157f0u: goto label_3157f0;
        case 0x3157f4u: goto label_3157f4;
        case 0x3157f8u: goto label_3157f8;
        case 0x3157fcu: goto label_3157fc;
        case 0x315800u: goto label_315800;
        case 0x315804u: goto label_315804;
        case 0x315808u: goto label_315808;
        case 0x31580cu: goto label_31580c;
        case 0x315810u: goto label_315810;
        case 0x315814u: goto label_315814;
        case 0x315818u: goto label_315818;
        case 0x31581cu: goto label_31581c;
        case 0x315820u: goto label_315820;
        case 0x315824u: goto label_315824;
        case 0x315828u: goto label_315828;
        case 0x31582cu: goto label_31582c;
        case 0x315830u: goto label_315830;
        case 0x315834u: goto label_315834;
        case 0x315838u: goto label_315838;
        case 0x31583cu: goto label_31583c;
        case 0x315840u: goto label_315840;
        case 0x315844u: goto label_315844;
        case 0x315848u: goto label_315848;
        case 0x31584cu: goto label_31584c;
        case 0x315850u: goto label_315850;
        case 0x315854u: goto label_315854;
        case 0x315858u: goto label_315858;
        case 0x31585cu: goto label_31585c;
        case 0x315860u: goto label_315860;
        case 0x315864u: goto label_315864;
        case 0x315868u: goto label_315868;
        case 0x31586cu: goto label_31586c;
        case 0x315870u: goto label_315870;
        case 0x315874u: goto label_315874;
        case 0x315878u: goto label_315878;
        case 0x31587cu: goto label_31587c;
        case 0x315880u: goto label_315880;
        case 0x315884u: goto label_315884;
        case 0x315888u: goto label_315888;
        case 0x31588cu: goto label_31588c;
        case 0x315890u: goto label_315890;
        case 0x315894u: goto label_315894;
        case 0x315898u: goto label_315898;
        case 0x31589cu: goto label_31589c;
        case 0x3158a0u: goto label_3158a0;
        case 0x3158a4u: goto label_3158a4;
        case 0x3158a8u: goto label_3158a8;
        case 0x3158acu: goto label_3158ac;
        case 0x3158b0u: goto label_3158b0;
        case 0x3158b4u: goto label_3158b4;
        case 0x3158b8u: goto label_3158b8;
        case 0x3158bcu: goto label_3158bc;
        case 0x3158c0u: goto label_3158c0;
        case 0x3158c4u: goto label_3158c4;
        case 0x3158c8u: goto label_3158c8;
        case 0x3158ccu: goto label_3158cc;
        case 0x3158d0u: goto label_3158d0;
        case 0x3158d4u: goto label_3158d4;
        case 0x3158d8u: goto label_3158d8;
        case 0x3158dcu: goto label_3158dc;
        case 0x3158e0u: goto label_3158e0;
        case 0x3158e4u: goto label_3158e4;
        case 0x3158e8u: goto label_3158e8;
        case 0x3158ecu: goto label_3158ec;
        case 0x3158f0u: goto label_3158f0;
        case 0x3158f4u: goto label_3158f4;
        case 0x3158f8u: goto label_3158f8;
        case 0x3158fcu: goto label_3158fc;
        case 0x315900u: goto label_315900;
        case 0x315904u: goto label_315904;
        case 0x315908u: goto label_315908;
        case 0x31590cu: goto label_31590c;
        case 0x315910u: goto label_315910;
        case 0x315914u: goto label_315914;
        case 0x315918u: goto label_315918;
        case 0x31591cu: goto label_31591c;
        case 0x315920u: goto label_315920;
        case 0x315924u: goto label_315924;
        case 0x315928u: goto label_315928;
        case 0x31592cu: goto label_31592c;
        case 0x315930u: goto label_315930;
        case 0x315934u: goto label_315934;
        case 0x315938u: goto label_315938;
        case 0x31593cu: goto label_31593c;
        case 0x315940u: goto label_315940;
        case 0x315944u: goto label_315944;
        case 0x315948u: goto label_315948;
        case 0x31594cu: goto label_31594c;
        case 0x315950u: goto label_315950;
        case 0x315954u: goto label_315954;
        case 0x315958u: goto label_315958;
        case 0x31595cu: goto label_31595c;
        case 0x315960u: goto label_315960;
        case 0x315964u: goto label_315964;
        case 0x315968u: goto label_315968;
        case 0x31596cu: goto label_31596c;
        case 0x315970u: goto label_315970;
        case 0x315974u: goto label_315974;
        case 0x315978u: goto label_315978;
        case 0x31597cu: goto label_31597c;
        case 0x315980u: goto label_315980;
        case 0x315984u: goto label_315984;
        case 0x315988u: goto label_315988;
        case 0x31598cu: goto label_31598c;
        case 0x315990u: goto label_315990;
        case 0x315994u: goto label_315994;
        case 0x315998u: goto label_315998;
        case 0x31599cu: goto label_31599c;
        case 0x3159a0u: goto label_3159a0;
        case 0x3159a4u: goto label_3159a4;
        case 0x3159a8u: goto label_3159a8;
        case 0x3159acu: goto label_3159ac;
        case 0x3159b0u: goto label_3159b0;
        case 0x3159b4u: goto label_3159b4;
        case 0x3159b8u: goto label_3159b8;
        case 0x3159bcu: goto label_3159bc;
        case 0x3159c0u: goto label_3159c0;
        case 0x3159c4u: goto label_3159c4;
        case 0x3159c8u: goto label_3159c8;
        case 0x3159ccu: goto label_3159cc;
        case 0x3159d0u: goto label_3159d0;
        case 0x3159d4u: goto label_3159d4;
        case 0x3159d8u: goto label_3159d8;
        case 0x3159dcu: goto label_3159dc;
        case 0x3159e0u: goto label_3159e0;
        case 0x3159e4u: goto label_3159e4;
        case 0x3159e8u: goto label_3159e8;
        case 0x3159ecu: goto label_3159ec;
        case 0x3159f0u: goto label_3159f0;
        case 0x3159f4u: goto label_3159f4;
        case 0x3159f8u: goto label_3159f8;
        case 0x3159fcu: goto label_3159fc;
        case 0x315a00u: goto label_315a00;
        case 0x315a04u: goto label_315a04;
        case 0x315a08u: goto label_315a08;
        case 0x315a0cu: goto label_315a0c;
        case 0x315a10u: goto label_315a10;
        case 0x315a14u: goto label_315a14;
        case 0x315a18u: goto label_315a18;
        case 0x315a1cu: goto label_315a1c;
        case 0x315a20u: goto label_315a20;
        case 0x315a24u: goto label_315a24;
        case 0x315a28u: goto label_315a28;
        case 0x315a2cu: goto label_315a2c;
        case 0x315a30u: goto label_315a30;
        case 0x315a34u: goto label_315a34;
        case 0x315a38u: goto label_315a38;
        case 0x315a3cu: goto label_315a3c;
        case 0x315a40u: goto label_315a40;
        case 0x315a44u: goto label_315a44;
        case 0x315a48u: goto label_315a48;
        case 0x315a4cu: goto label_315a4c;
        case 0x315a50u: goto label_315a50;
        case 0x315a54u: goto label_315a54;
        case 0x315a58u: goto label_315a58;
        case 0x315a5cu: goto label_315a5c;
        case 0x315a60u: goto label_315a60;
        case 0x315a64u: goto label_315a64;
        case 0x315a68u: goto label_315a68;
        case 0x315a6cu: goto label_315a6c;
        case 0x315a70u: goto label_315a70;
        case 0x315a74u: goto label_315a74;
        case 0x315a78u: goto label_315a78;
        case 0x315a7cu: goto label_315a7c;
        case 0x315a80u: goto label_315a80;
        case 0x315a84u: goto label_315a84;
        case 0x315a88u: goto label_315a88;
        case 0x315a8cu: goto label_315a8c;
        case 0x315a90u: goto label_315a90;
        case 0x315a94u: goto label_315a94;
        case 0x315a98u: goto label_315a98;
        case 0x315a9cu: goto label_315a9c;
        case 0x315aa0u: goto label_315aa0;
        case 0x315aa4u: goto label_315aa4;
        case 0x315aa8u: goto label_315aa8;
        case 0x315aacu: goto label_315aac;
        case 0x315ab0u: goto label_315ab0;
        case 0x315ab4u: goto label_315ab4;
        case 0x315ab8u: goto label_315ab8;
        case 0x315abcu: goto label_315abc;
        case 0x315ac0u: goto label_315ac0;
        case 0x315ac4u: goto label_315ac4;
        case 0x315ac8u: goto label_315ac8;
        case 0x315accu: goto label_315acc;
        case 0x315ad0u: goto label_315ad0;
        case 0x315ad4u: goto label_315ad4;
        case 0x315ad8u: goto label_315ad8;
        case 0x315adcu: goto label_315adc;
        case 0x315ae0u: goto label_315ae0;
        case 0x315ae4u: goto label_315ae4;
        case 0x315ae8u: goto label_315ae8;
        case 0x315aecu: goto label_315aec;
        case 0x315af0u: goto label_315af0;
        case 0x315af4u: goto label_315af4;
        case 0x315af8u: goto label_315af8;
        case 0x315afcu: goto label_315afc;
        case 0x315b00u: goto label_315b00;
        case 0x315b04u: goto label_315b04;
        case 0x315b08u: goto label_315b08;
        case 0x315b0cu: goto label_315b0c;
        case 0x315b10u: goto label_315b10;
        case 0x315b14u: goto label_315b14;
        case 0x315b18u: goto label_315b18;
        case 0x315b1cu: goto label_315b1c;
        case 0x315b20u: goto label_315b20;
        case 0x315b24u: goto label_315b24;
        case 0x315b28u: goto label_315b28;
        case 0x315b2cu: goto label_315b2c;
        case 0x315b30u: goto label_315b30;
        case 0x315b34u: goto label_315b34;
        case 0x315b38u: goto label_315b38;
        case 0x315b3cu: goto label_315b3c;
        case 0x315b40u: goto label_315b40;
        case 0x315b44u: goto label_315b44;
        case 0x315b48u: goto label_315b48;
        case 0x315b4cu: goto label_315b4c;
        case 0x315b50u: goto label_315b50;
        case 0x315b54u: goto label_315b54;
        case 0x315b58u: goto label_315b58;
        case 0x315b5cu: goto label_315b5c;
        case 0x315b60u: goto label_315b60;
        case 0x315b64u: goto label_315b64;
        case 0x315b68u: goto label_315b68;
        case 0x315b6cu: goto label_315b6c;
        case 0x315b70u: goto label_315b70;
        case 0x315b74u: goto label_315b74;
        case 0x315b78u: goto label_315b78;
        case 0x315b7cu: goto label_315b7c;
        case 0x315b80u: goto label_315b80;
        case 0x315b84u: goto label_315b84;
        case 0x315b88u: goto label_315b88;
        case 0x315b8cu: goto label_315b8c;
        case 0x315b90u: goto label_315b90;
        case 0x315b94u: goto label_315b94;
        case 0x315b98u: goto label_315b98;
        case 0x315b9cu: goto label_315b9c;
        case 0x315ba0u: goto label_315ba0;
        case 0x315ba4u: goto label_315ba4;
        case 0x315ba8u: goto label_315ba8;
        case 0x315bacu: goto label_315bac;
        case 0x315bb0u: goto label_315bb0;
        case 0x315bb4u: goto label_315bb4;
        case 0x315bb8u: goto label_315bb8;
        case 0x315bbcu: goto label_315bbc;
        case 0x315bc0u: goto label_315bc0;
        case 0x315bc4u: goto label_315bc4;
        case 0x315bc8u: goto label_315bc8;
        case 0x315bccu: goto label_315bcc;
        case 0x315bd0u: goto label_315bd0;
        case 0x315bd4u: goto label_315bd4;
        case 0x315bd8u: goto label_315bd8;
        case 0x315bdcu: goto label_315bdc;
        case 0x315be0u: goto label_315be0;
        case 0x315be4u: goto label_315be4;
        case 0x315be8u: goto label_315be8;
        case 0x315becu: goto label_315bec;
        case 0x315bf0u: goto label_315bf0;
        case 0x315bf4u: goto label_315bf4;
        case 0x315bf8u: goto label_315bf8;
        case 0x315bfcu: goto label_315bfc;
        case 0x315c00u: goto label_315c00;
        case 0x315c04u: goto label_315c04;
        case 0x315c08u: goto label_315c08;
        case 0x315c0cu: goto label_315c0c;
        case 0x315c10u: goto label_315c10;
        case 0x315c14u: goto label_315c14;
        case 0x315c18u: goto label_315c18;
        case 0x315c1cu: goto label_315c1c;
        case 0x315c20u: goto label_315c20;
        case 0x315c24u: goto label_315c24;
        case 0x315c28u: goto label_315c28;
        case 0x315c2cu: goto label_315c2c;
        case 0x315c30u: goto label_315c30;
        case 0x315c34u: goto label_315c34;
        case 0x315c38u: goto label_315c38;
        case 0x315c3cu: goto label_315c3c;
        case 0x315c40u: goto label_315c40;
        case 0x315c44u: goto label_315c44;
        case 0x315c48u: goto label_315c48;
        case 0x315c4cu: goto label_315c4c;
        case 0x315c50u: goto label_315c50;
        case 0x315c54u: goto label_315c54;
        case 0x315c58u: goto label_315c58;
        case 0x315c5cu: goto label_315c5c;
        case 0x315c60u: goto label_315c60;
        case 0x315c64u: goto label_315c64;
        case 0x315c68u: goto label_315c68;
        case 0x315c6cu: goto label_315c6c;
        case 0x315c70u: goto label_315c70;
        case 0x315c74u: goto label_315c74;
        case 0x315c78u: goto label_315c78;
        case 0x315c7cu: goto label_315c7c;
        case 0x315c80u: goto label_315c80;
        case 0x315c84u: goto label_315c84;
        case 0x315c88u: goto label_315c88;
        case 0x315c8cu: goto label_315c8c;
        case 0x315c90u: goto label_315c90;
        case 0x315c94u: goto label_315c94;
        case 0x315c98u: goto label_315c98;
        case 0x315c9cu: goto label_315c9c;
        case 0x315ca0u: goto label_315ca0;
        case 0x315ca4u: goto label_315ca4;
        case 0x315ca8u: goto label_315ca8;
        case 0x315cacu: goto label_315cac;
        case 0x315cb0u: goto label_315cb0;
        case 0x315cb4u: goto label_315cb4;
        case 0x315cb8u: goto label_315cb8;
        case 0x315cbcu: goto label_315cbc;
        case 0x315cc0u: goto label_315cc0;
        case 0x315cc4u: goto label_315cc4;
        case 0x315cc8u: goto label_315cc8;
        case 0x315cccu: goto label_315ccc;
        case 0x315cd0u: goto label_315cd0;
        case 0x315cd4u: goto label_315cd4;
        case 0x315cd8u: goto label_315cd8;
        case 0x315cdcu: goto label_315cdc;
        case 0x315ce0u: goto label_315ce0;
        case 0x315ce4u: goto label_315ce4;
        case 0x315ce8u: goto label_315ce8;
        case 0x315cecu: goto label_315cec;
        case 0x315cf0u: goto label_315cf0;
        case 0x315cf4u: goto label_315cf4;
        case 0x315cf8u: goto label_315cf8;
        case 0x315cfcu: goto label_315cfc;
        case 0x315d00u: goto label_315d00;
        case 0x315d04u: goto label_315d04;
        case 0x315d08u: goto label_315d08;
        case 0x315d0cu: goto label_315d0c;
        case 0x315d10u: goto label_315d10;
        case 0x315d14u: goto label_315d14;
        case 0x315d18u: goto label_315d18;
        case 0x315d1cu: goto label_315d1c;
        case 0x315d20u: goto label_315d20;
        case 0x315d24u: goto label_315d24;
        case 0x315d28u: goto label_315d28;
        case 0x315d2cu: goto label_315d2c;
        case 0x315d30u: goto label_315d30;
        case 0x315d34u: goto label_315d34;
        case 0x315d38u: goto label_315d38;
        case 0x315d3cu: goto label_315d3c;
        case 0x315d40u: goto label_315d40;
        case 0x315d44u: goto label_315d44;
        case 0x315d48u: goto label_315d48;
        case 0x315d4cu: goto label_315d4c;
        case 0x315d50u: goto label_315d50;
        case 0x315d54u: goto label_315d54;
        case 0x315d58u: goto label_315d58;
        case 0x315d5cu: goto label_315d5c;
        case 0x315d60u: goto label_315d60;
        case 0x315d64u: goto label_315d64;
        case 0x315d68u: goto label_315d68;
        case 0x315d6cu: goto label_315d6c;
        case 0x315d70u: goto label_315d70;
        case 0x315d74u: goto label_315d74;
        case 0x315d78u: goto label_315d78;
        case 0x315d7cu: goto label_315d7c;
        case 0x315d80u: goto label_315d80;
        case 0x315d84u: goto label_315d84;
        case 0x315d88u: goto label_315d88;
        case 0x315d8cu: goto label_315d8c;
        case 0x315d90u: goto label_315d90;
        case 0x315d94u: goto label_315d94;
        case 0x315d98u: goto label_315d98;
        case 0x315d9cu: goto label_315d9c;
        case 0x315da0u: goto label_315da0;
        case 0x315da4u: goto label_315da4;
        case 0x315da8u: goto label_315da8;
        case 0x315dacu: goto label_315dac;
        case 0x315db0u: goto label_315db0;
        case 0x315db4u: goto label_315db4;
        case 0x315db8u: goto label_315db8;
        case 0x315dbcu: goto label_315dbc;
        case 0x315dc0u: goto label_315dc0;
        case 0x315dc4u: goto label_315dc4;
        case 0x315dc8u: goto label_315dc8;
        case 0x315dccu: goto label_315dcc;
        case 0x315dd0u: goto label_315dd0;
        case 0x315dd4u: goto label_315dd4;
        case 0x315dd8u: goto label_315dd8;
        case 0x315ddcu: goto label_315ddc;
        case 0x315de0u: goto label_315de0;
        case 0x315de4u: goto label_315de4;
        case 0x315de8u: goto label_315de8;
        case 0x315decu: goto label_315dec;
        case 0x315df0u: goto label_315df0;
        case 0x315df4u: goto label_315df4;
        case 0x315df8u: goto label_315df8;
        case 0x315dfcu: goto label_315dfc;
        case 0x315e00u: goto label_315e00;
        case 0x315e04u: goto label_315e04;
        case 0x315e08u: goto label_315e08;
        case 0x315e0cu: goto label_315e0c;
        case 0x315e10u: goto label_315e10;
        case 0x315e14u: goto label_315e14;
        case 0x315e18u: goto label_315e18;
        case 0x315e1cu: goto label_315e1c;
        case 0x315e20u: goto label_315e20;
        case 0x315e24u: goto label_315e24;
        case 0x315e28u: goto label_315e28;
        case 0x315e2cu: goto label_315e2c;
        case 0x315e30u: goto label_315e30;
        case 0x315e34u: goto label_315e34;
        case 0x315e38u: goto label_315e38;
        case 0x315e3cu: goto label_315e3c;
        case 0x315e40u: goto label_315e40;
        case 0x315e44u: goto label_315e44;
        case 0x315e48u: goto label_315e48;
        case 0x315e4cu: goto label_315e4c;
        case 0x315e50u: goto label_315e50;
        case 0x315e54u: goto label_315e54;
        case 0x315e58u: goto label_315e58;
        case 0x315e5cu: goto label_315e5c;
        case 0x315e60u: goto label_315e60;
        case 0x315e64u: goto label_315e64;
        case 0x315e68u: goto label_315e68;
        case 0x315e6cu: goto label_315e6c;
        case 0x315e70u: goto label_315e70;
        case 0x315e74u: goto label_315e74;
        case 0x315e78u: goto label_315e78;
        case 0x315e7cu: goto label_315e7c;
        case 0x315e80u: goto label_315e80;
        case 0x315e84u: goto label_315e84;
        case 0x315e88u: goto label_315e88;
        case 0x315e8cu: goto label_315e8c;
        case 0x315e90u: goto label_315e90;
        case 0x315e94u: goto label_315e94;
        case 0x315e98u: goto label_315e98;
        case 0x315e9cu: goto label_315e9c;
        case 0x315ea0u: goto label_315ea0;
        case 0x315ea4u: goto label_315ea4;
        case 0x315ea8u: goto label_315ea8;
        case 0x315eacu: goto label_315eac;
        case 0x315eb0u: goto label_315eb0;
        case 0x315eb4u: goto label_315eb4;
        case 0x315eb8u: goto label_315eb8;
        case 0x315ebcu: goto label_315ebc;
        case 0x315ec0u: goto label_315ec0;
        case 0x315ec4u: goto label_315ec4;
        case 0x315ec8u: goto label_315ec8;
        case 0x315eccu: goto label_315ecc;
        case 0x315ed0u: goto label_315ed0;
        case 0x315ed4u: goto label_315ed4;
        case 0x315ed8u: goto label_315ed8;
        case 0x315edcu: goto label_315edc;
        case 0x315ee0u: goto label_315ee0;
        case 0x315ee4u: goto label_315ee4;
        case 0x315ee8u: goto label_315ee8;
        case 0x315eecu: goto label_315eec;
        case 0x315ef0u: goto label_315ef0;
        case 0x315ef4u: goto label_315ef4;
        case 0x315ef8u: goto label_315ef8;
        case 0x315efcu: goto label_315efc;
        case 0x315f00u: goto label_315f00;
        case 0x315f04u: goto label_315f04;
        case 0x315f08u: goto label_315f08;
        case 0x315f0cu: goto label_315f0c;
        case 0x315f10u: goto label_315f10;
        case 0x315f14u: goto label_315f14;
        case 0x315f18u: goto label_315f18;
        case 0x315f1cu: goto label_315f1c;
        case 0x315f20u: goto label_315f20;
        case 0x315f24u: goto label_315f24;
        case 0x315f28u: goto label_315f28;
        case 0x315f2cu: goto label_315f2c;
        case 0x315f30u: goto label_315f30;
        case 0x315f34u: goto label_315f34;
        case 0x315f38u: goto label_315f38;
        case 0x315f3cu: goto label_315f3c;
        case 0x315f40u: goto label_315f40;
        case 0x315f44u: goto label_315f44;
        case 0x315f48u: goto label_315f48;
        case 0x315f4cu: goto label_315f4c;
        case 0x315f50u: goto label_315f50;
        case 0x315f54u: goto label_315f54;
        case 0x315f58u: goto label_315f58;
        case 0x315f5cu: goto label_315f5c;
        case 0x315f60u: goto label_315f60;
        case 0x315f64u: goto label_315f64;
        case 0x315f68u: goto label_315f68;
        case 0x315f6cu: goto label_315f6c;
        case 0x315f70u: goto label_315f70;
        case 0x315f74u: goto label_315f74;
        case 0x315f78u: goto label_315f78;
        default: break;
    }

    ctx->pc = 0x315608u;

label_315608:
    // 0x315608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x315608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31560c:
    // 0x31560c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31560cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_315610:
    // 0x315610: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x315610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_315614:
    // 0x315614: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x315614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_315618:
    // 0x315618: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x315618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31561c:
    // 0x31561c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_315620:
    if (ctx->pc == 0x315620u) {
        ctx->pc = 0x315620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31561Cu;
        // 0x315620: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315624u;
        goto label_315624;
    }
    ctx->pc = 0x31561Cu;
    {
        const bool branch_taken_0x31561c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x315620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31561Cu;
        // 0x315620: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31561c) {
            ctx->pc = 0x31563Cu;
            goto label_31563c;
        }
    }
    ctx->pc = 0x315624u;
label_315624:
    // 0x315624: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x315624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_315628:
    // 0x315628: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x315628u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_31562c:
    // 0x31562c: 0xc0c4d40  jal         func_313500
label_315630:
    if (ctx->pc == 0x315630u) {
        ctx->pc = 0x315630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31562Cu;
        // 0x315630: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315634u;
        goto label_315634;
    }
    ctx->pc = 0x31562Cu;
    SET_GPR_U32(ctx, 31, 0x315634u);
    ctx->pc = 0x315630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31562Cu;
    // 0x315630: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x313500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x313500u, 0x31562Cu, 0x315634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315634u;
label_315634:
    // 0x315634: 0x10000002  b           . + 4 + (0x2 << 2)
label_315638:
    if (ctx->pc == 0x315638u) {
        ctx->pc = 0x31563Cu;
        goto label_31563c;
    }
    ctx->pc = 0x315634u;
    {
        const bool branch_taken_0x315634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315634) {
            ctx->pc = 0x315640u;
            goto label_315640;
        }
    }
    ctx->pc = 0x31563Cu;
label_31563c:
    // 0x31563c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31563cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_315640:
    // 0x315640: 0x50400248  beql        $v0, $zero, . + 4 + (0x248 << 2)
label_315644:
    if (ctx->pc == 0x315644u) {
        ctx->pc = 0x315644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315640u;
        // 0x315644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315648u;
        goto label_315648;
    }
    ctx->pc = 0x315640u;
    {
        const bool branch_taken_0x315640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315640) {
            ctx->pc = 0x315644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315640u;
            // 0x315644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315648u;
label_315648:
    // 0x315648: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x315648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_31564c:
    // 0x31564c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x31564cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315650:
    // 0x315650: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x315650u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_315654:
    // 0x315654: 0x10600242  beqz        $v1, . + 4 + (0x242 << 2)
label_315658:
    if (ctx->pc == 0x315658u) {
        ctx->pc = 0x315658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315654u;
        // 0x315658: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31565Cu;
        goto label_31565c;
    }
    ctx->pc = 0x315654u;
    {
        const bool branch_taken_0x315654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x315658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315654u;
        // 0x315658: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315654) {
            ctx->pc = 0x315F60u;
            goto label_315f60;
        }
    }
    ctx->pc = 0x31565Cu;
label_31565c:
    // 0x31565c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31565cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_315660:
    // 0x315660: 0x2442aea0  addiu       $v0, $v0, -0x5160
    ctx->pc = 0x315660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946464));
label_315664:
    // 0x315664: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x315664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_315668:
    // 0x315668: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x315668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31566c:
    // 0x31566c: 0x800008  jr          $a0
label_315670:
    if (ctx->pc == 0x315670u) {
        ctx->pc = 0x315674u;
        goto label_315674;
    }
    ctx->pc = 0x31566Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x315674u: goto label_315674;
            case 0x315780u: goto label_315780;
            case 0x315828u: goto label_315828;
            case 0x3158D0u: goto label_3158d0;
            case 0x315978u: goto label_315978;
            case 0x315A20u: goto label_315a20;
            case 0x315AC8u: goto label_315ac8;
            case 0x315B70u: goto label_315b70;
            case 0x315C18u: goto label_315c18;
            case 0x315CC0u: goto label_315cc0;
            case 0x315D68u: goto label_315d68;
            case 0x315E10u: goto label_315e10;
            case 0x315EB8u: goto label_315eb8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31566Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x315674u;
label_315674:
    // 0x315674: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x315674u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_315678:
    // 0x315678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31567c:
    // 0x31567c: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x31567cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_315680:
    // 0x315680: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x315680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_315684:
    // 0x315684: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x315684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_315688:
    // 0x315688: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x315688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31568c:
    // 0x31568c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31568cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_315690:
    // 0x315690: 0xc0c5c68  jal         func_3171A0
label_315694:
    if (ctx->pc == 0x315694u) {
        ctx->pc = 0x315694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315690u;
        // 0x315694: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315698u;
        goto label_315698;
    }
    ctx->pc = 0x315690u;
    SET_GPR_U32(ctx, 31, 0x315698u);
    ctx->pc = 0x315694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315690u;
    // 0x315694: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x315690u, 0x315698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315698u;
label_315698:
    // 0x315698: 0xc0c7f1c  jal         func_31FC70
label_31569c:
    if (ctx->pc == 0x31569Cu) {
        ctx->pc = 0x31569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315698u;
        // 0x31569c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3156A0u;
        goto label_3156a0;
    }
    ctx->pc = 0x315698u;
    SET_GPR_U32(ctx, 31, 0x3156A0u);
    ctx->pc = 0x31569Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315698u;
    // 0x31569c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FC70u, 0x315698u, 0x3156A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3156A0u;
label_3156a0:
    // 0x3156a0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3156a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3156a4:
    // 0x3156a4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x3156a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_3156a8:
    // 0x3156a8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_3156ac:
    if (ctx->pc == 0x3156ACu) {
        ctx->pc = 0x3156ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156A8u;
        // 0x3156ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3156B0u;
        goto label_3156b0;
    }
    ctx->pc = 0x3156A8u;
    {
        const bool branch_taken_0x3156a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3156ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156A8u;
        // 0x3156ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3156a8) {
            ctx->pc = 0x315718u;
            goto label_315718;
        }
    }
    ctx->pc = 0x3156B0u;
label_3156b0:
    // 0x3156b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3156b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3156b4:
    // 0x3156b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3156b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3156b8:
    // 0x3156b8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3156b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3156bc:
    // 0x3156bc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3156bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3156c0:
    // 0x3156c0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3156c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3156c4:
    // 0x3156c4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3156c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3156c8:
    // 0x3156c8: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x3156c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_3156cc:
    // 0x3156cc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3156ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3156d0:
    // 0x3156d0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3156d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3156d4:
    // 0x3156d4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3156d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3156d8:
    // 0x3156d8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3156d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3156dc:
    // 0x3156dc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3156e0:
    if (ctx->pc == 0x3156E0u) {
        ctx->pc = 0x3156E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156DCu;
        // 0x3156e0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3156E4u;
        goto label_3156e4;
    }
    ctx->pc = 0x3156DCu;
    {
        const bool branch_taken_0x3156dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3156dc) {
            ctx->pc = 0x3156E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3156DCu;
            // 0x3156e0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3156F8u;
            goto label_3156f8;
        }
    }
    ctx->pc = 0x3156E4u;
label_3156e4:
    // 0x3156e4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3156e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3156e8:
    // 0x3156e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3156e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3156ec:
    // 0x3156ec: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3156ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3156f0:
    // 0x3156f0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3156f4:
    if (ctx->pc == 0x3156F4u) {
        ctx->pc = 0x3156F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156F0u;
        // 0x3156f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3156F8u;
        goto label_3156f8;
    }
    ctx->pc = 0x3156F0u;
    {
        const bool branch_taken_0x3156f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3156F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156F0u;
        // 0x3156f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3156f0) {
            ctx->pc = 0x31570Cu;
            goto label_31570c;
        }
    }
    ctx->pc = 0x3156F8u;
label_3156f8:
    // 0x3156f8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3156f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3156fc:
    // 0x3156fc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3156fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_315700:
    // 0x315700: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x315700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_315704:
    // 0x315704: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x315704u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_315708:
    // 0x315708: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x315708u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31570c:
    // 0x31570c: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31570cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_315710:
    // 0x315710: 0x1000000e  b           . + 4 + (0xE << 2)
label_315714:
    if (ctx->pc == 0x315714u) {
        ctx->pc = 0x315714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315710u;
        // 0x315714: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315718u;
        goto label_315718;
    }
    ctx->pc = 0x315710u;
    {
        const bool branch_taken_0x315710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315710u;
        // 0x315714: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315710) {
            ctx->pc = 0x31574Cu;
            goto label_31574c;
        }
    }
    ctx->pc = 0x315718u;
label_315718:
    // 0x315718: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x315718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31571c:
    // 0x31571c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31571cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_315720:
    // 0x315720: 0x40f809  jalr        $v0
label_315724:
    if (ctx->pc == 0x315724u) {
        ctx->pc = 0x315724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315720u;
        // 0x315724: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315728u;
        goto label_315728;
    }
    ctx->pc = 0x315720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315728u);
        ctx->pc = 0x315724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315720u;
        // 0x315724: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315720u, 0x315728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315728u;
label_315728:
    // 0x315728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31572c:
    // 0x31572c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31572cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_315730:
    // 0x315730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315734:
    // 0x315734: 0xc0ca318  jal         func_328C60
label_315738:
    if (ctx->pc == 0x315738u) {
        ctx->pc = 0x315738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315734u;
        // 0x315738: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31573Cu;
        goto label_31573c;
    }
    ctx->pc = 0x315734u;
    SET_GPR_U32(ctx, 31, 0x31573Cu);
    ctx->pc = 0x315738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315734u;
    // 0x315738: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315734u, 0x31573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31573Cu;
label_31573c:
    // 0x31573c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31573cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315740:
    // 0x315740: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x315740u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_315744:
    // 0x315744: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x315744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_315748:
    // 0x315748: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x315748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31574c:
    // 0x31574c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31574cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_315750:
    // 0x315750: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315750u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315754:
    // 0x315754: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315758:
    // 0x315758: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x315758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31575c:
    // 0x31575c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315760:
    if (ctx->pc == 0x315760u) {
        ctx->pc = 0x315760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31575Cu;
        // 0x315760: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315764u;
        goto label_315764;
    }
    ctx->pc = 0x31575Cu;
    {
        const bool branch_taken_0x31575c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31575Cu;
        // 0x315760: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31575c) {
            ctx->pc = 0x315778u;
            goto label_315778;
        }
    }
    ctx->pc = 0x315764u;
label_315764:
    // 0x315764: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_315768:
    // 0x315768: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x315768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31576c:
    // 0x31576c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31576cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315770:
    // 0x315770: 0xa0f809  jalr        $a1
label_315774:
    if (ctx->pc == 0x315774u) {
        ctx->pc = 0x315778u;
        goto label_315778;
    }
    ctx->pc = 0x315770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x315778u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315770u, 0x315778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315778u;
label_315778:
    // 0x315778: 0x100001fa  b           . + 4 + (0x1FA << 2)
label_31577c:
    if (ctx->pc == 0x31577Cu) {
        ctx->pc = 0x31577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315778u;
        // 0x31577c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315780u;
        goto label_315780;
    }
    ctx->pc = 0x315778u;
    {
        const bool branch_taken_0x315778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315778u;
        // 0x31577c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315778) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315780u;
label_315780:
    // 0x315780: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315780u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315784:
    // 0x315784: 0x8e4229b8  lw          $v0, 0x29B8($s2)
    ctx->pc = 0x315784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10680)));
label_315788:
    // 0x315788: 0x144001f7  bnez        $v0, . + 4 + (0x1F7 << 2)
label_31578c:
    if (ctx->pc == 0x31578Cu) {
        ctx->pc = 0x31578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315788u;
        // 0x31578c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315790u;
        goto label_315790;
    }
    ctx->pc = 0x315788u;
    {
        const bool branch_taken_0x315788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315788u;
        // 0x31578c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315788) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315790u;
label_315790:
    // 0x315790: 0xc0b614a  jal         func_2D8528
label_315794:
    if (ctx->pc == 0x315794u) {
        ctx->pc = 0x315794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315790u;
        // 0x315794: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315798u;
        goto label_315798;
    }
    ctx->pc = 0x315790u;
    SET_GPR_U32(ctx, 31, 0x315798u);
    ctx->pc = 0x315794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315790u;
    // 0x315794: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315790u, 0x315798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315798u;
label_315798:
    // 0x315798: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31579c:
    // 0x31579c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x31579cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_3157a0:
    // 0x3157a0: 0x26313a70  addiu       $s1, $s1, 0x3A70
    ctx->pc = 0x3157a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 14960));
label_3157a4:
    // 0x3157a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3157a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3157a8:
    // 0x3157a8: 0xc0ca318  jal         func_328C60
label_3157ac:
    if (ctx->pc == 0x3157ACu) {
        ctx->pc = 0x3157ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3157A8u;
        // 0x3157ac: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3157B0u;
        goto label_3157b0;
    }
    ctx->pc = 0x3157A8u;
    SET_GPR_U32(ctx, 31, 0x3157B0u);
    ctx->pc = 0x3157ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3157A8u;
    // 0x3157ac: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3157A8u, 0x3157B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3157B0u;
label_3157b0:
    // 0x3157b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3157b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3157b4:
    // 0x3157b4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3157b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3157b8:
    // 0x3157b8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3157b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3157bc:
    // 0x3157bc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3157bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3157c0:
    // 0x3157c0: 0xc0c447a  jal         func_3111E8
label_3157c4:
    if (ctx->pc == 0x3157C4u) {
        ctx->pc = 0x3157C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3157C0u;
        // 0x3157c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3157C8u;
        goto label_3157c8;
    }
    ctx->pc = 0x3157C0u;
    SET_GPR_U32(ctx, 31, 0x3157C8u);
    ctx->pc = 0x3157C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3157C0u;
    // 0x3157c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3157C0u, 0x3157C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3157C8u;
label_3157c8:
    // 0x3157c8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3157c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3157cc:
    // 0x3157cc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3157ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3157d0:
    // 0x3157d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3157d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3157d4:
    // 0x3157d4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3157d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3157d8:
    // 0x3157d8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3157d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3157dc:
    // 0x3157dc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3157dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3157e0:
    // 0x3157e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3157e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3157e4:
    // 0x3157e4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3157e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3157e8:
    // 0x3157e8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3157e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3157ec:
    // 0x3157ec: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3157ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3157f0:
    // 0x3157f0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3157f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3157f4:
    // 0x3157f4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3157f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3157f8:
    // 0x3157f8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3157f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3157fc:
    // 0x3157fc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3157fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315800:
    // 0x315800: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315804:
    // 0x315804: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315808:
    // 0x315808: 0xae5029b8  sw          $s0, 0x29B8($s2)
    ctx->pc = 0x315808u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10680), GPR_U32(ctx, 16));
label_31580c:
    // 0x31580c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31580cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315810:
    // 0x315810: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315814:
    // 0x315814: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315818:
    // 0x315818: 0x40f809  jalr        $v0
label_31581c:
    if (ctx->pc == 0x31581Cu) {
        ctx->pc = 0x31581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315818u;
        // 0x31581c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315820u;
        goto label_315820;
    }
    ctx->pc = 0x315818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315820u);
        ctx->pc = 0x31581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315818u;
        // 0x31581c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315818u, 0x315820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315820u;
label_315820:
    // 0x315820: 0x100001d0  b           . + 4 + (0x1D0 << 2)
label_315824:
    if (ctx->pc == 0x315824u) {
        ctx->pc = 0x315824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315820u;
        // 0x315824: 0x8e4229b8  lw          $v0, 0x29B8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10680)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315828u;
        goto label_315828;
    }
    ctx->pc = 0x315820u;
    {
        const bool branch_taken_0x315820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315820u;
        // 0x315824: 0x8e4229b8  lw          $v0, 0x29B8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315820) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315828u;
label_315828:
    // 0x315828: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315828u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31582c:
    // 0x31582c: 0x8e4229bc  lw          $v0, 0x29BC($s2)
    ctx->pc = 0x31582cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10684)));
label_315830:
    // 0x315830: 0x144001cd  bnez        $v0, . + 4 + (0x1CD << 2)
label_315834:
    if (ctx->pc == 0x315834u) {
        ctx->pc = 0x315834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315830u;
        // 0x315834: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315838u;
        goto label_315838;
    }
    ctx->pc = 0x315830u;
    {
        const bool branch_taken_0x315830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315830u;
        // 0x315834: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315830) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315838u;
label_315838:
    // 0x315838: 0xc0b614a  jal         func_2D8528
label_31583c:
    if (ctx->pc == 0x31583Cu) {
        ctx->pc = 0x31583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315838u;
        // 0x31583c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315840u;
        goto label_315840;
    }
    ctx->pc = 0x315838u;
    SET_GPR_U32(ctx, 31, 0x315840u);
    ctx->pc = 0x31583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315838u;
    // 0x31583c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315838u, 0x315840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315840u;
label_315840:
    // 0x315840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315844:
    // 0x315844: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315844u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315848:
    // 0x315848: 0x26313c00  addiu       $s1, $s1, 0x3C00
    ctx->pc = 0x315848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15360));
label_31584c:
    // 0x31584c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31584cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315850:
    // 0x315850: 0xc0ca318  jal         func_328C60
label_315854:
    if (ctx->pc == 0x315854u) {
        ctx->pc = 0x315854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315850u;
        // 0x315854: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315858u;
        goto label_315858;
    }
    ctx->pc = 0x315850u;
    SET_GPR_U32(ctx, 31, 0x315858u);
    ctx->pc = 0x315854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315850u;
    // 0x315854: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315850u, 0x315858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315858u;
label_315858:
    // 0x315858: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31585c:
    // 0x31585c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31585cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315860:
    // 0x315860: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315864:
    // 0x315864: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315868:
    // 0x315868: 0xc0c447a  jal         func_3111E8
label_31586c:
    if (ctx->pc == 0x31586Cu) {
        ctx->pc = 0x31586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315868u;
        // 0x31586c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315870u;
        goto label_315870;
    }
    ctx->pc = 0x315868u;
    SET_GPR_U32(ctx, 31, 0x315870u);
    ctx->pc = 0x31586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315868u;
    // 0x31586c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315868u, 0x315870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315870u;
label_315870:
    // 0x315870: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315870u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315874:
    // 0x315874: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315878:
    // 0x315878: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31587c:
    // 0x31587c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31587cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315880:
    // 0x315880: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315884:
    // 0x315884: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315888:
    // 0x315888: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31588c:
    // 0x31588c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31588cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315890:
    // 0x315890: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315894:
    // 0x315894: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315898:
    // 0x315898: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31589c:
    // 0x31589c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31589cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3158a0:
    // 0x3158a0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3158a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3158a4:
    // 0x3158a4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3158a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3158a8:
    // 0x3158a8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3158a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3158ac:
    // 0x3158ac: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3158acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3158b0:
    // 0x3158b0: 0xae5029bc  sw          $s0, 0x29BC($s2)
    ctx->pc = 0x3158b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10684), GPR_U32(ctx, 16));
label_3158b4:
    // 0x3158b4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3158b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3158b8:
    // 0x3158b8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3158b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3158bc:
    // 0x3158bc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3158bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3158c0:
    // 0x3158c0: 0x40f809  jalr        $v0
label_3158c4:
    if (ctx->pc == 0x3158C4u) {
        ctx->pc = 0x3158C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158C0u;
        // 0x3158c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3158C8u;
        goto label_3158c8;
    }
    ctx->pc = 0x3158C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3158C8u);
        ctx->pc = 0x3158C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158C0u;
        // 0x3158c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3158C0u, 0x3158C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3158C8u;
label_3158c8:
    // 0x3158c8: 0x100001a6  b           . + 4 + (0x1A6 << 2)
label_3158cc:
    if (ctx->pc == 0x3158CCu) {
        ctx->pc = 0x3158CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158C8u;
        // 0x3158cc: 0x8e4229bc  lw          $v0, 0x29BC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3158D0u;
        goto label_3158d0;
    }
    ctx->pc = 0x3158C8u;
    {
        const bool branch_taken_0x3158c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3158CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158C8u;
        // 0x3158cc: 0x8e4229bc  lw          $v0, 0x29BC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3158c8) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x3158D0u;
label_3158d0:
    // 0x3158d0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3158d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_3158d4:
    // 0x3158d4: 0x8e4229c0  lw          $v0, 0x29C0($s2)
    ctx->pc = 0x3158d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10688)));
label_3158d8:
    // 0x3158d8: 0x144001a3  bnez        $v0, . + 4 + (0x1A3 << 2)
label_3158dc:
    if (ctx->pc == 0x3158DCu) {
        ctx->pc = 0x3158DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158D8u;
        // 0x3158dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3158E0u;
        goto label_3158e0;
    }
    ctx->pc = 0x3158D8u;
    {
        const bool branch_taken_0x3158d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3158DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158D8u;
        // 0x3158dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3158d8) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x3158E0u;
label_3158e0:
    // 0x3158e0: 0xc0b614a  jal         func_2D8528
label_3158e4:
    if (ctx->pc == 0x3158E4u) {
        ctx->pc = 0x3158E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158E0u;
        // 0x3158e4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3158E8u;
        goto label_3158e8;
    }
    ctx->pc = 0x3158E0u;
    SET_GPR_U32(ctx, 31, 0x3158E8u);
    ctx->pc = 0x3158E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3158E0u;
    // 0x3158e4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3158E0u, 0x3158E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3158E8u;
label_3158e8:
    // 0x3158e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3158e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3158ec:
    // 0x3158ec: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x3158ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_3158f0:
    // 0x3158f0: 0x26313e20  addiu       $s1, $s1, 0x3E20
    ctx->pc = 0x3158f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15904));
label_3158f4:
    // 0x3158f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3158f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3158f8:
    // 0x3158f8: 0xc0ca318  jal         func_328C60
label_3158fc:
    if (ctx->pc == 0x3158FCu) {
        ctx->pc = 0x3158FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158F8u;
        // 0x3158fc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315900u;
        goto label_315900;
    }
    ctx->pc = 0x3158F8u;
    SET_GPR_U32(ctx, 31, 0x315900u);
    ctx->pc = 0x3158FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3158F8u;
    // 0x3158fc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3158F8u, 0x315900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315900u;
label_315900:
    // 0x315900: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315904:
    // 0x315904: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315908:
    // 0x315908: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31590c:
    // 0x31590c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31590cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315910:
    // 0x315910: 0xc0c447a  jal         func_3111E8
label_315914:
    if (ctx->pc == 0x315914u) {
        ctx->pc = 0x315914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315910u;
        // 0x315914: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315918u;
        goto label_315918;
    }
    ctx->pc = 0x315910u;
    SET_GPR_U32(ctx, 31, 0x315918u);
    ctx->pc = 0x315914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315910u;
    // 0x315914: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315910u, 0x315918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315918u;
label_315918:
    // 0x315918: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315918u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31591c:
    // 0x31591c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31591cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315920:
    // 0x315920: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315924:
    // 0x315924: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315924u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315928:
    // 0x315928: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31592c:
    // 0x31592c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31592cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315930:
    // 0x315930: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315934:
    // 0x315934: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315938:
    // 0x315938: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31593c:
    // 0x31593c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31593cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315940:
    // 0x315940: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315944:
    // 0x315944: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315948:
    // 0x315948: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31594c:
    // 0x31594c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31594cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315950:
    // 0x315950: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315954:
    // 0x315954: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315958:
    // 0x315958: 0xae5029c0  sw          $s0, 0x29C0($s2)
    ctx->pc = 0x315958u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10688), GPR_U32(ctx, 16));
label_31595c:
    // 0x31595c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31595cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315960:
    // 0x315960: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315964:
    // 0x315964: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315968:
    // 0x315968: 0x40f809  jalr        $v0
label_31596c:
    if (ctx->pc == 0x31596Cu) {
        ctx->pc = 0x31596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315968u;
        // 0x31596c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315970u;
        goto label_315970;
    }
    ctx->pc = 0x315968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315970u);
        ctx->pc = 0x31596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315968u;
        // 0x31596c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315968u, 0x315970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315970u;
label_315970:
    // 0x315970: 0x1000017c  b           . + 4 + (0x17C << 2)
label_315974:
    if (ctx->pc == 0x315974u) {
        ctx->pc = 0x315974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315970u;
        // 0x315974: 0x8e4229c0  lw          $v0, 0x29C0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10688)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315978u;
        goto label_315978;
    }
    ctx->pc = 0x315970u;
    {
        const bool branch_taken_0x315970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315970u;
        // 0x315974: 0x8e4229c0  lw          $v0, 0x29C0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315970) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315978u;
label_315978:
    // 0x315978: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315978u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31597c:
    // 0x31597c: 0x8e4229c4  lw          $v0, 0x29C4($s2)
    ctx->pc = 0x31597cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10692)));
label_315980:
    // 0x315980: 0x14400179  bnez        $v0, . + 4 + (0x179 << 2)
label_315984:
    if (ctx->pc == 0x315984u) {
        ctx->pc = 0x315984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315980u;
        // 0x315984: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315988u;
        goto label_315988;
    }
    ctx->pc = 0x315980u;
    {
        const bool branch_taken_0x315980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315980u;
        // 0x315984: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315980) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315988u;
label_315988:
    // 0x315988: 0xc0b614a  jal         func_2D8528
label_31598c:
    if (ctx->pc == 0x31598Cu) {
        ctx->pc = 0x31598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315988u;
        // 0x31598c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315990u;
        goto label_315990;
    }
    ctx->pc = 0x315988u;
    SET_GPR_U32(ctx, 31, 0x315990u);
    ctx->pc = 0x31598Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315988u;
    // 0x31598c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315988u, 0x315990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315990u;
label_315990:
    // 0x315990: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315994:
    // 0x315994: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315994u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315998:
    // 0x315998: 0x26314060  addiu       $s1, $s1, 0x4060
    ctx->pc = 0x315998u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16480));
label_31599c:
    // 0x31599c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31599cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3159a0:
    // 0x3159a0: 0xc0ca318  jal         func_328C60
label_3159a4:
    if (ctx->pc == 0x3159A4u) {
        ctx->pc = 0x3159A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3159A0u;
        // 0x3159a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3159A8u;
        goto label_3159a8;
    }
    ctx->pc = 0x3159A0u;
    SET_GPR_U32(ctx, 31, 0x3159A8u);
    ctx->pc = 0x3159A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3159A0u;
    // 0x3159a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3159A0u, 0x3159A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3159A8u;
label_3159a8:
    // 0x3159a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3159a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3159ac:
    // 0x3159ac: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3159acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3159b0:
    // 0x3159b0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3159b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3159b4:
    // 0x3159b4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3159b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3159b8:
    // 0x3159b8: 0xc0c447a  jal         func_3111E8
label_3159bc:
    if (ctx->pc == 0x3159BCu) {
        ctx->pc = 0x3159BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3159B8u;
        // 0x3159bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3159C0u;
        goto label_3159c0;
    }
    ctx->pc = 0x3159B8u;
    SET_GPR_U32(ctx, 31, 0x3159C0u);
    ctx->pc = 0x3159BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3159B8u;
    // 0x3159bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3159B8u, 0x3159C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3159C0u;
label_3159c0:
    // 0x3159c0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3159c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3159c4:
    // 0x3159c4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3159c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3159c8:
    // 0x3159c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3159c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3159cc:
    // 0x3159cc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3159ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3159d0:
    // 0x3159d0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3159d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3159d4:
    // 0x3159d4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3159d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3159d8:
    // 0x3159d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3159d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3159dc:
    // 0x3159dc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3159dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3159e0:
    // 0x3159e0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3159e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3159e4:
    // 0x3159e4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3159e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3159e8:
    // 0x3159e8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3159e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3159ec:
    // 0x3159ec: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3159ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3159f0:
    // 0x3159f0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3159f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3159f4:
    // 0x3159f4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3159f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3159f8:
    // 0x3159f8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3159f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3159fc:
    // 0x3159fc: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3159fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315a00:
    // 0x315a00: 0xae5029c4  sw          $s0, 0x29C4($s2)
    ctx->pc = 0x315a00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10692), GPR_U32(ctx, 16));
label_315a04:
    // 0x315a04: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315a04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315a08:
    // 0x315a08: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315a08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315a0c:
    // 0x315a0c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315a10:
    // 0x315a10: 0x40f809  jalr        $v0
label_315a14:
    if (ctx->pc == 0x315A14u) {
        ctx->pc = 0x315A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A10u;
        // 0x315a14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A18u;
        goto label_315a18;
    }
    ctx->pc = 0x315A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315A18u);
        ctx->pc = 0x315A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A10u;
        // 0x315a14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315A10u, 0x315A18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315A18u;
label_315a18:
    // 0x315a18: 0x10000152  b           . + 4 + (0x152 << 2)
label_315a1c:
    if (ctx->pc == 0x315A1Cu) {
        ctx->pc = 0x315A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A18u;
        // 0x315a1c: 0x8e4229c4  lw          $v0, 0x29C4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10692)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A20u;
        goto label_315a20;
    }
    ctx->pc = 0x315A18u;
    {
        const bool branch_taken_0x315a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A18u;
        // 0x315a1c: 0x8e4229c4  lw          $v0, 0x29C4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315a18) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315A20u;
label_315a20:
    // 0x315a20: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315a20u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315a24:
    // 0x315a24: 0x8e4229c8  lw          $v0, 0x29C8($s2)
    ctx->pc = 0x315a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10696)));
label_315a28:
    // 0x315a28: 0x1440014f  bnez        $v0, . + 4 + (0x14F << 2)
label_315a2c:
    if (ctx->pc == 0x315A2Cu) {
        ctx->pc = 0x315A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A28u;
        // 0x315a2c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A30u;
        goto label_315a30;
    }
    ctx->pc = 0x315A28u;
    {
        const bool branch_taken_0x315a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A28u;
        // 0x315a2c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315a28) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315A30u;
label_315a30:
    // 0x315a30: 0xc0b614a  jal         func_2D8528
label_315a34:
    if (ctx->pc == 0x315A34u) {
        ctx->pc = 0x315A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A30u;
        // 0x315a34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A38u;
        goto label_315a38;
    }
    ctx->pc = 0x315A30u;
    SET_GPR_U32(ctx, 31, 0x315A38u);
    ctx->pc = 0x315A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315A30u;
    // 0x315a34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315A30u, 0x315A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315A38u;
label_315a38:
    // 0x315a38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315a3c:
    // 0x315a3c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315a3cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315a40:
    // 0x315a40: 0x26314258  addiu       $s1, $s1, 0x4258
    ctx->pc = 0x315a40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16984));
label_315a44:
    // 0x315a44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315a48:
    // 0x315a48: 0xc0ca318  jal         func_328C60
label_315a4c:
    if (ctx->pc == 0x315A4Cu) {
        ctx->pc = 0x315A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A48u;
        // 0x315a4c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A50u;
        goto label_315a50;
    }
    ctx->pc = 0x315A48u;
    SET_GPR_U32(ctx, 31, 0x315A50u);
    ctx->pc = 0x315A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315A48u;
    // 0x315a4c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315A48u, 0x315A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315A50u;
label_315a50:
    // 0x315a50: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315a54:
    // 0x315a54: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315a58:
    // 0x315a58: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315a5c:
    // 0x315a5c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315a60:
    // 0x315a60: 0xc0c447a  jal         func_3111E8
label_315a64:
    if (ctx->pc == 0x315A64u) {
        ctx->pc = 0x315A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A60u;
        // 0x315a64: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A68u;
        goto label_315a68;
    }
    ctx->pc = 0x315A60u;
    SET_GPR_U32(ctx, 31, 0x315A68u);
    ctx->pc = 0x315A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315A60u;
    // 0x315a64: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315A60u, 0x315A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315A68u;
label_315a68:
    // 0x315a68: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315a68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315a6c:
    // 0x315a6c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315a70:
    // 0x315a70: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315a74:
    // 0x315a74: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315a74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315a78:
    // 0x315a78: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315a7c:
    // 0x315a7c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315a80:
    // 0x315a80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315a84:
    // 0x315a84: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315a88:
    // 0x315a88: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315a8c:
    // 0x315a8c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315a90:
    // 0x315a90: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315a94:
    // 0x315a94: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315a98:
    // 0x315a98: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315a98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315a9c:
    // 0x315a9c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315aa0:
    // 0x315aa0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315aa4:
    // 0x315aa4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315aa8:
    // 0x315aa8: 0xae5029c8  sw          $s0, 0x29C8($s2)
    ctx->pc = 0x315aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10696), GPR_U32(ctx, 16));
label_315aac:
    // 0x315aac: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315ab0:
    // 0x315ab0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315ab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315ab4:
    // 0x315ab4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315ab8:
    // 0x315ab8: 0x40f809  jalr        $v0
label_315abc:
    if (ctx->pc == 0x315ABCu) {
        ctx->pc = 0x315ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AB8u;
        // 0x315abc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315AC0u;
        goto label_315ac0;
    }
    ctx->pc = 0x315AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315AC0u);
        ctx->pc = 0x315ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AB8u;
        // 0x315abc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315AB8u, 0x315AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315AC0u;
label_315ac0:
    // 0x315ac0: 0x10000128  b           . + 4 + (0x128 << 2)
label_315ac4:
    if (ctx->pc == 0x315AC4u) {
        ctx->pc = 0x315AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AC0u;
        // 0x315ac4: 0x8e4229c8  lw          $v0, 0x29C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10696)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315AC8u;
        goto label_315ac8;
    }
    ctx->pc = 0x315AC0u;
    {
        const bool branch_taken_0x315ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AC0u;
        // 0x315ac4: 0x8e4229c8  lw          $v0, 0x29C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315ac0) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315AC8u;
label_315ac8:
    // 0x315ac8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315ac8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315acc:
    // 0x315acc: 0x8e4229cc  lw          $v0, 0x29CC($s2)
    ctx->pc = 0x315accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10700)));
label_315ad0:
    // 0x315ad0: 0x14400125  bnez        $v0, . + 4 + (0x125 << 2)
label_315ad4:
    if (ctx->pc == 0x315AD4u) {
        ctx->pc = 0x315AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AD0u;
        // 0x315ad4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315AD8u;
        goto label_315ad8;
    }
    ctx->pc = 0x315AD0u;
    {
        const bool branch_taken_0x315ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AD0u;
        // 0x315ad4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315ad0) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315AD8u;
label_315ad8:
    // 0x315ad8: 0xc0b614a  jal         func_2D8528
label_315adc:
    if (ctx->pc == 0x315ADCu) {
        ctx->pc = 0x315ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AD8u;
        // 0x315adc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315AE0u;
        goto label_315ae0;
    }
    ctx->pc = 0x315AD8u;
    SET_GPR_U32(ctx, 31, 0x315AE0u);
    ctx->pc = 0x315ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315AD8u;
    // 0x315adc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315AD8u, 0x315AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315AE0u;
label_315ae0:
    // 0x315ae0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315ae4:
    // 0x315ae4: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315ae4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315ae8:
    // 0x315ae8: 0x263144a0  addiu       $s1, $s1, 0x44A0
    ctx->pc = 0x315ae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17568));
label_315aec:
    // 0x315aec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315af0:
    // 0x315af0: 0xc0ca318  jal         func_328C60
label_315af4:
    if (ctx->pc == 0x315AF4u) {
        ctx->pc = 0x315AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AF0u;
        // 0x315af4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315AF8u;
        goto label_315af8;
    }
    ctx->pc = 0x315AF0u;
    SET_GPR_U32(ctx, 31, 0x315AF8u);
    ctx->pc = 0x315AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315AF0u;
    // 0x315af4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315AF0u, 0x315AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315AF8u;
label_315af8:
    // 0x315af8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315afc:
    // 0x315afc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315afcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315b00:
    // 0x315b00: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315b04:
    // 0x315b04: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315b08:
    // 0x315b08: 0xc0c447a  jal         func_3111E8
label_315b0c:
    if (ctx->pc == 0x315B0Cu) {
        ctx->pc = 0x315B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B08u;
        // 0x315b0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315B10u;
        goto label_315b10;
    }
    ctx->pc = 0x315B08u;
    SET_GPR_U32(ctx, 31, 0x315B10u);
    ctx->pc = 0x315B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315B08u;
    // 0x315b0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315B08u, 0x315B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315B10u;
label_315b10:
    // 0x315b10: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315b10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315b14:
    // 0x315b14: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315b18:
    // 0x315b18: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315b1c:
    // 0x315b1c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315b20:
    // 0x315b20: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315b24:
    // 0x315b24: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315b28:
    // 0x315b28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315b2c:
    // 0x315b2c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315b30:
    // 0x315b30: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315b34:
    // 0x315b34: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315b38:
    // 0x315b38: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315b3c:
    // 0x315b3c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315b40:
    // 0x315b40: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315b40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315b44:
    // 0x315b44: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315b44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315b48:
    // 0x315b48: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315b48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315b4c:
    // 0x315b4c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315b4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315b50:
    // 0x315b50: 0xae5029cc  sw          $s0, 0x29CC($s2)
    ctx->pc = 0x315b50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10700), GPR_U32(ctx, 16));
label_315b54:
    // 0x315b54: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315b58:
    // 0x315b58: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315b58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315b5c:
    // 0x315b5c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315b60:
    // 0x315b60: 0x40f809  jalr        $v0
label_315b64:
    if (ctx->pc == 0x315B64u) {
        ctx->pc = 0x315B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B60u;
        // 0x315b64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315B68u;
        goto label_315b68;
    }
    ctx->pc = 0x315B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315B68u);
        ctx->pc = 0x315B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B60u;
        // 0x315b64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315B60u, 0x315B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315B68u;
label_315b68:
    // 0x315b68: 0x100000fe  b           . + 4 + (0xFE << 2)
label_315b6c:
    if (ctx->pc == 0x315B6Cu) {
        ctx->pc = 0x315B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B68u;
        // 0x315b6c: 0x8e4229cc  lw          $v0, 0x29CC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10700)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315B70u;
        goto label_315b70;
    }
    ctx->pc = 0x315B68u;
    {
        const bool branch_taken_0x315b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B68u;
        // 0x315b6c: 0x8e4229cc  lw          $v0, 0x29CC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10700)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315b68) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315B70u;
label_315b70:
    // 0x315b70: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315b70u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315b74:
    // 0x315b74: 0x8e4229d0  lw          $v0, 0x29D0($s2)
    ctx->pc = 0x315b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10704)));
label_315b78:
    // 0x315b78: 0x144000fb  bnez        $v0, . + 4 + (0xFB << 2)
label_315b7c:
    if (ctx->pc == 0x315B7Cu) {
        ctx->pc = 0x315B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B78u;
        // 0x315b7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315B80u;
        goto label_315b80;
    }
    ctx->pc = 0x315B78u;
    {
        const bool branch_taken_0x315b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B78u;
        // 0x315b7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315b78) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315B80u;
label_315b80:
    // 0x315b80: 0xc0b614a  jal         func_2D8528
label_315b84:
    if (ctx->pc == 0x315B84u) {
        ctx->pc = 0x315B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B80u;
        // 0x315b84: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315B88u;
        goto label_315b88;
    }
    ctx->pc = 0x315B80u;
    SET_GPR_U32(ctx, 31, 0x315B88u);
    ctx->pc = 0x315B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315B80u;
    // 0x315b84: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315B80u, 0x315B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315B88u;
label_315b88:
    // 0x315b88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315b8c:
    // 0x315b8c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315b90:
    // 0x315b90: 0x263144b0  addiu       $s1, $s1, 0x44B0
    ctx->pc = 0x315b90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17584));
label_315b94:
    // 0x315b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315b98:
    // 0x315b98: 0xc0ca318  jal         func_328C60
label_315b9c:
    if (ctx->pc == 0x315B9Cu) {
        ctx->pc = 0x315B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B98u;
        // 0x315b9c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315BA0u;
        goto label_315ba0;
    }
    ctx->pc = 0x315B98u;
    SET_GPR_U32(ctx, 31, 0x315BA0u);
    ctx->pc = 0x315B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315B98u;
    // 0x315b9c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315B98u, 0x315BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315BA0u;
label_315ba0:
    // 0x315ba0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315ba4:
    // 0x315ba4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315ba8:
    // 0x315ba8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315bac:
    // 0x315bac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315bb0:
    // 0x315bb0: 0xc0c447a  jal         func_3111E8
label_315bb4:
    if (ctx->pc == 0x315BB4u) {
        ctx->pc = 0x315BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315BB0u;
        // 0x315bb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315BB8u;
        goto label_315bb8;
    }
    ctx->pc = 0x315BB0u;
    SET_GPR_U32(ctx, 31, 0x315BB8u);
    ctx->pc = 0x315BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315BB0u;
    // 0x315bb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315BB0u, 0x315BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315BB8u;
label_315bb8:
    // 0x315bb8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315bbc:
    // 0x315bbc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315bc0:
    // 0x315bc0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315bc4:
    // 0x315bc4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315bc8:
    // 0x315bc8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315bcc:
    // 0x315bcc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315bd0:
    // 0x315bd0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315bd4:
    // 0x315bd4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315bd8:
    // 0x315bd8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315bdc:
    // 0x315bdc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315be0:
    // 0x315be0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315be4:
    // 0x315be4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315be4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315be8:
    // 0x315be8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315bec:
    // 0x315bec: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315becu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315bf0:
    // 0x315bf0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315bf4:
    // 0x315bf4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315bf8:
    // 0x315bf8: 0xae5029d0  sw          $s0, 0x29D0($s2)
    ctx->pc = 0x315bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10704), GPR_U32(ctx, 16));
label_315bfc:
    // 0x315bfc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315c00:
    // 0x315c00: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315c00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315c04:
    // 0x315c04: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315c08:
    // 0x315c08: 0x40f809  jalr        $v0
label_315c0c:
    if (ctx->pc == 0x315C0Cu) {
        ctx->pc = 0x315C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C08u;
        // 0x315c0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C10u;
        goto label_315c10;
    }
    ctx->pc = 0x315C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315C10u);
        ctx->pc = 0x315C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C08u;
        // 0x315c0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315C08u, 0x315C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315C10u;
label_315c10:
    // 0x315c10: 0x100000d4  b           . + 4 + (0xD4 << 2)
label_315c14:
    if (ctx->pc == 0x315C14u) {
        ctx->pc = 0x315C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C10u;
        // 0x315c14: 0x8e4229d0  lw          $v0, 0x29D0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C18u;
        goto label_315c18;
    }
    ctx->pc = 0x315C10u;
    {
        const bool branch_taken_0x315c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C10u;
        // 0x315c14: 0x8e4229d0  lw          $v0, 0x29D0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315c10) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315C18u;
label_315c18:
    // 0x315c18: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315c18u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315c1c:
    // 0x315c1c: 0x8e4229d4  lw          $v0, 0x29D4($s2)
    ctx->pc = 0x315c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10708)));
label_315c20:
    // 0x315c20: 0x144000d1  bnez        $v0, . + 4 + (0xD1 << 2)
label_315c24:
    if (ctx->pc == 0x315C24u) {
        ctx->pc = 0x315C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C20u;
        // 0x315c24: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C28u;
        goto label_315c28;
    }
    ctx->pc = 0x315C20u;
    {
        const bool branch_taken_0x315c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C20u;
        // 0x315c24: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315c20) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315C28u;
label_315c28:
    // 0x315c28: 0xc0b614a  jal         func_2D8528
label_315c2c:
    if (ctx->pc == 0x315C2Cu) {
        ctx->pc = 0x315C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C28u;
        // 0x315c2c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C30u;
        goto label_315c30;
    }
    ctx->pc = 0x315C28u;
    SET_GPR_U32(ctx, 31, 0x315C30u);
    ctx->pc = 0x315C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315C28u;
    // 0x315c2c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315C28u, 0x315C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315C30u;
label_315c30:
    // 0x315c30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315c34:
    // 0x315c34: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315c34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315c38:
    // 0x315c38: 0x263147d0  addiu       $s1, $s1, 0x47D0
    ctx->pc = 0x315c38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18384));
label_315c3c:
    // 0x315c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315c40:
    // 0x315c40: 0xc0ca318  jal         func_328C60
label_315c44:
    if (ctx->pc == 0x315C44u) {
        ctx->pc = 0x315C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C40u;
        // 0x315c44: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C48u;
        goto label_315c48;
    }
    ctx->pc = 0x315C40u;
    SET_GPR_U32(ctx, 31, 0x315C48u);
    ctx->pc = 0x315C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315C40u;
    // 0x315c44: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315C40u, 0x315C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315C48u;
label_315c48:
    // 0x315c48: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315c4c:
    // 0x315c4c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315c50:
    // 0x315c50: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315c54:
    // 0x315c54: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315c58:
    // 0x315c58: 0xc0c447a  jal         func_3111E8
label_315c5c:
    if (ctx->pc == 0x315C5Cu) {
        ctx->pc = 0x315C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C58u;
        // 0x315c5c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C60u;
        goto label_315c60;
    }
    ctx->pc = 0x315C58u;
    SET_GPR_U32(ctx, 31, 0x315C60u);
    ctx->pc = 0x315C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315C58u;
    // 0x315c5c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315C58u, 0x315C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315C60u;
label_315c60:
    // 0x315c60: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315c60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315c64:
    // 0x315c64: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315c68:
    // 0x315c68: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315c6c:
    // 0x315c6c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315c70:
    // 0x315c70: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315c74:
    // 0x315c74: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315c78:
    // 0x315c78: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315c7c:
    // 0x315c7c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315c80:
    // 0x315c80: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315c84:
    // 0x315c84: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315c88:
    // 0x315c88: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315c8c:
    // 0x315c8c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315c90:
    // 0x315c90: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315c90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315c94:
    // 0x315c94: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315c98:
    // 0x315c98: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315c9c:
    // 0x315c9c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315c9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315ca0:
    // 0x315ca0: 0xae5029d4  sw          $s0, 0x29D4($s2)
    ctx->pc = 0x315ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10708), GPR_U32(ctx, 16));
label_315ca4:
    // 0x315ca4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315ca8:
    // 0x315ca8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315cac:
    // 0x315cac: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315cb0:
    // 0x315cb0: 0x40f809  jalr        $v0
label_315cb4:
    if (ctx->pc == 0x315CB4u) {
        ctx->pc = 0x315CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CB0u;
        // 0x315cb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315CB8u;
        goto label_315cb8;
    }
    ctx->pc = 0x315CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315CB8u);
        ctx->pc = 0x315CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CB0u;
        // 0x315cb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315CB0u, 0x315CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315CB8u;
label_315cb8:
    // 0x315cb8: 0x100000aa  b           . + 4 + (0xAA << 2)
label_315cbc:
    if (ctx->pc == 0x315CBCu) {
        ctx->pc = 0x315CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CB8u;
        // 0x315cbc: 0x8e4229d4  lw          $v0, 0x29D4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10708)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315CC0u;
        goto label_315cc0;
    }
    ctx->pc = 0x315CB8u;
    {
        const bool branch_taken_0x315cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CB8u;
        // 0x315cbc: 0x8e4229d4  lw          $v0, 0x29D4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315cb8) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315CC0u;
label_315cc0:
    // 0x315cc0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315cc0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315cc4:
    // 0x315cc4: 0x8e4229d8  lw          $v0, 0x29D8($s2)
    ctx->pc = 0x315cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10712)));
label_315cc8:
    // 0x315cc8: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
label_315ccc:
    if (ctx->pc == 0x315CCCu) {
        ctx->pc = 0x315CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CC8u;
        // 0x315ccc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315CD0u;
        goto label_315cd0;
    }
    ctx->pc = 0x315CC8u;
    {
        const bool branch_taken_0x315cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CC8u;
        // 0x315ccc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315cc8) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315CD0u;
label_315cd0:
    // 0x315cd0: 0xc0b614a  jal         func_2D8528
label_315cd4:
    if (ctx->pc == 0x315CD4u) {
        ctx->pc = 0x315CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CD0u;
        // 0x315cd4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315CD8u;
        goto label_315cd8;
    }
    ctx->pc = 0x315CD0u;
    SET_GPR_U32(ctx, 31, 0x315CD8u);
    ctx->pc = 0x315CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315CD0u;
    // 0x315cd4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315CD0u, 0x315CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315CD8u;
label_315cd8:
    // 0x315cd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315cdc:
    // 0x315cdc: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315ce0:
    // 0x315ce0: 0x26314e38  addiu       $s1, $s1, 0x4E38
    ctx->pc = 0x315ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20024));
label_315ce4:
    // 0x315ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315ce8:
    // 0x315ce8: 0xc0ca318  jal         func_328C60
label_315cec:
    if (ctx->pc == 0x315CECu) {
        ctx->pc = 0x315CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CE8u;
        // 0x315cec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315CF0u;
        goto label_315cf0;
    }
    ctx->pc = 0x315CE8u;
    SET_GPR_U32(ctx, 31, 0x315CF0u);
    ctx->pc = 0x315CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315CE8u;
    // 0x315cec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315CE8u, 0x315CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315CF0u;
label_315cf0:
    // 0x315cf0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315cf4:
    // 0x315cf4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315cf8:
    // 0x315cf8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315cfc:
    // 0x315cfc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315d00:
    // 0x315d00: 0xc0c447a  jal         func_3111E8
label_315d04:
    if (ctx->pc == 0x315D04u) {
        ctx->pc = 0x315D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D00u;
        // 0x315d04: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D08u;
        goto label_315d08;
    }
    ctx->pc = 0x315D00u;
    SET_GPR_U32(ctx, 31, 0x315D08u);
    ctx->pc = 0x315D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315D00u;
    // 0x315d04: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315D00u, 0x315D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315D08u;
label_315d08:
    // 0x315d08: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315d08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315d0c:
    // 0x315d0c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315d10:
    // 0x315d10: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315d14:
    // 0x315d14: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315d18:
    // 0x315d18: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315d1c:
    // 0x315d1c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315d20:
    // 0x315d20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315d24:
    // 0x315d24: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315d28:
    // 0x315d28: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315d2c:
    // 0x315d2c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315d30:
    // 0x315d30: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315d34:
    // 0x315d34: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315d38:
    // 0x315d38: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315d3c:
    // 0x315d3c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315d3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315d40:
    // 0x315d40: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315d40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315d44:
    // 0x315d44: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315d44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315d48:
    // 0x315d48: 0xae5029d8  sw          $s0, 0x29D8($s2)
    ctx->pc = 0x315d48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10712), GPR_U32(ctx, 16));
label_315d4c:
    // 0x315d4c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315d50:
    // 0x315d50: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315d50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315d54:
    // 0x315d54: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315d58:
    // 0x315d58: 0x40f809  jalr        $v0
label_315d5c:
    if (ctx->pc == 0x315D5Cu) {
        ctx->pc = 0x315D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D58u;
        // 0x315d5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D60u;
        goto label_315d60;
    }
    ctx->pc = 0x315D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315D60u);
        ctx->pc = 0x315D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D58u;
        // 0x315d5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315D58u, 0x315D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315D60u;
label_315d60:
    // 0x315d60: 0x10000080  b           . + 4 + (0x80 << 2)
label_315d64:
    if (ctx->pc == 0x315D64u) {
        ctx->pc = 0x315D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D60u;
        // 0x315d64: 0x8e4229d8  lw          $v0, 0x29D8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10712)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D68u;
        goto label_315d68;
    }
    ctx->pc = 0x315D60u;
    {
        const bool branch_taken_0x315d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D60u;
        // 0x315d64: 0x8e4229d8  lw          $v0, 0x29D8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315d60) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315D68u;
label_315d68:
    // 0x315d68: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315d68u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315d6c:
    // 0x315d6c: 0x8e4229dc  lw          $v0, 0x29DC($s2)
    ctx->pc = 0x315d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10716)));
label_315d70:
    // 0x315d70: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
label_315d74:
    if (ctx->pc == 0x315D74u) {
        ctx->pc = 0x315D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D70u;
        // 0x315d74: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D78u;
        goto label_315d78;
    }
    ctx->pc = 0x315D70u;
    {
        const bool branch_taken_0x315d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D70u;
        // 0x315d74: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315d70) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315D78u;
label_315d78:
    // 0x315d78: 0xc0b614a  jal         func_2D8528
label_315d7c:
    if (ctx->pc == 0x315D7Cu) {
        ctx->pc = 0x315D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D78u;
        // 0x315d7c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D80u;
        goto label_315d80;
    }
    ctx->pc = 0x315D78u;
    SET_GPR_U32(ctx, 31, 0x315D80u);
    ctx->pc = 0x315D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315D78u;
    // 0x315d7c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315D78u, 0x315D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315D80u;
label_315d80:
    // 0x315d80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315d84:
    // 0x315d84: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315d84u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315d88:
    // 0x315d88: 0x263150a0  addiu       $s1, $s1, 0x50A0
    ctx->pc = 0x315d88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20640));
label_315d8c:
    // 0x315d8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315d90:
    // 0x315d90: 0xc0ca318  jal         func_328C60
label_315d94:
    if (ctx->pc == 0x315D94u) {
        ctx->pc = 0x315D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D90u;
        // 0x315d94: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D98u;
        goto label_315d98;
    }
    ctx->pc = 0x315D90u;
    SET_GPR_U32(ctx, 31, 0x315D98u);
    ctx->pc = 0x315D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315D90u;
    // 0x315d94: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315D90u, 0x315D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315D98u;
label_315d98:
    // 0x315d98: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315d9c:
    // 0x315d9c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315da0:
    // 0x315da0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315da4:
    // 0x315da4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315da8:
    // 0x315da8: 0xc0c447a  jal         func_3111E8
label_315dac:
    if (ctx->pc == 0x315DACu) {
        ctx->pc = 0x315DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315DA8u;
        // 0x315dac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315DB0u;
        goto label_315db0;
    }
    ctx->pc = 0x315DA8u;
    SET_GPR_U32(ctx, 31, 0x315DB0u);
    ctx->pc = 0x315DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315DA8u;
    // 0x315dac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315DA8u, 0x315DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315DB0u;
label_315db0:
    // 0x315db0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315db0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315db4:
    // 0x315db4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315db4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315db8:
    // 0x315db8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315dbc:
    // 0x315dbc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315dc0:
    // 0x315dc0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315dc4:
    // 0x315dc4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315dc8:
    // 0x315dc8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315dcc:
    // 0x315dcc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315dd0:
    // 0x315dd0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315dd4:
    // 0x315dd4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315dd8:
    // 0x315dd8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315ddc:
    // 0x315ddc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315de0:
    // 0x315de0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315de4:
    // 0x315de4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315de4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315de8:
    // 0x315de8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315dec:
    // 0x315dec: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315decu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315df0:
    // 0x315df0: 0xae5029dc  sw          $s0, 0x29DC($s2)
    ctx->pc = 0x315df0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10716), GPR_U32(ctx, 16));
label_315df4:
    // 0x315df4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315df8:
    // 0x315df8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315dfc:
    // 0x315dfc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315e00:
    // 0x315e00: 0x40f809  jalr        $v0
label_315e04:
    if (ctx->pc == 0x315E04u) {
        ctx->pc = 0x315E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E00u;
        // 0x315e04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E08u;
        goto label_315e08;
    }
    ctx->pc = 0x315E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315E08u);
        ctx->pc = 0x315E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E00u;
        // 0x315e04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315E00u, 0x315E08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315E08u;
label_315e08:
    // 0x315e08: 0x10000056  b           . + 4 + (0x56 << 2)
label_315e0c:
    if (ctx->pc == 0x315E0Cu) {
        ctx->pc = 0x315E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E08u;
        // 0x315e0c: 0x8e4229dc  lw          $v0, 0x29DC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E10u;
        goto label_315e10;
    }
    ctx->pc = 0x315E08u;
    {
        const bool branch_taken_0x315e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E08u;
        // 0x315e0c: 0x8e4229dc  lw          $v0, 0x29DC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315e08) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315E10u;
label_315e10:
    // 0x315e10: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315e10u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315e14:
    // 0x315e14: 0x8e4229e0  lw          $v0, 0x29E0($s2)
    ctx->pc = 0x315e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10720)));
label_315e18:
    // 0x315e18: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
label_315e1c:
    if (ctx->pc == 0x315E1Cu) {
        ctx->pc = 0x315E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E18u;
        // 0x315e1c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E20u;
        goto label_315e20;
    }
    ctx->pc = 0x315E18u;
    {
        const bool branch_taken_0x315e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E18u;
        // 0x315e1c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315e18) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315E20u;
label_315e20:
    // 0x315e20: 0xc0b614a  jal         func_2D8528
label_315e24:
    if (ctx->pc == 0x315E24u) {
        ctx->pc = 0x315E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E20u;
        // 0x315e24: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E28u;
        goto label_315e28;
    }
    ctx->pc = 0x315E20u;
    SET_GPR_U32(ctx, 31, 0x315E28u);
    ctx->pc = 0x315E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315E20u;
    // 0x315e24: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315E20u, 0x315E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315E28u;
label_315e28:
    // 0x315e28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315e2c:
    // 0x315e2c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315e2cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315e30:
    // 0x315e30: 0x26315328  addiu       $s1, $s1, 0x5328
    ctx->pc = 0x315e30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 21288));
label_315e34:
    // 0x315e34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315e38:
    // 0x315e38: 0xc0ca318  jal         func_328C60
label_315e3c:
    if (ctx->pc == 0x315E3Cu) {
        ctx->pc = 0x315E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E38u;
        // 0x315e3c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E40u;
        goto label_315e40;
    }
    ctx->pc = 0x315E38u;
    SET_GPR_U32(ctx, 31, 0x315E40u);
    ctx->pc = 0x315E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315E38u;
    // 0x315e3c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315E38u, 0x315E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315E40u;
label_315e40:
    // 0x315e40: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315e40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315e44:
    // 0x315e44: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315e48:
    // 0x315e48: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315e4c:
    // 0x315e4c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315e50:
    // 0x315e50: 0xc0c447a  jal         func_3111E8
label_315e54:
    if (ctx->pc == 0x315E54u) {
        ctx->pc = 0x315E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E50u;
        // 0x315e54: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E58u;
        goto label_315e58;
    }
    ctx->pc = 0x315E50u;
    SET_GPR_U32(ctx, 31, 0x315E58u);
    ctx->pc = 0x315E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315E50u;
    // 0x315e54: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315E50u, 0x315E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315E58u;
label_315e58:
    // 0x315e58: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315e58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315e5c:
    // 0x315e5c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315e60:
    // 0x315e60: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315e64:
    // 0x315e64: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315e64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315e68:
    // 0x315e68: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315e6c:
    // 0x315e6c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315e70:
    // 0x315e70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315e74:
    // 0x315e74: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315e78:
    // 0x315e78: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315e7c:
    // 0x315e7c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315e80:
    // 0x315e80: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315e84:
    // 0x315e84: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315e88:
    // 0x315e88: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315e8c:
    // 0x315e8c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315e8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315e90:
    // 0x315e90: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315e94:
    // 0x315e94: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315e94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315e98:
    // 0x315e98: 0xae5029e0  sw          $s0, 0x29E0($s2)
    ctx->pc = 0x315e98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10720), GPR_U32(ctx, 16));
label_315e9c:
    // 0x315e9c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315ea0:
    // 0x315ea0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315ea4:
    // 0x315ea4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315ea8:
    // 0x315ea8: 0x40f809  jalr        $v0
label_315eac:
    if (ctx->pc == 0x315EACu) {
        ctx->pc = 0x315EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EA8u;
        // 0x315eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315EB0u;
        goto label_315eb0;
    }
    ctx->pc = 0x315EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315EB0u);
        ctx->pc = 0x315EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EA8u;
        // 0x315eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315EA8u, 0x315EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315EB0u;
label_315eb0:
    // 0x315eb0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_315eb4:
    if (ctx->pc == 0x315EB4u) {
        ctx->pc = 0x315EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EB0u;
        // 0x315eb4: 0x8e4229e0  lw          $v0, 0x29E0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315EB8u;
        goto label_315eb8;
    }
    ctx->pc = 0x315EB0u;
    {
        const bool branch_taken_0x315eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EB0u;
        // 0x315eb4: 0x8e4229e0  lw          $v0, 0x29E0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315eb0) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315EB8u;
label_315eb8:
    // 0x315eb8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315eb8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315ebc:
    // 0x315ebc: 0x8e4229e4  lw          $v0, 0x29E4($s2)
    ctx->pc = 0x315ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10724)));
label_315ec0:
    // 0x315ec0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_315ec4:
    if (ctx->pc == 0x315EC4u) {
        ctx->pc = 0x315EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EC0u;
        // 0x315ec4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315EC8u;
        goto label_315ec8;
    }
    ctx->pc = 0x315EC0u;
    {
        const bool branch_taken_0x315ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EC0u;
        // 0x315ec4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315ec0) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315EC8u;
label_315ec8:
    // 0x315ec8: 0xc0b614a  jal         func_2D8528
label_315ecc:
    if (ctx->pc == 0x315ECCu) {
        ctx->pc = 0x315ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EC8u;
        // 0x315ecc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315ED0u;
        goto label_315ed0;
    }
    ctx->pc = 0x315EC8u;
    SET_GPR_U32(ctx, 31, 0x315ED0u);
    ctx->pc = 0x315ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315EC8u;
    // 0x315ecc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315EC8u, 0x315ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315ED0u;
label_315ed0:
    // 0x315ed0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315ed4:
    // 0x315ed4: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315ed4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315ed8:
    // 0x315ed8: 0x26315498  addiu       $s1, $s1, 0x5498
    ctx->pc = 0x315ed8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 21656));
label_315edc:
    // 0x315edc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315ee0:
    // 0x315ee0: 0xc0ca318  jal         func_328C60
label_315ee4:
    if (ctx->pc == 0x315EE4u) {
        ctx->pc = 0x315EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EE0u;
        // 0x315ee4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315EE8u;
        goto label_315ee8;
    }
    ctx->pc = 0x315EE0u;
    SET_GPR_U32(ctx, 31, 0x315EE8u);
    ctx->pc = 0x315EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315EE0u;
    // 0x315ee4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315EE0u, 0x315EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315EE8u;
label_315ee8:
    // 0x315ee8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315eec:
    // 0x315eec: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315ef0:
    // 0x315ef0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315ef4:
    // 0x315ef4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315ef8:
    // 0x315ef8: 0xc0c447a  jal         func_3111E8
label_315efc:
    if (ctx->pc == 0x315EFCu) {
        ctx->pc = 0x315EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EF8u;
        // 0x315efc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315F00u;
        goto label_315f00;
    }
    ctx->pc = 0x315EF8u;
    SET_GPR_U32(ctx, 31, 0x315F00u);
    ctx->pc = 0x315EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315EF8u;
    // 0x315efc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315EF8u, 0x315F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315F00u;
label_315f00:
    // 0x315f00: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315f00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315f04:
    // 0x315f04: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315f08:
    // 0x315f08: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315f0c:
    // 0x315f0c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315f10:
    // 0x315f10: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315f14:
    // 0x315f14: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315f14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315f18:
    // 0x315f18: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315f1c:
    // 0x315f1c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315f20:
    // 0x315f20: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315f24:
    // 0x315f24: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315f28:
    // 0x315f28: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315f2c:
    // 0x315f2c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315f30:
    // 0x315f30: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315f34:
    // 0x315f34: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315f34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315f38:
    // 0x315f38: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315f38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315f3c:
    // 0x315f3c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315f3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315f40:
    // 0x315f40: 0xae5029e4  sw          $s0, 0x29E4($s2)
    ctx->pc = 0x315f40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10724), GPR_U32(ctx, 16));
label_315f44:
    // 0x315f44: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315f48:
    // 0x315f48: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315f48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315f4c:
    // 0x315f4c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315f50:
    // 0x315f50: 0x40f809  jalr        $v0
label_315f54:
    if (ctx->pc == 0x315F54u) {
        ctx->pc = 0x315F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F50u;
        // 0x315f54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315F58u;
        goto label_315f58;
    }
    ctx->pc = 0x315F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315F58u);
        ctx->pc = 0x315F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F50u;
        // 0x315f54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315F50u, 0x315F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315F58u;
label_315f58:
    // 0x315f58: 0x10000002  b           . + 4 + (0x2 << 2)
label_315f5c:
    if (ctx->pc == 0x315F5Cu) {
        ctx->pc = 0x315F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F58u;
        // 0x315f5c: 0x8e4229e4  lw          $v0, 0x29E4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10724)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315F60u;
        goto label_315f60;
    }
    ctx->pc = 0x315F58u;
    {
        const bool branch_taken_0x315f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F58u;
        // 0x315f5c: 0x8e4229e4  lw          $v0, 0x29E4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315f58) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315F60u;
label_315f60:
    // 0x315f60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x315f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_315f64:
    // 0x315f64: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x315f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_315f68:
    // 0x315f68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x315f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_315f6c:
    // 0x315f6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x315f6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_315f70:
    // 0x315f70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x315f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_315f74:
    // 0x315f74: 0x3e00008  jr          $ra
label_315f78:
    if (ctx->pc == 0x315F78u) {
        ctx->pc = 0x315F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F74u;
        // 0x315f78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315F7Cu;
        goto label_fallthrough_0x315f74;
    }
    ctx->pc = 0x315F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x315F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F74u;
        // 0x315f78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x315f74:
    ctx->pc = 0x315F7Cu;
}
