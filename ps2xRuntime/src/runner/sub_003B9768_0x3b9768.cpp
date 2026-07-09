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

// Function: sub_003B9768
// Address: 0x3b9768 - 0x3b9f08
void sub_003B9768_0x3b9768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B9768_0x3b9768");
#endif

    switch (ctx->pc) {
        case 0x3b9768u: goto label_3b9768;
        case 0x3b976cu: goto label_3b976c;
        case 0x3b9770u: goto label_3b9770;
        case 0x3b9774u: goto label_3b9774;
        case 0x3b9778u: goto label_3b9778;
        case 0x3b977cu: goto label_3b977c;
        case 0x3b9780u: goto label_3b9780;
        case 0x3b9784u: goto label_3b9784;
        case 0x3b9788u: goto label_3b9788;
        case 0x3b978cu: goto label_3b978c;
        case 0x3b9790u: goto label_3b9790;
        case 0x3b9794u: goto label_3b9794;
        case 0x3b9798u: goto label_3b9798;
        case 0x3b979cu: goto label_3b979c;
        case 0x3b97a0u: goto label_3b97a0;
        case 0x3b97a4u: goto label_3b97a4;
        case 0x3b97a8u: goto label_3b97a8;
        case 0x3b97acu: goto label_3b97ac;
        case 0x3b97b0u: goto label_3b97b0;
        case 0x3b97b4u: goto label_3b97b4;
        case 0x3b97b8u: goto label_3b97b8;
        case 0x3b97bcu: goto label_3b97bc;
        case 0x3b97c0u: goto label_3b97c0;
        case 0x3b97c4u: goto label_3b97c4;
        case 0x3b97c8u: goto label_3b97c8;
        case 0x3b97ccu: goto label_3b97cc;
        case 0x3b97d0u: goto label_3b97d0;
        case 0x3b97d4u: goto label_3b97d4;
        case 0x3b97d8u: goto label_3b97d8;
        case 0x3b97dcu: goto label_3b97dc;
        case 0x3b97e0u: goto label_3b97e0;
        case 0x3b97e4u: goto label_3b97e4;
        case 0x3b97e8u: goto label_3b97e8;
        case 0x3b97ecu: goto label_3b97ec;
        case 0x3b97f0u: goto label_3b97f0;
        case 0x3b97f4u: goto label_3b97f4;
        case 0x3b97f8u: goto label_3b97f8;
        case 0x3b97fcu: goto label_3b97fc;
        case 0x3b9800u: goto label_3b9800;
        case 0x3b9804u: goto label_3b9804;
        case 0x3b9808u: goto label_3b9808;
        case 0x3b980cu: goto label_3b980c;
        case 0x3b9810u: goto label_3b9810;
        case 0x3b9814u: goto label_3b9814;
        case 0x3b9818u: goto label_3b9818;
        case 0x3b981cu: goto label_3b981c;
        case 0x3b9820u: goto label_3b9820;
        case 0x3b9824u: goto label_3b9824;
        case 0x3b9828u: goto label_3b9828;
        case 0x3b982cu: goto label_3b982c;
        case 0x3b9830u: goto label_3b9830;
        case 0x3b9834u: goto label_3b9834;
        case 0x3b9838u: goto label_3b9838;
        case 0x3b983cu: goto label_3b983c;
        case 0x3b9840u: goto label_3b9840;
        case 0x3b9844u: goto label_3b9844;
        case 0x3b9848u: goto label_3b9848;
        case 0x3b984cu: goto label_3b984c;
        case 0x3b9850u: goto label_3b9850;
        case 0x3b9854u: goto label_3b9854;
        case 0x3b9858u: goto label_3b9858;
        case 0x3b985cu: goto label_3b985c;
        case 0x3b9860u: goto label_3b9860;
        case 0x3b9864u: goto label_3b9864;
        case 0x3b9868u: goto label_3b9868;
        case 0x3b986cu: goto label_3b986c;
        case 0x3b9870u: goto label_3b9870;
        case 0x3b9874u: goto label_3b9874;
        case 0x3b9878u: goto label_3b9878;
        case 0x3b987cu: goto label_3b987c;
        case 0x3b9880u: goto label_3b9880;
        case 0x3b9884u: goto label_3b9884;
        case 0x3b9888u: goto label_3b9888;
        case 0x3b988cu: goto label_3b988c;
        case 0x3b9890u: goto label_3b9890;
        case 0x3b9894u: goto label_3b9894;
        case 0x3b9898u: goto label_3b9898;
        case 0x3b989cu: goto label_3b989c;
        case 0x3b98a0u: goto label_3b98a0;
        case 0x3b98a4u: goto label_3b98a4;
        case 0x3b98a8u: goto label_3b98a8;
        case 0x3b98acu: goto label_3b98ac;
        case 0x3b98b0u: goto label_3b98b0;
        case 0x3b98b4u: goto label_3b98b4;
        case 0x3b98b8u: goto label_3b98b8;
        case 0x3b98bcu: goto label_3b98bc;
        case 0x3b98c0u: goto label_3b98c0;
        case 0x3b98c4u: goto label_3b98c4;
        case 0x3b98c8u: goto label_3b98c8;
        case 0x3b98ccu: goto label_3b98cc;
        case 0x3b98d0u: goto label_3b98d0;
        case 0x3b98d4u: goto label_3b98d4;
        case 0x3b98d8u: goto label_3b98d8;
        case 0x3b98dcu: goto label_3b98dc;
        case 0x3b98e0u: goto label_3b98e0;
        case 0x3b98e4u: goto label_3b98e4;
        case 0x3b98e8u: goto label_3b98e8;
        case 0x3b98ecu: goto label_3b98ec;
        case 0x3b98f0u: goto label_3b98f0;
        case 0x3b98f4u: goto label_3b98f4;
        case 0x3b98f8u: goto label_3b98f8;
        case 0x3b98fcu: goto label_3b98fc;
        case 0x3b9900u: goto label_3b9900;
        case 0x3b9904u: goto label_3b9904;
        case 0x3b9908u: goto label_3b9908;
        case 0x3b990cu: goto label_3b990c;
        case 0x3b9910u: goto label_3b9910;
        case 0x3b9914u: goto label_3b9914;
        case 0x3b9918u: goto label_3b9918;
        case 0x3b991cu: goto label_3b991c;
        case 0x3b9920u: goto label_3b9920;
        case 0x3b9924u: goto label_3b9924;
        case 0x3b9928u: goto label_3b9928;
        case 0x3b992cu: goto label_3b992c;
        case 0x3b9930u: goto label_3b9930;
        case 0x3b9934u: goto label_3b9934;
        case 0x3b9938u: goto label_3b9938;
        case 0x3b993cu: goto label_3b993c;
        case 0x3b9940u: goto label_3b9940;
        case 0x3b9944u: goto label_3b9944;
        case 0x3b9948u: goto label_3b9948;
        case 0x3b994cu: goto label_3b994c;
        case 0x3b9950u: goto label_3b9950;
        case 0x3b9954u: goto label_3b9954;
        case 0x3b9958u: goto label_3b9958;
        case 0x3b995cu: goto label_3b995c;
        case 0x3b9960u: goto label_3b9960;
        case 0x3b9964u: goto label_3b9964;
        case 0x3b9968u: goto label_3b9968;
        case 0x3b996cu: goto label_3b996c;
        case 0x3b9970u: goto label_3b9970;
        case 0x3b9974u: goto label_3b9974;
        case 0x3b9978u: goto label_3b9978;
        case 0x3b997cu: goto label_3b997c;
        case 0x3b9980u: goto label_3b9980;
        case 0x3b9984u: goto label_3b9984;
        case 0x3b9988u: goto label_3b9988;
        case 0x3b998cu: goto label_3b998c;
        case 0x3b9990u: goto label_3b9990;
        case 0x3b9994u: goto label_3b9994;
        case 0x3b9998u: goto label_3b9998;
        case 0x3b999cu: goto label_3b999c;
        case 0x3b99a0u: goto label_3b99a0;
        case 0x3b99a4u: goto label_3b99a4;
        case 0x3b99a8u: goto label_3b99a8;
        case 0x3b99acu: goto label_3b99ac;
        case 0x3b99b0u: goto label_3b99b0;
        case 0x3b99b4u: goto label_3b99b4;
        case 0x3b99b8u: goto label_3b99b8;
        case 0x3b99bcu: goto label_3b99bc;
        case 0x3b99c0u: goto label_3b99c0;
        case 0x3b99c4u: goto label_3b99c4;
        case 0x3b99c8u: goto label_3b99c8;
        case 0x3b99ccu: goto label_3b99cc;
        case 0x3b99d0u: goto label_3b99d0;
        case 0x3b99d4u: goto label_3b99d4;
        case 0x3b99d8u: goto label_3b99d8;
        case 0x3b99dcu: goto label_3b99dc;
        case 0x3b99e0u: goto label_3b99e0;
        case 0x3b99e4u: goto label_3b99e4;
        case 0x3b99e8u: goto label_3b99e8;
        case 0x3b99ecu: goto label_3b99ec;
        case 0x3b99f0u: goto label_3b99f0;
        case 0x3b99f4u: goto label_3b99f4;
        case 0x3b99f8u: goto label_3b99f8;
        case 0x3b99fcu: goto label_3b99fc;
        case 0x3b9a00u: goto label_3b9a00;
        case 0x3b9a04u: goto label_3b9a04;
        case 0x3b9a08u: goto label_3b9a08;
        case 0x3b9a0cu: goto label_3b9a0c;
        case 0x3b9a10u: goto label_3b9a10;
        case 0x3b9a14u: goto label_3b9a14;
        case 0x3b9a18u: goto label_3b9a18;
        case 0x3b9a1cu: goto label_3b9a1c;
        case 0x3b9a20u: goto label_3b9a20;
        case 0x3b9a24u: goto label_3b9a24;
        case 0x3b9a28u: goto label_3b9a28;
        case 0x3b9a2cu: goto label_3b9a2c;
        case 0x3b9a30u: goto label_3b9a30;
        case 0x3b9a34u: goto label_3b9a34;
        case 0x3b9a38u: goto label_3b9a38;
        case 0x3b9a3cu: goto label_3b9a3c;
        case 0x3b9a40u: goto label_3b9a40;
        case 0x3b9a44u: goto label_3b9a44;
        case 0x3b9a48u: goto label_3b9a48;
        case 0x3b9a4cu: goto label_3b9a4c;
        case 0x3b9a50u: goto label_3b9a50;
        case 0x3b9a54u: goto label_3b9a54;
        case 0x3b9a58u: goto label_3b9a58;
        case 0x3b9a5cu: goto label_3b9a5c;
        case 0x3b9a60u: goto label_3b9a60;
        case 0x3b9a64u: goto label_3b9a64;
        case 0x3b9a68u: goto label_3b9a68;
        case 0x3b9a6cu: goto label_3b9a6c;
        case 0x3b9a70u: goto label_3b9a70;
        case 0x3b9a74u: goto label_3b9a74;
        case 0x3b9a78u: goto label_3b9a78;
        case 0x3b9a7cu: goto label_3b9a7c;
        case 0x3b9a80u: goto label_3b9a80;
        case 0x3b9a84u: goto label_3b9a84;
        case 0x3b9a88u: goto label_3b9a88;
        case 0x3b9a8cu: goto label_3b9a8c;
        case 0x3b9a90u: goto label_3b9a90;
        case 0x3b9a94u: goto label_3b9a94;
        case 0x3b9a98u: goto label_3b9a98;
        case 0x3b9a9cu: goto label_3b9a9c;
        case 0x3b9aa0u: goto label_3b9aa0;
        case 0x3b9aa4u: goto label_3b9aa4;
        case 0x3b9aa8u: goto label_3b9aa8;
        case 0x3b9aacu: goto label_3b9aac;
        case 0x3b9ab0u: goto label_3b9ab0;
        case 0x3b9ab4u: goto label_3b9ab4;
        case 0x3b9ab8u: goto label_3b9ab8;
        case 0x3b9abcu: goto label_3b9abc;
        case 0x3b9ac0u: goto label_3b9ac0;
        case 0x3b9ac4u: goto label_3b9ac4;
        case 0x3b9ac8u: goto label_3b9ac8;
        case 0x3b9accu: goto label_3b9acc;
        case 0x3b9ad0u: goto label_3b9ad0;
        case 0x3b9ad4u: goto label_3b9ad4;
        case 0x3b9ad8u: goto label_3b9ad8;
        case 0x3b9adcu: goto label_3b9adc;
        case 0x3b9ae0u: goto label_3b9ae0;
        case 0x3b9ae4u: goto label_3b9ae4;
        case 0x3b9ae8u: goto label_3b9ae8;
        case 0x3b9aecu: goto label_3b9aec;
        case 0x3b9af0u: goto label_3b9af0;
        case 0x3b9af4u: goto label_3b9af4;
        case 0x3b9af8u: goto label_3b9af8;
        case 0x3b9afcu: goto label_3b9afc;
        case 0x3b9b00u: goto label_3b9b00;
        case 0x3b9b04u: goto label_3b9b04;
        case 0x3b9b08u: goto label_3b9b08;
        case 0x3b9b0cu: goto label_3b9b0c;
        case 0x3b9b10u: goto label_3b9b10;
        case 0x3b9b14u: goto label_3b9b14;
        case 0x3b9b18u: goto label_3b9b18;
        case 0x3b9b1cu: goto label_3b9b1c;
        case 0x3b9b20u: goto label_3b9b20;
        case 0x3b9b24u: goto label_3b9b24;
        case 0x3b9b28u: goto label_3b9b28;
        case 0x3b9b2cu: goto label_3b9b2c;
        case 0x3b9b30u: goto label_3b9b30;
        case 0x3b9b34u: goto label_3b9b34;
        case 0x3b9b38u: goto label_3b9b38;
        case 0x3b9b3cu: goto label_3b9b3c;
        case 0x3b9b40u: goto label_3b9b40;
        case 0x3b9b44u: goto label_3b9b44;
        case 0x3b9b48u: goto label_3b9b48;
        case 0x3b9b4cu: goto label_3b9b4c;
        case 0x3b9b50u: goto label_3b9b50;
        case 0x3b9b54u: goto label_3b9b54;
        case 0x3b9b58u: goto label_3b9b58;
        case 0x3b9b5cu: goto label_3b9b5c;
        case 0x3b9b60u: goto label_3b9b60;
        case 0x3b9b64u: goto label_3b9b64;
        case 0x3b9b68u: goto label_3b9b68;
        case 0x3b9b6cu: goto label_3b9b6c;
        case 0x3b9b70u: goto label_3b9b70;
        case 0x3b9b74u: goto label_3b9b74;
        case 0x3b9b78u: goto label_3b9b78;
        case 0x3b9b7cu: goto label_3b9b7c;
        case 0x3b9b80u: goto label_3b9b80;
        case 0x3b9b84u: goto label_3b9b84;
        case 0x3b9b88u: goto label_3b9b88;
        case 0x3b9b8cu: goto label_3b9b8c;
        case 0x3b9b90u: goto label_3b9b90;
        case 0x3b9b94u: goto label_3b9b94;
        case 0x3b9b98u: goto label_3b9b98;
        case 0x3b9b9cu: goto label_3b9b9c;
        case 0x3b9ba0u: goto label_3b9ba0;
        case 0x3b9ba4u: goto label_3b9ba4;
        case 0x3b9ba8u: goto label_3b9ba8;
        case 0x3b9bacu: goto label_3b9bac;
        case 0x3b9bb0u: goto label_3b9bb0;
        case 0x3b9bb4u: goto label_3b9bb4;
        case 0x3b9bb8u: goto label_3b9bb8;
        case 0x3b9bbcu: goto label_3b9bbc;
        case 0x3b9bc0u: goto label_3b9bc0;
        case 0x3b9bc4u: goto label_3b9bc4;
        case 0x3b9bc8u: goto label_3b9bc8;
        case 0x3b9bccu: goto label_3b9bcc;
        case 0x3b9bd0u: goto label_3b9bd0;
        case 0x3b9bd4u: goto label_3b9bd4;
        case 0x3b9bd8u: goto label_3b9bd8;
        case 0x3b9bdcu: goto label_3b9bdc;
        case 0x3b9be0u: goto label_3b9be0;
        case 0x3b9be4u: goto label_3b9be4;
        case 0x3b9be8u: goto label_3b9be8;
        case 0x3b9becu: goto label_3b9bec;
        case 0x3b9bf0u: goto label_3b9bf0;
        case 0x3b9bf4u: goto label_3b9bf4;
        case 0x3b9bf8u: goto label_3b9bf8;
        case 0x3b9bfcu: goto label_3b9bfc;
        case 0x3b9c00u: goto label_3b9c00;
        case 0x3b9c04u: goto label_3b9c04;
        case 0x3b9c08u: goto label_3b9c08;
        case 0x3b9c0cu: goto label_3b9c0c;
        case 0x3b9c10u: goto label_3b9c10;
        case 0x3b9c14u: goto label_3b9c14;
        case 0x3b9c18u: goto label_3b9c18;
        case 0x3b9c1cu: goto label_3b9c1c;
        case 0x3b9c20u: goto label_3b9c20;
        case 0x3b9c24u: goto label_3b9c24;
        case 0x3b9c28u: goto label_3b9c28;
        case 0x3b9c2cu: goto label_3b9c2c;
        case 0x3b9c30u: goto label_3b9c30;
        case 0x3b9c34u: goto label_3b9c34;
        case 0x3b9c38u: goto label_3b9c38;
        case 0x3b9c3cu: goto label_3b9c3c;
        case 0x3b9c40u: goto label_3b9c40;
        case 0x3b9c44u: goto label_3b9c44;
        case 0x3b9c48u: goto label_3b9c48;
        case 0x3b9c4cu: goto label_3b9c4c;
        case 0x3b9c50u: goto label_3b9c50;
        case 0x3b9c54u: goto label_3b9c54;
        case 0x3b9c58u: goto label_3b9c58;
        case 0x3b9c5cu: goto label_3b9c5c;
        case 0x3b9c60u: goto label_3b9c60;
        case 0x3b9c64u: goto label_3b9c64;
        case 0x3b9c68u: goto label_3b9c68;
        case 0x3b9c6cu: goto label_3b9c6c;
        case 0x3b9c70u: goto label_3b9c70;
        case 0x3b9c74u: goto label_3b9c74;
        case 0x3b9c78u: goto label_3b9c78;
        case 0x3b9c7cu: goto label_3b9c7c;
        case 0x3b9c80u: goto label_3b9c80;
        case 0x3b9c84u: goto label_3b9c84;
        case 0x3b9c88u: goto label_3b9c88;
        case 0x3b9c8cu: goto label_3b9c8c;
        case 0x3b9c90u: goto label_3b9c90;
        case 0x3b9c94u: goto label_3b9c94;
        case 0x3b9c98u: goto label_3b9c98;
        case 0x3b9c9cu: goto label_3b9c9c;
        case 0x3b9ca0u: goto label_3b9ca0;
        case 0x3b9ca4u: goto label_3b9ca4;
        case 0x3b9ca8u: goto label_3b9ca8;
        case 0x3b9cacu: goto label_3b9cac;
        case 0x3b9cb0u: goto label_3b9cb0;
        case 0x3b9cb4u: goto label_3b9cb4;
        case 0x3b9cb8u: goto label_3b9cb8;
        case 0x3b9cbcu: goto label_3b9cbc;
        case 0x3b9cc0u: goto label_3b9cc0;
        case 0x3b9cc4u: goto label_3b9cc4;
        case 0x3b9cc8u: goto label_3b9cc8;
        case 0x3b9cccu: goto label_3b9ccc;
        case 0x3b9cd0u: goto label_3b9cd0;
        case 0x3b9cd4u: goto label_3b9cd4;
        case 0x3b9cd8u: goto label_3b9cd8;
        case 0x3b9cdcu: goto label_3b9cdc;
        case 0x3b9ce0u: goto label_3b9ce0;
        case 0x3b9ce4u: goto label_3b9ce4;
        case 0x3b9ce8u: goto label_3b9ce8;
        case 0x3b9cecu: goto label_3b9cec;
        case 0x3b9cf0u: goto label_3b9cf0;
        case 0x3b9cf4u: goto label_3b9cf4;
        case 0x3b9cf8u: goto label_3b9cf8;
        case 0x3b9cfcu: goto label_3b9cfc;
        case 0x3b9d00u: goto label_3b9d00;
        case 0x3b9d04u: goto label_3b9d04;
        case 0x3b9d08u: goto label_3b9d08;
        case 0x3b9d0cu: goto label_3b9d0c;
        case 0x3b9d10u: goto label_3b9d10;
        case 0x3b9d14u: goto label_3b9d14;
        case 0x3b9d18u: goto label_3b9d18;
        case 0x3b9d1cu: goto label_3b9d1c;
        case 0x3b9d20u: goto label_3b9d20;
        case 0x3b9d24u: goto label_3b9d24;
        case 0x3b9d28u: goto label_3b9d28;
        case 0x3b9d2cu: goto label_3b9d2c;
        case 0x3b9d30u: goto label_3b9d30;
        case 0x3b9d34u: goto label_3b9d34;
        case 0x3b9d38u: goto label_3b9d38;
        case 0x3b9d3cu: goto label_3b9d3c;
        case 0x3b9d40u: goto label_3b9d40;
        case 0x3b9d44u: goto label_3b9d44;
        case 0x3b9d48u: goto label_3b9d48;
        case 0x3b9d4cu: goto label_3b9d4c;
        case 0x3b9d50u: goto label_3b9d50;
        case 0x3b9d54u: goto label_3b9d54;
        case 0x3b9d58u: goto label_3b9d58;
        case 0x3b9d5cu: goto label_3b9d5c;
        case 0x3b9d60u: goto label_3b9d60;
        case 0x3b9d64u: goto label_3b9d64;
        case 0x3b9d68u: goto label_3b9d68;
        case 0x3b9d6cu: goto label_3b9d6c;
        case 0x3b9d70u: goto label_3b9d70;
        case 0x3b9d74u: goto label_3b9d74;
        case 0x3b9d78u: goto label_3b9d78;
        case 0x3b9d7cu: goto label_3b9d7c;
        case 0x3b9d80u: goto label_3b9d80;
        case 0x3b9d84u: goto label_3b9d84;
        case 0x3b9d88u: goto label_3b9d88;
        case 0x3b9d8cu: goto label_3b9d8c;
        case 0x3b9d90u: goto label_3b9d90;
        case 0x3b9d94u: goto label_3b9d94;
        case 0x3b9d98u: goto label_3b9d98;
        case 0x3b9d9cu: goto label_3b9d9c;
        case 0x3b9da0u: goto label_3b9da0;
        case 0x3b9da4u: goto label_3b9da4;
        case 0x3b9da8u: goto label_3b9da8;
        case 0x3b9dacu: goto label_3b9dac;
        case 0x3b9db0u: goto label_3b9db0;
        case 0x3b9db4u: goto label_3b9db4;
        case 0x3b9db8u: goto label_3b9db8;
        case 0x3b9dbcu: goto label_3b9dbc;
        case 0x3b9dc0u: goto label_3b9dc0;
        case 0x3b9dc4u: goto label_3b9dc4;
        case 0x3b9dc8u: goto label_3b9dc8;
        case 0x3b9dccu: goto label_3b9dcc;
        case 0x3b9dd0u: goto label_3b9dd0;
        case 0x3b9dd4u: goto label_3b9dd4;
        case 0x3b9dd8u: goto label_3b9dd8;
        case 0x3b9ddcu: goto label_3b9ddc;
        case 0x3b9de0u: goto label_3b9de0;
        case 0x3b9de4u: goto label_3b9de4;
        case 0x3b9de8u: goto label_3b9de8;
        case 0x3b9decu: goto label_3b9dec;
        case 0x3b9df0u: goto label_3b9df0;
        case 0x3b9df4u: goto label_3b9df4;
        case 0x3b9df8u: goto label_3b9df8;
        case 0x3b9dfcu: goto label_3b9dfc;
        case 0x3b9e00u: goto label_3b9e00;
        case 0x3b9e04u: goto label_3b9e04;
        case 0x3b9e08u: goto label_3b9e08;
        case 0x3b9e0cu: goto label_3b9e0c;
        case 0x3b9e10u: goto label_3b9e10;
        case 0x3b9e14u: goto label_3b9e14;
        case 0x3b9e18u: goto label_3b9e18;
        case 0x3b9e1cu: goto label_3b9e1c;
        case 0x3b9e20u: goto label_3b9e20;
        case 0x3b9e24u: goto label_3b9e24;
        case 0x3b9e28u: goto label_3b9e28;
        case 0x3b9e2cu: goto label_3b9e2c;
        case 0x3b9e30u: goto label_3b9e30;
        case 0x3b9e34u: goto label_3b9e34;
        case 0x3b9e38u: goto label_3b9e38;
        case 0x3b9e3cu: goto label_3b9e3c;
        case 0x3b9e40u: goto label_3b9e40;
        case 0x3b9e44u: goto label_3b9e44;
        case 0x3b9e48u: goto label_3b9e48;
        case 0x3b9e4cu: goto label_3b9e4c;
        case 0x3b9e50u: goto label_3b9e50;
        case 0x3b9e54u: goto label_3b9e54;
        case 0x3b9e58u: goto label_3b9e58;
        case 0x3b9e5cu: goto label_3b9e5c;
        case 0x3b9e60u: goto label_3b9e60;
        case 0x3b9e64u: goto label_3b9e64;
        case 0x3b9e68u: goto label_3b9e68;
        case 0x3b9e6cu: goto label_3b9e6c;
        case 0x3b9e70u: goto label_3b9e70;
        case 0x3b9e74u: goto label_3b9e74;
        case 0x3b9e78u: goto label_3b9e78;
        case 0x3b9e7cu: goto label_3b9e7c;
        case 0x3b9e80u: goto label_3b9e80;
        case 0x3b9e84u: goto label_3b9e84;
        case 0x3b9e88u: goto label_3b9e88;
        case 0x3b9e8cu: goto label_3b9e8c;
        case 0x3b9e90u: goto label_3b9e90;
        case 0x3b9e94u: goto label_3b9e94;
        case 0x3b9e98u: goto label_3b9e98;
        case 0x3b9e9cu: goto label_3b9e9c;
        case 0x3b9ea0u: goto label_3b9ea0;
        case 0x3b9ea4u: goto label_3b9ea4;
        case 0x3b9ea8u: goto label_3b9ea8;
        case 0x3b9eacu: goto label_3b9eac;
        case 0x3b9eb0u: goto label_3b9eb0;
        case 0x3b9eb4u: goto label_3b9eb4;
        case 0x3b9eb8u: goto label_3b9eb8;
        case 0x3b9ebcu: goto label_3b9ebc;
        case 0x3b9ec0u: goto label_3b9ec0;
        case 0x3b9ec4u: goto label_3b9ec4;
        case 0x3b9ec8u: goto label_3b9ec8;
        case 0x3b9eccu: goto label_3b9ecc;
        case 0x3b9ed0u: goto label_3b9ed0;
        case 0x3b9ed4u: goto label_3b9ed4;
        case 0x3b9ed8u: goto label_3b9ed8;
        case 0x3b9edcu: goto label_3b9edc;
        case 0x3b9ee0u: goto label_3b9ee0;
        case 0x3b9ee4u: goto label_3b9ee4;
        case 0x3b9ee8u: goto label_3b9ee8;
        case 0x3b9eecu: goto label_3b9eec;
        case 0x3b9ef0u: goto label_3b9ef0;
        case 0x3b9ef4u: goto label_3b9ef4;
        case 0x3b9ef8u: goto label_3b9ef8;
        case 0x3b9efcu: goto label_3b9efc;
        case 0x3b9f00u: goto label_3b9f00;
        case 0x3b9f04u: goto label_3b9f04;
        default: break;
    }

    ctx->pc = 0x3b9768u;

