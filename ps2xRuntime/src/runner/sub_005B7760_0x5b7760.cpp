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

// Function: sub_005B7760
// Address: 0x5b7760 - 0x5b8428
void sub_005B7760_0x5b7760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B7760_0x5b7760");
#endif

    switch (ctx->pc) {
        case 0x5b7760u: goto label_5b7760;
        case 0x5b7764u: goto label_5b7764;
        case 0x5b7768u: goto label_5b7768;
        case 0x5b776cu: goto label_5b776c;
        case 0x5b7770u: goto label_5b7770;
        case 0x5b7774u: goto label_5b7774;
        case 0x5b7778u: goto label_5b7778;
        case 0x5b777cu: goto label_5b777c;
        case 0x5b7780u: goto label_5b7780;
        case 0x5b7784u: goto label_5b7784;
        case 0x5b7788u: goto label_5b7788;
        case 0x5b778cu: goto label_5b778c;
        case 0x5b7790u: goto label_5b7790;
        case 0x5b7794u: goto label_5b7794;
        case 0x5b7798u: goto label_5b7798;
        case 0x5b779cu: goto label_5b779c;
        case 0x5b77a0u: goto label_5b77a0;
        case 0x5b77a4u: goto label_5b77a4;
        case 0x5b77a8u: goto label_5b77a8;
        case 0x5b77acu: goto label_5b77ac;
        case 0x5b77b0u: goto label_5b77b0;
        case 0x5b77b4u: goto label_5b77b4;
        case 0x5b77b8u: goto label_5b77b8;
        case 0x5b77bcu: goto label_5b77bc;
        case 0x5b77c0u: goto label_5b77c0;
        case 0x5b77c4u: goto label_5b77c4;
        case 0x5b77c8u: goto label_5b77c8;
        case 0x5b77ccu: goto label_5b77cc;
        case 0x5b77d0u: goto label_5b77d0;
        case 0x5b77d4u: goto label_5b77d4;
        case 0x5b77d8u: goto label_5b77d8;
        case 0x5b77dcu: goto label_5b77dc;
        case 0x5b77e0u: goto label_5b77e0;
        case 0x5b77e4u: goto label_5b77e4;
        case 0x5b77e8u: goto label_5b77e8;
        case 0x5b77ecu: goto label_5b77ec;
        case 0x5b77f0u: goto label_5b77f0;
        case 0x5b77f4u: goto label_5b77f4;
        case 0x5b77f8u: goto label_5b77f8;
        case 0x5b77fcu: goto label_5b77fc;
        case 0x5b7800u: goto label_5b7800;
        case 0x5b7804u: goto label_5b7804;
        case 0x5b7808u: goto label_5b7808;
        case 0x5b780cu: goto label_5b780c;
        case 0x5b7810u: goto label_5b7810;
        case 0x5b7814u: goto label_5b7814;
        case 0x5b7818u: goto label_5b7818;
        case 0x5b781cu: goto label_5b781c;
        case 0x5b7820u: goto label_5b7820;
        case 0x5b7824u: goto label_5b7824;
        case 0x5b7828u: goto label_5b7828;
        case 0x5b782cu: goto label_5b782c;
        case 0x5b7830u: goto label_5b7830;
        case 0x5b7834u: goto label_5b7834;
        case 0x5b7838u: goto label_5b7838;
        case 0x5b783cu: goto label_5b783c;
        case 0x5b7840u: goto label_5b7840;
        case 0x5b7844u: goto label_5b7844;
        case 0x5b7848u: goto label_5b7848;
        case 0x5b784cu: goto label_5b784c;
        case 0x5b7850u: goto label_5b7850;
        case 0x5b7854u: goto label_5b7854;
        case 0x5b7858u: goto label_5b7858;
        case 0x5b785cu: goto label_5b785c;
        case 0x5b7860u: goto label_5b7860;
        case 0x5b7864u: goto label_5b7864;
        case 0x5b7868u: goto label_5b7868;
        case 0x5b786cu: goto label_5b786c;
        case 0x5b7870u: goto label_5b7870;
        case 0x5b7874u: goto label_5b7874;
        case 0x5b7878u: goto label_5b7878;
        case 0x5b787cu: goto label_5b787c;
        case 0x5b7880u: goto label_5b7880;
        case 0x5b7884u: goto label_5b7884;
        case 0x5b7888u: goto label_5b7888;
        case 0x5b788cu: goto label_5b788c;
        case 0x5b7890u: goto label_5b7890;
        case 0x5b7894u: goto label_5b7894;
        case 0x5b7898u: goto label_5b7898;
        case 0x5b789cu: goto label_5b789c;
        case 0x5b78a0u: goto label_5b78a0;
        case 0x5b78a4u: goto label_5b78a4;
        case 0x5b78a8u: goto label_5b78a8;
        case 0x5b78acu: goto label_5b78ac;
        case 0x5b78b0u: goto label_5b78b0;
        case 0x5b78b4u: goto label_5b78b4;
        case 0x5b78b8u: goto label_5b78b8;
        case 0x5b78bcu: goto label_5b78bc;
        case 0x5b78c0u: goto label_5b78c0;
        case 0x5b78c4u: goto label_5b78c4;
        case 0x5b78c8u: goto label_5b78c8;
        case 0x5b78ccu: goto label_5b78cc;
        case 0x5b78d0u: goto label_5b78d0;
        case 0x5b78d4u: goto label_5b78d4;
        case 0x5b78d8u: goto label_5b78d8;
        case 0x5b78dcu: goto label_5b78dc;
        case 0x5b78e0u: goto label_5b78e0;
        case 0x5b78e4u: goto label_5b78e4;
        case 0x5b78e8u: goto label_5b78e8;
        case 0x5b78ecu: goto label_5b78ec;
        case 0x5b78f0u: goto label_5b78f0;
        case 0x5b78f4u: goto label_5b78f4;
        case 0x5b78f8u: goto label_5b78f8;
        case 0x5b78fcu: goto label_5b78fc;
        case 0x5b7900u: goto label_5b7900;
        case 0x5b7904u: goto label_5b7904;
        case 0x5b7908u: goto label_5b7908;
        case 0x5b790cu: goto label_5b790c;
        case 0x5b7910u: goto label_5b7910;
        case 0x5b7914u: goto label_5b7914;
        case 0x5b7918u: goto label_5b7918;
        case 0x5b791cu: goto label_5b791c;
        case 0x5b7920u: goto label_5b7920;
        case 0x5b7924u: goto label_5b7924;
        case 0x5b7928u: goto label_5b7928;
        case 0x5b792cu: goto label_5b792c;
        case 0x5b7930u: goto label_5b7930;
        case 0x5b7934u: goto label_5b7934;
        case 0x5b7938u: goto label_5b7938;
        case 0x5b793cu: goto label_5b793c;
        case 0x5b7940u: goto label_5b7940;
        case 0x5b7944u: goto label_5b7944;
        case 0x5b7948u: goto label_5b7948;
        case 0x5b794cu: goto label_5b794c;
        case 0x5b7950u: goto label_5b7950;
        case 0x5b7954u: goto label_5b7954;
        case 0x5b7958u: goto label_5b7958;
        case 0x5b795cu: goto label_5b795c;
        case 0x5b7960u: goto label_5b7960;
        case 0x5b7964u: goto label_5b7964;
        case 0x5b7968u: goto label_5b7968;
        case 0x5b796cu: goto label_5b796c;
        case 0x5b7970u: goto label_5b7970;
        case 0x5b7974u: goto label_5b7974;
        case 0x5b7978u: goto label_5b7978;
        case 0x5b797cu: goto label_5b797c;
        case 0x5b7980u: goto label_5b7980;
        case 0x5b7984u: goto label_5b7984;
        case 0x5b7988u: goto label_5b7988;
        case 0x5b798cu: goto label_5b798c;
        case 0x5b7990u: goto label_5b7990;
        case 0x5b7994u: goto label_5b7994;
        case 0x5b7998u: goto label_5b7998;
        case 0x5b799cu: goto label_5b799c;
        case 0x5b79a0u: goto label_5b79a0;
        case 0x5b79a4u: goto label_5b79a4;
        case 0x5b79a8u: goto label_5b79a8;
        case 0x5b79acu: goto label_5b79ac;
        case 0x5b79b0u: goto label_5b79b0;
        case 0x5b79b4u: goto label_5b79b4;
        case 0x5b79b8u: goto label_5b79b8;
        case 0x5b79bcu: goto label_5b79bc;
        case 0x5b79c0u: goto label_5b79c0;
        case 0x5b79c4u: goto label_5b79c4;
        case 0x5b79c8u: goto label_5b79c8;
        case 0x5b79ccu: goto label_5b79cc;
        case 0x5b79d0u: goto label_5b79d0;
        case 0x5b79d4u: goto label_5b79d4;
        case 0x5b79d8u: goto label_5b79d8;
        case 0x5b79dcu: goto label_5b79dc;
        case 0x5b79e0u: goto label_5b79e0;
        case 0x5b79e4u: goto label_5b79e4;
        case 0x5b79e8u: goto label_5b79e8;
        case 0x5b79ecu: goto label_5b79ec;
        case 0x5b79f0u: goto label_5b79f0;
        case 0x5b79f4u: goto label_5b79f4;
        case 0x5b79f8u: goto label_5b79f8;
        case 0x5b79fcu: goto label_5b79fc;
        case 0x5b7a00u: goto label_5b7a00;
        case 0x5b7a04u: goto label_5b7a04;
        case 0x5b7a08u: goto label_5b7a08;
        case 0x5b7a0cu: goto label_5b7a0c;
        case 0x5b7a10u: goto label_5b7a10;
        case 0x5b7a14u: goto label_5b7a14;
        case 0x5b7a18u: goto label_5b7a18;
        case 0x5b7a1cu: goto label_5b7a1c;
        case 0x5b7a20u: goto label_5b7a20;
        case 0x5b7a24u: goto label_5b7a24;
        case 0x5b7a28u: goto label_5b7a28;
        case 0x5b7a2cu: goto label_5b7a2c;
        case 0x5b7a30u: goto label_5b7a30;
        case 0x5b7a34u: goto label_5b7a34;
        case 0x5b7a38u: goto label_5b7a38;
        case 0x5b7a3cu: goto label_5b7a3c;
        case 0x5b7a40u: goto label_5b7a40;
        case 0x5b7a44u: goto label_5b7a44;
        case 0x5b7a48u: goto label_5b7a48;
        case 0x5b7a4cu: goto label_5b7a4c;
        case 0x5b7a50u: goto label_5b7a50;
        case 0x5b7a54u: goto label_5b7a54;
        case 0x5b7a58u: goto label_5b7a58;
        case 0x5b7a5cu: goto label_5b7a5c;
        case 0x5b7a60u: goto label_5b7a60;
        case 0x5b7a64u: goto label_5b7a64;
        case 0x5b7a68u: goto label_5b7a68;
        case 0x5b7a6cu: goto label_5b7a6c;
        case 0x5b7a70u: goto label_5b7a70;
        case 0x5b7a74u: goto label_5b7a74;
        case 0x5b7a78u: goto label_5b7a78;
        case 0x5b7a7cu: goto label_5b7a7c;
        case 0x5b7a80u: goto label_5b7a80;
        case 0x5b7a84u: goto label_5b7a84;
        case 0x5b7a88u: goto label_5b7a88;
        case 0x5b7a8cu: goto label_5b7a8c;
        case 0x5b7a90u: goto label_5b7a90;
        case 0x5b7a94u: goto label_5b7a94;
        case 0x5b7a98u: goto label_5b7a98;
        case 0x5b7a9cu: goto label_5b7a9c;
        case 0x5b7aa0u: goto label_5b7aa0;
        case 0x5b7aa4u: goto label_5b7aa4;
        case 0x5b7aa8u: goto label_5b7aa8;
        case 0x5b7aacu: goto label_5b7aac;
        case 0x5b7ab0u: goto label_5b7ab0;
        case 0x5b7ab4u: goto label_5b7ab4;
        case 0x5b7ab8u: goto label_5b7ab8;
        case 0x5b7abcu: goto label_5b7abc;
        case 0x5b7ac0u: goto label_5b7ac0;
        case 0x5b7ac4u: goto label_5b7ac4;
        case 0x5b7ac8u: goto label_5b7ac8;
        case 0x5b7accu: goto label_5b7acc;
        case 0x5b7ad0u: goto label_5b7ad0;
        case 0x5b7ad4u: goto label_5b7ad4;
        case 0x5b7ad8u: goto label_5b7ad8;
        case 0x5b7adcu: goto label_5b7adc;
        case 0x5b7ae0u: goto label_5b7ae0;
        case 0x5b7ae4u: goto label_5b7ae4;
        case 0x5b7ae8u: goto label_5b7ae8;
        case 0x5b7aecu: goto label_5b7aec;
        case 0x5b7af0u: goto label_5b7af0;
        case 0x5b7af4u: goto label_5b7af4;
        case 0x5b7af8u: goto label_5b7af8;
        case 0x5b7afcu: goto label_5b7afc;
        case 0x5b7b00u: goto label_5b7b00;
        case 0x5b7b04u: goto label_5b7b04;
        case 0x5b7b08u: goto label_5b7b08;
        case 0x5b7b0cu: goto label_5b7b0c;
        case 0x5b7b10u: goto label_5b7b10;
        case 0x5b7b14u: goto label_5b7b14;
        case 0x5b7b18u: goto label_5b7b18;
        case 0x5b7b1cu: goto label_5b7b1c;
        case 0x5b7b20u: goto label_5b7b20;
        case 0x5b7b24u: goto label_5b7b24;
        case 0x5b7b28u: goto label_5b7b28;
        case 0x5b7b2cu: goto label_5b7b2c;
        case 0x5b7b30u: goto label_5b7b30;
        case 0x5b7b34u: goto label_5b7b34;
        case 0x5b7b38u: goto label_5b7b38;
        case 0x5b7b3cu: goto label_5b7b3c;
        case 0x5b7b40u: goto label_5b7b40;
        case 0x5b7b44u: goto label_5b7b44;
        case 0x5b7b48u: goto label_5b7b48;
        case 0x5b7b4cu: goto label_5b7b4c;
        case 0x5b7b50u: goto label_5b7b50;
        case 0x5b7b54u: goto label_5b7b54;
        case 0x5b7b58u: goto label_5b7b58;
        case 0x5b7b5cu: goto label_5b7b5c;
        case 0x5b7b60u: goto label_5b7b60;
        case 0x5b7b64u: goto label_5b7b64;
        case 0x5b7b68u: goto label_5b7b68;
        case 0x5b7b6cu: goto label_5b7b6c;
        case 0x5b7b70u: goto label_5b7b70;
        case 0x5b7b74u: goto label_5b7b74;
        case 0x5b7b78u: goto label_5b7b78;
        case 0x5b7b7cu: goto label_5b7b7c;
        case 0x5b7b80u: goto label_5b7b80;
        case 0x5b7b84u: goto label_5b7b84;
        case 0x5b7b88u: goto label_5b7b88;
        case 0x5b7b8cu: goto label_5b7b8c;
        case 0x5b7b90u: goto label_5b7b90;
        case 0x5b7b94u: goto label_5b7b94;
        case 0x5b7b98u: goto label_5b7b98;
        case 0x5b7b9cu: goto label_5b7b9c;
        case 0x5b7ba0u: goto label_5b7ba0;
        case 0x5b7ba4u: goto label_5b7ba4;
        case 0x5b7ba8u: goto label_5b7ba8;
        case 0x5b7bacu: goto label_5b7bac;
        case 0x5b7bb0u: goto label_5b7bb0;
        case 0x5b7bb4u: goto label_5b7bb4;
        case 0x5b7bb8u: goto label_5b7bb8;
        case 0x5b7bbcu: goto label_5b7bbc;
        case 0x5b7bc0u: goto label_5b7bc0;
        case 0x5b7bc4u: goto label_5b7bc4;
        case 0x5b7bc8u: goto label_5b7bc8;
        case 0x5b7bccu: goto label_5b7bcc;
        case 0x5b7bd0u: goto label_5b7bd0;
        case 0x5b7bd4u: goto label_5b7bd4;
        case 0x5b7bd8u: goto label_5b7bd8;
        case 0x5b7bdcu: goto label_5b7bdc;
        case 0x5b7be0u: goto label_5b7be0;
        case 0x5b7be4u: goto label_5b7be4;
        case 0x5b7be8u: goto label_5b7be8;
        case 0x5b7becu: goto label_5b7bec;
        case 0x5b7bf0u: goto label_5b7bf0;
        case 0x5b7bf4u: goto label_5b7bf4;
        case 0x5b7bf8u: goto label_5b7bf8;
        case 0x5b7bfcu: goto label_5b7bfc;
        case 0x5b7c00u: goto label_5b7c00;
        case 0x5b7c04u: goto label_5b7c04;
        case 0x5b7c08u: goto label_5b7c08;
        case 0x5b7c0cu: goto label_5b7c0c;
        case 0x5b7c10u: goto label_5b7c10;
        case 0x5b7c14u: goto label_5b7c14;
        case 0x5b7c18u: goto label_5b7c18;
        case 0x5b7c1cu: goto label_5b7c1c;
        case 0x5b7c20u: goto label_5b7c20;
        case 0x5b7c24u: goto label_5b7c24;
        case 0x5b7c28u: goto label_5b7c28;
        case 0x5b7c2cu: goto label_5b7c2c;
        case 0x5b7c30u: goto label_5b7c30;
        case 0x5b7c34u: goto label_5b7c34;
        case 0x5b7c38u: goto label_5b7c38;
        case 0x5b7c3cu: goto label_5b7c3c;
        case 0x5b7c40u: goto label_5b7c40;
        case 0x5b7c44u: goto label_5b7c44;
        case 0x5b7c48u: goto label_5b7c48;
        case 0x5b7c4cu: goto label_5b7c4c;
        case 0x5b7c50u: goto label_5b7c50;
        case 0x5b7c54u: goto label_5b7c54;
        case 0x5b7c58u: goto label_5b7c58;
        case 0x5b7c5cu: goto label_5b7c5c;
        case 0x5b7c60u: goto label_5b7c60;
        case 0x5b7c64u: goto label_5b7c64;
        case 0x5b7c68u: goto label_5b7c68;
        case 0x5b7c6cu: goto label_5b7c6c;
        case 0x5b7c70u: goto label_5b7c70;
        case 0x5b7c74u: goto label_5b7c74;
        case 0x5b7c78u: goto label_5b7c78;
        case 0x5b7c7cu: goto label_5b7c7c;
        case 0x5b7c80u: goto label_5b7c80;
        case 0x5b7c84u: goto label_5b7c84;
        case 0x5b7c88u: goto label_5b7c88;
        case 0x5b7c8cu: goto label_5b7c8c;
        case 0x5b7c90u: goto label_5b7c90;
        case 0x5b7c94u: goto label_5b7c94;
        case 0x5b7c98u: goto label_5b7c98;
        case 0x5b7c9cu: goto label_5b7c9c;
        case 0x5b7ca0u: goto label_5b7ca0;
        case 0x5b7ca4u: goto label_5b7ca4;
        case 0x5b7ca8u: goto label_5b7ca8;
        case 0x5b7cacu: goto label_5b7cac;
        case 0x5b7cb0u: goto label_5b7cb0;
        case 0x5b7cb4u: goto label_5b7cb4;
        case 0x5b7cb8u: goto label_5b7cb8;
        case 0x5b7cbcu: goto label_5b7cbc;
        case 0x5b7cc0u: goto label_5b7cc0;
        case 0x5b7cc4u: goto label_5b7cc4;
        case 0x5b7cc8u: goto label_5b7cc8;
        case 0x5b7cccu: goto label_5b7ccc;
        case 0x5b7cd0u: goto label_5b7cd0;
        case 0x5b7cd4u: goto label_5b7cd4;
        case 0x5b7cd8u: goto label_5b7cd8;
        case 0x5b7cdcu: goto label_5b7cdc;
        case 0x5b7ce0u: goto label_5b7ce0;
        case 0x5b7ce4u: goto label_5b7ce4;
        case 0x5b7ce8u: goto label_5b7ce8;
        case 0x5b7cecu: goto label_5b7cec;
        case 0x5b7cf0u: goto label_5b7cf0;
        case 0x5b7cf4u: goto label_5b7cf4;
        case 0x5b7cf8u: goto label_5b7cf8;
        case 0x5b7cfcu: goto label_5b7cfc;
        case 0x5b7d00u: goto label_5b7d00;
        case 0x5b7d04u: goto label_5b7d04;
        case 0x5b7d08u: goto label_5b7d08;
        case 0x5b7d0cu: goto label_5b7d0c;
        case 0x5b7d10u: goto label_5b7d10;
        case 0x5b7d14u: goto label_5b7d14;
        case 0x5b7d18u: goto label_5b7d18;
        case 0x5b7d1cu: goto label_5b7d1c;
        case 0x5b7d20u: goto label_5b7d20;
        case 0x5b7d24u: goto label_5b7d24;
        case 0x5b7d28u: goto label_5b7d28;
        case 0x5b7d2cu: goto label_5b7d2c;
        case 0x5b7d30u: goto label_5b7d30;
        case 0x5b7d34u: goto label_5b7d34;
        case 0x5b7d38u: goto label_5b7d38;
        case 0x5b7d3cu: goto label_5b7d3c;
        case 0x5b7d40u: goto label_5b7d40;
        case 0x5b7d44u: goto label_5b7d44;
        case 0x5b7d48u: goto label_5b7d48;
        case 0x5b7d4cu: goto label_5b7d4c;
        case 0x5b7d50u: goto label_5b7d50;
        case 0x5b7d54u: goto label_5b7d54;
        case 0x5b7d58u: goto label_5b7d58;
        case 0x5b7d5cu: goto label_5b7d5c;
        case 0x5b7d60u: goto label_5b7d60;
        case 0x5b7d64u: goto label_5b7d64;
        case 0x5b7d68u: goto label_5b7d68;
        case 0x5b7d6cu: goto label_5b7d6c;
        case 0x5b7d70u: goto label_5b7d70;
        case 0x5b7d74u: goto label_5b7d74;
        case 0x5b7d78u: goto label_5b7d78;
        case 0x5b7d7cu: goto label_5b7d7c;
        case 0x5b7d80u: goto label_5b7d80;
        case 0x5b7d84u: goto label_5b7d84;
        case 0x5b7d88u: goto label_5b7d88;
        case 0x5b7d8cu: goto label_5b7d8c;
        case 0x5b7d90u: goto label_5b7d90;
        case 0x5b7d94u: goto label_5b7d94;
        case 0x5b7d98u: goto label_5b7d98;
        case 0x5b7d9cu: goto label_5b7d9c;
        case 0x5b7da0u: goto label_5b7da0;
        case 0x5b7da4u: goto label_5b7da4;
        case 0x5b7da8u: goto label_5b7da8;
        case 0x5b7dacu: goto label_5b7dac;
        case 0x5b7db0u: goto label_5b7db0;
        case 0x5b7db4u: goto label_5b7db4;
        case 0x5b7db8u: goto label_5b7db8;
        case 0x5b7dbcu: goto label_5b7dbc;
        case 0x5b7dc0u: goto label_5b7dc0;
        case 0x5b7dc4u: goto label_5b7dc4;
        case 0x5b7dc8u: goto label_5b7dc8;
        case 0x5b7dccu: goto label_5b7dcc;
        case 0x5b7dd0u: goto label_5b7dd0;
        case 0x5b7dd4u: goto label_5b7dd4;
        case 0x5b7dd8u: goto label_5b7dd8;
        case 0x5b7ddcu: goto label_5b7ddc;
        case 0x5b7de0u: goto label_5b7de0;
        case 0x5b7de4u: goto label_5b7de4;
        case 0x5b7de8u: goto label_5b7de8;
        case 0x5b7decu: goto label_5b7dec;
        case 0x5b7df0u: goto label_5b7df0;
        case 0x5b7df4u: goto label_5b7df4;
        case 0x5b7df8u: goto label_5b7df8;
        case 0x5b7dfcu: goto label_5b7dfc;
        case 0x5b7e00u: goto label_5b7e00;
        case 0x5b7e04u: goto label_5b7e04;
        case 0x5b7e08u: goto label_5b7e08;
        case 0x5b7e0cu: goto label_5b7e0c;
        case 0x5b7e10u: goto label_5b7e10;
        case 0x5b7e14u: goto label_5b7e14;
        case 0x5b7e18u: goto label_5b7e18;
        case 0x5b7e1cu: goto label_5b7e1c;
        case 0x5b7e20u: goto label_5b7e20;
        case 0x5b7e24u: goto label_5b7e24;
        case 0x5b7e28u: goto label_5b7e28;
        case 0x5b7e2cu: goto label_5b7e2c;
        case 0x5b7e30u: goto label_5b7e30;
        case 0x5b7e34u: goto label_5b7e34;
        case 0x5b7e38u: goto label_5b7e38;
        case 0x5b7e3cu: goto label_5b7e3c;
        case 0x5b7e40u: goto label_5b7e40;
        case 0x5b7e44u: goto label_5b7e44;
        case 0x5b7e48u: goto label_5b7e48;
        case 0x5b7e4cu: goto label_5b7e4c;
        case 0x5b7e50u: goto label_5b7e50;
        case 0x5b7e54u: goto label_5b7e54;
        case 0x5b7e58u: goto label_5b7e58;
        case 0x5b7e5cu: goto label_5b7e5c;
        case 0x5b7e60u: goto label_5b7e60;
        case 0x5b7e64u: goto label_5b7e64;
        case 0x5b7e68u: goto label_5b7e68;
        case 0x5b7e6cu: goto label_5b7e6c;
        case 0x5b7e70u: goto label_5b7e70;
        case 0x5b7e74u: goto label_5b7e74;
        case 0x5b7e78u: goto label_5b7e78;
        case 0x5b7e7cu: goto label_5b7e7c;
        case 0x5b7e80u: goto label_5b7e80;
        case 0x5b7e84u: goto label_5b7e84;
        case 0x5b7e88u: goto label_5b7e88;
        case 0x5b7e8cu: goto label_5b7e8c;
        case 0x5b7e90u: goto label_5b7e90;
        case 0x5b7e94u: goto label_5b7e94;
        case 0x5b7e98u: goto label_5b7e98;
        case 0x5b7e9cu: goto label_5b7e9c;
        case 0x5b7ea0u: goto label_5b7ea0;
        case 0x5b7ea4u: goto label_5b7ea4;
        case 0x5b7ea8u: goto label_5b7ea8;
        case 0x5b7eacu: goto label_5b7eac;
        case 0x5b7eb0u: goto label_5b7eb0;
        case 0x5b7eb4u: goto label_5b7eb4;
        case 0x5b7eb8u: goto label_5b7eb8;
        case 0x5b7ebcu: goto label_5b7ebc;
        case 0x5b7ec0u: goto label_5b7ec0;
        case 0x5b7ec4u: goto label_5b7ec4;
        case 0x5b7ec8u: goto label_5b7ec8;
        case 0x5b7eccu: goto label_5b7ecc;
        case 0x5b7ed0u: goto label_5b7ed0;
        case 0x5b7ed4u: goto label_5b7ed4;
        case 0x5b7ed8u: goto label_5b7ed8;
        case 0x5b7edcu: goto label_5b7edc;
        case 0x5b7ee0u: goto label_5b7ee0;
        case 0x5b7ee4u: goto label_5b7ee4;
        case 0x5b7ee8u: goto label_5b7ee8;
        case 0x5b7eecu: goto label_5b7eec;
        case 0x5b7ef0u: goto label_5b7ef0;
        case 0x5b7ef4u: goto label_5b7ef4;
        case 0x5b7ef8u: goto label_5b7ef8;
        case 0x5b7efcu: goto label_5b7efc;
        case 0x5b7f00u: goto label_5b7f00;
        case 0x5b7f04u: goto label_5b7f04;
        case 0x5b7f08u: goto label_5b7f08;
        case 0x5b7f0cu: goto label_5b7f0c;
        case 0x5b7f10u: goto label_5b7f10;
        case 0x5b7f14u: goto label_5b7f14;
        case 0x5b7f18u: goto label_5b7f18;
        case 0x5b7f1cu: goto label_5b7f1c;
        case 0x5b7f20u: goto label_5b7f20;
        case 0x5b7f24u: goto label_5b7f24;
        case 0x5b7f28u: goto label_5b7f28;
        case 0x5b7f2cu: goto label_5b7f2c;
        case 0x5b7f30u: goto label_5b7f30;
        case 0x5b7f34u: goto label_5b7f34;
        case 0x5b7f38u: goto label_5b7f38;
        case 0x5b7f3cu: goto label_5b7f3c;
        case 0x5b7f40u: goto label_5b7f40;
        case 0x5b7f44u: goto label_5b7f44;
        case 0x5b7f48u: goto label_5b7f48;
        case 0x5b7f4cu: goto label_5b7f4c;
        case 0x5b7f50u: goto label_5b7f50;
        case 0x5b7f54u: goto label_5b7f54;
        case 0x5b7f58u: goto label_5b7f58;
        case 0x5b7f5cu: goto label_5b7f5c;
        case 0x5b7f60u: goto label_5b7f60;
        case 0x5b7f64u: goto label_5b7f64;
        case 0x5b7f68u: goto label_5b7f68;
        case 0x5b7f6cu: goto label_5b7f6c;
        case 0x5b7f70u: goto label_5b7f70;
        case 0x5b7f74u: goto label_5b7f74;
        case 0x5b7f78u: goto label_5b7f78;
        case 0x5b7f7cu: goto label_5b7f7c;
        case 0x5b7f80u: goto label_5b7f80;
        case 0x5b7f84u: goto label_5b7f84;
        case 0x5b7f88u: goto label_5b7f88;
        case 0x5b7f8cu: goto label_5b7f8c;
        case 0x5b7f90u: goto label_5b7f90;
        case 0x5b7f94u: goto label_5b7f94;
        case 0x5b7f98u: goto label_5b7f98;
        case 0x5b7f9cu: goto label_5b7f9c;
        case 0x5b7fa0u: goto label_5b7fa0;
        case 0x5b7fa4u: goto label_5b7fa4;
        case 0x5b7fa8u: goto label_5b7fa8;
        case 0x5b7facu: goto label_5b7fac;
        case 0x5b7fb0u: goto label_5b7fb0;
        case 0x5b7fb4u: goto label_5b7fb4;
        case 0x5b7fb8u: goto label_5b7fb8;
        case 0x5b7fbcu: goto label_5b7fbc;
        case 0x5b7fc0u: goto label_5b7fc0;
        case 0x5b7fc4u: goto label_5b7fc4;
        case 0x5b7fc8u: goto label_5b7fc8;
        case 0x5b7fccu: goto label_5b7fcc;
        case 0x5b7fd0u: goto label_5b7fd0;
        case 0x5b7fd4u: goto label_5b7fd4;
        case 0x5b7fd8u: goto label_5b7fd8;
        case 0x5b7fdcu: goto label_5b7fdc;
        case 0x5b7fe0u: goto label_5b7fe0;
        case 0x5b7fe4u: goto label_5b7fe4;
        case 0x5b7fe8u: goto label_5b7fe8;
        case 0x5b7fecu: goto label_5b7fec;
        case 0x5b7ff0u: goto label_5b7ff0;
        case 0x5b7ff4u: goto label_5b7ff4;
        case 0x5b7ff8u: goto label_5b7ff8;
        case 0x5b7ffcu: goto label_5b7ffc;
        case 0x5b8000u: goto label_5b8000;
        case 0x5b8004u: goto label_5b8004;
        case 0x5b8008u: goto label_5b8008;
        case 0x5b800cu: goto label_5b800c;
        case 0x5b8010u: goto label_5b8010;
        case 0x5b8014u: goto label_5b8014;
        case 0x5b8018u: goto label_5b8018;
        case 0x5b801cu: goto label_5b801c;
        case 0x5b8020u: goto label_5b8020;
        case 0x5b8024u: goto label_5b8024;
        case 0x5b8028u: goto label_5b8028;
        case 0x5b802cu: goto label_5b802c;
        case 0x5b8030u: goto label_5b8030;
        case 0x5b8034u: goto label_5b8034;
        case 0x5b8038u: goto label_5b8038;
        case 0x5b803cu: goto label_5b803c;
        case 0x5b8040u: goto label_5b8040;
        case 0x5b8044u: goto label_5b8044;
        case 0x5b8048u: goto label_5b8048;
        case 0x5b804cu: goto label_5b804c;
        case 0x5b8050u: goto label_5b8050;
        case 0x5b8054u: goto label_5b8054;
        case 0x5b8058u: goto label_5b8058;
        case 0x5b805cu: goto label_5b805c;
        case 0x5b8060u: goto label_5b8060;
        case 0x5b8064u: goto label_5b8064;
        case 0x5b8068u: goto label_5b8068;
        case 0x5b806cu: goto label_5b806c;
        case 0x5b8070u: goto label_5b8070;
        case 0x5b8074u: goto label_5b8074;
        case 0x5b8078u: goto label_5b8078;
        case 0x5b807cu: goto label_5b807c;
        case 0x5b8080u: goto label_5b8080;
        case 0x5b8084u: goto label_5b8084;
        case 0x5b8088u: goto label_5b8088;
        case 0x5b808cu: goto label_5b808c;
        case 0x5b8090u: goto label_5b8090;
        case 0x5b8094u: goto label_5b8094;
        case 0x5b8098u: goto label_5b8098;
        case 0x5b809cu: goto label_5b809c;
        case 0x5b80a0u: goto label_5b80a0;
        case 0x5b80a4u: goto label_5b80a4;
        case 0x5b80a8u: goto label_5b80a8;
        case 0x5b80acu: goto label_5b80ac;
        case 0x5b80b0u: goto label_5b80b0;
        case 0x5b80b4u: goto label_5b80b4;
        case 0x5b80b8u: goto label_5b80b8;
        case 0x5b80bcu: goto label_5b80bc;
        case 0x5b80c0u: goto label_5b80c0;
        case 0x5b80c4u: goto label_5b80c4;
        case 0x5b80c8u: goto label_5b80c8;
        case 0x5b80ccu: goto label_5b80cc;
        case 0x5b80d0u: goto label_5b80d0;
        case 0x5b80d4u: goto label_5b80d4;
        case 0x5b80d8u: goto label_5b80d8;
        case 0x5b80dcu: goto label_5b80dc;
        case 0x5b80e0u: goto label_5b80e0;
        case 0x5b80e4u: goto label_5b80e4;
        case 0x5b80e8u: goto label_5b80e8;
        case 0x5b80ecu: goto label_5b80ec;
        case 0x5b80f0u: goto label_5b80f0;
        case 0x5b80f4u: goto label_5b80f4;
        case 0x5b80f8u: goto label_5b80f8;
        case 0x5b80fcu: goto label_5b80fc;
        case 0x5b8100u: goto label_5b8100;
        case 0x5b8104u: goto label_5b8104;
        case 0x5b8108u: goto label_5b8108;
        case 0x5b810cu: goto label_5b810c;
        case 0x5b8110u: goto label_5b8110;
        case 0x5b8114u: goto label_5b8114;
        case 0x5b8118u: goto label_5b8118;
        case 0x5b811cu: goto label_5b811c;
        case 0x5b8120u: goto label_5b8120;
        case 0x5b8124u: goto label_5b8124;
        case 0x5b8128u: goto label_5b8128;
        case 0x5b812cu: goto label_5b812c;
        case 0x5b8130u: goto label_5b8130;
        case 0x5b8134u: goto label_5b8134;
        case 0x5b8138u: goto label_5b8138;
        case 0x5b813cu: goto label_5b813c;
        case 0x5b8140u: goto label_5b8140;
        case 0x5b8144u: goto label_5b8144;
        case 0x5b8148u: goto label_5b8148;
        case 0x5b814cu: goto label_5b814c;
        case 0x5b8150u: goto label_5b8150;
        case 0x5b8154u: goto label_5b8154;
        case 0x5b8158u: goto label_5b8158;
        case 0x5b815cu: goto label_5b815c;
        case 0x5b8160u: goto label_5b8160;
        case 0x5b8164u: goto label_5b8164;
        case 0x5b8168u: goto label_5b8168;
        case 0x5b816cu: goto label_5b816c;
        case 0x5b8170u: goto label_5b8170;
        case 0x5b8174u: goto label_5b8174;
        case 0x5b8178u: goto label_5b8178;
        case 0x5b817cu: goto label_5b817c;
        case 0x5b8180u: goto label_5b8180;
        case 0x5b8184u: goto label_5b8184;
        case 0x5b8188u: goto label_5b8188;
        case 0x5b818cu: goto label_5b818c;
        case 0x5b8190u: goto label_5b8190;
        case 0x5b8194u: goto label_5b8194;
        case 0x5b8198u: goto label_5b8198;
        case 0x5b819cu: goto label_5b819c;
        case 0x5b81a0u: goto label_5b81a0;
        case 0x5b81a4u: goto label_5b81a4;
        case 0x5b81a8u: goto label_5b81a8;
        case 0x5b81acu: goto label_5b81ac;
        case 0x5b81b0u: goto label_5b81b0;
        case 0x5b81b4u: goto label_5b81b4;
        case 0x5b81b8u: goto label_5b81b8;
        case 0x5b81bcu: goto label_5b81bc;
        case 0x5b81c0u: goto label_5b81c0;
        case 0x5b81c4u: goto label_5b81c4;
        case 0x5b81c8u: goto label_5b81c8;
        case 0x5b81ccu: goto label_5b81cc;
        case 0x5b81d0u: goto label_5b81d0;
        case 0x5b81d4u: goto label_5b81d4;
        case 0x5b81d8u: goto label_5b81d8;
        case 0x5b81dcu: goto label_5b81dc;
        case 0x5b81e0u: goto label_5b81e0;
        case 0x5b81e4u: goto label_5b81e4;
        case 0x5b81e8u: goto label_5b81e8;
        case 0x5b81ecu: goto label_5b81ec;
        case 0x5b81f0u: goto label_5b81f0;
        case 0x5b81f4u: goto label_5b81f4;
        case 0x5b81f8u: goto label_5b81f8;
        case 0x5b81fcu: goto label_5b81fc;
        case 0x5b8200u: goto label_5b8200;
        case 0x5b8204u: goto label_5b8204;
        case 0x5b8208u: goto label_5b8208;
        case 0x5b820cu: goto label_5b820c;
        case 0x5b8210u: goto label_5b8210;
        case 0x5b8214u: goto label_5b8214;
        case 0x5b8218u: goto label_5b8218;
        case 0x5b821cu: goto label_5b821c;
        case 0x5b8220u: goto label_5b8220;
        case 0x5b8224u: goto label_5b8224;
        case 0x5b8228u: goto label_5b8228;
        case 0x5b822cu: goto label_5b822c;
        case 0x5b8230u: goto label_5b8230;
        case 0x5b8234u: goto label_5b8234;
        case 0x5b8238u: goto label_5b8238;
        case 0x5b823cu: goto label_5b823c;
        case 0x5b8240u: goto label_5b8240;
        case 0x5b8244u: goto label_5b8244;
        case 0x5b8248u: goto label_5b8248;
        case 0x5b824cu: goto label_5b824c;
        case 0x5b8250u: goto label_5b8250;
        case 0x5b8254u: goto label_5b8254;
        case 0x5b8258u: goto label_5b8258;
        case 0x5b825cu: goto label_5b825c;
        case 0x5b8260u: goto label_5b8260;
        case 0x5b8264u: goto label_5b8264;
        case 0x5b8268u: goto label_5b8268;
        case 0x5b826cu: goto label_5b826c;
        case 0x5b8270u: goto label_5b8270;
        case 0x5b8274u: goto label_5b8274;
        case 0x5b8278u: goto label_5b8278;
        case 0x5b827cu: goto label_5b827c;
        case 0x5b8280u: goto label_5b8280;
        case 0x5b8284u: goto label_5b8284;
        case 0x5b8288u: goto label_5b8288;
        case 0x5b828cu: goto label_5b828c;
        case 0x5b8290u: goto label_5b8290;
        case 0x5b8294u: goto label_5b8294;
        case 0x5b8298u: goto label_5b8298;
        case 0x5b829cu: goto label_5b829c;
        case 0x5b82a0u: goto label_5b82a0;
        case 0x5b82a4u: goto label_5b82a4;
        case 0x5b82a8u: goto label_5b82a8;
        case 0x5b82acu: goto label_5b82ac;
        case 0x5b82b0u: goto label_5b82b0;
        case 0x5b82b4u: goto label_5b82b4;
        case 0x5b82b8u: goto label_5b82b8;
        case 0x5b82bcu: goto label_5b82bc;
        case 0x5b82c0u: goto label_5b82c0;
        case 0x5b82c4u: goto label_5b82c4;
        case 0x5b82c8u: goto label_5b82c8;
        case 0x5b82ccu: goto label_5b82cc;
        case 0x5b82d0u: goto label_5b82d0;
        case 0x5b82d4u: goto label_5b82d4;
        case 0x5b82d8u: goto label_5b82d8;
        case 0x5b82dcu: goto label_5b82dc;
        case 0x5b82e0u: goto label_5b82e0;
        case 0x5b82e4u: goto label_5b82e4;
        case 0x5b82e8u: goto label_5b82e8;
        case 0x5b82ecu: goto label_5b82ec;
        case 0x5b82f0u: goto label_5b82f0;
        case 0x5b82f4u: goto label_5b82f4;
        case 0x5b82f8u: goto label_5b82f8;
        case 0x5b82fcu: goto label_5b82fc;
        case 0x5b8300u: goto label_5b8300;
        case 0x5b8304u: goto label_5b8304;
        case 0x5b8308u: goto label_5b8308;
        case 0x5b830cu: goto label_5b830c;
        case 0x5b8310u: goto label_5b8310;
        case 0x5b8314u: goto label_5b8314;
        case 0x5b8318u: goto label_5b8318;
        case 0x5b831cu: goto label_5b831c;
        case 0x5b8320u: goto label_5b8320;
        case 0x5b8324u: goto label_5b8324;
        case 0x5b8328u: goto label_5b8328;
        case 0x5b832cu: goto label_5b832c;
        case 0x5b8330u: goto label_5b8330;
        case 0x5b8334u: goto label_5b8334;
        case 0x5b8338u: goto label_5b8338;
        case 0x5b833cu: goto label_5b833c;
        case 0x5b8340u: goto label_5b8340;
        case 0x5b8344u: goto label_5b8344;
        case 0x5b8348u: goto label_5b8348;
        case 0x5b834cu: goto label_5b834c;
        case 0x5b8350u: goto label_5b8350;
        case 0x5b8354u: goto label_5b8354;
        case 0x5b8358u: goto label_5b8358;
        case 0x5b835cu: goto label_5b835c;
        case 0x5b8360u: goto label_5b8360;
        case 0x5b8364u: goto label_5b8364;
        case 0x5b8368u: goto label_5b8368;
        case 0x5b836cu: goto label_5b836c;
        case 0x5b8370u: goto label_5b8370;
        case 0x5b8374u: goto label_5b8374;
        case 0x5b8378u: goto label_5b8378;
        case 0x5b837cu: goto label_5b837c;
        case 0x5b8380u: goto label_5b8380;
        case 0x5b8384u: goto label_5b8384;
        case 0x5b8388u: goto label_5b8388;
        case 0x5b838cu: goto label_5b838c;
        case 0x5b8390u: goto label_5b8390;
        case 0x5b8394u: goto label_5b8394;
        case 0x5b8398u: goto label_5b8398;
        case 0x5b839cu: goto label_5b839c;
        case 0x5b83a0u: goto label_5b83a0;
        case 0x5b83a4u: goto label_5b83a4;
        case 0x5b83a8u: goto label_5b83a8;
        case 0x5b83acu: goto label_5b83ac;
        case 0x5b83b0u: goto label_5b83b0;
        case 0x5b83b4u: goto label_5b83b4;
        case 0x5b83b8u: goto label_5b83b8;
        case 0x5b83bcu: goto label_5b83bc;
        case 0x5b83c0u: goto label_5b83c0;
        case 0x5b83c4u: goto label_5b83c4;
        case 0x5b83c8u: goto label_5b83c8;
        case 0x5b83ccu: goto label_5b83cc;
        case 0x5b83d0u: goto label_5b83d0;
        case 0x5b83d4u: goto label_5b83d4;
        case 0x5b83d8u: goto label_5b83d8;
        case 0x5b83dcu: goto label_5b83dc;
        case 0x5b83e0u: goto label_5b83e0;
        case 0x5b83e4u: goto label_5b83e4;
        case 0x5b83e8u: goto label_5b83e8;
        case 0x5b83ecu: goto label_5b83ec;
        case 0x5b83f0u: goto label_5b83f0;
        case 0x5b83f4u: goto label_5b83f4;
        case 0x5b83f8u: goto label_5b83f8;
        case 0x5b83fcu: goto label_5b83fc;
        case 0x5b8400u: goto label_5b8400;
        case 0x5b8404u: goto label_5b8404;
        case 0x5b8408u: goto label_5b8408;
        case 0x5b840cu: goto label_5b840c;
        case 0x5b8410u: goto label_5b8410;
        case 0x5b8414u: goto label_5b8414;
        case 0x5b8418u: goto label_5b8418;
        case 0x5b841cu: goto label_5b841c;
        case 0x5b8420u: goto label_5b8420;
        case 0x5b8424u: goto label_5b8424;
        default: break;
    }

    ctx->pc = 0x5b7760u;