label_3b9768:
    // 0x3b9768: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b976c:
    // 0x3b976c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b976cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9770:
    // 0x3b9770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b9770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b9774:
    // 0x3b9774: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b9774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b9778:
    // 0x3b9778: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b9778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b977c:
    // 0x3b977c: 0xc0e3d18  jal         func_38F460
label_3b9780:
    if (ctx->pc == 0x3B9780u) {
        ctx->pc = 0x3B9780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B977Cu;
        // 0x3b9780: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9784u;
        goto label_3b9784;
    }
    ctx->pc = 0x3B977Cu;
    SET_GPR_U32(ctx, 31, 0x3B9784u);
    ctx->pc = 0x3B9780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B977Cu;
    // 0x3b9780: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3B977Cu, 0x3B9784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9784u;
label_3b9784:
    // 0x3b9784: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3b9784u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3b9788:
    // 0x3b9788: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3b978c:
    if (ctx->pc == 0x3B978Cu) {
        ctx->pc = 0x3B978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9788u;
        // 0x3b978c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9790u;
        goto label_3b9790;
    }
    ctx->pc = 0x3B9788u;
    {
        const bool branch_taken_0x3b9788 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9788u;
        // 0x3b978c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9788) {
            ctx->pc = 0x3B97A4u;
            goto label_3b97a4;
        }
    }
    ctx->pc = 0x3B9790u;