label_5b7760:
    // 0x5b7760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5b7760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_5b7764:
    // 0x5b7764: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5b7764u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7768:
    // 0x5b7768: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b7768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_5b776c:
    // 0x5b776c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b776cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_5b7770:
    // 0x5b7770: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5b7770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5b7774:
    // 0x5b7774: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b7774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_5b7778:
    // 0x5b7778: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5b7778u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_5b777c:
    // 0x5b777c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5b777cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_5b7780:
    // 0x5b7780: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5b7780u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b7784:
    // 0x5b7784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b7788:
    // 0x5b7788: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x5b7788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b778c:
    // 0x5b778c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5b778cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b7790:
    // 0x5b7790: 0x0  nop
    ctx->pc = 0x5b7790u;
    // NOP
label_5b7794:
    // 0x5b7794: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
label_5b7798:
    if (ctx->pc == 0x5B7798u) {
        ctx->pc = 0x5B7798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7794u;
        // 0x5b7798: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B779Cu;
        goto label_5b779c;
    }
    ctx->pc = 0x5B7794u;
    {
        const bool branch_taken_0x5b7794 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B7798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7794u;
        // 0x5b7798: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7794) {
            ctx->pc = 0x5B780Cu;
            goto label_5b780c;
        }
    }
    ctx->pc = 0x5B779Cu;
label_5b779c:
    // 0x5b779c: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x5b779cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b77a0:
    // 0x5b77a0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5b77a0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b77a4:
    // 0x5b77a4: 0x0  nop
    ctx->pc = 0x5b77a4u;
    // NOP
label_5b77a8:
    // 0x5b77a8: 0x45010019  bc1t        . + 4 + (0x19 << 2)
label_5b77ac:
    if (ctx->pc == 0x5B77ACu) {
        ctx->pc = 0x5B77ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B77A8u;
        // 0x5b77ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B77B0u;
        goto label_5b77b0;
    }
    ctx->pc = 0x5B77A8u;
    {
        const bool branch_taken_0x5b77a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B77ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B77A8u;
        // 0x5b77ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b77a8) {
            ctx->pc = 0x5B7810u;
            goto label_5b7810;
        }
    }
    ctx->pc = 0x5B77B0u;
label_5b77b0:
    // 0x5b77b0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x5b77b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_5b77b4:
    // 0x5b77b4: 0xc1f0f3e  jal         func_7C3CF8
label_5b77b8:
    if (ctx->pc == 0x5B77B8u) {
        ctx->pc = 0x5B77B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B77B4u;
        // 0x5b77b8: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B77BCu;
        goto label_5b77bc;
    }
    ctx->pc = 0x5B77B4u;
    SET_GPR_U32(ctx, 31, 0x5B77BCu);
    ctx->pc = 0x5B77B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B77B4u;
    // 0x5b77b8: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B77B4u, 0x5B77BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B77BCu;
label_5b77bc:
    // 0x5b77bc: 0x3c03002e  lui         $v1, 0x2E
    ctx->pc = 0x5b77bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46 << 16));
label_5b77c0:
    // 0x5b77c0: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x5b77c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
label_5b77c4:
    // 0x5b77c4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b77c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_5b77c8:
    // 0x5b77c8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_5b77cc:
    if (ctx->pc == 0x5B77CCu) {
        ctx->pc = 0x5B77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B77C8u;
        // 0x5b77cc: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B77D0u;
        goto label_5b77d0;
    }
    ctx->pc = 0x5B77C8u;
    {
        const bool branch_taken_0x5b77c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B77C8u;
        // 0x5b77cc: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b77c8) {
            ctx->pc = 0x5B7810u;
            goto label_5b7810;
        }
    }
    ctx->pc = 0x5B77D0u;
label_5b77d0:
    // 0x5b77d0: 0xc1f0f3e  jal         func_7C3CF8
label_5b77d4:
    if (ctx->pc == 0x5B77D4u) {
        ctx->pc = 0x5B77D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B77D0u;
        // 0x5b77d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B77D8u;
        goto label_5b77d8;
    }
    ctx->pc = 0x5B77D0u;
    SET_GPR_U32(ctx, 31, 0x5B77D8u);
    ctx->pc = 0x5B77D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B77D0u;
    // 0x5b77d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B77D0u, 0x5B77D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B77D8u;
label_5b77d8:
    // 0x5b77d8: 0x3c03002e  lui         $v1, 0x2E
    ctx->pc = 0x5b77d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46 << 16));
label_5b77dc:
    // 0x5b77dc: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x5b77dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
label_5b77e0:
    // 0x5b77e0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b77e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_5b77e4:
    // 0x5b77e4: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
label_5b77e8:
    if (ctx->pc == 0x5B77E8u) {
        ctx->pc = 0x5B77E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B77E4u;
        // 0x5b77e8: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B77ECu;
        goto label_5b77ec;
    }
    ctx->pc = 0x5B77E4u;
    {
        const bool branch_taken_0x5b77e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b77e4) {
            ctx->pc = 0x5B77E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B77E4u;
            // 0x5b77e8: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7810u;
            goto label_5b7810;
        }
    }
    ctx->pc = 0x5B77ECu;
label_5b77ec:
    // 0x5b77ec: 0xc1ea990  jal         func_7AA640
label_5b77f0:
    if (ctx->pc == 0x5B77F0u) {
        ctx->pc = 0x5B77F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B77ECu;
        // 0x5b77f0: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B77F4u;
        goto label_5b77f4;
    }
    ctx->pc = 0x5B77ECu;
    SET_GPR_U32(ctx, 31, 0x5B77F4u);
    ctx->pc = 0x5B77F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B77ECu;
    // 0x5b77f0: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5B77ECu, 0x5B77F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B77F4u;
label_5b77f4:
    // 0x5b77f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5b77f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_5b77f8:
    // 0x5b77f8: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x5b77f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_5b77fc:
    // 0x5b77fc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_5b7800:
    if (ctx->pc == 0x5B7800u) {
        ctx->pc = 0x5B7800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B77FCu;
        // 0x5b7800: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7804u;
        goto label_5b7804;
    }
    ctx->pc = 0x5B77FCu;
    {
        const bool branch_taken_0x5b77fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B7800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B77FCu;
        // 0x5b7800: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b77fc) {
            ctx->pc = 0x5B7810u;
            goto label_5b7810;
        }
    }
    ctx->pc = 0x5B7804u;
label_5b7804:
    // 0x5b7804: 0x10000002  b           . + 4 + (0x2 << 2)
label_5b7808:
    if (ctx->pc == 0x5B7808u) {
        ctx->pc = 0x5B7808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7804u;
        // 0x5b7808: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B780Cu;
        goto label_5b780c;
    }
    ctx->pc = 0x5B7804u;
    {
        const bool branch_taken_0x5b7804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7804u;
        // 0x5b7808: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7804) {
            ctx->pc = 0x5B7810u;
            goto label_5b7810;
        }
    }
    ctx->pc = 0x5B780Cu;
label_5b780c:
    // 0x5b780c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5b780cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5b7810:
    // 0x5b7810: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x5b7810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_5b7814:
    // 0x5b7814: 0xc16ddba  jal         func_5B76E8
label_5b7818:
    if (ctx->pc == 0x5B7818u) {
        ctx->pc = 0x5B7818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7814u;
        // 0x5b7818: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B781Cu;
        goto label_5b781c;
    }
    ctx->pc = 0x5B7814u;
    SET_GPR_U32(ctx, 31, 0x5B781Cu);
    ctx->pc = 0x5B7818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7814u;
    // 0x5b7818: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B76E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B76E8u, 0x5B7814u, 0x5B781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B781Cu;
label_5b781c:
    // 0x5b781c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b781cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5b7820:
    // 0x5b7820: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b7820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b7824:
    // 0x5b7824: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b7824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b7828:
    // 0x5b7828: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5b7828u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b782c:
    // 0x5b782c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b782cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b7830:
    // 0x5b7830: 0x3e00008  jr          $ra
label_5b7834:
    if (ctx->pc == 0x5B7834u) {
        ctx->pc = 0x5B7834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7830u;
        // 0x5b7834: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7838u;
        goto label_5b7838;
    }
    ctx->pc = 0x5B7830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7830u;
        // 0x5b7834: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7838u;
label_5b7838:
    // 0x5b7838: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b7838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_5b783c:
    // 0x5b783c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b783cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_5b7840:
    // 0x5b7840: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b7840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_5b7844:
    // 0x5b7844: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5b7844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b7848:
    // 0x5b7848: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b7848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_5b784c:
    // 0x5b784c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5b784cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_5b7850:
    // 0x5b7850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b7854:
    // 0x5b7854: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x5b7854u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_5b7858:
    // 0x5b7858: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5b7858u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_5b785c:
    // 0x5b785c: 0x92420229  lbu         $v0, 0x229($s2)
    ctx->pc = 0x5b785cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 553)));
label_5b7860:
    // 0x5b7860: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
label_5b7864:
    if (ctx->pc == 0x5B7864u) {
        ctx->pc = 0x5B7864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7860u;
        // 0x5b7864: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7868u;
        goto label_5b7868;
    }
    ctx->pc = 0x5B7860u;
    {
        const bool branch_taken_0x5b7860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B7864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7860u;
        // 0x5b7864: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7860) {
            ctx->pc = 0x5B796Cu;
            goto label_5b796c;
        }
    }
    ctx->pc = 0x5B7868u;
label_5b7868:
    // 0x5b7868: 0x26530208  addiu       $s3, $s2, 0x208
    ctx->pc = 0x5b7868u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
label_5b786c:
    // 0x5b786c: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x5b786cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
label_5b7870:
    // 0x5b7870: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x5b7870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_5b7874:
    // 0x5b7874: 0xc1f0f3e  jal         func_7C3CF8
label_5b7878:
    if (ctx->pc == 0x5B7878u) {
        ctx->pc = 0x5B7878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7874u;
        // 0x5b7878: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B787Cu;
        goto label_5b787c;
    }
    ctx->pc = 0x5B7874u;
    SET_GPR_U32(ctx, 31, 0x5B787Cu);
    ctx->pc = 0x5B7878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7874u;
    // 0x5b7878: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B7874u, 0x5B787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B787Cu;
label_5b787c:
    // 0x5b787c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b787cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5b7880:
    // 0x5b7880: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5b7880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b7884:
    // 0x5b7884: 0x18800027  blez        $a0, . + 4 + (0x27 << 2)
label_5b7888:
    if (ctx->pc == 0x5B7888u) {
        ctx->pc = 0x5B7888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7884u;
        // 0x5b7888: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B788Cu;
        goto label_5b788c;
    }
    ctx->pc = 0x5B7884u;
    {
        const bool branch_taken_0x5b7884 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5B7888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7884u;
        // 0x5b7888: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7884) {
            ctx->pc = 0x5B7924u;
            goto label_5b7924;
        }
    }
    ctx->pc = 0x5B788Cu;
label_5b788c:
    // 0x5b788c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b788cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_5b7890:
    // 0x5b7890: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5b7890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_5b7894:
    // 0x5b7894: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_5b7898:
    if (ctx->pc == 0x5B7898u) {
        ctx->pc = 0x5B789Cu;
        goto label_5b789c;
    }
    ctx->pc = 0x5B7894u;
    {
        const bool branch_taken_0x5b7894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b7894) {
            ctx->pc = 0x5B78ACu;
            goto label_5b78ac;
        }
    }
    ctx->pc = 0x5B789Cu;
label_5b789c:
    // 0x5b789c: 0xc1f0dd2  jal         func_7C3748
label_5b78a0:
    if (ctx->pc == 0x5B78A0u) {
        ctx->pc = 0x5B78A4u;
        goto label_5b78a4;
    }
    ctx->pc = 0x5B789Cu;
    SET_GPR_U32(ctx, 31, 0x5B78A4u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B789Cu, 0x5B78A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B78A4u;
label_5b78a4:
    // 0x5b78a4: 0x10000003  b           . + 4 + (0x3 << 2)
label_5b78a8:
    if (ctx->pc == 0x5B78A8u) {
        ctx->pc = 0x5B78A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B78A4u;
        // 0x5b78a8: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B78ACu;
        goto label_5b78ac;
    }
    ctx->pc = 0x5B78A4u;
    {
        const bool branch_taken_0x5b78a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B78A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B78A4u;
        // 0x5b78a8: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b78a4) {
            ctx->pc = 0x5B78B4u;
            goto label_5b78b4;
        }
    }
    ctx->pc = 0x5B78ACu;