label_3b9790:
    // 0x3b9790: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b9790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b9794:
    // 0x3b9794: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b9794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b9798:
    // 0x3b9798: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b9798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b979c:
    // 0x3b979c: 0x60f809  jalr        $v1
label_3b97a0:
    if (ctx->pc == 0x3B97A0u) {
        ctx->pc = 0x3B97A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B979Cu;
        // 0x3b97a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B97A4u;
        goto label_3b97a4;
    }
    ctx->pc = 0x3B979Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B97A4u);
        ctx->pc = 0x3B97A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B979Cu;
        // 0x3b97a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B979Cu, 0x3B97A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B97A4u;
label_3b97a4:
    // 0x3b97a4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3b97a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3b97a8:
    // 0x3b97a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b97a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b97ac:
    // 0x3b97ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b97acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b97b0:
    // 0x3b97b0: 0x3e00008  jr          $ra
label_3b97b4:
    if (ctx->pc == 0x3B97B4u) {
        ctx->pc = 0x3B97B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B97B0u;
        // 0x3b97b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B97B8u;
        goto label_3b97b8;
    }
    ctx->pc = 0x3B97B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B97B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B97B0u;
        // 0x3b97b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B97B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B97B8u;
label_3b97b8:
    // 0x3b97b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b97b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b97bc:
    // 0x3b97bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b97bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b97c0:
    // 0x3b97c0: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3b97c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3b97c4:
    // 0x3b97c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3b97c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b97c8:
    // 0x3b97c8: 0xc0e60b8  jal         func_3982E0
label_3b97cc:
    if (ctx->pc == 0x3B97CCu) {
        ctx->pc = 0x3B97CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B97C8u;
        // 0x3b97cc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B97D0u;
        goto label_3b97d0;
    }
    ctx->pc = 0x3B97C8u;
    SET_GPR_U32(ctx, 31, 0x3B97D0u);
    ctx->pc = 0x3B97CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B97C8u;
    // 0x3b97cc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3B97C8u, 0x3B97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B97D0u;
label_3b97d0:
    // 0x3b97d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b97d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b97d4:
    // 0x3b97d4: 0x3e00008  jr          $ra
label_3b97d8:
    if (ctx->pc == 0x3B97D8u) {
        ctx->pc = 0x3B97D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B97D4u;
        // 0x3b97d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B97DCu;
        goto label_3b97dc;
    }
    ctx->pc = 0x3B97D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B97D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B97D4u;
        // 0x3b97d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B97D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B97DCu;
label_3b97dc:
    // 0x3b97dc: 0x0  nop
    ctx->pc = 0x3b97dcu;
    // NOP
label_3b97e0:
    // 0x3b97e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b97e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b97e4:
    // 0x3b97e4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3b97e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3b97e8:
    // 0x3b97e8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b97e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3b97ec:
    // 0x3b97ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b97ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b97f0:
    // 0x3b97f0: 0xaf824878  sw          $v0, 0x4878($gp)
    ctx->pc = 0x3b97f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18552), GPR_U32(ctx, 2));
label_3b97f4:
    // 0x3b97f4: 0xc0e9538  jal         func_3A54E0
label_3b97f8:
    if (ctx->pc == 0x3B97F8u) {
        ctx->pc = 0x3B97F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B97F4u;
        // 0x3b97f8: 0x24a58ff0  addiu       $a1, $a1, -0x7010 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B97FCu;
        goto label_3b97fc;
    }
    ctx->pc = 0x3B97F4u;
    SET_GPR_U32(ctx, 31, 0x3B97FCu);
    ctx->pc = 0x3B97F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B97F4u;
    // 0x3b97f8: 0x24a58ff0  addiu       $a1, $a1, -0x7010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3B97F4u, 0x3B97FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B97FCu;
label_3b97fc:
    // 0x3b97fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b97fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9800:
    // 0x3b9800: 0x3e00008  jr          $ra
label_3b9804:
    if (ctx->pc == 0x3B9804u) {
        ctx->pc = 0x3B9804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9800u;
        // 0x3b9804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9808u;
        goto label_3b9808;
    }
    ctx->pc = 0x3B9800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9800u;
        // 0x3b9804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9808u;
label_3b9808:
    // 0x3b9808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b980c:
    // 0x3b980c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b980cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9810:
    // 0x3b9810: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b9814:
    if (ctx->pc == 0x3B9814u) {
        ctx->pc = 0x3B9814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9810u;
        // 0x3b9814: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9818u;
        goto label_3b9818;
    }
    ctx->pc = 0x3B9810u;
    {
        const bool branch_taken_0x3b9810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9810u;
        // 0x3b9814: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9810) {
            ctx->pc = 0x3B9820u;
            goto label_3b9820;
        }
    }
    ctx->pc = 0x3B9818u;
label_3b9818:
    // 0x3b9818: 0xc0ee5c4  jal         func_3B9710
label_3b981c:
    if (ctx->pc == 0x3B981Cu) {
        ctx->pc = 0x3B981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9818u;
        // 0x3b981c: 0x8f844878  lw          $a0, 0x4878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9820u;
        goto label_3b9820;
    }
    ctx->pc = 0x3B9818u;
    SET_GPR_U32(ctx, 31, 0x3B9820u);
    ctx->pc = 0x3B981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9818u;
    // 0x3b981c: 0x8f844878  lw          $a0, 0x4878($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9710u, 0x3B9818u, 0x3B9820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9820u;
label_3b9820:
    // 0x3b9820: 0xc0e94f0  jal         func_3A53C0
label_3b9824:
    if (ctx->pc == 0x3B9824u) {
        ctx->pc = 0x3B9828u;
        goto label_3b9828;
    }
    ctx->pc = 0x3B9820u;
    SET_GPR_U32(ctx, 31, 0x3B9828u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9820u, 0x3B9828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9828u;
label_3b9828:
    // 0x3b9828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b982c:
    // 0x3b982c: 0x3e00008  jr          $ra
label_3b9830:
    if (ctx->pc == 0x3B9830u) {
        ctx->pc = 0x3B9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B982Cu;
        // 0x3b9830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9834u;
        goto label_3b9834;
    }
    ctx->pc = 0x3B982Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B982Cu;
        // 0x3b9830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B982Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9834u;
label_3b9834:
    // 0x3b9834: 0x0  nop
    ctx->pc = 0x3b9834u;
    // NOP
label_3b9838:
    // 0x3b9838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b983c:
    // 0x3b983c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b983cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9840:
    // 0x3b9840: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b9844:
    if (ctx->pc == 0x3B9844u) {
        ctx->pc = 0x3B9844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9840u;
        // 0x3b9844: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9848u;
        goto label_3b9848;
    }
    ctx->pc = 0x3B9840u;
    {
        const bool branch_taken_0x3b9840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9840u;
        // 0x3b9844: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9840) {
            ctx->pc = 0x3B9850u;
            goto label_3b9850;
        }
    }
    ctx->pc = 0x3B9848u;
label_3b9848:
    // 0x3b9848: 0xc0ee5da  jal         func_3B9768
label_3b984c:
    if (ctx->pc == 0x3B984Cu) {
        ctx->pc = 0x3B984Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9848u;
        // 0x3b984c: 0x8f844878  lw          $a0, 0x4878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9850u;
        goto label_3b9850;
    }
    ctx->pc = 0x3B9848u;
    SET_GPR_U32(ctx, 31, 0x3B9850u);
    ctx->pc = 0x3B984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9848u;
    // 0x3b984c: 0x8f844878  lw          $a0, 0x4878($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9768u;
    goto label_3b9768;
    ctx->pc = 0x3B9850u;
label_3b9850:
    // 0x3b9850: 0xc0e94f0  jal         func_3A53C0
label_3b9854:
    if (ctx->pc == 0x3B9854u) {
        ctx->pc = 0x3B9858u;
        goto label_3b9858;
    }
    ctx->pc = 0x3B9850u;
    SET_GPR_U32(ctx, 31, 0x3B9858u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9850u, 0x3B9858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9858u;
label_3b9858:
    // 0x3b9858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b985c:
    // 0x3b985c: 0x3e00008  jr          $ra
label_3b9860:
    if (ctx->pc == 0x3B9860u) {
        ctx->pc = 0x3B9860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B985Cu;
        // 0x3b9860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9864u;
        goto label_3b9864;
    }
    ctx->pc = 0x3B985Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B985Cu;
        // 0x3b9860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B985Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9864u;
label_3b9864:
    // 0x3b9864: 0x0  nop
    ctx->pc = 0x3b9864u;
    // NOP
label_3b9868:
    // 0x3b9868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b986c:
    // 0x3b986c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b986cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9870:
    // 0x3b9870: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3b9874:
    if (ctx->pc == 0x3B9874u) {
        ctx->pc = 0x3B9874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9870u;
        // 0x3b9874: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9878u;
        goto label_3b9878;
    }
    ctx->pc = 0x3B9870u;
    {
        const bool branch_taken_0x3b9870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9870u;
        // 0x3b9874: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9870) {
            ctx->pc = 0x3B9884u;
            goto label_3b9884;
        }
    }
    ctx->pc = 0x3B9878u;
label_3b9878:
    // 0x3b9878: 0x8f824878  lw          $v0, 0x4878($gp)
    ctx->pc = 0x3b9878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b987c:
    // 0x3b987c: 0xc0ef04c  jal         func_3BC130
label_3b9880:
    if (ctx->pc == 0x3B9880u) {
        ctx->pc = 0x3B9880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B987Cu;
        // 0x3b9880: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9884u;
        goto label_3b9884;
    }
    ctx->pc = 0x3B987Cu;
    SET_GPR_U32(ctx, 31, 0x3B9884u);
    ctx->pc = 0x3B9880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B987Cu;
    // 0x3b9880: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC130u, 0x3B987Cu, 0x3B9884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9884u;
label_3b9884:
    // 0x3b9884: 0xc0e94f0  jal         func_3A53C0
label_3b9888:
    if (ctx->pc == 0x3B9888u) {
        ctx->pc = 0x3B988Cu;
        goto label_3b988c;
    }
    ctx->pc = 0x3B9884u;
    SET_GPR_U32(ctx, 31, 0x3B988Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9884u, 0x3B988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B988Cu;
label_3b988c:
    // 0x3b988c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b988cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9890:
    // 0x3b9890: 0x3e00008  jr          $ra
label_3b9894:
    if (ctx->pc == 0x3B9894u) {
        ctx->pc = 0x3B9894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9890u;
        // 0x3b9894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9898u;
        goto label_3b9898;
    }
    ctx->pc = 0x3B9890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9890u;
        // 0x3b9894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9898u;
label_3b9898:
    // 0x3b9898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b989c:
    // 0x3b989c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b989cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b98a0:
    // 0x3b98a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3b98a4:
    if (ctx->pc == 0x3B98A4u) {
        ctx->pc = 0x3B98A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98A0u;
        // 0x3b98a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B98A8u;
        goto label_3b98a8;
    }
    ctx->pc = 0x3B98A0u;
    {
        const bool branch_taken_0x3b98a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B98A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98A0u;
        // 0x3b98a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b98a0) {
            ctx->pc = 0x3B98C0u;
            goto label_3b98c0;
        }
    }
    ctx->pc = 0x3B98A8u;
label_3b98a8:
    // 0x3b98a8: 0xc0e94b8  jal         func_3A52E0
label_3b98ac:
    if (ctx->pc == 0x3B98ACu) {
        ctx->pc = 0x3B98ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98A8u;
        // 0x3b98ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B98B0u;
        goto label_3b98b0;
    }
    ctx->pc = 0x3B98A8u;
    SET_GPR_U32(ctx, 31, 0x3B98B0u);
    ctx->pc = 0x3B98ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B98A8u;
    // 0x3b98ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B98A8u, 0x3B98B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B98B0u;
label_3b98b0:
    // 0x3b98b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b98b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b98b4:
    // 0x3b98b4: 0x8f824878  lw          $v0, 0x4878($gp)
    ctx->pc = 0x3b98b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b98b8:
    // 0x3b98b8: 0xc0ef038  jal         func_3BC0E0
label_3b98bc:
    if (ctx->pc == 0x3B98BCu) {
        ctx->pc = 0x3B98BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98B8u;
        // 0x3b98bc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B98C0u;
        goto label_3b98c0;
    }
    ctx->pc = 0x3B98B8u;
    SET_GPR_U32(ctx, 31, 0x3B98C0u);
    ctx->pc = 0x3B98BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B98B8u;
    // 0x3b98bc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC0E0u, 0x3B98B8u, 0x3B98C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B98C0u;
label_3b98c0:
    // 0x3b98c0: 0xc0e94f0  jal         func_3A53C0
label_3b98c4:
    if (ctx->pc == 0x3B98C4u) {
        ctx->pc = 0x3B98C8u;
        goto label_3b98c8;
    }
    ctx->pc = 0x3B98C0u;
    SET_GPR_U32(ctx, 31, 0x3B98C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B98C0u, 0x3B98C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B98C8u;
label_3b98c8:
    // 0x3b98c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b98c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b98cc:
    // 0x3b98cc: 0x3e00008  jr          $ra
label_3b98d0:
    if (ctx->pc == 0x3B98D0u) {
        ctx->pc = 0x3B98D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98CCu;
        // 0x3b98d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B98D4u;
        goto label_3b98d4;
    }
    ctx->pc = 0x3B98CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B98D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98CCu;
        // 0x3b98d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B98CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B98D4u;
label_3b98d4:
    // 0x3b98d4: 0x0  nop
    ctx->pc = 0x3b98d4u;
    // NOP
label_3b98d8:
    // 0x3b98d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b98d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b98dc:
    // 0x3b98dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b98dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b98e0:
    // 0x3b98e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3b98e4:
    if (ctx->pc == 0x3B98E4u) {
        ctx->pc = 0x3B98E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98E0u;
        // 0x3b98e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B98E8u;
        goto label_3b98e8;
    }
    ctx->pc = 0x3B98E0u;
    {
        const bool branch_taken_0x3b98e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B98E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98E0u;
        // 0x3b98e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b98e0) {
            ctx->pc = 0x3B9904u;
            goto label_3b9904;
        }
    }
    ctx->pc = 0x3B98E8u;