label_5b78ac:
    // 0x5b78ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b78acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b78b0:
    // 0x5b78b0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b78b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_5b78b4:
    // 0x5b78b4: 0xc6220024  lwc1        $f2, 0x24($s1)
    ctx->pc = 0x5b78b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_5b78b8:
    // 0x5b78b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b78b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b78bc:
    // 0x5b78bc: 0x0  nop
    ctx->pc = 0x5b78bcu;
    // NOP
label_5b78c0:
    // 0x5b78c0: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x5b78c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b78c4:
    // 0x5b78c4: 0x0  nop
    ctx->pc = 0x5b78c4u;
    // NOP
label_5b78c8:
    // 0x5b78c8: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
label_5b78cc:
    if (ctx->pc == 0x5B78CCu) {
        ctx->pc = 0x5B78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B78C8u;
        // 0x5b78cc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B78D0u;
        goto label_5b78d0;
    }
    ctx->pc = 0x5B78C8u;
    {
        const bool branch_taken_0x5b78c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b78c8) {
            ctx->pc = 0x5B78CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B78C8u;
            // 0x5b78cc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7904u;
            goto label_5b7904;
        }
    }
    ctx->pc = 0x5B78D0u;
label_5b78d0:
    // 0x5b78d0: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x5b78d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b78d4:
    // 0x5b78d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b78d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b78d8:
    // 0x5b78d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b78d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b78dc:
    // 0x5b78dc: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x5b78dcu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[2];
label_5b78e0:
    // 0x5b78e0: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x5b78e0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_5b78e4:
    // 0x5b78e4: 0xc1782b6  jal         func_5E0AD8
label_5b78e8:
    if (ctx->pc == 0x5B78E8u) {
        ctx->pc = 0x5B78E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B78E4u;
        // 0x5b78e8: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B78ECu;
        goto label_5b78ec;
    }
    ctx->pc = 0x5B78E4u;
    SET_GPR_U32(ctx, 31, 0x5B78ECu);
    ctx->pc = 0x5B78E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B78E4u;
    // 0x5b78e8: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B78E4u, 0x5B78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B78ECu;
label_5b78ec:
    // 0x5b78ec: 0x56020006  bnel        $s0, $v0, . + 4 + (0x6 << 2)
label_5b78f0:
    if (ctx->pc == 0x5B78F0u) {
        ctx->pc = 0x5B78F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B78ECu;
        // 0x5b78f0: 0x4614a802  mul.s       $f0, $f21, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B78F4u;
        goto label_5b78f4;
    }
    ctx->pc = 0x5B78ECu;
    {
        const bool branch_taken_0x5b78ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b78ec) {
            ctx->pc = 0x5B78F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B78ECu;
            // 0x5b78f0: 0x4614a802  mul.s       $f0, $f21, $f20 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7908u;
            goto label_5b7908;
        }
    }
    ctx->pc = 0x5B78F4u;
label_5b78f4:
    // 0x5b78f4: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x5b78f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
label_5b78f8:
    // 0x5b78f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b78f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b78fc:
    // 0x5b78fc: 0x0  nop
    ctx->pc = 0x5b78fcu;
    // NOP
label_5b7900:
    // 0x5b7900: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5b7900u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_5b7904:
    // 0x5b7904: 0x4614a802  mul.s       $f0, $f21, $f20
    ctx->pc = 0x5b7904u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
label_5b7908:
    // 0x5b7908: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5b7908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
label_5b790c:
    // 0x5b790c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b790cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_5b7910:
    // 0x5b7910: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7914:
    // 0x5b7914: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_5b7918:
    // 0x5b7918: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5b7918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_5b791c:
    // 0x5b791c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b791cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_5b7920:
    // 0x5b7920: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x5b7920u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_5b7924:
    // 0x5b7924: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_5b7928:
    // 0x5b7928: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5b7928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b792c:
    // 0x5b792c: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x5b792cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
label_5b7930:
    // 0x5b7930: 0xc6200034  lwc1        $f0, 0x34($s1)
    ctx->pc = 0x5b7930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b7934:
    // 0x5b7934: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b7934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5b7938:
    // 0x5b7938: 0x46020881  sub.s       $f2, $f1, $f2
    ctx->pc = 0x5b7938u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_5b793c:
    // 0x5b793c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5b793cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5b7940:
    // 0x5b7940: 0x34e78e38  ori         $a3, $a3, 0x8E38
    ctx->pc = 0x5b7940u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36408);
label_5b7944:
    // 0x5b7944: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7944u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_5b7948:
    // 0x5b7948: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x5b7948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
label_5b794c:
    // 0x5b794c: 0xc16ddd8  jal         func_5B7760
label_5b7950:
    if (ctx->pc == 0x5B7950u) {
        ctx->pc = 0x5B7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B794Cu;
        // 0x5b7950: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7954u;
        goto label_5b7954;
    }
    ctx->pc = 0x5B794Cu;
    SET_GPR_U32(ctx, 31, 0x5B7954u);
    ctx->pc = 0x5B7950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B794Cu;
    // 0x5b7950: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7760u;
    goto label_5b7760;
    ctx->pc = 0x5B7954u;
label_5b7954:
    // 0x5b7954: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b7954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5b7958:
    // 0x5b7958: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x5b7958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_5b795c:
    // 0x5b795c: 0xc48c0034  lwc1        $f12, 0x34($a0)
    ctx->pc = 0x5b795cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_5b7960:
    // 0x5b7960: 0xc123ec8  jal         func_48FB20
label_5b7964:
    if (ctx->pc == 0x5B7964u) {
        ctx->pc = 0x5B7964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7960u;
        // 0x5b7964: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7968u;
        goto label_5b7968;
    }
    ctx->pc = 0x5B7960u;
    SET_GPR_U32(ctx, 31, 0x5B7968u);
    ctx->pc = 0x5B7964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7960u;
    // 0x5b7964: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B7960u, 0x5B7968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7968u;
label_5b7968:
    // 0x5b7968: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b7968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5b796c:
    // 0x5b796c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b796cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b7970:
    // 0x5b7970: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b7970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b7974:
    // 0x5b7974: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5b7974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b7978:
    // 0x5b7978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b797c:
    // 0x5b797c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x5b797cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_5b7980:
    // 0x5b7980: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5b7980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_5b7984:
    // 0x5b7984: 0x3e00008  jr          $ra
label_5b7988:
    if (ctx->pc == 0x5B7988u) {
        ctx->pc = 0x5B7988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7984u;
        // 0x5b7988: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B798Cu;
        goto label_5b798c;
    }
    ctx->pc = 0x5B7984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7984u;
        // 0x5b7988: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B798Cu;
label_5b798c:
    // 0x5b798c: 0x0  nop
    ctx->pc = 0x5b798cu;
    // NOP
label_5b7990:
    // 0x5b7990: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b7990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_5b7994:
    // 0x5b7994: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b7994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_5b7998:
    // 0x5b7998: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b7998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_5b799c:
    // 0x5b799c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b799cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b79a0:
    // 0x5b79a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b79a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_5b79a4:
    // 0x5b79a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5b79a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_5b79a8:
    // 0x5b79a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b79a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b79ac:
    // 0x5b79ac: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x5b79acu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_5b79b0:
    // 0x5b79b0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5b79b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_5b79b4:
    // 0x5b79b4: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b79b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
label_5b79b8:
    // 0x5b79b8: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
label_5b79bc:
    if (ctx->pc == 0x5B79BCu) {
        ctx->pc = 0x5B79BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B79B8u;
        // 0x5b79bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B79C0u;
        goto label_5b79c0;
    }
    ctx->pc = 0x5B79B8u;
    {
        const bool branch_taken_0x5b79b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B79BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B79B8u;
        // 0x5b79bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b79b8) {
            ctx->pc = 0x5B7B3Cu;
            goto label_5b7b3c;
        }
    }
    ctx->pc = 0x5B79C0u;
label_5b79c0:
    // 0x5b79c0: 0x26330208  addiu       $s3, $s1, 0x208
    ctx->pc = 0x5b79c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
label_5b79c4:
    // 0x5b79c4: 0x263201b0  addiu       $s2, $s1, 0x1B0
    ctx->pc = 0x5b79c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_5b79c8:
    // 0x5b79c8: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x5b79c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_5b79cc:
    // 0x5b79cc: 0xc1f0f3e  jal         func_7C3CF8
label_5b79d0:
    if (ctx->pc == 0x5B79D0u) {
        ctx->pc = 0x5B79D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B79CCu;
        // 0x5b79d0: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B79D4u;
        goto label_5b79d4;
    }
    ctx->pc = 0x5B79CCu;
    SET_GPR_U32(ctx, 31, 0x5B79D4u);
    ctx->pc = 0x5B79D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B79CCu;
    // 0x5b79d0: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B79CCu, 0x5B79D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B79D4u;
label_5b79d4:
    // 0x5b79d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b79d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5b79d8:
    // 0x5b79d8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x5b79d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b79dc:
    // 0x5b79dc: 0x18800045  blez        $a0, . + 4 + (0x45 << 2)
label_5b79e0:
    if (ctx->pc == 0x5B79E0u) {
        ctx->pc = 0x5B79E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B79DCu;
        // 0x5b79e0: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B79E4u;
        goto label_5b79e4;
    }
    ctx->pc = 0x5B79DCu;
    {
        const bool branch_taken_0x5b79dc = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5B79E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B79DCu;
        // 0x5b79e0: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b79dc) {
            ctx->pc = 0x5B7AF4u;
            goto label_5b7af4;
        }
    }
    ctx->pc = 0x5B79E4u;
label_5b79e4:
    // 0x5b79e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b79e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_5b79e8:
    // 0x5b79e8: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5b79e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_5b79ec:
    // 0x5b79ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_5b79f0:
    if (ctx->pc == 0x5B79F0u) {
        ctx->pc = 0x5B79F4u;
        goto label_5b79f4;
    }
    ctx->pc = 0x5B79ECu;
    {
        const bool branch_taken_0x5b79ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b79ec) {
            ctx->pc = 0x5B7A04u;
            goto label_5b7a04;
        }
    }
    ctx->pc = 0x5B79F4u;
label_5b79f4:
    // 0x5b79f4: 0xc1f0dd2  jal         func_7C3748
label_5b79f8:
    if (ctx->pc == 0x5B79F8u) {
        ctx->pc = 0x5B79FCu;
        goto label_5b79fc;
    }
    ctx->pc = 0x5B79F4u;
    SET_GPR_U32(ctx, 31, 0x5B79FCu);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B79F4u, 0x5B79FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B79FCu;
label_5b79fc:
    // 0x5b79fc: 0x10000003  b           . + 4 + (0x3 << 2)
label_5b7a00:
    if (ctx->pc == 0x5B7A00u) {
        ctx->pc = 0x5B7A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B79FCu;
        // 0x5b7a00: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7A04u;
        goto label_5b7a04;
    }
    ctx->pc = 0x5B79FCu;
    {
        const bool branch_taken_0x5b79fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B79FCu;
        // 0x5b7a00: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b79fc) {
            ctx->pc = 0x5B7A0Cu;
            goto label_5b7a0c;
        }
    }
    ctx->pc = 0x5B7A04u;
label_5b7a04:
    // 0x5b7a04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b7a08:
    // 0x5b7a08: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b7a08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_5b7a0c:
    // 0x5b7a0c: 0xc6420024  lwc1        $f2, 0x24($s2)
    ctx->pc = 0x5b7a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_5b7a10:
    // 0x5b7a10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b7a10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7a14:
    // 0x5b7a14: 0x0  nop
    ctx->pc = 0x5b7a14u;
    // NOP
label_5b7a18:
    // 0x5b7a18: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x5b7a18u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b7a1c:
    // 0x5b7a1c: 0x0  nop
    ctx->pc = 0x5b7a1cu;
    // NOP
label_5b7a20:
    // 0x5b7a20: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
label_5b7a24:
    if (ctx->pc == 0x5B7A24u) {
        ctx->pc = 0x5B7A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7A20u;
        // 0x5b7a24: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7A28u;
        goto label_5b7a28;
    }
    ctx->pc = 0x5B7A20u;
    {
        const bool branch_taken_0x5b7a20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b7a20) {
            ctx->pc = 0x5B7A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7A20u;
            // 0x5b7a24: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7A5Cu;
            goto label_5b7a5c;
        }
    }
    ctx->pc = 0x5B7A28u;
label_5b7a28:
    // 0x5b7a28: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x5b7a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b7a2c:
    // 0x5b7a2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b7a30:
    // 0x5b7a30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7a34:
    // 0x5b7a34: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x5b7a34u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[2];
label_5b7a38:
    // 0x5b7a38: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x5b7a38u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_5b7a3c:
    // 0x5b7a3c: 0xc1782b6  jal         func_5E0AD8
label_5b7a40:
    if (ctx->pc == 0x5B7A40u) {
        ctx->pc = 0x5B7A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7A3Cu;
        // 0x5b7a40: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7A44u;
        goto label_5b7a44;
    }
    ctx->pc = 0x5B7A3Cu;
    SET_GPR_U32(ctx, 31, 0x5B7A44u);
    ctx->pc = 0x5B7A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7A3Cu;
    // 0x5b7a40: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B7A3Cu, 0x5B7A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7A44u;
label_5b7a44:
    // 0x5b7a44: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
label_5b7a48:
    if (ctx->pc == 0x5B7A48u) {
        ctx->pc = 0x5B7A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7A44u;
        // 0x5b7a48: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7A4Cu;
        goto label_5b7a4c;
    }
    ctx->pc = 0x5B7A44u;
    {
        const bool branch_taken_0x5b7a44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B7A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7A44u;
        // 0x5b7a48: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7a44) {
            ctx->pc = 0x5B7A64u;
            goto label_5b7a64;
        }
    }
    ctx->pc = 0x5B7A4Cu;
label_5b7a4c:
    // 0x5b7a4c: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x5b7a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
label_5b7a50:
    // 0x5b7a50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7a54:
    // 0x5b7a54: 0x10000003  b           . + 4 + (0x3 << 2)
label_5b7a58:
    if (ctx->pc == 0x5B7A58u) {
        ctx->pc = 0x5B7A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7A54u;
        // 0x5b7a58: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7A5Cu;
        goto label_5b7a5c;
    }
    ctx->pc = 0x5B7A54u;
    {
        const bool branch_taken_0x5b7a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7A54u;
        // 0x5b7a58: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7a54) {
            ctx->pc = 0x5B7A64u;
            goto label_5b7a64;
        }
    }
    ctx->pc = 0x5B7A5Cu;
label_5b7a5c:
    // 0x5b7a5c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_5b7a60:
    // 0x5b7a60: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5b7a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b7a64:
    // 0x5b7a64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b7a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b7a68:
    // 0x5b7a68: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b7a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
label_5b7a6c:
    // 0x5b7a6c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b7a6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_5b7a70:
    // 0x5b7a70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7a70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7a74:
    // 0x5b7a74: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b7a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_5b7a78:
    // 0x5b7a78: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b7a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b7a7c:
    // 0x5b7a7c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5b7a7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_5b7a80:
    // 0x5b7a80: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5b7a80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b7a84:
    // 0x5b7a84: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x5b7a84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_5b7a88:
    // 0x5b7a88: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
label_5b7a8c:
    if (ctx->pc == 0x5B7A8Cu) {
        ctx->pc = 0x5B7A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7A88u;
        // 0x5b7a8c: 0x46010081  sub.s       $f2, $f0, $f1 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7A90u;
        goto label_5b7a90;
    }
    ctx->pc = 0x5B7A88u;
    {
        const bool branch_taken_0x5b7a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B7A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7A88u;
        // 0x5b7a8c: 0x46010081  sub.s       $f2, $f0, $f1 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7a88) {
            ctx->pc = 0x5B7AB8u;
            goto label_5b7ab8;
        }
    }
    ctx->pc = 0x5B7A90u;
label_5b7a90:
    // 0x5b7a90: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x5b7a90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
label_5b7a94:
    // 0x5b7a94: 0x3c013b00  lui         $at, 0x3B00
    ctx->pc = 0x5b7a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15104 << 16));
label_5b7a98:
    // 0x5b7a98: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x5b7a98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
label_5b7a9c:
    // 0x5b7a9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7aa0:
    // 0x5b7aa0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b7aa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7aa4:
    // 0x5b7aa4: 0x0  nop
    ctx->pc = 0x5b7aa4u;
    // NOP
label_5b7aa8:
    // 0x5b7aa8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b7aa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_5b7aac:
    // 0x5b7aac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b7aacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_5b7ab0:
    // 0x5b7ab0: 0x10000003  b           . + 4 + (0x3 << 2)
label_5b7ab4:
    if (ctx->pc == 0x5B7AB4u) {
        ctx->pc = 0x5B7AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7AB0u;
        // 0x5b7ab4: 0x46030000  add.s       $f0, $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7AB8u;
        goto label_5b7ab8;
    }
    ctx->pc = 0x5B7AB0u;
    {
        const bool branch_taken_0x5b7ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7AB0u;
        // 0x5b7ab4: 0x46030000  add.s       $f0, $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7ab0) {
            ctx->pc = 0x5B7AC0u;
            goto label_5b7ac0;
        }
    }
    ctx->pc = 0x5B7AB8u;
label_5b7ab8:
    // 0x5b7ab8: 0x3c013f60  lui         $at, 0x3F60
    ctx->pc = 0x5b7ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16224 << 16));
label_5b7abc:
    // 0x5b7abc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7abcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7ac0:
    // 0x5b7ac0: 0x0  nop
    ctx->pc = 0x5b7ac0u;
    // NOP
label_5b7ac4:
    // 0x5b7ac4: 0x46001102  mul.s       $f4, $f2, $f0
    ctx->pc = 0x5b7ac4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_5b7ac8:
    // 0x5b7ac8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_5b7acc:
    // 0x5b7acc: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5b7accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b7ad0:
    // 0x5b7ad0: 0x4614a8c2  mul.s       $f3, $f21, $f20
    ctx->pc = 0x5b7ad0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
label_5b7ad4:
    // 0x5b7ad4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b7ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_5b7ad8:
    // 0x5b7ad8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7ad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7adc:
    // 0x5b7adc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b7ae0:
    // 0x5b7ae0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b7ae4:
    // 0x5b7ae4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b7ae4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_5b7ae8:
    // 0x5b7ae8: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x5b7ae8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
label_5b7aec:
    // 0x5b7aec: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5b7aecu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_5b7af0:
    // 0x5b7af0: 0x460218e9  min.s       $f3, $f3, $f2
    ctx->pc = 0x5b7af0u;
    ctx->f[3] = std::min(ctx->f[3], ctx->f[2]);
label_5b7af4:
    // 0x5b7af4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7af4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_5b7af8:
    // 0x5b7af8: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5b7af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b7afc:
    // 0x5b7afc: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x5b7afcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
label_5b7b00:
    // 0x5b7b00: 0xc6400034  lwc1        $f0, 0x34($s2)
    ctx->pc = 0x5b7b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b7b04:
    // 0x5b7b04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b7b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5b7b08:
    // 0x5b7b08: 0x460308c1  sub.s       $f3, $f1, $f3
    ctx->pc = 0x5b7b08u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
label_5b7b0c:
    // 0x5b7b0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5b7b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5b7b10:
    // 0x5b7b10: 0x34e78e38  ori         $a3, $a3, 0x8E38
    ctx->pc = 0x5b7b10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36408);
label_5b7b14:
    // 0x5b7b14: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b7b14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_5b7b18:
    // 0x5b7b18: 0xe6400034  swc1        $f0, 0x34($s2)
    ctx->pc = 0x5b7b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 52), bits); }
label_5b7b1c:
    // 0x5b7b1c: 0xc16ddd8  jal         func_5B7760
label_5b7b20:
    if (ctx->pc == 0x5B7B20u) {
        ctx->pc = 0x5B7B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7B1Cu;
        // 0x5b7b20: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7B24u;
        goto label_5b7b24;
    }
    ctx->pc = 0x5B7B1Cu;
    SET_GPR_U32(ctx, 31, 0x5B7B24u);
    ctx->pc = 0x5B7B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7B1Cu;
    // 0x5b7b20: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7760u;
    goto label_5b7760;
    ctx->pc = 0x5B7B24u;
label_5b7b24:
    // 0x5b7b24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b7b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5b7b28:
    // 0x5b7b28: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x5b7b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_5b7b2c:
    // 0x5b7b2c: 0xc48c0034  lwc1        $f12, 0x34($a0)
    ctx->pc = 0x5b7b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_5b7b30:
    // 0x5b7b30: 0xc123ec8  jal         func_48FB20
label_5b7b34:
    if (ctx->pc == 0x5B7B34u) {
        ctx->pc = 0x5B7B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7B30u;
        // 0x5b7b34: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7B38u;
        goto label_5b7b38;
    }
    ctx->pc = 0x5B7B30u;
    SET_GPR_U32(ctx, 31, 0x5B7B38u);
    ctx->pc = 0x5B7B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7B30u;
    // 0x5b7b34: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B7B30u, 0x5B7B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7B38u;
label_5b7b38:
    // 0x5b7b38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b7b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5b7b3c:
    // 0x5b7b3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b7b3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b7b40:
    // 0x5b7b40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b7b40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b7b44:
    // 0x5b7b44: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5b7b44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b7b48:
    // 0x5b7b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b7b4c:
    // 0x5b7b4c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x5b7b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_5b7b50:
    // 0x5b7b50: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5b7b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_5b7b54:
    // 0x5b7b54: 0x3e00008  jr          $ra
label_5b7b58:
    if (ctx->pc == 0x5B7B58u) {
        ctx->pc = 0x5B7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7B54u;
        // 0x5b7b58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7B5Cu;
        goto label_5b7b5c;
    }
    ctx->pc = 0x5B7B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7B54u;
        // 0x5b7b58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7B5Cu;
label_5b7b5c:
    // 0x5b7b5c: 0x0  nop
    ctx->pc = 0x5b7b5cu;
    // NOP
label_5b7b60:
    // 0x5b7b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b7b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5b7b64:
    // 0x5b7b64: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5b7b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_5b7b68:
    // 0x5b7b68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b7b6c:
    // 0x5b7b6c: 0x24a5baf0  addiu       $a1, $a1, -0x4510
    ctx->pc = 0x5b7b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949616));
label_5b7b70:
    // 0x5b7b70: 0x90820225  lbu         $v0, 0x225($a0)
    ctx->pc = 0x5b7b70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 549)));
label_5b7b74:
    // 0x5b7b74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5b7b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_5b7b78:
    // 0x5b7b78: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5b7b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_5b7b7c:
    // 0x5b7b7c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5b7b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5b7b80:
    // 0x5b7b80: 0x60f809  jalr        $v1
label_5b7b84:
    if (ctx->pc == 0x5B7B84u) {
        ctx->pc = 0x5B7B88u;
        goto label_5b7b88;
    }
    ctx->pc = 0x5B7B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5B7B88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7B80u, 0x5B7B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5B7B88u;
label_5b7b88:
    // 0x5b7b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b7b8c:
    // 0x5b7b8c: 0x3e00008  jr          $ra
label_5b7b90:
    if (ctx->pc == 0x5B7B90u) {
        ctx->pc = 0x5B7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7B8Cu;
        // 0x5b7b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7B94u;
        goto label_5b7b94;
    }
    ctx->pc = 0x5B7B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7B8Cu;
        // 0x5b7b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7B94u;
label_5b7b94:
    // 0x5b7b94: 0x0  nop
    ctx->pc = 0x5b7b94u;
    // NOP
label_5b7b98:
    // 0x5b7b98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b7b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_5b7b9c:
    // 0x5b7b9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b7b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_5b7ba0:
    // 0x5b7ba0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b7ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_5b7ba4:
    // 0x5b7ba4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b7ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b7ba8:
    // 0x5b7ba8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b7ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_5b7bac:
    // 0x5b7bac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b7bb0:
    // 0x5b7bb0: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b7bb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
label_5b7bb4:
    // 0x5b7bb4: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
label_5b7bb8:
    if (ctx->pc == 0x5B7BB8u) {
        ctx->pc = 0x5B7BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7BB4u;
        // 0x5b7bb8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7BBCu;
        goto label_5b7bbc;
    }
    ctx->pc = 0x5B7BB4u;
    {
        const bool branch_taken_0x5b7bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B7BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7BB4u;
        // 0x5b7bb8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7bb4) {
            ctx->pc = 0x5B7CBCu;
            goto label_5b7cbc;
        }
    }
    ctx->pc = 0x5B7BBCu;
label_5b7bbc:
    // 0x5b7bbc: 0x26320208  addiu       $s2, $s1, 0x208
    ctx->pc = 0x5b7bbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
label_5b7bc0:
    // 0x5b7bc0: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x5b7bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_5b7bc4:
    // 0x5b7bc4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x5b7bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_5b7bc8:
    // 0x5b7bc8: 0xc1f0f3e  jal         func_7C3CF8
label_5b7bcc:
    if (ctx->pc == 0x5B7BCCu) {
        ctx->pc = 0x5B7BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7BC8u;
        // 0x5b7bcc: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7BD0u;
        goto label_5b7bd0;
    }
    ctx->pc = 0x5B7BC8u;
    SET_GPR_U32(ctx, 31, 0x5B7BD0u);
    ctx->pc = 0x5B7BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7BC8u;
    // 0x5b7bcc: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B7BC8u, 0x5B7BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7BD0u;
label_5b7bd0:
    // 0x5b7bd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b7bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5b7bd4:
    // 0x5b7bd4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5b7bd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b7bd8:
    // 0x5b7bd8: 0x18800026  blez        $a0, . + 4 + (0x26 << 2)
label_5b7bdc:
    if (ctx->pc == 0x5B7BDCu) {
        ctx->pc = 0x5B7BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7BD8u;
        // 0x5b7bdc: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7BE0u;
        goto label_5b7be0;
    }
    ctx->pc = 0x5B7BD8u;
    {
        const bool branch_taken_0x5b7bd8 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5B7BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7BD8u;
        // 0x5b7bdc: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7bd8) {
            ctx->pc = 0x5B7C74u;
            goto label_5b7c74;
        }
    }
    ctx->pc = 0x5B7BE0u;
label_5b7be0:
    // 0x5b7be0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b7be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_5b7be4:
    // 0x5b7be4: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5b7be4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_5b7be8:
    // 0x5b7be8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_5b7bec:
    if (ctx->pc == 0x5B7BECu) {
        ctx->pc = 0x5B7BF0u;
        goto label_5b7bf0;
    }
    ctx->pc = 0x5B7BE8u;
    {
        const bool branch_taken_0x5b7be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b7be8) {
            ctx->pc = 0x5B7C00u;
            goto label_5b7c00;
        }
    }
    ctx->pc = 0x5B7BF0u;
label_5b7bf0:
    // 0x5b7bf0: 0xc1f0dd2  jal         func_7C3748
label_5b7bf4:
    if (ctx->pc == 0x5B7BF4u) {
        ctx->pc = 0x5B7BF8u;
        goto label_5b7bf8;
    }
    ctx->pc = 0x5B7BF0u;
    SET_GPR_U32(ctx, 31, 0x5B7BF8u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B7BF0u, 0x5B7BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7BF8u;
label_5b7bf8:
    // 0x5b7bf8: 0x10000003  b           . + 4 + (0x3 << 2)
label_5b7bfc:
    if (ctx->pc == 0x5B7BFCu) {
        ctx->pc = 0x5B7BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7BF8u;
        // 0x5b7bfc: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7C00u;
        goto label_5b7c00;
    }
    ctx->pc = 0x5B7BF8u;
    {
        const bool branch_taken_0x5b7bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7BF8u;
        // 0x5b7bfc: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7bf8) {
            ctx->pc = 0x5B7C08u;
            goto label_5b7c08;
        }
    }
    ctx->pc = 0x5B7C00u;
label_5b7c00:
    // 0x5b7c00: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b7c04:
    // 0x5b7c04: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b7c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b7c08:
    // 0x5b7c08: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x5b7c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_5b7c0c:
    // 0x5b7c0c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5b7c0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7c10:
    // 0x5b7c10: 0x0  nop
    ctx->pc = 0x5b7c10u;
    // NOP
label_5b7c14:
    // 0x5b7c14: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x5b7c14u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b7c18:
    // 0x5b7c18: 0x0  nop
    ctx->pc = 0x5b7c18u;
    // NOP
label_5b7c1c:
    // 0x5b7c1c: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
label_5b7c20:
    if (ctx->pc == 0x5B7C20u) {
        ctx->pc = 0x5B7C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7C1Cu;
        // 0x5b7c20: 0x46011802  mul.s       $f0, $f3, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7C24u;
        goto label_5b7c24;
    }
    ctx->pc = 0x5B7C1Cu;
    {
        const bool branch_taken_0x5b7c1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b7c1c) {
            ctx->pc = 0x5B7C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7C1Cu;
            // 0x5b7c20: 0x46011802  mul.s       $f0, $f3, $f1 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7C3Cu;
            goto label_5b7c3c;
        }
    }
    ctx->pc = 0x5B7C24u;
label_5b7c24:
    // 0x5b7c24: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x5b7c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b7c28:
    // 0x5b7c28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b7c2c:
    // 0x5b7c2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7c2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7c30:
    // 0x5b7c30: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x5b7c30u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
label_5b7c34:
    // 0x5b7c34: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x5b7c34u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_5b7c38:
    // 0x5b7c38: 0x46011802  mul.s       $f0, $f3, $f1
    ctx->pc = 0x5b7c38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
label_5b7c3c:
    // 0x5b7c3c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b7c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
label_5b7c40:
    // 0x5b7c40: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b7c40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_5b7c44:
    // 0x5b7c44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b7c48:
    // 0x5b7c48: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_5b7c4c:
    // 0x5b7c4c: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x5b7c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_5b7c50:
    // 0x5b7c50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7c50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b7c54:
    // 0x5b7c54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7c54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7c58:
    // 0x5b7c58: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7c58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_5b7c5c:
    // 0x5b7c5c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b7c5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_5b7c60:
    // 0x5b7c60: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5b7c60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b7c64:
    // 0x5b7c64: 0x0  nop
    ctx->pc = 0x5b7c64u;
    // NOP
label_5b7c68:
    // 0x5b7c68: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_5b7c6c:
    if (ctx->pc == 0x5B7C6Cu) {
        ctx->pc = 0x5B7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7C68u;
        // 0x5b7c6c: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7C70u;
        goto label_5b7c70;
    }
    ctx->pc = 0x5B7C68u;
    {
        const bool branch_taken_0x5b7c68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7C68u;
        // 0x5b7c6c: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7c68) {
            ctx->pc = 0x5B7C74u;
            goto label_5b7c74;
        }
    }
    ctx->pc = 0x5B7C70u;
label_5b7c70:
    // 0x5b7c70: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x5b7c70u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_5b7c74:
    // 0x5b7c74: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_5b7c78:
    // 0x5b7c78: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5b7c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b7c7c:
    // 0x5b7c7c: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x5b7c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
label_5b7c80:
    // 0x5b7c80: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x5b7c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b7c84:
    // 0x5b7c84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b7c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5b7c88:
    // 0x5b7c88: 0x46020881  sub.s       $f2, $f1, $f2
    ctx->pc = 0x5b7c88u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_5b7c8c:
    // 0x5b7c8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b7c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b7c90:
    // 0x5b7c90: 0x34e78e38  ori         $a3, $a3, 0x8E38
    ctx->pc = 0x5b7c90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36408);
label_5b7c94:
    // 0x5b7c94: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7c94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_5b7c98:
    // 0x5b7c98: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x5b7c98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_5b7c9c:
    // 0x5b7c9c: 0xc16ddd8  jal         func_5B7760
label_5b7ca0:
    if (ctx->pc == 0x5B7CA0u) {
        ctx->pc = 0x5B7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7C9Cu;
        // 0x5b7ca0: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7CA4u;
        goto label_5b7ca4;
    }
    ctx->pc = 0x5B7C9Cu;
    SET_GPR_U32(ctx, 31, 0x5B7CA4u);
    ctx->pc = 0x5B7CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7C9Cu;
    // 0x5b7ca0: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7760u;
    goto label_5b7760;
    ctx->pc = 0x5B7CA4u;
label_5b7ca4:
    // 0x5b7ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b7ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b7ca8:
    // 0x5b7ca8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x5b7ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_5b7cac:
    // 0x5b7cac: 0xc48c0034  lwc1        $f12, 0x34($a0)
    ctx->pc = 0x5b7cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_5b7cb0:
    // 0x5b7cb0: 0xc123ec8  jal         func_48FB20
label_5b7cb4:
    if (ctx->pc == 0x5B7CB4u) {
        ctx->pc = 0x5B7CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7CB0u;
        // 0x5b7cb4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7CB8u;
        goto label_5b7cb8;
    }
    ctx->pc = 0x5B7CB0u;
    SET_GPR_U32(ctx, 31, 0x5B7CB8u);
    ctx->pc = 0x5B7CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7CB0u;
    // 0x5b7cb4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B7CB0u, 0x5B7CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7CB8u;
label_5b7cb8:
    // 0x5b7cb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b7cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b7cbc:
    // 0x5b7cbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b7cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b7cc0:
    // 0x5b7cc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b7cc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b7cc4:
    // 0x5b7cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b7cc8:
    // 0x5b7cc8: 0x3e00008  jr          $ra
label_5b7ccc:
    if (ctx->pc == 0x5B7CCCu) {
        ctx->pc = 0x5B7CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7CC8u;
        // 0x5b7ccc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7CD0u;
        goto label_5b7cd0;
    }
    ctx->pc = 0x5B7CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7CC8u;
        // 0x5b7ccc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7CD0u;
label_5b7cd0:
    // 0x5b7cd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b7cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_5b7cd4:
    // 0x5b7cd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b7cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_5b7cd8:
    // 0x5b7cd8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b7cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_5b7cdc:
    // 0x5b7cdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b7cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b7ce0:
    // 0x5b7ce0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b7ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_5b7ce4:
    // 0x5b7ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b7ce8:
    // 0x5b7ce8: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b7ce8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
label_5b7cec:
    // 0x5b7cec: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
label_5b7cf0:
    if (ctx->pc == 0x5B7CF0u) {
        ctx->pc = 0x5B7CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7CECu;
        // 0x5b7cf0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7CF4u;
        goto label_5b7cf4;
    }
    ctx->pc = 0x5B7CECu;
    {
        const bool branch_taken_0x5b7cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B7CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7CECu;
        // 0x5b7cf0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7cec) {
            ctx->pc = 0x5B7E30u;
            goto label_5b7e30;
        }
    }
    ctx->pc = 0x5B7CF4u;
label_5b7cf4:
    // 0x5b7cf4: 0x26320208  addiu       $s2, $s1, 0x208
    ctx->pc = 0x5b7cf4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
label_5b7cf8:
    // 0x5b7cf8: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x5b7cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_5b7cfc:
    // 0x5b7cfc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x5b7cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_5b7d00:
    // 0x5b7d00: 0xc1f0f3e  jal         func_7C3CF8
label_5b7d04:
    if (ctx->pc == 0x5B7D04u) {
        ctx->pc = 0x5B7D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7D00u;
        // 0x5b7d04: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7D08u;
        goto label_5b7d08;
    }
    ctx->pc = 0x5B7D00u;
    SET_GPR_U32(ctx, 31, 0x5B7D08u);
    ctx->pc = 0x5B7D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7D00u;
    // 0x5b7d04: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B7D00u, 0x5B7D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7D08u;
label_5b7d08:
    // 0x5b7d08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b7d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5b7d0c:
    // 0x5b7d0c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5b7d0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b7d10:
    // 0x5b7d10: 0x18800026  blez        $a0, . + 4 + (0x26 << 2)
label_5b7d14:
    if (ctx->pc == 0x5B7D14u) {
        ctx->pc = 0x5B7D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7D10u;
        // 0x5b7d14: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7D18u;
        goto label_5b7d18;
    }
    ctx->pc = 0x5B7D10u;
    {
        const bool branch_taken_0x5b7d10 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5B7D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7D10u;
        // 0x5b7d14: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7d10) {
            ctx->pc = 0x5B7DACu;
            goto label_5b7dac;
        }
    }
    ctx->pc = 0x5B7D18u;
label_5b7d18:
    // 0x5b7d18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b7d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_5b7d1c:
    // 0x5b7d1c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5b7d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_5b7d20:
    // 0x5b7d20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_5b7d24:
    if (ctx->pc == 0x5B7D24u) {
        ctx->pc = 0x5B7D28u;
        goto label_5b7d28;
    }
    ctx->pc = 0x5B7D20u;
    {
        const bool branch_taken_0x5b7d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b7d20) {
            ctx->pc = 0x5B7D38u;
            goto label_5b7d38;
        }
    }
    ctx->pc = 0x5B7D28u;
label_5b7d28:
    // 0x5b7d28: 0xc1f0dd2  jal         func_7C3748
label_5b7d2c:
    if (ctx->pc == 0x5B7D2Cu) {
        ctx->pc = 0x5B7D30u;
        goto label_5b7d30;
    }
    ctx->pc = 0x5B7D28u;
    SET_GPR_U32(ctx, 31, 0x5B7D30u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B7D28u, 0x5B7D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7D30u;
label_5b7d30:
    // 0x5b7d30: 0x10000003  b           . + 4 + (0x3 << 2)
label_5b7d34:
    if (ctx->pc == 0x5B7D34u) {
        ctx->pc = 0x5B7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7D30u;
        // 0x5b7d34: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7D38u;
        goto label_5b7d38;
    }
    ctx->pc = 0x5B7D30u;
    {
        const bool branch_taken_0x5b7d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7D30u;
        // 0x5b7d34: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7d30) {
            ctx->pc = 0x5B7D40u;
            goto label_5b7d40;
        }
    }
    ctx->pc = 0x5B7D38u;
label_5b7d38:
    // 0x5b7d38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b7d3c:
    // 0x5b7d3c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b7d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b7d40:
    // 0x5b7d40: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x5b7d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_5b7d44:
    // 0x5b7d44: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5b7d44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7d48:
    // 0x5b7d48: 0x0  nop
    ctx->pc = 0x5b7d48u;
    // NOP
label_5b7d4c:
    // 0x5b7d4c: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x5b7d4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b7d50:
    // 0x5b7d50: 0x0  nop
    ctx->pc = 0x5b7d50u;
    // NOP
label_5b7d54:
    // 0x5b7d54: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