label_3b98e8:
    // 0x3b98e8: 0x8f824878  lw          $v0, 0x4878($gp)
    ctx->pc = 0x3b98e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b98ec:
    // 0x3b98ec: 0xc0ef062  jal         func_3BC188
label_3b98f0:
    if (ctx->pc == 0x3B98F0u) {
        ctx->pc = 0x3B98F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98ECu;
        // 0x3b98f0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B98F4u;
        goto label_3b98f4;
    }
    ctx->pc = 0x3B98ECu;
    SET_GPR_U32(ctx, 31, 0x3B98F4u);
    ctx->pc = 0x3B98F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B98ECu;
    // 0x3b98f0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B98ECu, 0x3B98F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B98F4u;
label_3b98f4:
    // 0x3b98f4: 0xc0e950e  jal         func_3A5438
label_3b98f8:
    if (ctx->pc == 0x3B98F8u) {
        ctx->pc = 0x3B98F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98F4u;
        // 0x3b98f8: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B98FCu;
        goto label_3b98fc;
    }
    ctx->pc = 0x3B98F4u;
    SET_GPR_U32(ctx, 31, 0x3B98FCu);
    ctx->pc = 0x3B98F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B98F4u;
    // 0x3b98f8: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B98F4u, 0x3B98FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B98FCu;
label_3b98fc:
    // 0x3b98fc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b9900:
    if (ctx->pc == 0x3B9900u) {
        ctx->pc = 0x3B9900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98FCu;
        // 0x3b9900: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9904u;
        goto label_3b9904;
    }
    ctx->pc = 0x3B98FCu;
    {
        const bool branch_taken_0x3b98fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98FCu;
        // 0x3b9900: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b98fc) {
            ctx->pc = 0x3B9910u;
            goto label_3b9910;
        }
    }
    ctx->pc = 0x3B9904u;
label_3b9904:
    // 0x3b9904: 0xc0e94f0  jal         func_3A53C0
label_3b9908:
    if (ctx->pc == 0x3B9908u) {
        ctx->pc = 0x3B990Cu;
        goto label_3b990c;
    }
    ctx->pc = 0x3B9904u;
    SET_GPR_U32(ctx, 31, 0x3B990Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9904u, 0x3B990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B990Cu;
label_3b990c:
    // 0x3b990c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b990cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9910:
    // 0x3b9910: 0x3e00008  jr          $ra
label_3b9914:
    if (ctx->pc == 0x3B9914u) {
        ctx->pc = 0x3B9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9910u;
        // 0x3b9914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9918u;
        goto label_3b9918;
    }
    ctx->pc = 0x3B9910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9910u;
        // 0x3b9914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9918u;
label_3b9918:
    // 0x3b9918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b991c:
    // 0x3b991c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b991cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9920:
    // 0x3b9920: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9924:
    // 0x3b9924: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3b9928:
    if (ctx->pc == 0x3B9928u) {
        ctx->pc = 0x3B9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9924u;
        // 0x3b9928: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B992Cu;
        goto label_3b992c;
    }
    ctx->pc = 0x3B9924u;
    {
        const bool branch_taken_0x3b9924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9924u;
        // 0x3b9928: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9924) {
            ctx->pc = 0x3B9960u;
            goto label_3b9960;
        }
    }
    ctx->pc = 0x3B992Cu;
label_3b992c:
    // 0x3b992c: 0xc0e94b8  jal         func_3A52E0
label_3b9930:
    if (ctx->pc == 0x3B9930u) {
        ctx->pc = 0x3B9930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B992Cu;
        // 0x3b9930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9934u;
        goto label_3b9934;
    }
    ctx->pc = 0x3B992Cu;
    SET_GPR_U32(ctx, 31, 0x3B9934u);
    ctx->pc = 0x3B9930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B992Cu;
    // 0x3b9930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B992Cu, 0x3B9934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9934u;
label_3b9934:
    // 0x3b9934: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b9938:
    // 0x3b9938: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b993c:
    // 0x3b993c: 0xc0ef062  jal         func_3BC188
label_3b9940:
    if (ctx->pc == 0x3B9940u) {
        ctx->pc = 0x3B9940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B993Cu;
        // 0x3b9940: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9944u;
        goto label_3b9944;
    }
    ctx->pc = 0x3B993Cu;
    SET_GPR_U32(ctx, 31, 0x3B9944u);
    ctx->pc = 0x3B9940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B993Cu;
    // 0x3b9940: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B993Cu, 0x3B9944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9944u;
label_3b9944:
    // 0x3b9944: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b9948:
    // 0x3b9948: 0xc116efa  jal         func_45BBE8
label_3b994c:
    if (ctx->pc == 0x3B994Cu) {
        ctx->pc = 0x3B994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9948u;
        // 0x3b994c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9950u;
        goto label_3b9950;
    }
    ctx->pc = 0x3B9948u;
    SET_GPR_U32(ctx, 31, 0x3B9950u);
    ctx->pc = 0x3B994Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9948u;
    // 0x3b994c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9948u, 0x3B9950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9950u;
label_3b9950:
    // 0x3b9950: 0xc0e950e  jal         func_3A5438
label_3b9954:
    if (ctx->pc == 0x3B9954u) {
        ctx->pc = 0x3B9954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9950u;
        // 0x3b9954: 0x8c440100  lw          $a0, 0x100($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9958u;
        goto label_3b9958;
    }
    ctx->pc = 0x3B9950u;
    SET_GPR_U32(ctx, 31, 0x3B9958u);
    ctx->pc = 0x3B9954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9950u;
    // 0x3b9954: 0x8c440100  lw          $a0, 0x100($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B9950u, 0x3B9958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9958u;
label_3b9958:
    // 0x3b9958: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b995c:
    if (ctx->pc == 0x3B995Cu) {
        ctx->pc = 0x3B995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9958u;
        // 0x3b995c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9960u;
        goto label_3b9960;
    }
    ctx->pc = 0x3B9958u;
    {
        const bool branch_taken_0x3b9958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9958u;
        // 0x3b995c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9958) {
            ctx->pc = 0x3B996Cu;
            goto label_3b996c;
        }
    }
    ctx->pc = 0x3B9960u;
label_3b9960:
    // 0x3b9960: 0xc0e94f0  jal         func_3A53C0
label_3b9964:
    if (ctx->pc == 0x3B9964u) {
        ctx->pc = 0x3B9968u;
        goto label_3b9968;
    }
    ctx->pc = 0x3B9960u;
    SET_GPR_U32(ctx, 31, 0x3B9968u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9960u, 0x3B9968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9968u;
label_3b9968:
    // 0x3b9968: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b996c:
    // 0x3b996c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b996cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9970:
    // 0x3b9970: 0x3e00008  jr          $ra
label_3b9974:
    if (ctx->pc == 0x3B9974u) {
        ctx->pc = 0x3B9974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9970u;
        // 0x3b9974: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9978u;
        goto label_3b9978;
    }
    ctx->pc = 0x3B9970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9970u;
        // 0x3b9974: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9978u;
label_3b9978:
    // 0x3b9978: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b997c:
    // 0x3b997c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b997cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9980:
    // 0x3b9980: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9984:
    // 0x3b9984: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3b9988:
    if (ctx->pc == 0x3B9988u) {
        ctx->pc = 0x3B9988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9984u;
        // 0x3b9988: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B998Cu;
        goto label_3b998c;
    }
    ctx->pc = 0x3B9984u;
    {
        const bool branch_taken_0x3b9984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9984u;
        // 0x3b9988: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9984) {
            ctx->pc = 0x3B99C0u;
            goto label_3b99c0;
        }
    }
    ctx->pc = 0x3B998Cu;
label_3b998c:
    // 0x3b998c: 0xc0e94b8  jal         func_3A52E0
label_3b9990:
    if (ctx->pc == 0x3B9990u) {
        ctx->pc = 0x3B9990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B998Cu;
        // 0x3b9990: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9994u;
        goto label_3b9994;
    }
    ctx->pc = 0x3B998Cu;
    SET_GPR_U32(ctx, 31, 0x3B9994u);
    ctx->pc = 0x3B9990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B998Cu;
    // 0x3b9990: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B998Cu, 0x3B9994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9994u;
label_3b9994:
    // 0x3b9994: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b9998:
    // 0x3b9998: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b999c:
    // 0x3b999c: 0xc0ef062  jal         func_3BC188
label_3b99a0:
    if (ctx->pc == 0x3B99A0u) {
        ctx->pc = 0x3B99A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B999Cu;
        // 0x3b99a0: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B99A4u;
        goto label_3b99a4;
    }
    ctx->pc = 0x3B999Cu;
    SET_GPR_U32(ctx, 31, 0x3B99A4u);
    ctx->pc = 0x3B99A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B999Cu;
    // 0x3b99a0: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B999Cu, 0x3B99A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B99A4u;
label_3b99a4:
    // 0x3b99a4: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b99a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b99a8:
    // 0x3b99a8: 0xc116efa  jal         func_45BBE8
label_3b99ac:
    if (ctx->pc == 0x3B99ACu) {
        ctx->pc = 0x3B99ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99A8u;
        // 0x3b99ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B99B0u;
        goto label_3b99b0;
    }
    ctx->pc = 0x3B99A8u;
    SET_GPR_U32(ctx, 31, 0x3B99B0u);
    ctx->pc = 0x3B99ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B99A8u;
    // 0x3b99ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B99A8u, 0x3B99B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B99B0u;
label_3b99b0:
    // 0x3b99b0: 0xc0e950e  jal         func_3A5438
label_3b99b4:
    if (ctx->pc == 0x3B99B4u) {
        ctx->pc = 0x3B99B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99B0u;
        // 0x3b99b4: 0x8c440078  lw          $a0, 0x78($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B99B8u;
        goto label_3b99b8;
    }
    ctx->pc = 0x3B99B0u;
    SET_GPR_U32(ctx, 31, 0x3B99B8u);
    ctx->pc = 0x3B99B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B99B0u;
    // 0x3b99b4: 0x8c440078  lw          $a0, 0x78($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B99B0u, 0x3B99B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B99B8u;
label_3b99b8:
    // 0x3b99b8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b99bc:
    if (ctx->pc == 0x3B99BCu) {
        ctx->pc = 0x3B99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99B8u;
        // 0x3b99bc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B99C0u;
        goto label_3b99c0;
    }
    ctx->pc = 0x3B99B8u;
    {
        const bool branch_taken_0x3b99b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99B8u;
        // 0x3b99bc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b99b8) {
            ctx->pc = 0x3B99CCu;
            goto label_3b99cc;
        }
    }
    ctx->pc = 0x3B99C0u;
label_3b99c0:
    // 0x3b99c0: 0xc0e94f0  jal         func_3A53C0
label_3b99c4:
    if (ctx->pc == 0x3B99C4u) {
        ctx->pc = 0x3B99C8u;
        goto label_3b99c8;
    }
    ctx->pc = 0x3B99C0u;
    SET_GPR_U32(ctx, 31, 0x3B99C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B99C0u, 0x3B99C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B99C8u;
label_3b99c8:
    // 0x3b99c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b99c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b99cc:
    // 0x3b99cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b99ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b99d0:
    // 0x3b99d0: 0x3e00008  jr          $ra
label_3b99d4:
    if (ctx->pc == 0x3B99D4u) {
        ctx->pc = 0x3B99D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99D0u;
        // 0x3b99d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B99D8u;
        goto label_3b99d8;
    }
    ctx->pc = 0x3B99D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B99D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99D0u;
        // 0x3b99d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B99D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B99D8u;
label_3b99d8:
    // 0x3b99d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b99d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b99dc:
    // 0x3b99dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b99dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b99e0:
    // 0x3b99e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b99e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b99e4:
    // 0x3b99e4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3b99e8:
    if (ctx->pc == 0x3B99E8u) {
        ctx->pc = 0x3B99E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99E4u;
        // 0x3b99e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B99ECu;
        goto label_3b99ec;
    }
    ctx->pc = 0x3B99E4u;
    {
        const bool branch_taken_0x3b99e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B99E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99E4u;
        // 0x3b99e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b99e4) {
            ctx->pc = 0x3B9A28u;
            goto label_3b9a28;
        }
    }
    ctx->pc = 0x3B99ECu;
label_3b99ec:
    // 0x3b99ec: 0xc0e94b8  jal         func_3A52E0
label_3b99f0:
    if (ctx->pc == 0x3B99F0u) {
        ctx->pc = 0x3B99F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99ECu;
        // 0x3b99f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B99F4u;
        goto label_3b99f4;
    }
    ctx->pc = 0x3B99ECu;
    SET_GPR_U32(ctx, 31, 0x3B99F4u);
    ctx->pc = 0x3B99F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B99ECu;
    // 0x3b99f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B99ECu, 0x3B99F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B99F4u;
label_3b99f4:
    // 0x3b99f4: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b99f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b99f8:
    // 0x3b99f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b99f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b99fc:
    // 0x3b99fc: 0xc0ef062  jal         func_3BC188
label_3b9a00:
    if (ctx->pc == 0x3B9A00u) {
        ctx->pc = 0x3B9A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99FCu;
        // 0x3b9a00: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9A04u;
        goto label_3b9a04;
    }
    ctx->pc = 0x3B99FCu;
    SET_GPR_U32(ctx, 31, 0x3B9A04u);
    ctx->pc = 0x3B9A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B99FCu;
    // 0x3b9a00: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B99FCu, 0x3B9A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A04u;
label_3b9a04:
    // 0x3b9a04: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b9a08:
    // 0x3b9a08: 0xc116efa  jal         func_45BBE8
label_3b9a0c:
    if (ctx->pc == 0x3B9A0Cu) {
        ctx->pc = 0x3B9A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A08u;
        // 0x3b9a0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9A10u;
        goto label_3b9a10;
    }
    ctx->pc = 0x3B9A08u;
    SET_GPR_U32(ctx, 31, 0x3B9A10u);
    ctx->pc = 0x3B9A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A08u;
    // 0x3b9a0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9A08u, 0x3B9A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A10u;
label_3b9a10:
    // 0x3b9a10: 0x8c440280  lw          $a0, 0x280($v0)
    ctx->pc = 0x3b9a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 640)));
label_3b9a14:
    // 0x3b9a14: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x3b9a14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
label_3b9a18:
    // 0x3b9a18: 0xc0e950e  jal         func_3A5438
label_3b9a1c:
    if (ctx->pc == 0x3B9A1Cu) {
        ctx->pc = 0x3B9A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A18u;
        // 0x3b9a1c: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9A20u;
        goto label_3b9a20;
    }
    ctx->pc = 0x3B9A18u;
    SET_GPR_U32(ctx, 31, 0x3B9A20u);
    ctx->pc = 0x3B9A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A18u;
    // 0x3b9a1c: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B9A18u, 0x3B9A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A20u;
label_3b9a20:
    // 0x3b9a20: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b9a24:
    if (ctx->pc == 0x3B9A24u) {
        ctx->pc = 0x3B9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A20u;
        // 0x3b9a24: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9A28u;
        goto label_3b9a28;
    }
    ctx->pc = 0x3B9A20u;
    {
        const bool branch_taken_0x3b9a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A20u;
        // 0x3b9a24: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9a20) {
            ctx->pc = 0x3B9A34u;
            goto label_3b9a34;
        }
    }
    ctx->pc = 0x3B9A28u;
label_3b9a28:
    // 0x3b9a28: 0xc0e94f0  jal         func_3A53C0
label_3b9a2c:
    if (ctx->pc == 0x3B9A2Cu) {
        ctx->pc = 0x3B9A30u;
        goto label_3b9a30;
    }
    ctx->pc = 0x3B9A28u;
    SET_GPR_U32(ctx, 31, 0x3B9A30u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9A28u, 0x3B9A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A30u;
label_3b9a30:
    // 0x3b9a30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9a34:
    // 0x3b9a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9a38:
    // 0x3b9a38: 0x3e00008  jr          $ra
label_3b9a3c:
    if (ctx->pc == 0x3B9A3Cu) {
        ctx->pc = 0x3B9A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A38u;
        // 0x3b9a3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9A40u;
        goto label_3b9a40;
    }
    ctx->pc = 0x3B9A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A38u;
        // 0x3b9a3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9A40u;
label_3b9a40:
    // 0x3b9a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b9a44:
    // 0x3b9a44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9a48:
    // 0x3b9a48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9a4c:
    // 0x3b9a4c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3b9a50:
    if (ctx->pc == 0x3B9A50u) {
        ctx->pc = 0x3B9A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A4Cu;
        // 0x3b9a50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9A54u;
        goto label_3b9a54;
    }
    ctx->pc = 0x3B9A4Cu;
    {
        const bool branch_taken_0x3b9a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A4Cu;
        // 0x3b9a50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9a4c) {
            ctx->pc = 0x3B9A88u;
            goto label_3b9a88;
        }
    }
    ctx->pc = 0x3B9A54u;
label_3b9a54:
    // 0x3b9a54: 0xc0e94b8  jal         func_3A52E0
label_3b9a58:
    if (ctx->pc == 0x3B9A58u) {
        ctx->pc = 0x3B9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A54u;
        // 0x3b9a58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9A5Cu;
        goto label_3b9a5c;
    }
    ctx->pc = 0x3B9A54u;
    SET_GPR_U32(ctx, 31, 0x3B9A5Cu);
    ctx->pc = 0x3B9A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A54u;
    // 0x3b9a58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9A54u, 0x3B9A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A5Cu;
label_3b9a5c:
    // 0x3b9a5c: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b9a60:
    // 0x3b9a60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9a60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9a64:
    // 0x3b9a64: 0xc0ef062  jal         func_3BC188
label_3b9a68:
    if (ctx->pc == 0x3B9A68u) {
        ctx->pc = 0x3B9A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A64u;
        // 0x3b9a68: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9A6Cu;
        goto label_3b9a6c;
    }
    ctx->pc = 0x3B9A64u;
    SET_GPR_U32(ctx, 31, 0x3B9A6Cu);
    ctx->pc = 0x3B9A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A64u;
    // 0x3b9a68: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9A64u, 0x3B9A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A6Cu;
label_3b9a6c:
    // 0x3b9a6c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b9a70:
    // 0x3b9a70: 0xc116efa  jal         func_45BBE8
label_3b9a74:
    if (ctx->pc == 0x3B9A74u) {
        ctx->pc = 0x3B9A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A70u;
        // 0x3b9a74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9A78u;
        goto label_3b9a78;
    }
    ctx->pc = 0x3B9A70u;
    SET_GPR_U32(ctx, 31, 0x3B9A78u);
    ctx->pc = 0x3B9A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A70u;
    // 0x3b9a74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9A70u, 0x3B9A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A78u;
label_3b9a78:
    // 0x3b9a78: 0xc0e950e  jal         func_3A5438
label_3b9a7c:
    if (ctx->pc == 0x3B9A7Cu) {
        ctx->pc = 0x3B9A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A78u;
        // 0x3b9a7c: 0x8c44007c  lw          $a0, 0x7C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9A80u;
        goto label_3b9a80;
    }
    ctx->pc = 0x3B9A78u;
    SET_GPR_U32(ctx, 31, 0x3B9A80u);
    ctx->pc = 0x3B9A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A78u;
    // 0x3b9a7c: 0x8c44007c  lw          $a0, 0x7C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B9A78u, 0x3B9A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A80u;
label_3b9a80:
    // 0x3b9a80: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b9a84:
    if (ctx->pc == 0x3B9A84u) {
        ctx->pc = 0x3B9A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A80u;
        // 0x3b9a84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9A88u;
        goto label_3b9a88;
    }
    ctx->pc = 0x3B9A80u;
    {
        const bool branch_taken_0x3b9a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A80u;
        // 0x3b9a84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9a80) {
            ctx->pc = 0x3B9A94u;
            goto label_3b9a94;
        }
    }
    ctx->pc = 0x3B9A88u;
label_3b9a88:
    // 0x3b9a88: 0xc0e94f0  jal         func_3A53C0
label_3b9a8c:
    if (ctx->pc == 0x3B9A8Cu) {
        ctx->pc = 0x3B9A90u;
        goto label_3b9a90;
    }
    ctx->pc = 0x3B9A88u;
    SET_GPR_U32(ctx, 31, 0x3B9A90u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9A88u, 0x3B9A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A90u;
label_3b9a90:
    // 0x3b9a90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9a94:
    // 0x3b9a94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9a98:
    // 0x3b9a98: 0x3e00008  jr          $ra
label_3b9a9c:
    if (ctx->pc == 0x3B9A9Cu) {
        ctx->pc = 0x3B9A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A98u;
        // 0x3b9a9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9AA0u;
        goto label_3b9aa0;
    }
    ctx->pc = 0x3B9A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A98u;
        // 0x3b9a9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9AA0u;
label_3b9aa0:
    // 0x3b9aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b9aa4:
    // 0x3b9aa4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9aa8:
    // 0x3b9aa8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9aac:
    // 0x3b9aac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3b9ab0:
    if (ctx->pc == 0x3B9AB0u) {
        ctx->pc = 0x3B9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AACu;
        // 0x3b9ab0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9AB4u;
        goto label_3b9ab4;
    }
    ctx->pc = 0x3B9AACu;
    {
        const bool branch_taken_0x3b9aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AACu;
        // 0x3b9ab0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9aac) {
            ctx->pc = 0x3B9AE8u;
            goto label_3b9ae8;
        }
    }
    ctx->pc = 0x3B9AB4u;
label_3b9ab4:
    // 0x3b9ab4: 0xc0e94b8  jal         func_3A52E0
label_3b9ab8:
    if (ctx->pc == 0x3B9AB8u) {
        ctx->pc = 0x3B9AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AB4u;
        // 0x3b9ab8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9ABCu;
        goto label_3b9abc;
    }
    ctx->pc = 0x3B9AB4u;
    SET_GPR_U32(ctx, 31, 0x3B9ABCu);
    ctx->pc = 0x3B9AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9AB4u;
    // 0x3b9ab8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9AB4u, 0x3B9ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9ABCu;
label_3b9abc:
    // 0x3b9abc: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b9ac0:
    // 0x3b9ac0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9ac4:
    // 0x3b9ac4: 0xc0ef062  jal         func_3BC188
label_3b9ac8:
    if (ctx->pc == 0x3B9AC8u) {
        ctx->pc = 0x3B9AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AC4u;
        // 0x3b9ac8: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9ACCu;
        goto label_3b9acc;
    }
    ctx->pc = 0x3B9AC4u;
    SET_GPR_U32(ctx, 31, 0x3B9ACCu);
    ctx->pc = 0x3B9AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9AC4u;
    // 0x3b9ac8: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9AC4u, 0x3B9ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9ACCu;
label_3b9acc:
    // 0x3b9acc: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b9ad0:
    // 0x3b9ad0: 0xc116efa  jal         func_45BBE8
label_3b9ad4:
    if (ctx->pc == 0x3B9AD4u) {
        ctx->pc = 0x3B9AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AD0u;
        // 0x3b9ad4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9AD8u;
        goto label_3b9ad8;
    }
    ctx->pc = 0x3B9AD0u;
    SET_GPR_U32(ctx, 31, 0x3B9AD8u);
    ctx->pc = 0x3B9AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9AD0u;
    // 0x3b9ad4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9AD0u, 0x3B9AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9AD8u;
label_3b9ad8:
    // 0x3b9ad8: 0xc0e9506  jal         func_3A5418
label_3b9adc:
    if (ctx->pc == 0x3B9ADCu) {
        ctx->pc = 0x3B9ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AD8u;
        // 0x3b9adc: 0x8c440268  lw          $a0, 0x268($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9AE0u;
        goto label_3b9ae0;
    }
    ctx->pc = 0x3B9AD8u;
    SET_GPR_U32(ctx, 31, 0x3B9AE0u);
    ctx->pc = 0x3B9ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9AD8u;
    // 0x3b9adc: 0x8c440268  lw          $a0, 0x268($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B9AD8u, 0x3B9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9AE0u;
label_3b9ae0:
    // 0x3b9ae0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b9ae4:
    if (ctx->pc == 0x3B9AE4u) {
        ctx->pc = 0x3B9AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AE0u;
        // 0x3b9ae4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9AE8u;
        goto label_3b9ae8;
    }
    ctx->pc = 0x3B9AE0u;
    {
        const bool branch_taken_0x3b9ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AE0u;
        // 0x3b9ae4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9ae0) {
            ctx->pc = 0x3B9AF4u;
            goto label_3b9af4;
        }
    }
    ctx->pc = 0x3B9AE8u;
label_3b9ae8:
    // 0x3b9ae8: 0xc0e94f0  jal         func_3A53C0
label_3b9aec:
    if (ctx->pc == 0x3B9AECu) {
        ctx->pc = 0x3B9AF0u;
        goto label_3b9af0;
    }
    ctx->pc = 0x3B9AE8u;
    SET_GPR_U32(ctx, 31, 0x3B9AF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9AE8u, 0x3B9AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9AF0u;
label_3b9af0:
    // 0x3b9af0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9af4:
    // 0x3b9af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9af8:
    // 0x3b9af8: 0x3e00008  jr          $ra
label_3b9afc:
    if (ctx->pc == 0x3B9AFCu) {
        ctx->pc = 0x3B9AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AF8u;
        // 0x3b9afc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9B00u;
        goto label_3b9b00;
    }
    ctx->pc = 0x3B9AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AF8u;
        // 0x3b9afc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9B00u;
label_3b9b00:
    // 0x3b9b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b9b04:
    // 0x3b9b04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9b08:
    // 0x3b9b08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9b0c:
    // 0x3b9b0c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3b9b10:
    if (ctx->pc == 0x3B9B10u) {
        ctx->pc = 0x3B9B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B0Cu;
        // 0x3b9b10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9B14u;
        goto label_3b9b14;
    }
    ctx->pc = 0x3B9B0Cu;
    {
        const bool branch_taken_0x3b9b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B0Cu;
        // 0x3b9b10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9b0c) {
            ctx->pc = 0x3B9B50u;
            goto label_3b9b50;
        }
    }
    ctx->pc = 0x3B9B14u;
label_3b9b14:
    // 0x3b9b14: 0xc0e94b8  jal         func_3A52E0
label_3b9b18:
    if (ctx->pc == 0x3B9B18u) {
        ctx->pc = 0x3B9B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B14u;
        // 0x3b9b18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9B1Cu;
        goto label_3b9b1c;
    }
    ctx->pc = 0x3B9B14u;
    SET_GPR_U32(ctx, 31, 0x3B9B1Cu);
    ctx->pc = 0x3B9B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9B14u;
    // 0x3b9b18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9B14u, 0x3B9B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B1Cu;
label_3b9b1c:
    // 0x3b9b1c: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b9b20:
    // 0x3b9b20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9b20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9b24:
    // 0x3b9b24: 0xc0ef062  jal         func_3BC188
label_3b9b28:
    if (ctx->pc == 0x3B9B28u) {
        ctx->pc = 0x3B9B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B24u;
        // 0x3b9b28: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9B2Cu;
        goto label_3b9b2c;
    }
    ctx->pc = 0x3B9B24u;
    SET_GPR_U32(ctx, 31, 0x3B9B2Cu);
    ctx->pc = 0x3B9B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9B24u;
    // 0x3b9b28: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9B24u, 0x3B9B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B2Cu;
label_3b9b2c:
    // 0x3b9b2c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b9b30:
    // 0x3b9b30: 0xc116efa  jal         func_45BBE8
label_3b9b34:
    if (ctx->pc == 0x3B9B34u) {
        ctx->pc = 0x3B9B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B30u;
        // 0x3b9b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9B38u;
        goto label_3b9b38;
    }
    ctx->pc = 0x3B9B30u;
    SET_GPR_U32(ctx, 31, 0x3B9B38u);
    ctx->pc = 0x3B9B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9B30u;
    // 0x3b9b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9B30u, 0x3B9B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B38u;
label_3b9b38:
    // 0x3b9b38: 0x8c44025c  lw          $a0, 0x25C($v0)
    ctx->pc = 0x3b9b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 604)));
label_3b9b3c:
    // 0x3b9b3c: 0x38840002  xori        $a0, $a0, 0x2
    ctx->pc = 0x3b9b3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
label_3b9b40:
    // 0x3b9b40: 0xc0e9516  jal         func_3A5458