label_5b7d58:
    if (ctx->pc == 0x5B7D58u) {
        ctx->pc = 0x5B7D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7D54u;
        // 0x5b7d58: 0x46011802  mul.s       $f0, $f3, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7D5Cu;
        goto label_5b7d5c;
    }
    ctx->pc = 0x5B7D54u;
    {
        const bool branch_taken_0x5b7d54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b7d54) {
            ctx->pc = 0x5B7D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7D54u;
            // 0x5b7d58: 0x46011802  mul.s       $f0, $f3, $f1 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7D74u;
            goto label_5b7d74;
        }
    }
    ctx->pc = 0x5B7D5Cu;
label_5b7d5c:
    // 0x5b7d5c: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x5b7d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b7d60:
    // 0x5b7d60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b7d64:
    // 0x5b7d64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7d64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7d68:
    // 0x5b7d68: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x5b7d68u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
label_5b7d6c:
    // 0x5b7d6c: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x5b7d6cu;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_5b7d70:
    // 0x5b7d70: 0x46011802  mul.s       $f0, $f3, $f1
    ctx->pc = 0x5b7d70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
label_5b7d74:
    // 0x5b7d74: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b7d74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
label_5b7d78:
    // 0x5b7d78: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b7d78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_5b7d7c:
    // 0x5b7d7c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7d7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b7d80:
    // 0x5b7d80: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7d80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_5b7d84:
    // 0x5b7d84: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x5b7d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_5b7d88:
    // 0x5b7d88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b7d8c:
    // 0x5b7d8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7d8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7d90:
    // 0x5b7d90: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7d90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_5b7d94:
    // 0x5b7d94: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b7d94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_5b7d98:
    // 0x5b7d98: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5b7d98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b7d9c:
    // 0x5b7d9c: 0x0  nop
    ctx->pc = 0x5b7d9cu;
    // NOP
label_5b7da0:
    // 0x5b7da0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_5b7da4:
    if (ctx->pc == 0x5B7DA4u) {
        ctx->pc = 0x5B7DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7DA0u;
        // 0x5b7da4: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7DA8u;
        goto label_5b7da8;
    }
    ctx->pc = 0x5B7DA0u;
    {
        const bool branch_taken_0x5b7da0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B7DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7DA0u;
        // 0x5b7da4: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7da0) {
            ctx->pc = 0x5B7DACu;
            goto label_5b7dac;
        }
    }
    ctx->pc = 0x5B7DA8u;
label_5b7da8:
    // 0x5b7da8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x5b7da8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_5b7dac:
    // 0x5b7dac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7dacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_5b7db0:
    // 0x5b7db0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5b7db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b7db4:
    // 0x5b7db4: 0xc6010034  lwc1        $f1, 0x34($s0)
    ctx->pc = 0x5b7db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b7db8:
    // 0x5b7db8: 0x46020081  sub.s       $f2, $f0, $f2
    ctx->pc = 0x5b7db8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_5b7dbc:
    // 0x5b7dbc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5b7dbcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_5b7dc0:
    // 0x5b7dc0: 0xc15709a  jal         func_55C268
label_5b7dc4:
    if (ctx->pc == 0x5B7DC4u) {
        ctx->pc = 0x5B7DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7DC0u;
        // 0x5b7dc4: 0xe6010034  swc1        $f1, 0x34($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7DC8u;
        goto label_5b7dc8;
    }
    ctx->pc = 0x5B7DC0u;
    SET_GPR_U32(ctx, 31, 0x5B7DC8u);
    ctx->pc = 0x5B7DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7DC0u;
    // 0x5b7dc4: 0xe6010034  swc1        $f1, 0x34($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5B7DC0u, 0x5B7DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7DC8u;
label_5b7dc8:
    // 0x5b7dc8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5b7dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5b7dcc:
    // 0x5b7dcc: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
label_5b7dd0:
    if (ctx->pc == 0x5B7DD0u) {
        ctx->pc = 0x5B7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7DCCu;
        // 0x5b7dd0: 0xc78098b4  lwc1        $f0, -0x674C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7DD4u;
        goto label_5b7dd4;
    }
    ctx->pc = 0x5B7DCCu;
    {
        const bool branch_taken_0x5b7dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7DCCu;
        // 0x5b7dd0: 0xc78098b4  lwc1        $f0, -0x674C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7dcc) {
            ctx->pc = 0x5B7DECu;
            goto label_5b7dec;
        }
    }
    ctx->pc = 0x5B7DD4u;
label_5b7dd4:
    // 0x5b7dd4: 0xc15709a  jal         func_55C268
label_5b7dd8:
    if (ctx->pc == 0x5B7DD8u) {
        ctx->pc = 0x5B7DDCu;
        goto label_5b7ddc;
    }
    ctx->pc = 0x5B7DD4u;
    SET_GPR_U32(ctx, 31, 0x5B7DDCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5B7DD4u, 0x5B7DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7DDCu;
label_5b7ddc:
    // 0x5b7ddc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5b7ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5b7de0:
    // 0x5b7de0: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
label_5b7de4:
    if (ctx->pc == 0x5B7DE4u) {
        ctx->pc = 0x5B7DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7DE0u;
        // 0x5b7de4: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7DE8u;
        goto label_5b7de8;
    }
    ctx->pc = 0x5B7DE0u;
    {
        const bool branch_taken_0x5b7de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5b7de0) {
            ctx->pc = 0x5B7DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7DE0u;
            // 0x5b7de4: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7E04u;
            goto label_5b7e04;
        }
    }
    ctx->pc = 0x5B7DE8u;
label_5b7de8:
    // 0x5b7de8: 0xc78098b4  lwc1        $f0, -0x674C($gp)
    ctx->pc = 0x5b7de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b7dec:
    // 0x5b7dec: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x5b7decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_5b7df0:
    // 0x5b7df0: 0xc6010034  lwc1        $f1, 0x34($s0)
    ctx->pc = 0x5b7df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b7df4:
    // 0x5b7df4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7df4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_5b7df8:
    // 0x5b7df8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5b7df8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_5b7dfc:
    // 0x5b7dfc: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x5b7dfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_5b7e00:
    // 0x5b7e00: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x5b7e00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_5b7e04:
    // 0x5b7e04: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x5b7e04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
label_5b7e08:
    // 0x5b7e08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b7e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5b7e0c:
    // 0x5b7e0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b7e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b7e10:
    // 0x5b7e10: 0xc16ddd8  jal         func_5B7760
label_5b7e14:
    if (ctx->pc == 0x5B7E14u) {
        ctx->pc = 0x5B7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7E10u;
        // 0x5b7e14: 0x34e78e38  ori         $a3, $a3, 0x8E38 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36408);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7E18u;
        goto label_5b7e18;
    }
    ctx->pc = 0x5B7E10u;
    SET_GPR_U32(ctx, 31, 0x5B7E18u);
    ctx->pc = 0x5B7E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7E10u;
    // 0x5b7e14: 0x34e78e38  ori         $a3, $a3, 0x8E38 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36408);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7760u;
    goto label_5b7760;
    ctx->pc = 0x5B7E18u;
label_5b7e18:
    // 0x5b7e18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b7e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b7e1c:
    // 0x5b7e1c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x5b7e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_5b7e20:
    // 0x5b7e20: 0xc48c0034  lwc1        $f12, 0x34($a0)
    ctx->pc = 0x5b7e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_5b7e24:
    // 0x5b7e24: 0xc123ec8  jal         func_48FB20
label_5b7e28:
    if (ctx->pc == 0x5B7E28u) {
        ctx->pc = 0x5B7E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7E24u;
        // 0x5b7e28: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7E2Cu;
        goto label_5b7e2c;
    }
    ctx->pc = 0x5B7E24u;
    SET_GPR_U32(ctx, 31, 0x5B7E2Cu);
    ctx->pc = 0x5B7E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7E24u;
    // 0x5b7e28: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B7E24u, 0x5B7E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7E2Cu;
label_5b7e2c:
    // 0x5b7e2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b7e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b7e30:
    // 0x5b7e30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b7e30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b7e34:
    // 0x5b7e34: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b7e34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b7e38:
    // 0x5b7e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b7e3c:
    // 0x5b7e3c: 0x3e00008  jr          $ra
label_5b7e40:
    if (ctx->pc == 0x5B7E40u) {
        ctx->pc = 0x5B7E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7E3Cu;
        // 0x5b7e40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7E44u;
        goto label_5b7e44;
    }
    ctx->pc = 0x5B7E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7E3Cu;
        // 0x5b7e40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7E44u;
label_5b7e44:
    // 0x5b7e44: 0x0  nop
    ctx->pc = 0x5b7e44u;
    // NOP
label_5b7e48:
    // 0x5b7e48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b7e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_5b7e4c:
    // 0x5b7e4c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5b7e4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b7e50:
    // 0x5b7e50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5b7e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_5b7e54:
    // 0x5b7e54: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5b7e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_5b7e58:
    // 0x5b7e58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b7e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b7e5c:
    // 0x5b7e5c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5b7e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_5b7e60:
    // 0x5b7e60: 0x26320218  addiu       $s2, $s1, 0x218
    ctx->pc = 0x5b7e60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
label_5b7e64:
    // 0x5b7e64: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5b7e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_5b7e68:
    // 0x5b7e68: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x5b7e68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_5b7e6c:
    // 0x5b7e6c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5b7e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_5b7e70:
    // 0x5b7e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b7e74:
    // 0x5b7e74: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x5b7e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b7e78:
    // 0x5b7e78: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x5b7e78u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b7e7c:
    // 0x5b7e7c: 0x0  nop
    ctx->pc = 0x5b7e7cu;
    // NOP
label_5b7e80:
    // 0x5b7e80: 0x45010036  bc1t        . + 4 + (0x36 << 2)
label_5b7e84:
    if (ctx->pc == 0x5B7E84u) {
        ctx->pc = 0x5B7E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7E80u;
        // 0x5b7e84: 0x8e540008  lw          $s4, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7E88u;
        goto label_5b7e88;
    }
    ctx->pc = 0x5B7E80u;
    {
        const bool branch_taken_0x5b7e80 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B7E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7E80u;
        // 0x5b7e84: 0x8e540008  lw          $s4, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7e80) {
            ctx->pc = 0x5B7F5Cu;
            goto label_5b7f5c;
        }
    }
    ctx->pc = 0x5B7E88u;
label_5b7e88:
    // 0x5b7e88: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x5b7e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b7e8c:
    // 0x5b7e8c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5b7e8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b7e90:
    // 0x5b7e90: 0x0  nop
    ctx->pc = 0x5b7e90u;
    // NOP
label_5b7e94:
    // 0x5b7e94: 0x45020032  bc1fl       . + 4 + (0x32 << 2)
label_5b7e98:
    if (ctx->pc == 0x5B7E98u) {
        ctx->pc = 0x5B7E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7E94u;
        // 0x5b7e98: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7E9Cu;
        goto label_5b7e9c;
    }
    ctx->pc = 0x5B7E94u;
    {
        const bool branch_taken_0x5b7e94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b7e94) {
            ctx->pc = 0x5B7E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7E94u;
            // 0x5b7e98: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7F60u;
            goto label_5b7f60;
        }
    }
    ctx->pc = 0x5B7E9Cu;
label_5b7e9c:
    // 0x5b7e9c: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x5b7e9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b7ea0:
    // 0x5b7ea0: 0x0  nop
    ctx->pc = 0x5b7ea0u;
    // NOP
label_5b7ea4:
    // 0x5b7ea4: 0x45030028  bc1tl       . + 4 + (0x28 << 2)
label_5b7ea8:
    if (ctx->pc == 0x5B7EA8u) {
        ctx->pc = 0x5B7EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7EA4u;
        // 0x5b7ea8: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7EACu;
        goto label_5b7eac;
    }
    ctx->pc = 0x5B7EA4u;
    {
        const bool branch_taken_0x5b7ea4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b7ea4) {
            ctx->pc = 0x5B7EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7EA4u;
            // 0x5b7ea8: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7F48u;
            goto label_5b7f48;
        }
    }
    ctx->pc = 0x5B7EACu;
label_5b7eac:
    // 0x5b7eac: 0x0  nop
    ctx->pc = 0x5b7eacu;
    // NOP
label_5b7eb0:
    // 0x5b7eb0: 0x0  nop
    ctx->pc = 0x5b7eb0u;
    // NOP
label_5b7eb4:
    // 0x5b7eb4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x5b7eb4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
label_5b7eb8:
    // 0x5b7eb8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b7ebc:
    // 0x5b7ebc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7ebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b7ec0:
    // 0x5b7ec0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b7ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_5b7ec4:
    // 0x5b7ec4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7ec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7ec8:
    // 0x5b7ec8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b7ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b7ecc:
    // 0x5b7ecc: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5b7eccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b7ed0:
    // 0x5b7ed0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b7ed0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_5b7ed4:
    // 0x5b7ed4: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
label_5b7ed8:
    if (ctx->pc == 0x5B7ED8u) {
        ctx->pc = 0x5B7ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7ED4u;
        // 0x5b7ed8: 0x46001101  sub.s       $f4, $f2, $f0 (Delay Slot)
        ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7EDCu;
        goto label_5b7edc;
    }
    ctx->pc = 0x5B7ED4u;
    {
        const bool branch_taken_0x5b7ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B7ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7ED4u;
        // 0x5b7ed8: 0x46001101  sub.s       $f4, $f2, $f0 (Delay Slot)
        ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7ed4) {
            ctx->pc = 0x5B7F24u;
            goto label_5b7f24;
        }
    }
    ctx->pc = 0x5B7EDCu;
label_5b7edc:
    // 0x5b7edc: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x5b7edcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
label_5b7ee0:
    // 0x5b7ee0: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b7ee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
label_5b7ee4:
    // 0x5b7ee4: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b7ee4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
label_5b7ee8:
    // 0x5b7ee8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7ee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b7eec:
    // 0x5b7eec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b7eecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7ef0:
    // 0x5b7ef0: 0x0  nop
    ctx->pc = 0x5b7ef0u;
    // NOP
label_5b7ef4:
    // 0x5b7ef4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b7ef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_5b7ef8:
    // 0x5b7ef8: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b7ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
label_5b7efc:
    // 0x5b7efc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b7efcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_5b7f00:
    // 0x5b7f00: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b7f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b7f04:
    // 0x5b7f04: 0x3c0148fa  lui         $at, 0x48FA
    ctx->pc = 0x5b7f04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18682 << 16));
label_5b7f08:
    // 0x5b7f08: 0x34214fa0  ori         $at, $at, 0x4FA0
    ctx->pc = 0x5b7f08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20384);
label_5b7f0c:
    // 0x5b7f0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7f0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7f10:
    // 0x5b7f10: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7f10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_5b7f14:
    // 0x5b7f14: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x5b7f14u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
label_5b7f18:
    // 0x5b7f18: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x5b7f18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
label_5b7f1c:
    // 0x5b7f1c: 0x10000006  b           . + 4 + (0x6 << 2)
label_5b7f20:
    if (ctx->pc == 0x5B7F20u) {
        ctx->pc = 0x5B7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F1Cu;
        // 0x5b7f20: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7F24u;
        goto label_5b7f24;
    }
    ctx->pc = 0x5B7F1Cu;
    {
        const bool branch_taken_0x5b7f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F1Cu;
        // 0x5b7f20: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7f1c) {
            ctx->pc = 0x5B7F38u;
            goto label_5b7f38;
        }
    }
    ctx->pc = 0x5B7F24u;
label_5b7f24:
    // 0x5b7f24: 0x3c0148e1  lui         $at, 0x48E1
    ctx->pc = 0x5b7f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18657 << 16));
label_5b7f28:
    // 0x5b7f28: 0x342147aa  ori         $at, $at, 0x47AA
    ctx->pc = 0x5b7f28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18346);
label_5b7f2c:
    // 0x5b7f2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7f2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7f30:
    // 0x5b7f30: 0x0  nop
    ctx->pc = 0x5b7f30u;
    // NOP
label_5b7f34:
    // 0x5b7f34: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x5b7f34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
label_5b7f38:
    // 0x5b7f38: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b7f38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_5b7f3c:
    // 0x5b7f3c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5b7f3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_5b7f40:
    // 0x5b7f40: 0x1000001f  b           . + 4 + (0x1F << 2)
label_5b7f44:
    if (ctx->pc == 0x5B7F44u) {
        ctx->pc = 0x5B7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F40u;
        // 0x5b7f44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7F48u;
        goto label_5b7f48;
    }
    ctx->pc = 0x5B7F40u;
    {
        const bool branch_taken_0x5b7f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F40u;
        // 0x5b7f44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7f40) {
            ctx->pc = 0x5B7FC0u;
            goto label_5b7fc0;
        }
    }
    ctx->pc = 0x5B7F48u;
label_5b7f48:
    // 0x5b7f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b7f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b7f4c:
    // 0x5b7f4c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_5b7f50:
    if (ctx->pc == 0x5B7F50u) {
        ctx->pc = 0x5B7F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F4Cu;
        // 0x5b7f50: 0x3c100007  lui         $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7F54u;
        goto label_5b7f54;
    }
    ctx->pc = 0x5B7F4Cu;
    {
        const bool branch_taken_0x5b7f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B7F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F4Cu;
        // 0x5b7f50: 0x3c100007  lui         $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7f4c) {
            ctx->pc = 0x5B7F6Cu;
            goto label_5b7f6c;
        }
    }
    ctx->pc = 0x5B7F54u;
label_5b7f54:
    // 0x5b7f54: 0x1000001a  b           . + 4 + (0x1A << 2)
label_5b7f58:
    if (ctx->pc == 0x5B7F58u) {
        ctx->pc = 0x5B7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F54u;
        // 0x5b7f58: 0x36100a3d  ori         $s0, $s0, 0xA3D (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2621);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7F5Cu;
        goto label_5b7f5c;
    }
    ctx->pc = 0x5B7F54u;
    {
        const bool branch_taken_0x5b7f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F54u;
        // 0x5b7f58: 0x36100a3d  ori         $s0, $s0, 0xA3D (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2621);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7f54) {
            ctx->pc = 0x5B7FC0u;
            goto label_5b7fc0;
        }
    }
    ctx->pc = 0x5B7F5Cu;
label_5b7f5c:
    // 0x5b7f5c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5b7f5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b7f60:
    // 0x5b7f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b7f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b7f64:
    // 0x5b7f64: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_5b7f68:
    if (ctx->pc == 0x5B7F68u) {
        ctx->pc = 0x5B7F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F64u;
        // 0x5b7f68: 0x3c100007  lui         $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7F6Cu;
        goto label_5b7f6c;
    }
    ctx->pc = 0x5B7F64u;
    {
        const bool branch_taken_0x5b7f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B7F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F64u;
        // 0x5b7f68: 0x3c100007  lui         $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7f64) {
            ctx->pc = 0x5B7FBCu;
            goto label_5b7fbc;
        }
    }
    ctx->pc = 0x5B7F6Cu;
label_5b7f6c:
    // 0x5b7f6c: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x5b7f6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
label_5b7f70:
    // 0x5b7f70: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b7f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
label_5b7f74:
    // 0x5b7f74: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b7f74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
label_5b7f78:
    // 0x5b7f78: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b7f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b7f7c:
    // 0x5b7f7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b7f7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7f80:
    // 0x5b7f80: 0x0  nop
    ctx->pc = 0x5b7f80u;
    // NOP
label_5b7f84:
    // 0x5b7f84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b7f84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_5b7f88:
    // 0x5b7f88: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b7f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
label_5b7f8c:
    // 0x5b7f8c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b7f8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_5b7f90:
    // 0x5b7f90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7f90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b7f94:
    // 0x5b7f94: 0x3c0148fa  lui         $at, 0x48FA
    ctx->pc = 0x5b7f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18682 << 16));
label_5b7f98:
    // 0x5b7f98: 0x34214fa0  ori         $at, $at, 0x4FA0
    ctx->pc = 0x5b7f98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20384);
label_5b7f9c:
    // 0x5b7f9c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7f9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b7fa0:
    // 0x5b7fa0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b7fa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_5b7fa4:
    // 0x5b7fa4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5b7fa4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_5b7fa8:
    // 0x5b7fa8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7fa8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_5b7fac:
    // 0x5b7fac: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b7facu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_5b7fb0:
    // 0x5b7fb0: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5b7fb0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_5b7fb4:
    // 0x5b7fb4: 0x10000003  b           . + 4 + (0x3 << 2)
label_5b7fb8:
    if (ctx->pc == 0x5B7FB8u) {
        ctx->pc = 0x5B7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7FB4u;
        // 0x5b7fb8: 0x8e650018  lw          $a1, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7FBCu;
        goto label_5b7fbc;
    }
    ctx->pc = 0x5B7FB4u;
    {
        const bool branch_taken_0x5b7fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7FB4u;
        // 0x5b7fb8: 0x8e650018  lw          $a1, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7fb4) {
            ctx->pc = 0x5B7FC4u;
            goto label_5b7fc4;
        }
    }
    ctx->pc = 0x5B7FBCu;
label_5b7fbc:
    // 0x5b7fbc: 0x36100a3d  ori         $s0, $s0, 0xA3D
    ctx->pc = 0x5b7fbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2621);
label_5b7fc0:
    // 0x5b7fc0: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x5b7fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_5b7fc4:
    // 0x5b7fc4: 0xc1f0f3e  jal         func_7C3CF8
label_5b7fc8:
    if (ctx->pc == 0x5B7FC8u) {
        ctx->pc = 0x5B7FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7FC4u;
        // 0x5b7fc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7FCCu;
        goto label_5b7fcc;
    }
    ctx->pc = 0x5B7FC4u;
    SET_GPR_U32(ctx, 31, 0x5B7FCCu);
    ctx->pc = 0x5B7FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7FC4u;
    // 0x5b7fc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B7FC4u, 0x5B7FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7FCCu;
label_5b7fcc:
    // 0x5b7fcc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_5b7fd0:
    if (ctx->pc == 0x5B7FD0u) {
        ctx->pc = 0x5B7FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7FCCu;
        // 0x5b7fd0: 0x202102a  slt         $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7FD4u;
        goto label_5b7fd4;
    }
    ctx->pc = 0x5B7FCCu;
    {
        const bool branch_taken_0x5b7fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7FCCu;
        // 0x5b7fd0: 0x202102a  slt         $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7fcc) {
            ctx->pc = 0x5B8010u;
            goto label_5b8010;
        }
    }
    ctx->pc = 0x5B7FD4u;
label_5b7fd4:
    // 0x5b7fd4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_5b7fd8:
    if (ctx->pc == 0x5B7FD8u) {
        ctx->pc = 0x5B7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7FD4u;
        // 0x5b7fd8: 0x3c0500ff  lui         $a1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B7FDCu;
        goto label_5b7fdc;
    }
    ctx->pc = 0x5B7FD4u;
    {
        const bool branch_taken_0x5b7fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7FD4u;
        // 0x5b7fd8: 0x3c0500ff  lui         $a1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7fd4) {
            ctx->pc = 0x5B8010u;
            goto label_5b8010;
        }
    }
    ctx->pc = 0x5B7FDCu;
label_5b7fdc:
    // 0x5b7fdc: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x5b7fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_5b7fe0:
    // 0x5b7fe0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5b7fe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_5b7fe4:
    // 0x5b7fe4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x5b7fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
label_5b7fe8:
    // 0x5b7fe8: 0x2831023  subu        $v0, $s4, $v1
    ctx->pc = 0x5b7fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_5b7fec:
    // 0x5b7fec: 0x103023  negu        $a2, $s0
    ctx->pc = 0x5b7fecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
label_5b7ff0:
    // 0x5b7ff0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5b7ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_5b7ff4:
    // 0x5b7ff4: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x5b7ff4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_5b7ff8:
    // 0x5b7ff8: 0xc4800b  movn        $s0, $a2, $a0
    ctx->pc = 0x5b7ff8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
label_5b7ffc:
    // 0x5b7ffc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5b7ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_5b8000:
    // 0x5b8000: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x5b8000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_5b8004:
    // 0x5b8004: 0xae630018  sw          $v1, 0x18($s3)
    ctx->pc = 0x5b8004u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 3));
label_5b8008:
    // 0x5b8008: 0x10000003  b           . + 4 + (0x3 << 2)
label_5b800c:
    if (ctx->pc == 0x5B800Cu) {
        ctx->pc = 0x5B800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8008u;
        // 0x5b800c: 0xae430008  sw          $v1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8010u;
        goto label_5b8010;
    }
    ctx->pc = 0x5B8008u;
    {
        const bool branch_taken_0x5b8008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8008u;
        // 0x5b800c: 0xae430008  sw          $v1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8008) {
            ctx->pc = 0x5B8018u;
            goto label_5b8018;
        }
    }
    ctx->pc = 0x5B8010u;
label_5b8010:
    // 0x5b8010: 0xae740018  sw          $s4, 0x18($s3)
    ctx->pc = 0x5b8010u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 20));
label_5b8014:
    // 0x5b8014: 0xae540008  sw          $s4, 0x8($s2)
    ctx->pc = 0x5b8014u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 20));
label_5b8018:
    // 0x5b8018: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b8018u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
label_5b801c:
    // 0x5b801c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_5b8020:
    if (ctx->pc == 0x5B8020u) {
        ctx->pc = 0x5B8020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B801Cu;
        // 0x5b8020: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8024u;
        goto label_5b8024;
    }
    ctx->pc = 0x5B801Cu;
    {
        const bool branch_taken_0x5b801c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b801c) {
            ctx->pc = 0x5B8020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B801Cu;
            // 0x5b8020: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B803Cu;
            goto label_5b803c;
        }
    }
    ctx->pc = 0x5B8024u;
label_5b8024:
    // 0x5b8024: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5b8024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5b8028:
    // 0x5b8028: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x5b8028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_5b802c:
    // 0x5b802c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x5b802cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_5b8030:
    // 0x5b8030: 0xc123ec8  jal         func_48FB20
label_5b8034:
    if (ctx->pc == 0x5B8034u) {
        ctx->pc = 0x5B8034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8030u;
        // 0x5b8034: 0xc48c0034  lwc1        $f12, 0x34($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8038u;
        goto label_5b8038;
    }
    ctx->pc = 0x5B8030u;
    SET_GPR_U32(ctx, 31, 0x5B8038u);
    ctx->pc = 0x5B8034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8030u;
    // 0x5b8034: 0xc48c0034  lwc1        $f12, 0x34($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B8030u, 0x5B8038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8038u;
label_5b8038:
    // 0x5b8038: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5b8038u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b803c:
    // 0x5b803c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b803cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b8040:
    // 0x5b8040: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_5b8044:
    if (ctx->pc == 0x5B8044u) {
        ctx->pc = 0x5B8048u;
        goto label_5b8048;
    }
    ctx->pc = 0x5B8040u;
    {
        const bool branch_taken_0x5b8040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b8040) {
            ctx->pc = 0x5B808Cu;
            goto label_5b808c;
        }
    }
    ctx->pc = 0x5B8048u;
label_5b8048:
    // 0x5b8048: 0x86220b9e  lh          $v0, 0xB9E($s1)
    ctx->pc = 0x5b8048u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2974)));
label_5b804c:
    // 0x5b804c: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b804cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
label_5b8050:
    // 0x5b8050: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b8050u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
label_5b8054:
    // 0x5b8054: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b8054u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b8058:
    // 0x5b8058: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b8058u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b805c:
    // 0x5b805c: 0x0  nop
    ctx->pc = 0x5b805cu;
    // NOP
label_5b8060:
    // 0x5b8060: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b8060u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_5b8064:
    // 0x5b8064: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b8064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
label_5b8068:
    // 0x5b8068: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b8068u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_5b806c:
    // 0x5b806c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b806cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b8070:
    // 0x5b8070: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x5b8070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
label_5b8074:
    // 0x5b8074: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5b8074u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_5b8078:
    // 0x5b8078: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b807c:
    // 0x5b807c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b807cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_5b8080:
    // 0x5b8080: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5b8080u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_5b8084:
    // 0x5b8084: 0x10000004  b           . + 4 + (0x4 << 2)
label_5b8088:
    if (ctx->pc == 0x5B8088u) {
        ctx->pc = 0x5B8088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8084u;
        // 0x5b8088: 0x46020082  mul.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B808Cu;
        goto label_5b808c;
    }
    ctx->pc = 0x5B8084u;
    {
        const bool branch_taken_0x5b8084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8084u;
        // 0x5b8088: 0x46020082  mul.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8084) {
            ctx->pc = 0x5B8098u;
            goto label_5b8098;
        }
    }
    ctx->pc = 0x5B808Cu;
label_5b808c:
    // 0x5b808c: 0x3c013b93  lui         $at, 0x3B93
    ctx->pc = 0x5b808cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15251 << 16));
label_5b8090:
    // 0x5b8090: 0x342174bd  ori         $at, $at, 0x74BD
    ctx->pc = 0x5b8090u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29885);
label_5b8094:
    // 0x5b8094: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b8098:
    // 0x5b8098: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x5b8098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b809c:
    // 0x5b809c: 0xc6200208  lwc1        $f0, 0x208($s1)
    ctx->pc = 0x5b809cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b80a0:
    // 0x5b80a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b80a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b80a4:
    // 0x5b80a4: 0x0  nop
    ctx->pc = 0x5b80a4u;
    // NOP
label_5b80a8:
    // 0x5b80a8: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
label_5b80ac:
    if (ctx->pc == 0x5B80ACu) {
        ctx->pc = 0x5B80ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B80A8u;
        // 0x5b80ac: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B80B0u;
        goto label_5b80b0;
    }
    ctx->pc = 0x5B80A8u;
    {
        const bool branch_taken_0x5b80a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b80a8) {
            ctx->pc = 0x5B80ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B80A8u;
            // 0x5b80ac: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B80C4u;
            goto label_5b80c4;
        }
    }
    ctx->pc = 0x5B80B0u;
label_5b80b0:
    // 0x5b80b0: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x5b80b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_5b80b4:
    // 0x5b80b4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5b80b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_5b80b8:
    // 0x5b80b8: 0xc6210208  lwc1        $f1, 0x208($s1)
    ctx->pc = 0x5b80b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b80bc:
    // 0x5b80bc: 0x10000005  b           . + 4 + (0x5 << 2)
label_5b80c0:
    if (ctx->pc == 0x5B80C0u) {
        ctx->pc = 0x5B80C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B80BCu;
        // 0x5b80c0: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B80C4u;
        goto label_5b80c4;
    }
    ctx->pc = 0x5B80BCu;
    {
        const bool branch_taken_0x5b80bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B80C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B80BCu;
        // 0x5b80c0: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b80bc) {
            ctx->pc = 0x5B80D4u;
            goto label_5b80d4;
        }
    }
    ctx->pc = 0x5B80C4u;
label_5b80c4:
    // 0x5b80c4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5b80c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_5b80c8:
    // 0x5b80c8: 0xc6210208  lwc1        $f1, 0x208($s1)
    ctx->pc = 0x5b80c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b80cc:
    // 0x5b80cc: 0xc6200218  lwc1        $f0, 0x218($s1)
    ctx->pc = 0x5b80ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b80d0:
    // 0x5b80d0: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x5b80d0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_5b80d4:
    // 0x5b80d4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5b80d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_5b80d8:
    // 0x5b80d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5b80d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5b80dc:
    // 0x5b80dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5b80dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5b80e0:
    // 0x5b80e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5b80e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b80e4:
    // 0x5b80e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5b80e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b80e8:
    // 0x5b80e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5b80e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b80ec:
    // 0x5b80ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b80ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b80f0:
    // 0x5b80f0: 0x3e00008  jr          $ra
label_5b80f4:
    if (ctx->pc == 0x5B80F4u) {
        ctx->pc = 0x5B80F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B80F0u;
        // 0x5b80f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B80F8u;
        goto label_5b80f8;
    }
    ctx->pc = 0x5B80F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B80F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B80F0u;
        // 0x5b80f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B80F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B80F8u;
label_5b80f8:
    // 0x5b80f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b80f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_5b80fc:
    // 0x5b80fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b80fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b8100:
    // 0x5b8100: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5b8100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_5b8104:
    // 0x5b8104: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5b8104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_5b8108:
    // 0x5b8108: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b8108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b810c:
    // 0x5b810c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5b810cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_5b8110:
    // 0x5b8110: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x5b8110u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_5b8114:
    // 0x5b8114: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5b8114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_5b8118:
    // 0x5b8118: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5b8118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_5b811c:
    // 0x5b811c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b811cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b8120:
    // 0x5b8120: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x5b8120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b8124:
    // 0x5b8124: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5b8124u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b8128:
    // 0x5b8128: 0x0  nop
    ctx->pc = 0x5b8128u;
    // NOP
label_5b812c:
    // 0x5b812c: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
label_5b8130:
    if (ctx->pc == 0x5B8130u) {
        ctx->pc = 0x5B8130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B812Cu;
        // 0x5b8130: 0x26340218  addiu       $s4, $s1, 0x218 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8134u;
        goto label_5b8134;
    }
    ctx->pc = 0x5B812Cu;
    {
        const bool branch_taken_0x5b812c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B8130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B812Cu;
        // 0x5b8130: 0x26340218  addiu       $s4, $s1, 0x218 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b812c) {
            ctx->pc = 0x5B81E0u;
            goto label_5b81e0;
        }
    }
    ctx->pc = 0x5B8134u;
label_5b8134:
    // 0x5b8134: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x5b8134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b8138:
    // 0x5b8138: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b8138u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b813c:
    // 0x5b813c: 0x0  nop
    ctx->pc = 0x5b813cu;
    // NOP
label_5b8140:
    // 0x5b8140: 0x45000027  bc1f        . + 4 + (0x27 << 2)
label_5b8144:
    if (ctx->pc == 0x5B8144u) {
        ctx->pc = 0x5B8144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8140u;
        // 0x5b8144: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8148u;
        goto label_5b8148;
    }
    ctx->pc = 0x5B8140u;
    {
        const bool branch_taken_0x5b8140 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B8144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8140u;
        // 0x5b8144: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8140) {
            ctx->pc = 0x5B81E0u;
            goto label_5b81e0;
        }
    }
    ctx->pc = 0x5B8148u;
label_5b8148:
    // 0x5b8148: 0x0  nop
    ctx->pc = 0x5b8148u;
    // NOP
label_5b814c:
    // 0x5b814c: 0x0  nop
    ctx->pc = 0x5b814cu;
    // NOP
label_5b8150:
    // 0x5b8150: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x5b8150u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
label_5b8154:
    // 0x5b8154: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b8154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5b8158:
    // 0x5b8158: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b815c:
    // 0x5b815c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b815cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_5b8160:
    // 0x5b8160: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b8164:
    // 0x5b8164: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5b8164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b8168:
    // 0x5b8168: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b8168u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_5b816c:
    // 0x5b816c: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
label_5b8170:
    if (ctx->pc == 0x5B8170u) {
        ctx->pc = 0x5B8170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B816Cu;
        // 0x5b8170: 0x46001101  sub.s       $f4, $f2, $f0 (Delay Slot)
        ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8174u;
        goto label_5b8174;
    }
    ctx->pc = 0x5B816Cu;
    {
        const bool branch_taken_0x5b816c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B8170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B816Cu;
        // 0x5b8170: 0x46001101  sub.s       $f4, $f2, $f0 (Delay Slot)
        ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b816c) {
            ctx->pc = 0x5B81BCu;
            goto label_5b81bc;
        }
    }
    ctx->pc = 0x5B8174u;
label_5b8174:
    // 0x5b8174: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x5b8174u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
label_5b8178:
    // 0x5b8178: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b8178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
label_5b817c:
    // 0x5b817c: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b817cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
label_5b8180:
    // 0x5b8180: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b8184:
    // 0x5b8184: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b8184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b8188:
    // 0x5b8188: 0x0  nop
    ctx->pc = 0x5b8188u;
    // NOP
label_5b818c:
    // 0x5b818c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b818cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_5b8190:
    // 0x5b8190: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b8190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
label_5b8194:
    // 0x5b8194: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b8194u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_5b8198:
    // 0x5b8198: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b8198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b819c:
    // 0x5b819c: 0x3c0148fa  lui         $at, 0x48FA
    ctx->pc = 0x5b819cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18682 << 16));
label_5b81a0:
    // 0x5b81a0: 0x34214fa0  ori         $at, $at, 0x4FA0
    ctx->pc = 0x5b81a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20384);
label_5b81a4:
    // 0x5b81a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b81a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b81a8:
    // 0x5b81a8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b81a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_5b81ac:
    // 0x5b81ac: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x5b81acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
label_5b81b0:
    // 0x5b81b0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x5b81b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
label_5b81b4:
    // 0x5b81b4: 0x10000006  b           . + 4 + (0x6 << 2)
label_5b81b8:
    if (ctx->pc == 0x5B81B8u) {
        ctx->pc = 0x5B81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B81B4u;
        // 0x5b81b8: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B81BCu;
        goto label_5b81bc;
    }
    ctx->pc = 0x5B81B4u;
    {
        const bool branch_taken_0x5b81b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B81B4u;
        // 0x5b81b8: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b81b4) {
            ctx->pc = 0x5B81D0u;
            goto label_5b81d0;
        }
    }
    ctx->pc = 0x5B81BCu;
label_5b81bc:
    // 0x5b81bc: 0x3c0148e1  lui         $at, 0x48E1
    ctx->pc = 0x5b81bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18657 << 16));
label_5b81c0:
    // 0x5b81c0: 0x342147aa  ori         $at, $at, 0x47AA
    ctx->pc = 0x5b81c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18346);
label_5b81c4:
    // 0x5b81c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b81c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b81c8:
    // 0x5b81c8: 0x0  nop
    ctx->pc = 0x5b81c8u;
    // NOP
label_5b81cc:
    // 0x5b81cc: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x5b81ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
label_5b81d0:
    // 0x5b81d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b81d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_5b81d4:
    // 0x5b81d4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5b81d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_5b81d8:
    // 0x5b81d8: 0x1000001a  b           . + 4 + (0x1A << 2)
label_5b81dc:
    if (ctx->pc == 0x5B81DCu) {
        ctx->pc = 0x5B81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B81D8u;
        // 0x5b81dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B81E0u;
        goto label_5b81e0;
    }
    ctx->pc = 0x5B81D8u;
    {
        const bool branch_taken_0x5b81d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B81D8u;
        // 0x5b81dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b81d8) {
            ctx->pc = 0x5B8244u;
            goto label_5b8244;
        }
    }
    ctx->pc = 0x5B81E0u;
label_5b81e0:
    // 0x5b81e0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5b81e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b81e4:
    // 0x5b81e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b81e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b81e8:
    // 0x5b81e8: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_5b81ec:
    if (ctx->pc == 0x5B81ECu) {
        ctx->pc = 0x5B81ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B81E8u;
        // 0x5b81ec: 0x3c100007  lui         $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B81F0u;
        goto label_5b81f0;
    }
    ctx->pc = 0x5B81E8u;
    {
        const bool branch_taken_0x5b81e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B81ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B81E8u;
        // 0x5b81ec: 0x3c100007  lui         $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b81e8) {
            ctx->pc = 0x5B8240u;
            goto label_5b8240;
        }
    }
    ctx->pc = 0x5B81F0u;