label_3b9b44:
    if (ctx->pc == 0x3B9B44u) {
        ctx->pc = 0x3B9B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B40u;
        // 0x3b9b44: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9B48u;
        goto label_3b9b48;
    }
    ctx->pc = 0x3B9B40u;
    SET_GPR_U32(ctx, 31, 0x3B9B48u);
    ctx->pc = 0x3B9B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9B40u;
    // 0x3b9b44: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B9B40u, 0x3B9B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B48u;
label_3b9b48:
    // 0x3b9b48: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b9b4c:
    if (ctx->pc == 0x3B9B4Cu) {
        ctx->pc = 0x3B9B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B48u;
        // 0x3b9b4c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9B50u;
        goto label_3b9b50;
    }
    ctx->pc = 0x3B9B48u;
    {
        const bool branch_taken_0x3b9b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B48u;
        // 0x3b9b4c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9b48) {
            ctx->pc = 0x3B9B5Cu;
            goto label_3b9b5c;
        }
    }
    ctx->pc = 0x3B9B50u;
label_3b9b50:
    // 0x3b9b50: 0xc0e94f0  jal         func_3A53C0
label_3b9b54:
    if (ctx->pc == 0x3B9B54u) {
        ctx->pc = 0x3B9B58u;
        goto label_3b9b58;
    }
    ctx->pc = 0x3B9B50u;
    SET_GPR_U32(ctx, 31, 0x3B9B58u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9B50u, 0x3B9B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B58u;
label_3b9b58:
    // 0x3b9b58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9b5c:
    // 0x3b9b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9b60:
    // 0x3b9b60: 0x3e00008  jr          $ra
label_3b9b64:
    if (ctx->pc == 0x3B9B64u) {
        ctx->pc = 0x3B9B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B60u;
        // 0x3b9b64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9B68u;
        goto label_3b9b68;
    }
    ctx->pc = 0x3B9B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B60u;
        // 0x3b9b64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9B68u;
label_3b9b68:
    // 0x3b9b68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b9b6c:
    // 0x3b9b6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9b70:
    // 0x3b9b70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9b74:
    // 0x3b9b74: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3b9b78:
    if (ctx->pc == 0x3B9B78u) {
        ctx->pc = 0x3B9B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B74u;
        // 0x3b9b78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9B7Cu;
        goto label_3b9b7c;
    }
    ctx->pc = 0x3B9B74u;
    {
        const bool branch_taken_0x3b9b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B9B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B74u;
        // 0x3b9b78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9b74) {
            ctx->pc = 0x3B9B8Cu;
            goto label_3b9b8c;
        }
    }
    ctx->pc = 0x3B9B7Cu;
label_3b9b7c:
    // 0x3b9b7c: 0xc0e94f0  jal         func_3A53C0
label_3b9b80:
    if (ctx->pc == 0x3B9B80u) {
        ctx->pc = 0x3B9B84u;
        goto label_3b9b84;
    }
    ctx->pc = 0x3B9B7Cu;
    SET_GPR_U32(ctx, 31, 0x3B9B84u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9B7Cu, 0x3B9B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B84u;
label_3b9b84:
    // 0x3b9b84: 0x10000013  b           . + 4 + (0x13 << 2)
label_3b9b88:
    if (ctx->pc == 0x3B9B88u) {
        ctx->pc = 0x3B9B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B84u;
        // 0x3b9b88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9B8Cu;
        goto label_3b9b8c;
    }
    ctx->pc = 0x3B9B84u;
    {
        const bool branch_taken_0x3b9b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B84u;
        // 0x3b9b88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9b84) {
            ctx->pc = 0x3B9BD4u;
            goto label_3b9bd4;
        }
    }
    ctx->pc = 0x3B9B8Cu;
label_3b9b8c:
    // 0x3b9b8c: 0xc0e94b8  jal         func_3A52E0
label_3b9b90:
    if (ctx->pc == 0x3B9B90u) {
        ctx->pc = 0x3B9B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B8Cu;
        // 0x3b9b90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9B94u;
        goto label_3b9b94;
    }
    ctx->pc = 0x3B9B8Cu;
    SET_GPR_U32(ctx, 31, 0x3B9B94u);
    ctx->pc = 0x3B9B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9B8Cu;
    // 0x3b9b90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9B8Cu, 0x3B9B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B94u;
label_3b9b94:
    // 0x3b9b94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9b98:
    // 0x3b9b98: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
label_3b9b9c:
    if (ctx->pc == 0x3B9B9Cu) {
        ctx->pc = 0x3B9B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B98u;
        // 0x3b9b9c: 0x8f824878  lw          $v0, 0x4878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9BA0u;
        goto label_3b9ba0;
    }
    ctx->pc = 0x3B9B98u;
    {
        const bool branch_taken_0x3b9b98 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x3B9B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B98u;
        // 0x3b9b9c: 0x8f824878  lw          $v0, 0x4878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9b98) {
            ctx->pc = 0x3B9BB0u;
            goto label_3b9bb0;
        }
    }
    ctx->pc = 0x3B9BA0u;
label_3b9ba0:
    // 0x3b9ba0: 0xc0ef064  jal         func_3BC190
label_3b9ba4:
    if (ctx->pc == 0x3B9BA4u) {
        ctx->pc = 0x3B9BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9BA0u;
        // 0x3b9ba4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9BA8u;
        goto label_3b9ba8;
    }
    ctx->pc = 0x3B9BA0u;
    SET_GPR_U32(ctx, 31, 0x3B9BA8u);
    ctx->pc = 0x3B9BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9BA0u;
    // 0x3b9ba4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC190u, 0x3B9BA0u, 0x3B9BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9BA8u;
label_3b9ba8:
    // 0x3b9ba8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3b9bac:
    if (ctx->pc == 0x3B9BACu) {
        ctx->pc = 0x3B9BB0u;
        goto label_3b9bb0;
    }
    ctx->pc = 0x3B9BA8u;
    {
        const bool branch_taken_0x3b9ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b9ba8) {
            ctx->pc = 0x3B9BC8u;
            goto label_3b9bc8;
        }
    }
    ctx->pc = 0x3B9BB0u;
label_3b9bb0:
    // 0x3b9bb0: 0xc0ef062  jal         func_3BC188
label_3b9bb4:
    if (ctx->pc == 0x3B9BB4u) {
        ctx->pc = 0x3B9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9BB0u;
        // 0x3b9bb4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9BB8u;
        goto label_3b9bb8;
    }
    ctx->pc = 0x3B9BB0u;
    SET_GPR_U32(ctx, 31, 0x3B9BB8u);
    ctx->pc = 0x3B9BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9BB0u;
    // 0x3b9bb4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9BB0u, 0x3B9BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9BB8u;
label_3b9bb8:
    // 0x3b9bb8: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b9bbc:
    // 0x3b9bbc: 0xc116efa  jal         func_45BBE8
label_3b9bc0:
    if (ctx->pc == 0x3B9BC0u) {
        ctx->pc = 0x3B9BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9BBCu;
        // 0x3b9bc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9BC4u;
        goto label_3b9bc4;
    }
    ctx->pc = 0x3B9BBCu;
    SET_GPR_U32(ctx, 31, 0x3B9BC4u);
    ctx->pc = 0x3B9BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9BBCu;
    // 0x3b9bc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9BBCu, 0x3B9BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9BC4u;
label_3b9bc4:
    // 0x3b9bc4: 0x244201c8  addiu       $v0, $v0, 0x1C8
    ctx->pc = 0x3b9bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 456));
label_3b9bc8:
    // 0x3b9bc8: 0xc0e9520  jal         func_3A5480
label_3b9bcc:
    if (ctx->pc == 0x3B9BCCu) {
        ctx->pc = 0x3B9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9BC8u;
        // 0x3b9bcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9BD0u;
        goto label_3b9bd0;
    }
    ctx->pc = 0x3B9BC8u;
    SET_GPR_U32(ctx, 31, 0x3B9BD0u);
    ctx->pc = 0x3B9BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9BC8u;
    // 0x3b9bcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B9BC8u, 0x3B9BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9BD0u;
label_3b9bd0:
    // 0x3b9bd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9bd4:
    // 0x3b9bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9bd8:
    // 0x3b9bd8: 0x3e00008  jr          $ra
label_3b9bdc:
    if (ctx->pc == 0x3B9BDCu) {
        ctx->pc = 0x3B9BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9BD8u;
        // 0x3b9bdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9BE0u;
        goto label_3b9be0;
    }
    ctx->pc = 0x3B9BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9BD8u;
        // 0x3b9bdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9BE0u;
label_3b9be0:
    // 0x3b9be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b9be4:
    // 0x3b9be4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9be8:
    // 0x3b9be8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9bec:
    // 0x3b9bec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3b9bf0:
    if (ctx->pc == 0x3B9BF0u) {
        ctx->pc = 0x3B9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9BECu;
        // 0x3b9bf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9BF4u;
        goto label_3b9bf4;
    }
    ctx->pc = 0x3B9BECu;
    {
        const bool branch_taken_0x3b9bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9BECu;
        // 0x3b9bf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9bec) {
            ctx->pc = 0x3B9C28u;
            goto label_3b9c28;
        }
    }
    ctx->pc = 0x3B9BF4u;
label_3b9bf4:
    // 0x3b9bf4: 0xc0e94b8  jal         func_3A52E0
label_3b9bf8:
    if (ctx->pc == 0x3B9BF8u) {
        ctx->pc = 0x3B9BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9BF4u;
        // 0x3b9bf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9BFCu;
        goto label_3b9bfc;
    }
    ctx->pc = 0x3B9BF4u;
    SET_GPR_U32(ctx, 31, 0x3B9BFCu);
    ctx->pc = 0x3B9BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9BF4u;
    // 0x3b9bf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9BF4u, 0x3B9BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9BFCu;
label_3b9bfc:
    // 0x3b9bfc: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b9c00:
    // 0x3b9c00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9c04:
    // 0x3b9c04: 0xc0ef062  jal         func_3BC188
label_3b9c08:
    if (ctx->pc == 0x3B9C08u) {
        ctx->pc = 0x3B9C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C04u;
        // 0x3b9c08: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9C0Cu;
        goto label_3b9c0c;
    }
    ctx->pc = 0x3B9C04u;
    SET_GPR_U32(ctx, 31, 0x3B9C0Cu);
    ctx->pc = 0x3B9C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9C04u;
    // 0x3b9c08: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9C04u, 0x3B9C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9C0Cu;
label_3b9c0c:
    // 0x3b9c0c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b9c10:
    // 0x3b9c10: 0xc116efa  jal         func_45BBE8
label_3b9c14:
    if (ctx->pc == 0x3B9C14u) {
        ctx->pc = 0x3B9C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C10u;
        // 0x3b9c14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9C18u;
        goto label_3b9c18;
    }
    ctx->pc = 0x3B9C10u;
    SET_GPR_U32(ctx, 31, 0x3B9C18u);
    ctx->pc = 0x3B9C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9C10u;
    // 0x3b9c14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9C10u, 0x3B9C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9C18u;
label_3b9c18:
    // 0x3b9c18: 0xc0e9520  jal         func_3A5480
label_3b9c1c:
    if (ctx->pc == 0x3B9C1Cu) {
        ctx->pc = 0x3B9C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C18u;
        // 0x3b9c1c: 0x2444000c  addiu       $a0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9C20u;
        goto label_3b9c20;
    }
    ctx->pc = 0x3B9C18u;
    SET_GPR_U32(ctx, 31, 0x3B9C20u);
    ctx->pc = 0x3B9C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9C18u;
    // 0x3b9c1c: 0x2444000c  addiu       $a0, $v0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B9C18u, 0x3B9C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9C20u;
label_3b9c20:
    // 0x3b9c20: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b9c24:
    if (ctx->pc == 0x3B9C24u) {
        ctx->pc = 0x3B9C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C20u;
        // 0x3b9c24: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9C28u;
        goto label_3b9c28;
    }
    ctx->pc = 0x3B9C20u;
    {
        const bool branch_taken_0x3b9c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C20u;
        // 0x3b9c24: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9c20) {
            ctx->pc = 0x3B9C34u;
            goto label_3b9c34;
        }
    }
    ctx->pc = 0x3B9C28u;
label_3b9c28:
    // 0x3b9c28: 0xc0e94f0  jal         func_3A53C0
label_3b9c2c:
    if (ctx->pc == 0x3B9C2Cu) {
        ctx->pc = 0x3B9C30u;
        goto label_3b9c30;
    }
    ctx->pc = 0x3B9C28u;
    SET_GPR_U32(ctx, 31, 0x3B9C30u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9C28u, 0x3B9C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9C30u;
label_3b9c30:
    // 0x3b9c30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9c34:
    // 0x3b9c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9c38:
    // 0x3b9c38: 0x3e00008  jr          $ra
label_3b9c3c:
    if (ctx->pc == 0x3B9C3Cu) {
        ctx->pc = 0x3B9C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C38u;
        // 0x3b9c3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9C40u;
        goto label_3b9c40;
    }
    ctx->pc = 0x3B9C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C38u;
        // 0x3b9c3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9C40u;
label_3b9c40:
    // 0x3b9c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b9c44:
    // 0x3b9c44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9c48:
    // 0x3b9c48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9c4c:
    // 0x3b9c4c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3b9c50:
    if (ctx->pc == 0x3B9C50u) {
        ctx->pc = 0x3B9C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C4Cu;
        // 0x3b9c50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9C54u;
        goto label_3b9c54;
    }
    ctx->pc = 0x3B9C4Cu;
    {
        const bool branch_taken_0x3b9c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C4Cu;
        // 0x3b9c50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9c4c) {
            ctx->pc = 0x3B9C88u;
            goto label_3b9c88;
        }
    }
    ctx->pc = 0x3B9C54u;
label_3b9c54:
    // 0x3b9c54: 0xc0e94b8  jal         func_3A52E0
label_3b9c58:
    if (ctx->pc == 0x3B9C58u) {
        ctx->pc = 0x3B9C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C54u;
        // 0x3b9c58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9C5Cu;
        goto label_3b9c5c;
    }
    ctx->pc = 0x3B9C54u;
    SET_GPR_U32(ctx, 31, 0x3B9C5Cu);
    ctx->pc = 0x3B9C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9C54u;
    // 0x3b9c58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9C54u, 0x3B9C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9C5Cu;
label_3b9c5c:
    // 0x3b9c5c: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b9c60:
    // 0x3b9c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9c64:
    // 0x3b9c64: 0xc0ef062  jal         func_3BC188
label_3b9c68:
    if (ctx->pc == 0x3B9C68u) {
        ctx->pc = 0x3B9C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C64u;
        // 0x3b9c68: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9C6Cu;
        goto label_3b9c6c;
    }
    ctx->pc = 0x3B9C64u;
    SET_GPR_U32(ctx, 31, 0x3B9C6Cu);
    ctx->pc = 0x3B9C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9C64u;
    // 0x3b9c68: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9C64u, 0x3B9C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9C6Cu;
label_3b9c6c:
    // 0x3b9c6c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b9c70:
    // 0x3b9c70: 0xc116efa  jal         func_45BBE8
label_3b9c74:
    if (ctx->pc == 0x3B9C74u) {
        ctx->pc = 0x3B9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C70u;
        // 0x3b9c74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9C78u;
        goto label_3b9c78;
    }
    ctx->pc = 0x3B9C70u;
    SET_GPR_U32(ctx, 31, 0x3B9C78u);
    ctx->pc = 0x3B9C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9C70u;
    // 0x3b9c74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9C70u, 0x3B9C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9C78u;
label_3b9c78:
    // 0x3b9c78: 0xc0e9506  jal         func_3A5418
label_3b9c7c:
    if (ctx->pc == 0x3B9C7Cu) {
        ctx->pc = 0x3B9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C78u;
        // 0x3b9c7c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9C80u;
        goto label_3b9c80;
    }
    ctx->pc = 0x3B9C78u;
    SET_GPR_U32(ctx, 31, 0x3B9C80u);
    ctx->pc = 0x3B9C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9C78u;
    // 0x3b9c7c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B9C78u, 0x3B9C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9C80u;
label_3b9c80:
    // 0x3b9c80: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b9c84:
    if (ctx->pc == 0x3B9C84u) {
        ctx->pc = 0x3B9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C80u;
        // 0x3b9c84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9C88u;
        goto label_3b9c88;
    }
    ctx->pc = 0x3B9C80u;
    {
        const bool branch_taken_0x3b9c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C80u;
        // 0x3b9c84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9c80) {
            ctx->pc = 0x3B9C94u;
            goto label_3b9c94;
        }
    }
    ctx->pc = 0x3B9C88u;
label_3b9c88:
    // 0x3b9c88: 0xc0e94f0  jal         func_3A53C0
label_3b9c8c:
    if (ctx->pc == 0x3B9C8Cu) {
        ctx->pc = 0x3B9C90u;
        goto label_3b9c90;
    }
    ctx->pc = 0x3B9C88u;
    SET_GPR_U32(ctx, 31, 0x3B9C90u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9C88u, 0x3B9C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9C90u;
label_3b9c90:
    // 0x3b9c90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9c94:
    // 0x3b9c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9c98:
    // 0x3b9c98: 0x3e00008  jr          $ra
label_3b9c9c:
    if (ctx->pc == 0x3B9C9Cu) {
        ctx->pc = 0x3B9C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C98u;
        // 0x3b9c9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9CA0u;
        goto label_3b9ca0;
    }
    ctx->pc = 0x3B9C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9C98u;
        // 0x3b9c9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9CA0u;
label_3b9ca0:
    // 0x3b9ca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b9ca4:
    // 0x3b9ca4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9ca8:
    // 0x3b9ca8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9cac:
    // 0x3b9cac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3b9cb0:
    if (ctx->pc == 0x3B9CB0u) {
        ctx->pc = 0x3B9CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CACu;
        // 0x3b9cb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9CB4u;
        goto label_3b9cb4;
    }
    ctx->pc = 0x3B9CACu;
    {
        const bool branch_taken_0x3b9cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CACu;
        // 0x3b9cb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9cac) {
            ctx->pc = 0x3B9CE8u;
            goto label_3b9ce8;
        }
    }
    ctx->pc = 0x3B9CB4u;
label_3b9cb4:
    // 0x3b9cb4: 0xc0e94b8  jal         func_3A52E0
label_3b9cb8:
    if (ctx->pc == 0x3B9CB8u) {
        ctx->pc = 0x3B9CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CB4u;
        // 0x3b9cb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9CBCu;
        goto label_3b9cbc;
    }
    ctx->pc = 0x3B9CB4u;
    SET_GPR_U32(ctx, 31, 0x3B9CBCu);
    ctx->pc = 0x3B9CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9CB4u;
    // 0x3b9cb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9CB4u, 0x3B9CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9CBCu;
label_3b9cbc:
    // 0x3b9cbc: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b9cc0:
    // 0x3b9cc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9cc4:
    // 0x3b9cc4: 0xc0ef062  jal         func_3BC188
label_3b9cc8:
    if (ctx->pc == 0x3B9CC8u) {
        ctx->pc = 0x3B9CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CC4u;
        // 0x3b9cc8: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9CCCu;
        goto label_3b9ccc;
    }
    ctx->pc = 0x3B9CC4u;
    SET_GPR_U32(ctx, 31, 0x3B9CCCu);
    ctx->pc = 0x3B9CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9CC4u;
    // 0x3b9cc8: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9CC4u, 0x3B9CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9CCCu;
label_3b9ccc:
    // 0x3b9ccc: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b9cd0:
    // 0x3b9cd0: 0xc116efa  jal         func_45BBE8
label_3b9cd4:
    if (ctx->pc == 0x3B9CD4u) {
        ctx->pc = 0x3B9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CD0u;
        // 0x3b9cd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9CD8u;
        goto label_3b9cd8;
    }
    ctx->pc = 0x3B9CD0u;
    SET_GPR_U32(ctx, 31, 0x3B9CD8u);
    ctx->pc = 0x3B9CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9CD0u;
    // 0x3b9cd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9CD0u, 0x3B9CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9CD8u;
label_3b9cd8:
    // 0x3b9cd8: 0xc0e950e  jal         func_3A5438
label_3b9cdc:
    if (ctx->pc == 0x3B9CDCu) {
        ctx->pc = 0x3B9CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CD8u;
        // 0x3b9cdc: 0x8c440258  lw          $a0, 0x258($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 600)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9CE0u;
        goto label_3b9ce0;
    }
    ctx->pc = 0x3B9CD8u;
    SET_GPR_U32(ctx, 31, 0x3B9CE0u);
    ctx->pc = 0x3B9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9CD8u;
    // 0x3b9cdc: 0x8c440258  lw          $a0, 0x258($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B9CD8u, 0x3B9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9CE0u;
label_3b9ce0:
    // 0x3b9ce0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b9ce4:
    if (ctx->pc == 0x3B9CE4u) {
        ctx->pc = 0x3B9CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CE0u;
        // 0x3b9ce4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9CE8u;
        goto label_3b9ce8;
    }
    ctx->pc = 0x3B9CE0u;
    {
        const bool branch_taken_0x3b9ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CE0u;
        // 0x3b9ce4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9ce0) {
            ctx->pc = 0x3B9CF4u;
            goto label_3b9cf4;
        }
    }
    ctx->pc = 0x3B9CE8u;
label_3b9ce8:
    // 0x3b9ce8: 0xc0e94f0  jal         func_3A53C0
label_3b9cec:
    if (ctx->pc == 0x3B9CECu) {
        ctx->pc = 0x3B9CF0u;
        goto label_3b9cf0;
    }
    ctx->pc = 0x3B9CE8u;
    SET_GPR_U32(ctx, 31, 0x3B9CF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9CE8u, 0x3B9CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9CF0u;
label_3b9cf0:
    // 0x3b9cf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9cf4:
    // 0x3b9cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9cf8:
    // 0x3b9cf8: 0x3e00008  jr          $ra
label_3b9cfc:
    if (ctx->pc == 0x3B9CFCu) {
        ctx->pc = 0x3B9CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CF8u;
        // 0x3b9cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D00u;
        goto label_3b9d00;
    }
    ctx->pc = 0x3B9CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CF8u;
        // 0x3b9cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9D00u;
label_3b9d00:
    // 0x3b9d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b9d04:
    // 0x3b9d04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9d08:
    // 0x3b9d08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9d0c:
    // 0x3b9d0c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3b9d10:
    if (ctx->pc == 0x3B9D10u) {
        ctx->pc = 0x3B9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D0Cu;
        // 0x3b9d10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D14u;
        goto label_3b9d14;
    }
    ctx->pc = 0x3B9D0Cu;
    {
        const bool branch_taken_0x3b9d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D0Cu;
        // 0x3b9d10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9d0c) {
            ctx->pc = 0x3B9D48u;
            goto label_3b9d48;
        }
    }
    ctx->pc = 0x3B9D14u;
label_3b9d14:
    // 0x3b9d14: 0xc0e94b8  jal         func_3A52E0
label_3b9d18:
    if (ctx->pc == 0x3B9D18u) {
        ctx->pc = 0x3B9D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D14u;
        // 0x3b9d18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D1Cu;
        goto label_3b9d1c;
    }
    ctx->pc = 0x3B9D14u;
    SET_GPR_U32(ctx, 31, 0x3B9D1Cu);
    ctx->pc = 0x3B9D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9D14u;
    // 0x3b9d18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9D14u, 0x3B9D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D1Cu;
label_3b9d1c:
    // 0x3b9d1c: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b9d20:
    // 0x3b9d20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9d24:
    // 0x3b9d24: 0xc0ef062  jal         func_3BC188
label_3b9d28:
    if (ctx->pc == 0x3B9D28u) {
        ctx->pc = 0x3B9D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D24u;
        // 0x3b9d28: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D2Cu;
        goto label_3b9d2c;
    }
    ctx->pc = 0x3B9D24u;
    SET_GPR_U32(ctx, 31, 0x3B9D2Cu);
    ctx->pc = 0x3B9D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9D24u;
    // 0x3b9d28: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9D24u, 0x3B9D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D2Cu;
label_3b9d2c:
    // 0x3b9d2c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b9d30:
    // 0x3b9d30: 0xc116efa  jal         func_45BBE8
label_3b9d34:
    if (ctx->pc == 0x3B9D34u) {
        ctx->pc = 0x3B9D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D30u;
        // 0x3b9d34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D38u;
        goto label_3b9d38;
    }
    ctx->pc = 0x3B9D30u;
    SET_GPR_U32(ctx, 31, 0x3B9D38u);
    ctx->pc = 0x3B9D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9D30u;
    // 0x3b9d34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9D30u, 0x3B9D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D38u;
label_3b9d38:
    // 0x3b9d38: 0xc0e9506  jal         func_3A5418
label_3b9d3c:
    if (ctx->pc == 0x3B9D3Cu) {
        ctx->pc = 0x3B9D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D38u;
        // 0x3b9d3c: 0x8c44006c  lw          $a0, 0x6C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D40u;
        goto label_3b9d40;
    }
    ctx->pc = 0x3B9D38u;
    SET_GPR_U32(ctx, 31, 0x3B9D40u);
    ctx->pc = 0x3B9D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9D38u;
    // 0x3b9d3c: 0x8c44006c  lw          $a0, 0x6C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B9D38u, 0x3B9D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D40u;
label_3b9d40:
    // 0x3b9d40: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b9d44:
    if (ctx->pc == 0x3B9D44u) {
        ctx->pc = 0x3B9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D40u;
        // 0x3b9d44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D48u;
        goto label_3b9d48;
    }
    ctx->pc = 0x3B9D40u;
    {
        const bool branch_taken_0x3b9d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D40u;
        // 0x3b9d44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9d40) {
            ctx->pc = 0x3B9D54u;
            goto label_3b9d54;
        }
    }
    ctx->pc = 0x3B9D48u;
label_3b9d48:
    // 0x3b9d48: 0xc0e94f0  jal         func_3A53C0
label_3b9d4c:
    if (ctx->pc == 0x3B9D4Cu) {
        ctx->pc = 0x3B9D50u;
        goto label_3b9d50;
    }
    ctx->pc = 0x3B9D48u;
    SET_GPR_U32(ctx, 31, 0x3B9D50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9D48u, 0x3B9D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D50u;
label_3b9d50:
    // 0x3b9d50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9d54:
    // 0x3b9d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9d58:
    // 0x3b9d58: 0x3e00008  jr          $ra
label_3b9d5c:
    if (ctx->pc == 0x3B9D5Cu) {
        ctx->pc = 0x3B9D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D58u;
        // 0x3b9d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D60u;
        goto label_3b9d60;
    }
    ctx->pc = 0x3B9D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D58u;
        // 0x3b9d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9D60u;
label_3b9d60:
    // 0x3b9d60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b9d64:
    // 0x3b9d64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9d68:
    // 0x3b9d68: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3b9d6c:
    if (ctx->pc == 0x3B9D6Cu) {
        ctx->pc = 0x3B9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D68u;
        // 0x3b9d6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D70u;
        goto label_3b9d70;
    }
    ctx->pc = 0x3B9D68u;
    {
        const bool branch_taken_0x3b9d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D68u;
        // 0x3b9d6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9d68) {
            ctx->pc = 0x3B9D98u;
            goto label_3b9d98;
        }
    }
    ctx->pc = 0x3B9D70u;
label_3b9d70:
    // 0x3b9d70: 0xc0e94b8  jal         func_3A52E0
label_3b9d74:
    if (ctx->pc == 0x3B9D74u) {
        ctx->pc = 0x3B9D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D70u;
        // 0x3b9d74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D78u;
        goto label_3b9d78;
    }
    ctx->pc = 0x3B9D70u;
    SET_GPR_U32(ctx, 31, 0x3B9D78u);
    ctx->pc = 0x3B9D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9D70u;
    // 0x3b9d74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9D70u, 0x3B9D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D78u;
label_3b9d78:
    // 0x3b9d78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b9d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9d7c:
    // 0x3b9d7c: 0x8f824878  lw          $v0, 0x4878($gp)
    ctx->pc = 0x3b9d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b9d80:
    // 0x3b9d80: 0xc0ef06c  jal         func_3BC1B0
label_3b9d84:
    if (ctx->pc == 0x3B9D84u) {
        ctx->pc = 0x3B9D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D80u;
        // 0x3b9d84: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D88u;
        goto label_3b9d88;
    }
    ctx->pc = 0x3B9D80u;
    SET_GPR_U32(ctx, 31, 0x3B9D88u);
    ctx->pc = 0x3B9D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9D80u;
    // 0x3b9d84: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC1B0u, 0x3B9D80u, 0x3B9D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D88u;
label_3b9d88:
    // 0x3b9d88: 0xc0e9516  jal         func_3A5458