label_5b81f0:
    // 0x5b81f0: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x5b81f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
label_5b81f4:
    // 0x5b81f4: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b81f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
label_5b81f8:
    // 0x5b81f8: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b81f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
label_5b81fc:
    // 0x5b81fc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b81fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b8200:
    // 0x5b8200: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b8200u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b8204:
    // 0x5b8204: 0x0  nop
    ctx->pc = 0x5b8204u;
    // NOP
label_5b8208:
    // 0x5b8208: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b8208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_5b820c:
    // 0x5b820c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b820cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
label_5b8210:
    // 0x5b8210: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b8210u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_5b8214:
    // 0x5b8214: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b8218:
    // 0x5b8218: 0x3c0148fa  lui         $at, 0x48FA
    ctx->pc = 0x5b8218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18682 << 16));
label_5b821c:
    // 0x5b821c: 0x34214fa0  ori         $at, $at, 0x4FA0
    ctx->pc = 0x5b821cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20384);
label_5b8220:
    // 0x5b8220: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b8224:
    // 0x5b8224: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b8224u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_5b8228:
    // 0x5b8228: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5b8228u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_5b822c:
    // 0x5b822c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b822cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_5b8230:
    // 0x5b8230: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b8230u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_5b8234:
    // 0x5b8234: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5b8234u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_5b8238:
    // 0x5b8238: 0x10000003  b           . + 4 + (0x3 << 2)
label_5b823c:
    if (ctx->pc == 0x5B823Cu) {
        ctx->pc = 0x5B823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8238u;
        // 0x5b823c: 0x8e240210  lw          $a0, 0x210($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8240u;
        goto label_5b8240;
    }
    ctx->pc = 0x5B8238u;
    {
        const bool branch_taken_0x5b8238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8238u;
        // 0x5b823c: 0x8e240210  lw          $a0, 0x210($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8238) {
            ctx->pc = 0x5B8248u;
            goto label_5b8248;
        }
    }
    ctx->pc = 0x5B8240u;
label_5b8240:
    // 0x5b8240: 0x36100a3d  ori         $s0, $s0, 0xA3D
    ctx->pc = 0x5b8240u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2621);
label_5b8244:
    // 0x5b8244: 0x8e240210  lw          $a0, 0x210($s1)
    ctx->pc = 0x5b8244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
label_5b8248:
    // 0x5b8248: 0xc1f0f3e  jal         func_7C3CF8
label_5b824c:
    if (ctx->pc == 0x5B824Cu) {
        ctx->pc = 0x5B824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8248u;
        // 0x5b824c: 0x8e650018  lw          $a1, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8250u;
        goto label_5b8250;
    }
    ctx->pc = 0x5B8248u;
    SET_GPR_U32(ctx, 31, 0x5B8250u);
    ctx->pc = 0x5B824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8248u;
    // 0x5b824c: 0x8e650018  lw          $a1, 0x18($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B8248u, 0x5B8250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8250u;
label_5b8250:
    // 0x5b8250: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_5b8254:
    if (ctx->pc == 0x5B8254u) {
        ctx->pc = 0x5B8254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8250u;
        // 0x5b8254: 0x202102a  slt         $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8258u;
        goto label_5b8258;
    }
    ctx->pc = 0x5B8250u;
    {
        const bool branch_taken_0x5b8250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8250u;
        // 0x5b8254: 0x202102a  slt         $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8250) {
            ctx->pc = 0x5B82E8u;
            goto label_5b82e8;
        }
    }
    ctx->pc = 0x5B8258u;
label_5b8258:
    // 0x5b8258: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_5b825c:
    if (ctx->pc == 0x5B825Cu) {
        ctx->pc = 0x5B825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8258u;
        // 0x5b825c: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8260u;
        goto label_5b8260;
    }
    ctx->pc = 0x5B8258u;
    {
        const bool branch_taken_0x5b8258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8258u;
        // 0x5b825c: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8258) {
            ctx->pc = 0x5B82E8u;
            goto label_5b82e8;
        }
    }
    ctx->pc = 0x5B8260u;
label_5b8260:
    // 0x5b8260: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x5b8260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_5b8264:
    // 0x5b8264: 0x8e220210  lw          $v0, 0x210($s1)
    ctx->pc = 0x5b8264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
label_5b8268:
    // 0x5b8268: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x5b8268u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
label_5b826c:
    // 0x5b826c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x5b826cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
label_5b8270:
    // 0x5b8270: 0x102823  negu        $a1, $s0
    ctx->pc = 0x5b8270u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
label_5b8274:
    // 0x5b8274: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x5b8274u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_5b8278:
    // 0x5b8278: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x5b8278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
label_5b827c:
    // 0x5b827c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b827cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_5b8280:
    // 0x5b8280: 0xa3800b  movn        $s0, $a1, $v1
    ctx->pc = 0x5b8280u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_5b8284:
    // 0x5b8284: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x5b8284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_5b8288:
    // 0x5b8288: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x5b8288u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
label_5b828c:
    // 0x5b828c: 0xae640018  sw          $a0, 0x18($s3)
    ctx->pc = 0x5b828cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 4));
label_5b8290:
    // 0x5b8290: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b8290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
label_5b8294:
    // 0x5b8294: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
label_5b8298:
    if (ctx->pc == 0x5B8298u) {
        ctx->pc = 0x5B8298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8294u;
        // 0x5b8298: 0x8e620018  lw          $v0, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B829Cu;
        goto label_5b829c;
    }
    ctx->pc = 0x5B8294u;
    {
        const bool branch_taken_0x5b8294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b8294) {
            ctx->pc = 0x5B8298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8294u;
            // 0x5b8298: 0x8e620018  lw          $v0, 0x18($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B82E0u;
            goto label_5b82e0;
        }
    }
    ctx->pc = 0x5B829Cu;
label_5b829c:
    // 0x5b829c: 0xc1ea990  jal         func_7AA640
label_5b82a0:
    if (ctx->pc == 0x5B82A0u) {
        ctx->pc = 0x5B82A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B829Cu;
        // 0x5b82a0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B82A4u;
        goto label_5b82a4;
    }
    ctx->pc = 0x5B829Cu;
    SET_GPR_U32(ctx, 31, 0x5B82A4u);
    ctx->pc = 0x5B82A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B829Cu;
    // 0x5b82a0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5B829Cu, 0x5B82A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B82A4u;
label_5b82a4:
    // 0x5b82a4: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x5b82a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
label_5b82a8:
    // 0x5b82a8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x5b82a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_5b82ac:
    // 0x5b82ac: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x5b82acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
label_5b82b0:
    // 0x5b82b0: 0xc1e976e  jal         func_7A5DB8
label_5b82b4:
    if (ctx->pc == 0x5B82B4u) {
        ctx->pc = 0x5B82B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B82B0u;
        // 0x5b82b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B82B8u;
        goto label_5b82b8;
    }
    ctx->pc = 0x5B82B0u;
    SET_GPR_U32(ctx, 31, 0x5B82B8u);
    ctx->pc = 0x5B82B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B82B0u;
    // 0x5b82b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x5B82B0u, 0x5B82B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B82B8u;
label_5b82b8:
    // 0x5b82b8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x5b82b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_5b82bc:
    // 0x5b82bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b82bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b82c0:
    // 0x5b82c0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5b82c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_5b82c4:
    // 0x5b82c4: 0x8e24032c  lw          $a0, 0x32C($s1)
    ctx->pc = 0x5b82c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
label_5b82c8:
    // 0x5b82c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5b82c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_5b82cc:
    // 0x5b82cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5b82ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5b82d0:
    // 0x5b82d0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5b82d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_5b82d4:
    // 0x5b82d4: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x5b82d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
label_5b82d8:
    // 0x5b82d8: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x5b82d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_5b82dc:
    // 0x5b82dc: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x5b82dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_5b82e0:
    // 0x5b82e0: 0x10000005  b           . + 4 + (0x5 << 2)
label_5b82e4:
    if (ctx->pc == 0x5B82E4u) {
        ctx->pc = 0x5B82E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B82E0u;
        // 0x5b82e4: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B82E8u;
        goto label_5b82e8;
    }
    ctx->pc = 0x5B82E0u;
    {
        const bool branch_taken_0x5b82e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B82E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B82E0u;
        // 0x5b82e4: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b82e0) {
            ctx->pc = 0x5B82F8u;
            goto label_5b82f8;
        }
    }
    ctx->pc = 0x5B82E8u;
label_5b82e8:
    // 0x5b82e8: 0x8e220210  lw          $v0, 0x210($s1)
    ctx->pc = 0x5b82e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
label_5b82ec:
    // 0x5b82ec: 0xae620018  sw          $v0, 0x18($s3)
    ctx->pc = 0x5b82ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
label_5b82f0:
    // 0x5b82f0: 0x8e230210  lw          $v1, 0x210($s1)
    ctx->pc = 0x5b82f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
label_5b82f4:
    // 0x5b82f4: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x5b82f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_5b82f8:
    // 0x5b82f8: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b82f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
label_5b82fc:
    // 0x5b82fc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_5b8300:
    if (ctx->pc == 0x5B8300u) {
        ctx->pc = 0x5B8300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B82FCu;
        // 0x5b8300: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8304u;
        goto label_5b8304;
    }
    ctx->pc = 0x5B82FCu;
    {
        const bool branch_taken_0x5b82fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b82fc) {
            ctx->pc = 0x5B8300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B82FCu;
            // 0x5b8300: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B831Cu;
            goto label_5b831c;
        }
    }
    ctx->pc = 0x5B8304u;
label_5b8304:
    // 0x5b8304: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5b8304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5b8308:
    // 0x5b8308: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x5b8308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_5b830c:
    // 0x5b830c: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x5b830cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_5b8310:
    // 0x5b8310: 0xc123ec8  jal         func_48FB20
label_5b8314:
    if (ctx->pc == 0x5B8314u) {
        ctx->pc = 0x5B8314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8310u;
        // 0x5b8314: 0xc48c0034  lwc1        $f12, 0x34($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8318u;
        goto label_5b8318;
    }
    ctx->pc = 0x5B8310u;
    SET_GPR_U32(ctx, 31, 0x5B8318u);
    ctx->pc = 0x5B8314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8310u;
    // 0x5b8314: 0xc48c0034  lwc1        $f12, 0x34($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B8310u, 0x5B8318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8318u;
label_5b8318:
    // 0x5b8318: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5b8318u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b831c:
    // 0x5b831c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b831cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b8320:
    // 0x5b8320: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_5b8324:
    if (ctx->pc == 0x5B8324u) {
        ctx->pc = 0x5B8328u;
        goto label_5b8328;
    }
    ctx->pc = 0x5B8320u;
    {
        const bool branch_taken_0x5b8320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b8320) {
            ctx->pc = 0x5B836Cu;
            goto label_5b836c;
        }
    }
    ctx->pc = 0x5B8328u;
label_5b8328:
    // 0x5b8328: 0x86220b9e  lh          $v0, 0xB9E($s1)
    ctx->pc = 0x5b8328u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2974)));
label_5b832c:
    // 0x5b832c: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b832cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
label_5b8330:
    // 0x5b8330: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b8330u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
label_5b8334:
    // 0x5b8334: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b8334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b8338:
    // 0x5b8338: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b8338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b833c:
    // 0x5b833c: 0x0  nop
    ctx->pc = 0x5b833cu;
    // NOP
label_5b8340:
    // 0x5b8340: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b8340u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_5b8344:
    // 0x5b8344: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b8344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
label_5b8348:
    // 0x5b8348: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b8348u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_5b834c:
    // 0x5b834c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b834cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b8350:
    // 0x5b8350: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x5b8350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
label_5b8354:
    // 0x5b8354: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5b8354u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_5b8358:
    // 0x5b8358: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b835c:
    // 0x5b835c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b835cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_5b8360:
    // 0x5b8360: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5b8360u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_5b8364:
    // 0x5b8364: 0x10000004  b           . + 4 + (0x4 << 2)
label_5b8368:
    if (ctx->pc == 0x5B8368u) {
        ctx->pc = 0x5B8368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8364u;
        // 0x5b8368: 0x46020082  mul.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B836Cu;
        goto label_5b836c;
    }
    ctx->pc = 0x5B8364u;
    {
        const bool branch_taken_0x5b8364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8364u;
        // 0x5b8368: 0x46020082  mul.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8364) {
            ctx->pc = 0x5B8378u;
            goto label_5b8378;
        }
    }
    ctx->pc = 0x5B836Cu;
label_5b836c:
    // 0x5b836c: 0x3c013b93  lui         $at, 0x3B93
    ctx->pc = 0x5b836cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15251 << 16));
label_5b8370:
    // 0x5b8370: 0x342174bd  ori         $at, $at, 0x74BD
    ctx->pc = 0x5b8370u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29885);
label_5b8374:
    // 0x5b8374: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8374u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b8378:
    // 0x5b8378: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x5b8378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b837c:
    // 0x5b837c: 0xc6200208  lwc1        $f0, 0x208($s1)
    ctx->pc = 0x5b837cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b8380:
    // 0x5b8380: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b8380u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b8384:
    // 0x5b8384: 0x0  nop
    ctx->pc = 0x5b8384u;
    // NOP
label_5b8388:
    // 0x5b8388: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
label_5b838c:
    if (ctx->pc == 0x5B838Cu) {
        ctx->pc = 0x5B838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8388u;
        // 0x5b838c: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8390u;
        goto label_5b8390;
    }
    ctx->pc = 0x5B8388u;
    {
        const bool branch_taken_0x5b8388 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b8388) {
            ctx->pc = 0x5B838Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8388u;
            // 0x5b838c: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B83A4u;
            goto label_5b83a4;
        }
    }
    ctx->pc = 0x5B8390u;
label_5b8390:
    // 0x5b8390: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x5b8390u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_5b8394:
    // 0x5b8394: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x5b8394u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_5b8398:
    // 0x5b8398: 0xc6210208  lwc1        $f1, 0x208($s1)
    ctx->pc = 0x5b8398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b839c:
    // 0x5b839c: 0x10000005  b           . + 4 + (0x5 << 2)
label_5b83a0:
    if (ctx->pc == 0x5B83A0u) {
        ctx->pc = 0x5B83A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B839Cu;
        // 0x5b83a0: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B83A4u;
        goto label_5b83a4;
    }
    ctx->pc = 0x5B839Cu;
    {
        const bool branch_taken_0x5b839c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B83A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B839Cu;
        // 0x5b83a0: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b839c) {
            ctx->pc = 0x5B83B4u;
            goto label_5b83b4;
        }
    }
    ctx->pc = 0x5B83A4u;
label_5b83a4:
    // 0x5b83a4: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x5b83a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_5b83a8:
    // 0x5b83a8: 0xc6210208  lwc1        $f1, 0x208($s1)
    ctx->pc = 0x5b83a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b83ac:
    // 0x5b83ac: 0xc6200218  lwc1        $f0, 0x218($s1)
    ctx->pc = 0x5b83acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b83b0:
    // 0x5b83b0: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x5b83b0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_5b83b4:
    // 0x5b83b4: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x5b83b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_5b83b8:
    // 0x5b83b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5b83b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5b83bc:
    // 0x5b83bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5b83bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5b83c0:
    // 0x5b83c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5b83c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b83c4:
    // 0x5b83c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5b83c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b83c8:
    // 0x5b83c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5b83c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b83cc:
    // 0x5b83cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b83ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b83d0:
    // 0x5b83d0: 0x3e00008  jr          $ra
label_5b83d4:
    if (ctx->pc == 0x5B83D4u) {
        ctx->pc = 0x5B83D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B83D0u;
        // 0x5b83d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B83D8u;
        goto label_5b83d8;
    }
    ctx->pc = 0x5B83D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B83D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B83D0u;
        // 0x5b83d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B83D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B83D8u;
label_5b83d8:
    // 0x5b83d8: 0xac800208  sw          $zero, 0x208($a0)
    ctx->pc = 0x5b83d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 520), GPR_U32(ctx, 0));
label_5b83dc:
    // 0x5b83dc: 0x3e00008  jr          $ra
label_5b83e0:
    if (ctx->pc == 0x5B83E0u) {
        ctx->pc = 0x5B83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B83DCu;
        // 0x5b83e0: 0xac8001e4  sw          $zero, 0x1E4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 484), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B83E4u;
        goto label_5b83e4;
    }
    ctx->pc = 0x5B83DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B83DCu;
        // 0x5b83e0: 0xac8001e4  sw          $zero, 0x1E4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 484), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B83DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B83E4u;
label_5b83e4:
    // 0x5b83e4: 0x0  nop
    ctx->pc = 0x5b83e4u;
    // NOP
label_5b83e8:
    // 0x5b83e8: 0x248501b0  addiu       $a1, $a0, 0x1B0
    ctx->pc = 0x5b83e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
label_5b83ec:
    // 0x5b83ec: 0xaca00034  sw          $zero, 0x34($a1)
    ctx->pc = 0x5b83ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
label_5b83f0:
    // 0x5b83f0: 0x90820228  lbu         $v0, 0x228($a0)
    ctx->pc = 0x5b83f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 552)));
label_5b83f4:
    // 0x5b83f4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_5b83f8:
    if (ctx->pc == 0x5B83F8u) {
        ctx->pc = 0x5B83FCu;
        goto label_5b83fc;
    }
    ctx->pc = 0x5B83F4u;
    {
        const bool branch_taken_0x5b83f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b83f4) {
            ctx->pc = 0x5B8420u;
            goto label_5b8420;
        }
    }
    ctx->pc = 0x5B83FCu;
label_5b83fc:
    // 0x5b83fc: 0x90820229  lbu         $v0, 0x229($a0)
    ctx->pc = 0x5b83fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 553)));
label_5b8400:
    // 0x5b8400: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_5b8404:
    if (ctx->pc == 0x5B8404u) {
        ctx->pc = 0x5B8404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8400u;
        // 0x5b8404: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8408u;
        goto label_5b8408;
    }
    ctx->pc = 0x5B8400u;
    {
        const bool branch_taken_0x5b8400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B8404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8400u;
        // 0x5b8404: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8400) {
            ctx->pc = 0x5B8420u;
            goto label_5b8420;
        }
    }
    ctx->pc = 0x5B8408u;
label_5b8408:
    // 0x5b8408: 0x8c84022c  lw          $a0, 0x22C($a0)
    ctx->pc = 0x5b8408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 556)));
label_5b840c:
    // 0x5b840c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x5b840cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_5b8410:
    // 0x5b8410: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5b8410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_5b8414:
    // 0x5b8414: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5b8414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_5b8418:
    // 0x5b8418: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5b8418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_5b841c:
    // 0x5b841c: 0xaca20018  sw          $v0, 0x18($a1)
    ctx->pc = 0x5b841cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
label_5b8420:
    // 0x5b8420: 0x3e00008  jr          $ra
label_5b8424:
    if (ctx->pc == 0x5B8424u) {
        ctx->pc = 0x5B8428u;
        goto label_fallthrough_0x5b8420;
    }
    ctx->pc = 0x5B8420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B8420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5b8420:
    ctx->pc = 0x5B8428u;
}