label_3b9d8c:
    if (ctx->pc == 0x3B9D8Cu) {
        ctx->pc = 0x3B9D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D88u;
        // 0x3b9d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D90u;
        goto label_3b9d90;
    }
    ctx->pc = 0x3B9D88u;
    SET_GPR_U32(ctx, 31, 0x3B9D90u);
    ctx->pc = 0x3B9D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9D88u;
    // 0x3b9d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B9D88u, 0x3B9D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D90u;
label_3b9d90:
    // 0x3b9d90: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b9d94:
    if (ctx->pc == 0x3B9D94u) {
        ctx->pc = 0x3B9D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D90u;
        // 0x3b9d94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9D98u;
        goto label_3b9d98;
    }
    ctx->pc = 0x3B9D90u;
    {
        const bool branch_taken_0x3b9d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D90u;
        // 0x3b9d94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9d90) {
            ctx->pc = 0x3B9DA4u;
            goto label_3b9da4;
        }
    }
    ctx->pc = 0x3B9D98u;
label_3b9d98:
    // 0x3b9d98: 0xc0e94f0  jal         func_3A53C0
label_3b9d9c:
    if (ctx->pc == 0x3B9D9Cu) {
        ctx->pc = 0x3B9DA0u;
        goto label_3b9da0;
    }
    ctx->pc = 0x3B9D98u;
    SET_GPR_U32(ctx, 31, 0x3B9DA0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9D98u, 0x3B9DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9DA0u;
label_3b9da0:
    // 0x3b9da0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9da4:
    // 0x3b9da4: 0x3e00008  jr          $ra
label_3b9da8:
    if (ctx->pc == 0x3B9DA8u) {
        ctx->pc = 0x3B9DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DA4u;
        // 0x3b9da8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9DACu;
        goto label_3b9dac;
    }
    ctx->pc = 0x3B9DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DA4u;
        // 0x3b9da8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9DACu;
label_3b9dac:
    // 0x3b9dac: 0x0  nop
    ctx->pc = 0x3b9dacu;
    // NOP
label_3b9db0:
    // 0x3b9db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b9db4:
    // 0x3b9db4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b9db8:
    // 0x3b9db8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3b9dbc:
    if (ctx->pc == 0x3B9DBCu) {
        ctx->pc = 0x3B9DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DB8u;
        // 0x3b9dbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9DC0u;
        goto label_3b9dc0;
    }
    ctx->pc = 0x3B9DB8u;
    {
        const bool branch_taken_0x3b9db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DB8u;
        // 0x3b9dbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9db8) {
            ctx->pc = 0x3B9DE8u;
            goto label_3b9de8;
        }
    }
    ctx->pc = 0x3B9DC0u;
label_3b9dc0:
    // 0x3b9dc0: 0xc0e94b8  jal         func_3A52E0
label_3b9dc4:
    if (ctx->pc == 0x3B9DC4u) {
        ctx->pc = 0x3B9DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DC0u;
        // 0x3b9dc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9DC8u;
        goto label_3b9dc8;
    }
    ctx->pc = 0x3B9DC0u;
    SET_GPR_U32(ctx, 31, 0x3B9DC8u);
    ctx->pc = 0x3B9DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9DC0u;
    // 0x3b9dc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9DC0u, 0x3B9DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9DC8u;
label_3b9dc8:
    // 0x3b9dc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b9dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9dcc:
    // 0x3b9dcc: 0x8f824878  lw          $v0, 0x4878($gp)
    ctx->pc = 0x3b9dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
label_3b9dd0:
    // 0x3b9dd0: 0xc0ef08c  jal         func_3BC230
label_3b9dd4:
    if (ctx->pc == 0x3B9DD4u) {
        ctx->pc = 0x3B9DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DD0u;
        // 0x3b9dd4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9DD8u;
        goto label_3b9dd8;
    }
    ctx->pc = 0x3B9DD0u;
    SET_GPR_U32(ctx, 31, 0x3B9DD8u);
    ctx->pc = 0x3B9DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9DD0u;
    // 0x3b9dd4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC230u, 0x3B9DD0u, 0x3B9DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9DD8u;
label_3b9dd8:
    // 0x3b9dd8: 0xc0e950e  jal         func_3A5438
label_3b9ddc:
    if (ctx->pc == 0x3B9DDCu) {
        ctx->pc = 0x3B9DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DD8u;
        // 0x3b9ddc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9DE0u;
        goto label_3b9de0;
    }
    ctx->pc = 0x3B9DD8u;
    SET_GPR_U32(ctx, 31, 0x3B9DE0u);
    ctx->pc = 0x3B9DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9DD8u;
    // 0x3b9ddc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B9DD8u, 0x3B9DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9DE0u;
label_3b9de0:
    // 0x3b9de0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b9de4:
    if (ctx->pc == 0x3B9DE4u) {
        ctx->pc = 0x3B9DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DE0u;
        // 0x3b9de4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9DE8u;
        goto label_3b9de8;
    }
    ctx->pc = 0x3B9DE0u;
    {
        const bool branch_taken_0x3b9de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DE0u;
        // 0x3b9de4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9de0) {
            ctx->pc = 0x3B9DF4u;
            goto label_3b9df4;
        }
    }
    ctx->pc = 0x3B9DE8u;
label_3b9de8:
    // 0x3b9de8: 0xc0e94f0  jal         func_3A53C0
label_3b9dec:
    if (ctx->pc == 0x3B9DECu) {
        ctx->pc = 0x3B9DF0u;
        goto label_3b9df0;
    }
    ctx->pc = 0x3B9DE8u;
    SET_GPR_U32(ctx, 31, 0x3B9DF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9DE8u, 0x3B9DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9DF0u;
label_3b9df0:
    // 0x3b9df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9df4:
    // 0x3b9df4: 0x3e00008  jr          $ra
label_3b9df8:
    if (ctx->pc == 0x3B9DF8u) {
        ctx->pc = 0x3B9DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DF4u;
        // 0x3b9df8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9DFCu;
        goto label_3b9dfc;
    }
    ctx->pc = 0x3B9DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DF4u;
        // 0x3b9df8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9DFCu;
label_3b9dfc:
    // 0x3b9dfc: 0x0  nop
    ctx->pc = 0x3b9dfcu;
    // NOP
label_3b9e00:
    // 0x3b9e00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b9e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b9e04:
    // 0x3b9e04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b9e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b9e08:
    // 0x3b9e08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b9e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b9e0c:
    // 0x3b9e0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b9e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e10:
    // 0x3b9e10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3b9e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3b9e14:
    // 0x3b9e14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b9e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e18:
    // 0x3b9e18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b9e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e1c:
    // 0x3b9e1c: 0xc115d5a  jal         func_457568
label_3b9e20:
    if (ctx->pc == 0x3B9E20u) {
        ctx->pc = 0x3B9E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9E1Cu;
        // 0x3b9e20: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9E24u;
        goto label_3b9e24;
    }
    ctx->pc = 0x3B9E1Cu;
    SET_GPR_U32(ctx, 31, 0x3B9E24u);
    ctx->pc = 0x3B9E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9E1Cu;
    // 0x3b9e20: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B9E1Cu, 0x3B9E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9E24u;
label_3b9e24:
    // 0x3b9e24: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3b9e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3b9e28:
    // 0x3b9e28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b9e28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3b9e2c:
    // 0x3b9e2c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3b9e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e30:
    // 0x3b9e30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3b9e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e34:
    // 0x3b9e34: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3b9e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b9e38:
    // 0x3b9e38: 0xc1170f4  jal         func_45C3D0
label_3b9e3c:
    if (ctx->pc == 0x3B9E3Cu) {
        ctx->pc = 0x3B9E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9E38u;
        // 0x3b9e3c: 0x24c62000  addiu       $a2, $a2, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9E40u;
        goto label_3b9e40;
    }
    ctx->pc = 0x3B9E38u;
    SET_GPR_U32(ctx, 31, 0x3B9E40u);
    ctx->pc = 0x3B9E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9E38u;
    // 0x3b9e3c: 0x24c62000  addiu       $a2, $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3B9E38u, 0x3B9E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9E40u;
label_3b9e40:
    // 0x3b9e40: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b9e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3b9e44:
    // 0x3b9e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b9e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e48:
    // 0x3b9e48: 0x24a59088  addiu       $a1, $a1, -0x6F78
    ctx->pc = 0x3b9e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938760));
label_3b9e4c:
    // 0x3b9e4c: 0xc0e3cea  jal         func_38F3A8
label_3b9e50:
    if (ctx->pc == 0x3B9E50u) {
        ctx->pc = 0x3B9E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9E4Cu;
        // 0x3b9e50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9E54u;
        goto label_3b9e54;
    }
    ctx->pc = 0x3B9E4Cu;
    SET_GPR_U32(ctx, 31, 0x3B9E54u);
    ctx->pc = 0x3B9E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9E4Cu;
    // 0x3b9e50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B9E4Cu, 0x3B9E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9E54u;
label_3b9e54:
    // 0x3b9e54: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b9e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b9e58:
    // 0x3b9e58: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b9e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b9e5c:
    // 0x3b9e5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3b9e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9e60:
    // 0x3b9e60: 0x3e00008  jr          $ra
label_3b9e64:
    if (ctx->pc == 0x3B9E64u) {
        ctx->pc = 0x3B9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9E60u;
        // 0x3b9e64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9E68u;
        goto label_3b9e68;
    }
    ctx->pc = 0x3B9E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9E60u;
        // 0x3b9e64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9E68u;
label_3b9e68:
    // 0x3b9e68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b9e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b9e6c:
    // 0x3b9e6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b9e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b9e70:
    // 0x3b9e70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b9e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b9e74:
    // 0x3b9e74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b9e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e78:
    // 0x3b9e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b9e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b9e7c:
    // 0x3b9e7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b9e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e80:
    // 0x3b9e80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b9e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e84:
    // 0x3b9e84: 0xc115d5a  jal         func_457568
label_3b9e88:
    if (ctx->pc == 0x3B9E88u) {
        ctx->pc = 0x3B9E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9E84u;
        // 0x3b9e88: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9E8Cu;
        goto label_3b9e8c;
    }
    ctx->pc = 0x3B9E84u;
    SET_GPR_U32(ctx, 31, 0x3B9E8Cu);
    ctx->pc = 0x3B9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9E84u;
    // 0x3b9e88: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B9E84u, 0x3B9E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9E8Cu;
label_3b9e8c:
    // 0x3b9e8c: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x3b9e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_3b9e90:
    // 0x3b9e90: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x3b9e90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_3b9e94:
    // 0x3b9e94: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3b9e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3b9e98:
    // 0x3b9e98: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b9e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b9e9c:
    // 0x3b9e9c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3b9e9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3b9ea0:
    // 0x3b9ea0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3b9ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b9ea4:
    // 0x3b9ea4: 0x40f809  jalr        $v0
label_3b9ea8:
    if (ctx->pc == 0x3B9EA8u) {
        ctx->pc = 0x3B9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EA4u;
        // 0x3b9ea8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9EACu;
        goto label_3b9eac;
    }
    ctx->pc = 0x3B9EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B9EACu);
        ctx->pc = 0x3B9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EA4u;
        // 0x3b9ea8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9EA4u, 0x3B9EACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B9EACu;
label_3b9eac:
    // 0x3b9eac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b9eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b9eb0:
    // 0x3b9eb0: 0x8f85471c  lw          $a1, 0x471C($gp)
    ctx->pc = 0x3b9eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18204)));
label_3b9eb4:
    // 0x3b9eb4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b9eb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b9eb8:
    // 0x3b9eb8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3b9eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b9ebc:
    // 0x3b9ebc: 0xc0f809  jalr        $a2
label_3b9ec0:
    if (ctx->pc == 0x3B9EC0u) {
        ctx->pc = 0x3B9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EBCu;
        // 0x3b9ec0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9EC4u;
        goto label_3b9ec4;
    }
    ctx->pc = 0x3B9EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B9EC4u);
        ctx->pc = 0x3B9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EBCu;
        // 0x3b9ec0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9EBCu, 0x3B9EC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B9EC4u;
label_3b9ec4:
    // 0x3b9ec4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b9ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b9ec8:
    // 0x3b9ec8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3b9ec8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3b9ecc:
    // 0x3b9ecc: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b9eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b9ed0:
    // 0x3b9ed0: 0xa0f809  jalr        $a1
label_3b9ed4:
    if (ctx->pc == 0x3B9ED4u) {
        ctx->pc = 0x3B9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9ED0u;
        // 0x3b9ed4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9ED8u;
        goto label_3b9ed8;
    }
    ctx->pc = 0x3B9ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B9ED8u);
        ctx->pc = 0x3B9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9ED0u;
        // 0x3b9ed4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9ED0u, 0x3B9ED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B9ED8u;
label_3b9ed8:
    // 0x3b9ed8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b9ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3b9edc:
    // 0x3b9edc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b9edcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3b9ee0:
    // 0x3b9ee0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b9ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b9ee4:
    // 0x3b9ee4: 0x24a590a8  addiu       $a1, $a1, -0x6F58
    ctx->pc = 0x3b9ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938792));
label_3b9ee8:
    // 0x3b9ee8: 0xc0e3cea  jal         func_38F3A8
label_3b9eec:
    if (ctx->pc == 0x3B9EECu) {
        ctx->pc = 0x3B9EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EE8u;
        // 0x3b9eec: 0x24c62008  addiu       $a2, $a2, 0x2008 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9EF0u;
        goto label_3b9ef0;
    }
    ctx->pc = 0x3B9EE8u;
    SET_GPR_U32(ctx, 31, 0x3B9EF0u);
    ctx->pc = 0x3B9EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9EE8u;
    // 0x3b9eec: 0x24c62008  addiu       $a2, $a2, 0x2008 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B9EE8u, 0x3B9EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9EF0u;
label_3b9ef0:
    // 0x3b9ef0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b9ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b9ef4:
    // 0x3b9ef4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b9ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9ef8:
    // 0x3b9ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9efc:
    // 0x3b9efc: 0x3e00008  jr          $ra
label_3b9f00:
    if (ctx->pc == 0x3B9F00u) {
        ctx->pc = 0x3B9F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EFCu;
        // 0x3b9f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9F04u;
        goto label_3b9f04;
    }
    ctx->pc = 0x3B9EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EFCu;
        // 0x3b9f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9F04u;
label_3b9f04:
    // 0x3b9f04: 0x0  nop
    ctx->pc = 0x3b9f04u;
    // NOP
}
