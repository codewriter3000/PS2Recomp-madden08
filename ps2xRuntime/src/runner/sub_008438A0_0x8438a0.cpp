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

// Function: sub_008438A0
// Address: 0x8438a0 - 0x843f28
void sub_008438A0_0x8438a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008438A0_0x8438a0");
#endif

    switch (ctx->pc) {
        case 0x8438a0u: goto label_8438a0;
        case 0x8438a4u: goto label_8438a4;
        case 0x8438a8u: goto label_8438a8;
        case 0x8438acu: goto label_8438ac;
        case 0x8438b0u: goto label_8438b0;
        case 0x8438b4u: goto label_8438b4;
        case 0x8438b8u: goto label_8438b8;
        case 0x8438bcu: goto label_8438bc;
        case 0x8438c0u: goto label_8438c0;
        case 0x8438c4u: goto label_8438c4;
        case 0x8438c8u: goto label_8438c8;
        case 0x8438ccu: goto label_8438cc;
        case 0x8438d0u: goto label_8438d0;
        case 0x8438d4u: goto label_8438d4;
        case 0x8438d8u: goto label_8438d8;
        case 0x8438dcu: goto label_8438dc;
        case 0x8438e0u: goto label_8438e0;
        case 0x8438e4u: goto label_8438e4;
        case 0x8438e8u: goto label_8438e8;
        case 0x8438ecu: goto label_8438ec;
        case 0x8438f0u: goto label_8438f0;
        case 0x8438f4u: goto label_8438f4;
        case 0x8438f8u: goto label_8438f8;
        case 0x8438fcu: goto label_8438fc;
        case 0x843900u: goto label_843900;
        case 0x843904u: goto label_843904;
        case 0x843908u: goto label_843908;
        case 0x84390cu: goto label_84390c;
        case 0x843910u: goto label_843910;
        case 0x843914u: goto label_843914;
        case 0x843918u: goto label_843918;
        case 0x84391cu: goto label_84391c;
        case 0x843920u: goto label_843920;
        case 0x843924u: goto label_843924;
        case 0x843928u: goto label_843928;
        case 0x84392cu: goto label_84392c;
        case 0x843930u: goto label_843930;
        case 0x843934u: goto label_843934;
        case 0x843938u: goto label_843938;
        case 0x84393cu: goto label_84393c;
        case 0x843940u: goto label_843940;
        case 0x843944u: goto label_843944;
        case 0x843948u: goto label_843948;
        case 0x84394cu: goto label_84394c;
        case 0x843950u: goto label_843950;
        case 0x843954u: goto label_843954;
        case 0x843958u: goto label_843958;
        case 0x84395cu: goto label_84395c;
        case 0x843960u: goto label_843960;
        case 0x843964u: goto label_843964;
        case 0x843968u: goto label_843968;
        case 0x84396cu: goto label_84396c;
        case 0x843970u: goto label_843970;
        case 0x843974u: goto label_843974;
        case 0x843978u: goto label_843978;
        case 0x84397cu: goto label_84397c;
        case 0x843980u: goto label_843980;
        case 0x843984u: goto label_843984;
        case 0x843988u: goto label_843988;
        case 0x84398cu: goto label_84398c;
        case 0x843990u: goto label_843990;
        case 0x843994u: goto label_843994;
        case 0x843998u: goto label_843998;
        case 0x84399cu: goto label_84399c;
        case 0x8439a0u: goto label_8439a0;
        case 0x8439a4u: goto label_8439a4;
        case 0x8439a8u: goto label_8439a8;
        case 0x8439acu: goto label_8439ac;
        case 0x8439b0u: goto label_8439b0;
        case 0x8439b4u: goto label_8439b4;
        case 0x8439b8u: goto label_8439b8;
        case 0x8439bcu: goto label_8439bc;
        case 0x8439c0u: goto label_8439c0;
        case 0x8439c4u: goto label_8439c4;
        case 0x8439c8u: goto label_8439c8;
        case 0x8439ccu: goto label_8439cc;
        case 0x8439d0u: goto label_8439d0;
        case 0x8439d4u: goto label_8439d4;
        case 0x8439d8u: goto label_8439d8;
        case 0x8439dcu: goto label_8439dc;
        case 0x8439e0u: goto label_8439e0;
        case 0x8439e4u: goto label_8439e4;
        case 0x8439e8u: goto label_8439e8;
        case 0x8439ecu: goto label_8439ec;
        case 0x8439f0u: goto label_8439f0;
        case 0x8439f4u: goto label_8439f4;
        case 0x8439f8u: goto label_8439f8;
        case 0x8439fcu: goto label_8439fc;
        case 0x843a00u: goto label_843a00;
        case 0x843a04u: goto label_843a04;
        case 0x843a08u: goto label_843a08;
        case 0x843a0cu: goto label_843a0c;
        case 0x843a10u: goto label_843a10;
        case 0x843a14u: goto label_843a14;
        case 0x843a18u: goto label_843a18;
        case 0x843a1cu: goto label_843a1c;
        case 0x843a20u: goto label_843a20;
        case 0x843a24u: goto label_843a24;
        case 0x843a28u: goto label_843a28;
        case 0x843a2cu: goto label_843a2c;
        case 0x843a30u: goto label_843a30;
        case 0x843a34u: goto label_843a34;
        case 0x843a38u: goto label_843a38;
        case 0x843a3cu: goto label_843a3c;
        case 0x843a40u: goto label_843a40;
        case 0x843a44u: goto label_843a44;
        case 0x843a48u: goto label_843a48;
        case 0x843a4cu: goto label_843a4c;
        case 0x843a50u: goto label_843a50;
        case 0x843a54u: goto label_843a54;
        case 0x843a58u: goto label_843a58;
        case 0x843a5cu: goto label_843a5c;
        case 0x843a60u: goto label_843a60;
        case 0x843a64u: goto label_843a64;
        case 0x843a68u: goto label_843a68;
        case 0x843a6cu: goto label_843a6c;
        case 0x843a70u: goto label_843a70;
        case 0x843a74u: goto label_843a74;
        case 0x843a78u: goto label_843a78;
        case 0x843a7cu: goto label_843a7c;
        case 0x843a80u: goto label_843a80;
        case 0x843a84u: goto label_843a84;
        case 0x843a88u: goto label_843a88;
        case 0x843a8cu: goto label_843a8c;
        case 0x843a90u: goto label_843a90;
        case 0x843a94u: goto label_843a94;
        case 0x843a98u: goto label_843a98;
        case 0x843a9cu: goto label_843a9c;
        case 0x843aa0u: goto label_843aa0;
        case 0x843aa4u: goto label_843aa4;
        case 0x843aa8u: goto label_843aa8;
        case 0x843aacu: goto label_843aac;
        case 0x843ab0u: goto label_843ab0;
        case 0x843ab4u: goto label_843ab4;
        case 0x843ab8u: goto label_843ab8;
        case 0x843abcu: goto label_843abc;
        case 0x843ac0u: goto label_843ac0;
        case 0x843ac4u: goto label_843ac4;
        case 0x843ac8u: goto label_843ac8;
        case 0x843accu: goto label_843acc;
        case 0x843ad0u: goto label_843ad0;
        case 0x843ad4u: goto label_843ad4;
        case 0x843ad8u: goto label_843ad8;
        case 0x843adcu: goto label_843adc;
        case 0x843ae0u: goto label_843ae0;
        case 0x843ae4u: goto label_843ae4;
        case 0x843ae8u: goto label_843ae8;
        case 0x843aecu: goto label_843aec;
        case 0x843af0u: goto label_843af0;
        case 0x843af4u: goto label_843af4;
        case 0x843af8u: goto label_843af8;
        case 0x843afcu: goto label_843afc;
        case 0x843b00u: goto label_843b00;
        case 0x843b04u: goto label_843b04;
        case 0x843b08u: goto label_843b08;
        case 0x843b0cu: goto label_843b0c;
        case 0x843b10u: goto label_843b10;
        case 0x843b14u: goto label_843b14;
        case 0x843b18u: goto label_843b18;
        case 0x843b1cu: goto label_843b1c;
        case 0x843b20u: goto label_843b20;
        case 0x843b24u: goto label_843b24;
        case 0x843b28u: goto label_843b28;
        case 0x843b2cu: goto label_843b2c;
        case 0x843b30u: goto label_843b30;
        case 0x843b34u: goto label_843b34;
        case 0x843b38u: goto label_843b38;
        case 0x843b3cu: goto label_843b3c;
        case 0x843b40u: goto label_843b40;
        case 0x843b44u: goto label_843b44;
        case 0x843b48u: goto label_843b48;
        case 0x843b4cu: goto label_843b4c;
        case 0x843b50u: goto label_843b50;
        case 0x843b54u: goto label_843b54;
        case 0x843b58u: goto label_843b58;
        case 0x843b5cu: goto label_843b5c;
        case 0x843b60u: goto label_843b60;
        case 0x843b64u: goto label_843b64;
        case 0x843b68u: goto label_843b68;
        case 0x843b6cu: goto label_843b6c;
        case 0x843b70u: goto label_843b70;
        case 0x843b74u: goto label_843b74;
        case 0x843b78u: goto label_843b78;
        case 0x843b7cu: goto label_843b7c;
        case 0x843b80u: goto label_843b80;
        case 0x843b84u: goto label_843b84;
        case 0x843b88u: goto label_843b88;
        case 0x843b8cu: goto label_843b8c;
        case 0x843b90u: goto label_843b90;
        case 0x843b94u: goto label_843b94;
        case 0x843b98u: goto label_843b98;
        case 0x843b9cu: goto label_843b9c;
        case 0x843ba0u: goto label_843ba0;
        case 0x843ba4u: goto label_843ba4;
        case 0x843ba8u: goto label_843ba8;
        case 0x843bacu: goto label_843bac;
        case 0x843bb0u: goto label_843bb0;
        case 0x843bb4u: goto label_843bb4;
        case 0x843bb8u: goto label_843bb8;
        case 0x843bbcu: goto label_843bbc;
        case 0x843bc0u: goto label_843bc0;
        case 0x843bc4u: goto label_843bc4;
        case 0x843bc8u: goto label_843bc8;
        case 0x843bccu: goto label_843bcc;
        case 0x843bd0u: goto label_843bd0;
        case 0x843bd4u: goto label_843bd4;
        case 0x843bd8u: goto label_843bd8;
        case 0x843bdcu: goto label_843bdc;
        case 0x843be0u: goto label_843be0;
        case 0x843be4u: goto label_843be4;
        case 0x843be8u: goto label_843be8;
        case 0x843becu: goto label_843bec;
        case 0x843bf0u: goto label_843bf0;
        case 0x843bf4u: goto label_843bf4;
        case 0x843bf8u: goto label_843bf8;
        case 0x843bfcu: goto label_843bfc;
        case 0x843c00u: goto label_843c00;
        case 0x843c04u: goto label_843c04;
        case 0x843c08u: goto label_843c08;
        case 0x843c0cu: goto label_843c0c;
        case 0x843c10u: goto label_843c10;
        case 0x843c14u: goto label_843c14;
        case 0x843c18u: goto label_843c18;
        case 0x843c1cu: goto label_843c1c;
        case 0x843c20u: goto label_843c20;
        case 0x843c24u: goto label_843c24;
        case 0x843c28u: goto label_843c28;
        case 0x843c2cu: goto label_843c2c;
        case 0x843c30u: goto label_843c30;
        case 0x843c34u: goto label_843c34;
        case 0x843c38u: goto label_843c38;
        case 0x843c3cu: goto label_843c3c;
        case 0x843c40u: goto label_843c40;
        case 0x843c44u: goto label_843c44;
        case 0x843c48u: goto label_843c48;
        case 0x843c4cu: goto label_843c4c;
        case 0x843c50u: goto label_843c50;
        case 0x843c54u: goto label_843c54;
        case 0x843c58u: goto label_843c58;
        case 0x843c5cu: goto label_843c5c;
        case 0x843c60u: goto label_843c60;
        case 0x843c64u: goto label_843c64;
        case 0x843c68u: goto label_843c68;
        case 0x843c6cu: goto label_843c6c;
        case 0x843c70u: goto label_843c70;
        case 0x843c74u: goto label_843c74;
        case 0x843c78u: goto label_843c78;
        case 0x843c7cu: goto label_843c7c;
        case 0x843c80u: goto label_843c80;
        case 0x843c84u: goto label_843c84;
        case 0x843c88u: goto label_843c88;
        case 0x843c8cu: goto label_843c8c;
        case 0x843c90u: goto label_843c90;
        case 0x843c94u: goto label_843c94;
        case 0x843c98u: goto label_843c98;
        case 0x843c9cu: goto label_843c9c;
        case 0x843ca0u: goto label_843ca0;
        case 0x843ca4u: goto label_843ca4;
        case 0x843ca8u: goto label_843ca8;
        case 0x843cacu: goto label_843cac;
        case 0x843cb0u: goto label_843cb0;
        case 0x843cb4u: goto label_843cb4;
        case 0x843cb8u: goto label_843cb8;
        case 0x843cbcu: goto label_843cbc;
        case 0x843cc0u: goto label_843cc0;
        case 0x843cc4u: goto label_843cc4;
        case 0x843cc8u: goto label_843cc8;
        case 0x843cccu: goto label_843ccc;
        case 0x843cd0u: goto label_843cd0;
        case 0x843cd4u: goto label_843cd4;
        case 0x843cd8u: goto label_843cd8;
        case 0x843cdcu: goto label_843cdc;
        case 0x843ce0u: goto label_843ce0;
        case 0x843ce4u: goto label_843ce4;
        case 0x843ce8u: goto label_843ce8;
        case 0x843cecu: goto label_843cec;
        case 0x843cf0u: goto label_843cf0;
        case 0x843cf4u: goto label_843cf4;
        case 0x843cf8u: goto label_843cf8;
        case 0x843cfcu: goto label_843cfc;
        case 0x843d00u: goto label_843d00;
        case 0x843d04u: goto label_843d04;
        case 0x843d08u: goto label_843d08;
        case 0x843d0cu: goto label_843d0c;
        case 0x843d10u: goto label_843d10;
        case 0x843d14u: goto label_843d14;
        case 0x843d18u: goto label_843d18;
        case 0x843d1cu: goto label_843d1c;
        case 0x843d20u: goto label_843d20;
        case 0x843d24u: goto label_843d24;
        case 0x843d28u: goto label_843d28;
        case 0x843d2cu: goto label_843d2c;
        case 0x843d30u: goto label_843d30;
        case 0x843d34u: goto label_843d34;
        case 0x843d38u: goto label_843d38;
        case 0x843d3cu: goto label_843d3c;
        case 0x843d40u: goto label_843d40;
        case 0x843d44u: goto label_843d44;
        case 0x843d48u: goto label_843d48;
        case 0x843d4cu: goto label_843d4c;
        case 0x843d50u: goto label_843d50;
        case 0x843d54u: goto label_843d54;
        case 0x843d58u: goto label_843d58;
        case 0x843d5cu: goto label_843d5c;
        case 0x843d60u: goto label_843d60;
        case 0x843d64u: goto label_843d64;
        case 0x843d68u: goto label_843d68;
        case 0x843d6cu: goto label_843d6c;
        case 0x843d70u: goto label_843d70;
        case 0x843d74u: goto label_843d74;
        case 0x843d78u: goto label_843d78;
        case 0x843d7cu: goto label_843d7c;
        case 0x843d80u: goto label_843d80;
        case 0x843d84u: goto label_843d84;
        case 0x843d88u: goto label_843d88;
        case 0x843d8cu: goto label_843d8c;
        case 0x843d90u: goto label_843d90;
        case 0x843d94u: goto label_843d94;
        case 0x843d98u: goto label_843d98;
        case 0x843d9cu: goto label_843d9c;
        case 0x843da0u: goto label_843da0;
        case 0x843da4u: goto label_843da4;
        case 0x843da8u: goto label_843da8;
        case 0x843dacu: goto label_843dac;
        case 0x843db0u: goto label_843db0;
        case 0x843db4u: goto label_843db4;
        case 0x843db8u: goto label_843db8;
        case 0x843dbcu: goto label_843dbc;
        case 0x843dc0u: goto label_843dc0;
        case 0x843dc4u: goto label_843dc4;
        case 0x843dc8u: goto label_843dc8;
        case 0x843dccu: goto label_843dcc;
        case 0x843dd0u: goto label_843dd0;
        case 0x843dd4u: goto label_843dd4;
        case 0x843dd8u: goto label_843dd8;
        case 0x843ddcu: goto label_843ddc;
        case 0x843de0u: goto label_843de0;
        case 0x843de4u: goto label_843de4;
        case 0x843de8u: goto label_843de8;
        case 0x843decu: goto label_843dec;
        case 0x843df0u: goto label_843df0;
        case 0x843df4u: goto label_843df4;
        case 0x843df8u: goto label_843df8;
        case 0x843dfcu: goto label_843dfc;
        case 0x843e00u: goto label_843e00;
        case 0x843e04u: goto label_843e04;
        case 0x843e08u: goto label_843e08;
        case 0x843e0cu: goto label_843e0c;
        case 0x843e10u: goto label_843e10;
        case 0x843e14u: goto label_843e14;
        case 0x843e18u: goto label_843e18;
        case 0x843e1cu: goto label_843e1c;
        case 0x843e20u: goto label_843e20;
        case 0x843e24u: goto label_843e24;
        case 0x843e28u: goto label_843e28;
        case 0x843e2cu: goto label_843e2c;
        case 0x843e30u: goto label_843e30;
        case 0x843e34u: goto label_843e34;
        case 0x843e38u: goto label_843e38;
        case 0x843e3cu: goto label_843e3c;
        case 0x843e40u: goto label_843e40;
        case 0x843e44u: goto label_843e44;
        case 0x843e48u: goto label_843e48;
        case 0x843e4cu: goto label_843e4c;
        case 0x843e50u: goto label_843e50;
        case 0x843e54u: goto label_843e54;
        case 0x843e58u: goto label_843e58;
        case 0x843e5cu: goto label_843e5c;
        case 0x843e60u: goto label_843e60;
        case 0x843e64u: goto label_843e64;
        case 0x843e68u: goto label_843e68;
        case 0x843e6cu: goto label_843e6c;
        case 0x843e70u: goto label_843e70;
        case 0x843e74u: goto label_843e74;
        case 0x843e78u: goto label_843e78;
        case 0x843e7cu: goto label_843e7c;
        case 0x843e80u: goto label_843e80;
        case 0x843e84u: goto label_843e84;
        case 0x843e88u: goto label_843e88;
        case 0x843e8cu: goto label_843e8c;
        case 0x843e90u: goto label_843e90;
        case 0x843e94u: goto label_843e94;
        case 0x843e98u: goto label_843e98;
        case 0x843e9cu: goto label_843e9c;
        case 0x843ea0u: goto label_843ea0;
        case 0x843ea4u: goto label_843ea4;
        case 0x843ea8u: goto label_843ea8;
        case 0x843eacu: goto label_843eac;
        case 0x843eb0u: goto label_843eb0;
        case 0x843eb4u: goto label_843eb4;
        case 0x843eb8u: goto label_843eb8;
        case 0x843ebcu: goto label_843ebc;
        case 0x843ec0u: goto label_843ec0;
        case 0x843ec4u: goto label_843ec4;
        case 0x843ec8u: goto label_843ec8;
        case 0x843eccu: goto label_843ecc;
        case 0x843ed0u: goto label_843ed0;
        case 0x843ed4u: goto label_843ed4;
        case 0x843ed8u: goto label_843ed8;
        case 0x843edcu: goto label_843edc;
        case 0x843ee0u: goto label_843ee0;
        case 0x843ee4u: goto label_843ee4;
        case 0x843ee8u: goto label_843ee8;
        case 0x843eecu: goto label_843eec;
        case 0x843ef0u: goto label_843ef0;
        case 0x843ef4u: goto label_843ef4;
        case 0x843ef8u: goto label_843ef8;
        case 0x843efcu: goto label_843efc;
        case 0x843f00u: goto label_843f00;
        case 0x843f04u: goto label_843f04;
        case 0x843f08u: goto label_843f08;
        case 0x843f0cu: goto label_843f0c;
        case 0x843f10u: goto label_843f10;
        case 0x843f14u: goto label_843f14;
        case 0x843f18u: goto label_843f18;
        case 0x843f1cu: goto label_843f1c;
        case 0x843f20u: goto label_843f20;
        case 0x843f24u: goto label_843f24;
        default: break;
    }

    ctx->pc = 0x8438a0u;

label_8438a0:
    // 0x8438a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8438a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_8438a4:
    // 0x8438a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8438a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8438a8:
    // 0x8438a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x8438a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_8438ac:
    // 0x8438ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8438acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_8438b0:
    // 0x8438b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8438b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8438b4:
    // 0x8438b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8438b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8438b8:
    // 0x8438b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x8438b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8438bc:
    // 0x8438bc: 0xa3825b11  sb          $v0, 0x5B11($gp)
    ctx->pc = 0x8438bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 23313), (uint8_t)GPR_U32(ctx, 2));
label_8438c0:
    // 0x8438c0: 0x8f885b38  lw          $t0, 0x5B38($gp)
    ctx->pc = 0x8438c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23352)));
label_8438c4:
    // 0x8438c4: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x8438c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8438c8:
    // 0x8438c8: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x8438c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_8438cc:
    // 0x8438cc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x8438ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_8438d0:
    // 0x8438d0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x8438d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_8438d4:
    // 0x8438d4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x8438d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_8438d8:
    // 0x8438d8: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x8438d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_8438dc:
    // 0x8438dc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8438dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8438e0:
    // 0x8438e0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x8438e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_8438e4:
    // 0x8438e4: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x8438e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_8438e8:
    // 0x8438e8: 0xaf845bb8  sw          $a0, 0x5BB8($gp)
    ctx->pc = 0x8438e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23480), GPR_U32(ctx, 4));
label_8438ec:
    // 0x8438ec: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x8438ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_8438f0:
    // 0x8438f0: 0xaf855bbc  sw          $a1, 0x5BBC($gp)
    ctx->pc = 0x8438f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 5));
label_8438f4:
    // 0x8438f4: 0xaf835bc0  sw          $v1, 0x5BC0($gp)
    ctx->pc = 0x8438f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23488), GPR_U32(ctx, 3));
label_8438f8:
    // 0x8438f8: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
label_8438fc:
    if (ctx->pc == 0x8438FCu) {
        ctx->pc = 0x8438FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8438F8u;
        // 0x8438fc: 0xaf825bc4  sw          $v0, 0x5BC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843900u;
        goto label_843900;
    }
    ctx->pc = 0x8438F8u;
    {
        const bool branch_taken_0x8438f8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x8438FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8438F8u;
        // 0x8438fc: 0xaf825bc4  sw          $v0, 0x5BC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8438f8) {
            ctx->pc = 0x84391Cu;
            goto label_84391c;
        }
    }
    ctx->pc = 0x843900u;
label_843900:
    // 0x843900: 0x8f825b38  lw          $v0, 0x5B38($gp)
    ctx->pc = 0x843900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23352)));
label_843904:
    // 0x843904: 0x0  nop
    ctx->pc = 0x843904u;
    // NOP
label_843908:
    // 0x843908: 0x40f809  jalr        $v0
label_84390c:
    if (ctx->pc == 0x84390Cu) {
        ctx->pc = 0x843910u;
        goto label_843910;
    }
    ctx->pc = 0x843908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x843910u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843908u, 0x843910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x843910u;
label_843910:
    // 0x843910: 0x8f835b38  lw          $v1, 0x5B38($gp)
    ctx->pc = 0x843910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23352)));
label_843914:
    // 0x843914: 0x1460fffc  bnez        $v1, . + 4 + (-0x4 << 2)
label_843918:
    if (ctx->pc == 0x843918u) {
        ctx->pc = 0x843918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843914u;
        // 0x843918: 0x8f825b38  lw          $v0, 0x5B38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x84391Cu;
        goto label_84391c;
    }
    ctx->pc = 0x843914u;
    {
        const bool branch_taken_0x843914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x843918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843914u;
        // 0x843918: 0x8f825b38  lw          $v0, 0x5B38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843914) {
            ctx->pc = 0x843908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843908;
        }
    }
    ctx->pc = 0x84391Cu;
label_84391c:
    // 0x84391c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x84391cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_843920:
    // 0x843920: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x843920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_843924:
    // 0x843924: 0x8f835bb8  lw          $v1, 0x5BB8($gp)
    ctx->pc = 0x843924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23480)));
label_843928:
    // 0x843928: 0x8f855bc0  lw          $a1, 0x5BC0($gp)
    ctx->pc = 0x843928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23488)));
label_84392c:
    // 0x84392c: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x84392cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_843930:
    // 0x843930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_843934:
    // 0x843934: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x843934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
label_843938:
    // 0x843938: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x843938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_84393c:
    // 0x84393c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x84393cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_843940:
    // 0x843940: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x843940u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_843944:
    // 0x843944: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x843944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_843948:
    // 0x843948: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x843948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_84394c:
    // 0x84394c: 0xa3805b11  sb          $zero, 0x5B11($gp)
    ctx->pc = 0x84394cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 23313), (uint8_t)GPR_U32(ctx, 0));
label_843950:
    // 0x843950: 0x3e00008  jr          $ra
label_843954:
    if (ctx->pc == 0x843954u) {
        ctx->pc = 0x843954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843950u;
        // 0x843954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843958u;
        goto label_843958;
    }
    ctx->pc = 0x843950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843950u;
        // 0x843954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843958u;
label_843958:
    // 0x843958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x843958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_84395c:
    // 0x84395c: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x84395cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
label_843960:
    // 0x843960: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_843964:
    if (ctx->pc == 0x843964u) {
        ctx->pc = 0x843964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843960u;
        // 0x843964: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843968u;
        goto label_843968;
    }
    ctx->pc = 0x843960u;
    {
        const bool branch_taken_0x843960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843960u;
        // 0x843964: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843960) {
            ctx->pc = 0x8439C0u;
            goto label_8439c0;
        }
    }
    ctx->pc = 0x843968u;
label_843968:
    // 0x843968: 0x8f825b78  lw          $v0, 0x5B78($gp)
    ctx->pc = 0x843968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
label_84396c:
    // 0x84396c: 0x90430018  lbu         $v1, 0x18($v0)
    ctx->pc = 0x84396cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
label_843970:
    // 0x843970: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_843974:
    if (ctx->pc == 0x843974u) {
        ctx->pc = 0x843974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843970u;
        // 0x843974: 0x87825b48  lh          $v0, 0x5B48($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843978u;
        goto label_843978;
    }
    ctx->pc = 0x843970u;
    {
        const bool branch_taken_0x843970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x843974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843970u;
        // 0x843974: 0x87825b48  lh          $v0, 0x5B48($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843970) {
            ctx->pc = 0x8439C0u;
            goto label_8439c0;
        }
    }
    ctx->pc = 0x843978u;
label_843978:
    // 0x843978: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_84397c:
    if (ctx->pc == 0x84397Cu) {
        ctx->pc = 0x84397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843978u;
        // 0x84397c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843980u;
        goto label_843980;
    }
    ctx->pc = 0x843978u;
    {
        const bool branch_taken_0x843978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843978u;
        // 0x84397c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843978) {
            ctx->pc = 0x8439C4u;
            goto label_8439c4;
        }
    }
    ctx->pc = 0x843980u;
label_843980:
    // 0x843980: 0xc211a72  jal         func_8469C8
label_843984:
    if (ctx->pc == 0x843984u) {
        ctx->pc = 0x843984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843980u;
        // 0x843984: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843988u;
        goto label_843988;
    }
    ctx->pc = 0x843980u;
    SET_GPR_U32(ctx, 31, 0x843988u);
    ctx->pc = 0x843984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843980u;
    // 0x843984: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x843980u, 0x843988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843988u;
label_843988:
    // 0x843988: 0x8f855ba0  lw          $a1, 0x5BA0($gp)
    ctx->pc = 0x843988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23456)));
label_84398c:
    // 0x84398c: 0xc211a72  jal         func_8469C8
label_843990:
    if (ctx->pc == 0x843990u) {
        ctx->pc = 0x843990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84398Cu;
        // 0x843990: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843994u;
        goto label_843994;
    }
    ctx->pc = 0x84398Cu;
    SET_GPR_U32(ctx, 31, 0x843994u);
    ctx->pc = 0x843990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84398Cu;
    // 0x843990: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x84398Cu, 0x843994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843994u;
label_843994:
    // 0x843994: 0xc211ac2  jal         func_846B08
label_843998:
    if (ctx->pc == 0x843998u) {
        ctx->pc = 0x84399Cu;
        goto label_84399c;
    }
    ctx->pc = 0x843994u;
    SET_GPR_U32(ctx, 31, 0x84399Cu);
    ctx->pc = 0x846B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846B08u, 0x843994u, 0x84399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84399Cu;
label_84399c:
    // 0x84399c: 0x8f855b7c  lw          $a1, 0x5B7C($gp)
    ctx->pc = 0x84399cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
label_8439a0:
    // 0x8439a0: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x8439a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
label_8439a4:
    // 0x8439a4: 0x8f845b98  lw          $a0, 0x5B98($gp)
    ctx->pc = 0x8439a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
label_8439a8:
    // 0x8439a8: 0x24633a00  addiu       $v1, $v1, 0x3A00
    ctx->pc = 0x8439a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
label_8439ac:
    // 0x8439ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x8439acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_8439b0:
    // 0x8439b0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x8439b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_8439b4:
    // 0x8439b4: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x8439b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
label_8439b8:
    // 0x8439b8: 0x1000000d  b           . + 4 + (0xD << 2)
label_8439bc:
    if (ctx->pc == 0x8439BCu) {
        ctx->pc = 0x8439BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8439B8u;
        // 0x8439bc: 0xaf835b28  sw          $v1, 0x5B28($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8439C0u;
        goto label_8439c0;
    }
    ctx->pc = 0x8439B8u;
    {
        const bool branch_taken_0x8439b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8439BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8439B8u;
        // 0x8439bc: 0xaf835b28  sw          $v1, 0x5B28($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8439b8) {
            ctx->pc = 0x8439F0u;
            goto label_8439f0;
        }
    }
    ctx->pc = 0x8439C0u;
label_8439c0:
    // 0x8439c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8439c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8439c4:
    // 0x8439c4: 0xc211a72  jal         func_8469C8
label_8439c8:
    if (ctx->pc == 0x8439C8u) {
        ctx->pc = 0x8439C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8439C4u;
        // 0x8439c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8439CCu;
        goto label_8439cc;
    }
    ctx->pc = 0x8439C4u;
    SET_GPR_U32(ctx, 31, 0x8439CCu);
    ctx->pc = 0x8439C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8439C4u;
    // 0x8439c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x8439C4u, 0x8439CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8439CCu;
label_8439cc:
    // 0x8439cc: 0x8f855b7c  lw          $a1, 0x5B7C($gp)
    ctx->pc = 0x8439ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
label_8439d0:
    // 0x8439d0: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x8439d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
label_8439d4:
    // 0x8439d4: 0x8f845b98  lw          $a0, 0x5B98($gp)
    ctx->pc = 0x8439d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
label_8439d8:
    // 0x8439d8: 0x24633a58  addiu       $v1, $v1, 0x3A58
    ctx->pc = 0x8439d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14936));
label_8439dc:
    // 0x8439dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x8439dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_8439e0:
    // 0x8439e0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x8439e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_8439e4:
    // 0x8439e4: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x8439e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
label_8439e8:
    // 0x8439e8: 0xaf835b28  sw          $v1, 0x5B28($gp)
    ctx->pc = 0x8439e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 3));
label_8439ec:
    // 0x8439ec: 0xa7805b60  sh          $zero, 0x5B60($gp)
    ctx->pc = 0x8439ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23392), (uint16_t)GPR_U32(ctx, 0));
label_8439f0:
    // 0x8439f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8439f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8439f4:
    // 0x8439f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8439f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8439f8:
    // 0x8439f8: 0x3e00008  jr          $ra
label_8439fc:
    if (ctx->pc == 0x8439FCu) {
        ctx->pc = 0x8439FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8439F8u;
        // 0x8439fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843A00u;
        goto label_843a00;
    }
    ctx->pc = 0x8439F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8439FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8439F8u;
        // 0x8439fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8439F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843A00u;
label_843a00:
    // 0x843a00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x843a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_843a04:
    // 0x843a04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x843a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_843a08:
    // 0x843a08: 0xc211aa4  jal         func_846A90
label_843a0c:
    if (ctx->pc == 0x843A0Cu) {
        ctx->pc = 0x843A10u;
        goto label_843a10;
    }
    ctx->pc = 0x843A08u;
    SET_GPR_U32(ctx, 31, 0x843A10u);
    ctx->pc = 0x846A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846A90u, 0x843A08u, 0x843A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843A10u;
label_843a10:
    // 0x843a10: 0x8f865b7c  lw          $a2, 0x5B7C($gp)
    ctx->pc = 0x843a10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
label_843a14:
    // 0x843a14: 0x8f845b98  lw          $a0, 0x5B98($gp)
    ctx->pc = 0x843a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
label_843a18:
    // 0x843a18: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x843a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_843a1c:
    // 0x843a1c: 0x87855b8a  lh          $a1, 0x5B8A($gp)
    ctx->pc = 0x843a1cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
label_843a20:
    // 0x843a20: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x843a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_843a24:
    // 0x843a24: 0x87835b82  lh          $v1, 0x5B82($gp)
    ctx->pc = 0x843a24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
label_843a28:
    // 0x843a28: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
label_843a2c:
    if (ctx->pc == 0x843A2Cu) {
        ctx->pc = 0x843A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A28u;
        // 0x843a2c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843A30u;
        goto label_843a30;
    }
    ctx->pc = 0x843A28u;
    {
        const bool branch_taken_0x843a28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x843A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A28u;
        // 0x843a2c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843a28) {
            ctx->pc = 0x843A44u;
            goto label_843a44;
        }
    }
    ctx->pc = 0x843A30u;
label_843a30:
    // 0x843a30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x843a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_843a34:
    // 0x843a34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x843a34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_843a38:
    // 0x843a38: 0xa0c30018  sb          $v1, 0x18($a2)
    ctx->pc = 0x843a38u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 24), (uint8_t)GPR_U32(ctx, 3));
label_843a3c:
    // 0x843a3c: 0x10000002  b           . + 4 + (0x2 << 2)
label_843a40:
    if (ctx->pc == 0x843A40u) {
        ctx->pc = 0x843A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A3Cu;
        // 0x843a40: 0xaf805b28  sw          $zero, 0x5B28($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843A44u;
        goto label_843a44;
    }
    ctx->pc = 0x843A3Cu;
    {
        const bool branch_taken_0x843a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A3Cu;
        // 0x843a40: 0xaf805b28  sw          $zero, 0x5B28($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843a3c) {
            ctx->pc = 0x843A48u;
            goto label_843a48;
        }
    }
    ctx->pc = 0x843A44u;
label_843a44:
    // 0x843a44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x843a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_843a48:
    // 0x843a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_843a4c:
    // 0x843a4c: 0x3e00008  jr          $ra
label_843a50:
    if (ctx->pc == 0x843A50u) {
        ctx->pc = 0x843A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A4Cu;
        // 0x843a50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843A54u;
        goto label_843a54;
    }
    ctx->pc = 0x843A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A4Cu;
        // 0x843a50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843A54u;
label_843a54:
    // 0x843a54: 0x0  nop
    ctx->pc = 0x843a54u;
    // NOP
label_843a58:
    // 0x843a58: 0x97825b60  lhu         $v0, 0x5B60($gp)
    ctx->pc = 0x843a58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
label_843a5c:
    // 0x843a5c: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x843a5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_843a60:
    // 0x843a60: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x843a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_843a64:
    // 0x843a64: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x843a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_843a68:
    // 0x843a68: 0x2c424000  sltiu       $v0, $v0, 0x4000
    ctx->pc = 0x843a68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16384) ? 1 : 0);
label_843a6c:
    // 0x843a6c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x843a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_843a70:
    // 0x843a70: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x843a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_843a74:
    // 0x843a74: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x843a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_843a78:
    // 0x843a78: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x843a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_843a7c:
    // 0x843a7c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x843a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_843a80:
    // 0x843a80: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x843a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_843a84:
    // 0x843a84: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x843a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_843a88:
    // 0x843a88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x843a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_843a8c:
    // 0x843a8c: 0x10400105  beqz        $v0, . + 4 + (0x105 << 2)
label_843a90:
    if (ctx->pc == 0x843A90u) {
        ctx->pc = 0x843A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A8Cu;
        // 0x843a90: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843A94u;
        goto label_843a94;
    }
    ctx->pc = 0x843A8Cu;
    {
        const bool branch_taken_0x843a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A8Cu;
        // 0x843a90: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843a8c) {
            ctx->pc = 0x843EA4u;
            goto label_843ea4;
        }
    }
    ctx->pc = 0x843A94u;
label_843a94:
    // 0x843a94: 0x87825b48  lh          $v0, 0x5B48($gp)
    ctx->pc = 0x843a94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
label_843a98:
    // 0x843a98: 0x284200e5  slti        $v0, $v0, 0xE5
    ctx->pc = 0x843a98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)229) ? 1 : 0);
label_843a9c:
    // 0x843a9c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_843aa0:
    if (ctx->pc == 0x843AA0u) {
        ctx->pc = 0x843AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A9Cu;
        // 0x843aa0: 0x97835b48  lhu         $v1, 0x5B48($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843AA4u;
        goto label_843aa4;
    }
    ctx->pc = 0x843A9Cu;
    {
        const bool branch_taken_0x843a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A9Cu;
        // 0x843aa0: 0x97835b48  lhu         $v1, 0x5B48($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843a9c) {
            ctx->pc = 0x843B6Cu;
            goto label_843b6c;
        }
    }
    ctx->pc = 0x843AA4u;
label_843aa4:
    // 0x843aa4: 0x24063ffd  addiu       $a2, $zero, 0x3FFD
    ctx->pc = 0x843aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16381));
label_843aa8:
    // 0x843aa8: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x843aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
label_843aac:
    // 0x843aac: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_843ab0:
    if (ctx->pc == 0x843AB0u) {
        ctx->pc = 0x843AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843AACu;
        // 0x843ab0: 0x97825b42  lhu         $v0, 0x5B42($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843AB4u;
        goto label_843ab4;
    }
    ctx->pc = 0x843AACu;
    {
        const bool branch_taken_0x843aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843AACu;
        // 0x843ab0: 0x97825b42  lhu         $v0, 0x5B42($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843aac) {
            ctx->pc = 0x843B18u;
            goto label_843b18;
        }
    }
    ctx->pc = 0x843AB4u;
label_843ab4:
    // 0x843ab4: 0x8f835b50  lw          $v1, 0x5B50($gp)
    ctx->pc = 0x843ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23376)));
label_843ab8:
    // 0x843ab8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x843ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_843abc:
    // 0x843abc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x843abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_843ac0:
    // 0x843ac0: 0xa4460000  sh          $a2, 0x0($v0)
    ctx->pc = 0x843ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
label_843ac4:
    // 0x843ac4: 0x97835b42  lhu         $v1, 0x5B42($gp)
    ctx->pc = 0x843ac4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
label_843ac8:
    // 0x843ac8: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x843ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
label_843acc:
    // 0x843acc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x843accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_843ad0:
    // 0x843ad0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x843ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_843ad4:
    // 0x843ad4: 0x8f845b94  lw          $a0, 0x5B94($gp)
    ctx->pc = 0x843ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23444)));
label_843ad8:
    // 0x843ad8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x843ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_843adc:
    // 0x843adc: 0xa7855b42  sh          $a1, 0x5B42($gp)
    ctx->pc = 0x843adcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 5));
label_843ae0:
    // 0x843ae0: 0xaf825b90  sw          $v0, 0x5B90($gp)
    ctx->pc = 0x843ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23440), GPR_U32(ctx, 2));
label_843ae4:
    // 0x843ae4: 0x8f825b44  lw          $v0, 0x5B44($gp)
    ctx->pc = 0x843ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
label_843ae8:
    // 0x843ae8: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x843ae8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_843aec:
    // 0x843aec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x843aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_843af0:
    // 0x843af0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x843af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_843af4:
    // 0x843af4: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x843af4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
label_843af8:
    // 0x843af8: 0xaf845b94  sw          $a0, 0x5B94($gp)
    ctx->pc = 0x843af8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23444), GPR_U32(ctx, 4));
label_843afc:
    // 0x843afc: 0x97825b42  lhu         $v0, 0x5B42($gp)
    ctx->pc = 0x843afcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
label_843b00:
    // 0x843b00: 0x97835b48  lhu         $v1, 0x5B48($gp)
    ctx->pc = 0x843b00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
label_843b04:
    // 0x843b04: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x843b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
label_843b08:
    // 0x843b08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x843b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_843b0c:
    // 0x843b0c: 0xa7825b42  sh          $v0, 0x5B42($gp)
    ctx->pc = 0x843b0cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 2));
label_843b10:
    // 0x843b10: 0x10000012  b           . + 4 + (0x12 << 2)
label_843b14:
    if (ctx->pc == 0x843B14u) {
        ctx->pc = 0x843B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B10u;
        // 0x843b14: 0xa7835b48  sh          $v1, 0x5B48($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23368), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843B18u;
        goto label_843b18;
    }
    ctx->pc = 0x843B10u;
    {
        const bool branch_taken_0x843b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B10u;
        // 0x843b14: 0xa7835b48  sh          $v1, 0x5B48($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23368), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843b10) {
            ctx->pc = 0x843B5Cu;
            goto label_843b5c;
        }
    }
    ctx->pc = 0x843B18u;
label_843b18:
    // 0x843b18: 0x8f855b78  lw          $a1, 0x5B78($gp)
    ctx->pc = 0x843b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
label_843b1c:
    // 0x843b1c: 0x90a20018  lbu         $v0, 0x18($a1)
    ctx->pc = 0x843b1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 24)));
label_843b20:
    // 0x843b20: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_843b24:
    if (ctx->pc == 0x843B24u) {
        ctx->pc = 0x843B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B20u;
        // 0x843b24: 0x31400  sll         $v0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843B28u;
        goto label_843b28;
    }
    ctx->pc = 0x843B20u;
    {
        const bool branch_taken_0x843b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B20u;
        // 0x843b24: 0x31400  sll         $v0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843b20) {
            ctx->pc = 0x843B4Cu;
            goto label_843b4c;
        }
    }
    ctx->pc = 0x843B28u;
label_843b28:
    // 0x843b28: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x843b28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_843b2c:
    // 0x843b2c: 0x27845ba0  addiu       $a0, $gp, 0x5BA0
    ctx->pc = 0x843b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 23456));
label_843b30:
    // 0x843b30: 0xc211a50  jal         func_846940
label_843b34:
    if (ctx->pc == 0x843B34u) {
        ctx->pc = 0x843B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B30u;
        // 0x843b34: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843B38u;
        goto label_843b38;
    }
    ctx->pc = 0x843B30u;
    SET_GPR_U32(ctx, 31, 0x843B38u);
    ctx->pc = 0x843B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843B30u;
    // 0x843b34: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846940u, 0x843B30u, 0x843B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843B38u;
label_843b38:
    // 0x843b38: 0x8f845b78  lw          $a0, 0x5B78($gp)
    ctx->pc = 0x843b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
label_843b3c:
    // 0x843b3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x843b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_843b40:
    // 0x843b40: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x843b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_843b44:
    // 0x843b44: 0x100000ec  b           . + 4 + (0xEC << 2)
label_843b48:
    if (ctx->pc == 0x843B48u) {
        ctx->pc = 0x843B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B44u;
        // 0x843b48: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843B4Cu;
        goto label_843b4c;
    }
    ctx->pc = 0x843B44u;
    {
        const bool branch_taken_0x843b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B44u;
        // 0x843b48: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843b44) {
            ctx->pc = 0x843EF8u;
            goto label_843ef8;
        }
    }
    ctx->pc = 0x843B4Cu;
label_843b4c:
    // 0x843b4c: 0x104000d5  beqz        $v0, . + 4 + (0xD5 << 2)
label_843b50:
    if (ctx->pc == 0x843B50u) {
        ctx->pc = 0x843B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B4Cu;
        // 0x843b50: 0x97825b40  lhu         $v0, 0x5B40($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843B54u;
        goto label_843b54;
    }
    ctx->pc = 0x843B4Cu;
    {
        const bool branch_taken_0x843b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B4Cu;
        // 0x843b50: 0x97825b40  lhu         $v0, 0x5B40($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843b4c) {
            ctx->pc = 0x843EA4u;
            goto label_843ea4;
        }
    }
    ctx->pc = 0x843B54u;
label_843b54:
    // 0x843b54: 0x10000007  b           . + 4 + (0x7 << 2)
label_843b58:
    if (ctx->pc == 0x843B58u) {
        ctx->pc = 0x843B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B54u;
        // 0x843b58: 0x24063ffd  addiu       $a2, $zero, 0x3FFD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16381));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843B5Cu;
        goto label_843b5c;
    }
    ctx->pc = 0x843B54u;
    {
        const bool branch_taken_0x843b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B54u;
        // 0x843b58: 0x24063ffd  addiu       $a2, $zero, 0x3FFD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16381));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843b54) {
            ctx->pc = 0x843B74u;
            goto label_843b74;
        }
    }
    ctx->pc = 0x843B5Cu;
label_843b5c:
    // 0x843b5c: 0x87825b48  lh          $v0, 0x5B48($gp)
    ctx->pc = 0x843b5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
label_843b60:
    // 0x843b60: 0x284200e5  slti        $v0, $v0, 0xE5
    ctx->pc = 0x843b60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)229) ? 1 : 0);
label_843b64:
    // 0x843b64: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
label_843b68:
    if (ctx->pc == 0x843B68u) {
        ctx->pc = 0x843B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B64u;
        // 0x843b68: 0x97835b48  lhu         $v1, 0x5B48($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843B6Cu;
        goto label_843b6c;
    }
    ctx->pc = 0x843B64u;
    {
        const bool branch_taken_0x843b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B64u;
        // 0x843b68: 0x97835b48  lhu         $v1, 0x5B48($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843b64) {
            ctx->pc = 0x843AA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843aa8;
        }
    }
    ctx->pc = 0x843B6Cu;
label_843b6c:
    // 0x843b6c: 0x97825b40  lhu         $v0, 0x5B40($gp)
    ctx->pc = 0x843b6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
label_843b70:
    // 0x843b70: 0x24063ffd  addiu       $a2, $zero, 0x3FFD
    ctx->pc = 0x843b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16381));
label_843b74:
    // 0x843b74: 0x8f845b44  lw          $a0, 0x5B44($gp)
    ctx->pc = 0x843b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
label_843b78:
    // 0x843b78: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
label_843b7c:
    if (ctx->pc == 0x843B7Cu) {
        ctx->pc = 0x843B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843B78u;
        // 0x843b7c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x843B80u;
        goto label_843b80;
    }
    ctx->pc = 0x843B78u;
    {
        const bool branch_taken_0x843b78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x843b78) {
            ctx->pc = 0x843B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x843B78u;
            // 0x843b7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x843B80u;
            goto label_843b80;
        }
    }
    ctx->pc = 0x843B80u;
label_843b80:
    // 0x843b80: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x843b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_843b84:
    // 0x843b84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x843b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_843b88:
    // 0x843b88: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x843b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_843b8c:
    // 0x843b8c: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x843b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
label_843b90:
    // 0x843b90: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x843b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_843b94:
    // 0x843b94: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x843b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_843b98:
    // 0x843b98: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x843b98u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_843b9c:
    // 0x843b9c: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x843b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
label_843ba0:
    // 0x843ba0: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x843ba0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_843ba4:
    // 0x843ba4: 0x906f0000  lbu         $t7, 0x0($v1)
    ctx->pc = 0x843ba4u;
    SET_GPR_U32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_843ba8:
    // 0x843ba8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x843ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_843bac:
    // 0x843bac: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x843bacu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_843bb0:
    // 0x843bb0: 0x90980000  lbu         $t8, 0x0($a0)
    ctx->pc = 0x843bb0u;
    SET_GPR_U32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_843bb4:
    // 0x843bb4: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x843bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_843bb8:
    // 0x843bb8: 0xf1a00  sll         $v1, $t7, 8
    ctx->pc = 0x843bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
label_843bbc:
    // 0x843bbc: 0x8f855b4c  lw          $a1, 0x5B4C($gp)
    ctx->pc = 0x843bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23372)));
label_843bc0:
    // 0x843bc0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x843bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_843bc4:
    // 0x843bc4: 0x8f845b50  lw          $a0, 0x5B50($gp)
    ctx->pc = 0x843bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23376)));
label_843bc8:
    // 0x843bc8: 0x581025  or          $v0, $v0, $t8
    ctx->pc = 0x843bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 24));
label_843bcc:
    // 0x843bcc: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x843bccu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_843bd0:
    // 0x843bd0: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x843bd0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_843bd4:
    // 0x843bd4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x843bd4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_843bd8:
    // 0x843bd8: 0x1810  mfhi        $v1
    ctx->pc = 0x843bd8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_843bdc:
    // 0x843bdc: 0x306cffff  andi        $t4, $v1, 0xFFFF
    ctx->pc = 0x843bdcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_843be0:
    // 0x843be0: 0xc1040  sll         $v0, $t4, 1
    ctx->pc = 0x843be0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
label_843be4:
    // 0x843be4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x843be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_843be8:
    // 0x843be8: 0x94480000  lhu         $t0, 0x0($v0)
    ctx->pc = 0x843be8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_843bec:
    // 0x843bec: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x843becu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_843bf0:
    // 0x843bf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x843bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_843bf4:
    // 0x843bf4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x843bf4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_843bf8:
    // 0x843bf8: 0x144c0033  bne         $v0, $t4, . + 4 + (0x33 << 2)
label_843bfc:
    if (ctx->pc == 0x843BFCu) {
        ctx->pc = 0x843BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843BF8u;
        // 0x843bfc: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843C00u;
        goto label_843c00;
    }
    ctx->pc = 0x843BF8u;
    {
        const bool branch_taken_0x843bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x843BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843BF8u;
        // 0x843bfc: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843bf8) {
            ctx->pc = 0x843CC8u;
            goto label_843cc8;
        }
    }
    ctx->pc = 0x843C00u;
label_843c00:
    // 0x843c00: 0x32307fff  andi        $s0, $s1, 0x7FFF
    ctx->pc = 0x843c00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32767);
label_843c04:
    // 0x843c04: 0x97965b42  lhu         $s6, 0x5B42($gp)
    ctx->pc = 0x843c04u;
    SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
label_843c08:
    // 0x843c08: 0x1d01021  addu        $v0, $t6, $s0
    ctx->pc = 0x843c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
label_843c0c:
    // 0x843c0c: 0x8f955b54  lw          $s5, 0x5B54($gp)
    ctx->pc = 0x843c0cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23380)));
label_843c10:
    // 0x843c10: 0x90540000  lbu         $s4, 0x0($v0)
    ctx->pc = 0x843c10u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_843c14:
    // 0x843c14: 0x1c0982d  daddu       $s3, $t6, $zero
    ctx->pc = 0x843c14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_843c18:
    // 0x843c18: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x843c18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_843c1c:
    // 0x843c1c: 0x2681021  addu        $v0, $s3, $t0
    ctx->pc = 0x843c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 8)));
label_843c20:
    // 0x843c20: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x843c20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_843c24:
    // 0x843c24: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x843c24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_843c28:
    // 0x843c28: 0x14740014  bne         $v1, $s4, . + 4 + (0x14 << 2)
label_843c2c:
    if (ctx->pc == 0x843C2Cu) {
        ctx->pc = 0x843C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C28u;
        // 0x843c2c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843C30u;
        goto label_843c30;
    }
    ctx->pc = 0x843C28u;
    {
        const bool branch_taken_0x843c28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x843C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C28u;
        // 0x843c2c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843c28) {
            ctx->pc = 0x843C7Cu;
            goto label_843c7c;
        }
    }
    ctx->pc = 0x843C30u;
label_843c30:
    // 0x843c30: 0x12160012  beq         $s0, $s6, . + 4 + (0x12 << 2)
label_843c34:
    if (ctx->pc == 0x843C34u) {
        ctx->pc = 0x843C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C30u;
        // 0x843c34: 0x97825b42  lhu         $v0, 0x5B42($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843C38u;
        goto label_843c38;
    }
    ctx->pc = 0x843C30u;
    {
        const bool branch_taken_0x843c30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        ctx->pc = 0x843C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C30u;
        // 0x843c34: 0x97825b42  lhu         $v0, 0x5B42($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843c30) {
            ctx->pc = 0x843C7Cu;
            goto label_843c7c;
        }
    }
    ctx->pc = 0x843C38u;
label_843c38:
    // 0x843c38: 0x304bffff  andi        $t3, $v0, 0xFFFF
    ctx->pc = 0x843c38u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_843c3c:
    // 0x843c3c: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x843c3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_843c40:
    // 0x843c40: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x843c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_843c44:
    // 0x843c44: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x843c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_843c48:
    // 0x843c48: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x843c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_843c4c:
    // 0x843c4c: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x843c4cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_843c50:
    // 0x843c50: 0x30677fff  andi        $a3, $v1, 0x7FFF
    ctx->pc = 0x843c50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
label_843c54:
    // 0x843c54: 0x1491021  addu        $v0, $t2, $t1
    ctx->pc = 0x843c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
label_843c58:
    // 0x843c58: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x843c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_843c5c:
    // 0x843c5c: 0x30457fff  andi        $a1, $v0, 0x7FFF
    ctx->pc = 0x843c5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
label_843c60:
    // 0x843c60: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x843c60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_843c64:
    // 0x843c64: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x843c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_843c68:
    // 0x843c68: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x843c68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_843c6c:
    // 0x843c6c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_843c70:
    if (ctx->pc == 0x843C70u) {
        ctx->pc = 0x843C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C6Cu;
        // 0x843c70: 0x1a9102b  sltu        $v0, $t5, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x843C74u;
        goto label_843c74;
    }
    ctx->pc = 0x843C6Cu;
    {
        const bool branch_taken_0x843c6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x843C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C6Cu;
        // 0x843c70: 0x1a9102b  sltu        $v0, $t5, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x843c6c) {
            ctx->pc = 0x843C80u;
            goto label_843c80;
        }
    }
    ctx->pc = 0x843C74u;
label_843c74:
    // 0x843c74: 0x14abfff4  bne         $a1, $t3, . + 4 + (-0xC << 2)
label_843c78:
    if (ctx->pc == 0x843C78u) {
        ctx->pc = 0x843C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C74u;
        // 0x843c78: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843C7Cu;
        goto label_843c7c;
    }
    ctx->pc = 0x843C74u;
    {
        const bool branch_taken_0x843c74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 11));
        ctx->pc = 0x843C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C74u;
        // 0x843c78: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843c74) {
            ctx->pc = 0x843C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843c48;
        }
    }
    ctx->pc = 0x843C7Cu;
label_843c7c:
    // 0x843c7c: 0x1a9102b  sltu        $v0, $t5, $t1
    ctx->pc = 0x843c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_843c80:
    // 0x843c80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_843c84:
    if (ctx->pc == 0x843C84u) {
        ctx->pc = 0x843C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C80u;
        // 0x843c84: 0x81840  sll         $v1, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843C88u;
        goto label_843c88;
    }
    ctx->pc = 0x843C80u;
    {
        const bool branch_taken_0x843c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C80u;
        // 0x843c84: 0x81840  sll         $v1, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843c80) {
            ctx->pc = 0x843C9Cu;
            goto label_843c9c;
        }
    }
    ctx->pc = 0x843C88u;
label_843c88:
    // 0x843c88: 0x120682d  daddu       $t5, $t1, $zero
    ctx->pc = 0x843c88u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_843c8c:
    // 0x843c8c: 0x2da200e3  sltiu       $v0, $t5, 0xE3
    ctx->pc = 0x843c8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)227) ? 1 : 0);
label_843c90:
    // 0x843c90: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
label_843c94:
    if (ctx->pc == 0x843C94u) {
        ctx->pc = 0x843C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C90u;
        // 0x843c94: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843C98u;
        goto label_843c98;
    }
    ctx->pc = 0x843C90u;
    {
        const bool branch_taken_0x843c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843C90u;
        // 0x843c94: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843c90) {
            ctx->pc = 0x843DE8u;
            goto label_843de8;
        }
    }
    ctx->pc = 0x843C98u;
label_843c98:
    // 0x843c98: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x843c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_843c9c:
    // 0x843c9c: 0x27220001  addiu       $v0, $t9, 0x1
    ctx->pc = 0x843c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
label_843ca0:
    // 0x843ca0: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x843ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_843ca4:
    // 0x843ca4: 0x3059ffff  andi        $t9, $v0, 0xFFFF
    ctx->pc = 0x843ca4u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_843ca8:
    // 0x843ca8: 0x94680000  lhu         $t0, 0x0($v1)
    ctx->pc = 0x843ca8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_843cac:
    // 0x843cac: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x843cacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_843cb0:
    // 0x843cb0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x843cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_843cb4:
    // 0x843cb4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x843cb4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_843cb8:
    // 0x843cb8: 0x146c0003  bne         $v1, $t4, . + 4 + (0x3 << 2)
label_843cbc:
    if (ctx->pc == 0x843CBCu) {
        ctx->pc = 0x843CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843CB8u;
        // 0x843cbc: 0x2f220010  sltiu       $v0, $t9, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 25) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x843CC0u;
        goto label_843cc0;
    }
    ctx->pc = 0x843CB8u;
    {
        const bool branch_taken_0x843cb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 12));
        ctx->pc = 0x843CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843CB8u;
        // 0x843cbc: 0x2f220010  sltiu       $v0, $t9, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 25) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x843cb8) {
            ctx->pc = 0x843CC8u;
            goto label_843cc8;
        }
    }
    ctx->pc = 0x843CC0u;
label_843cc0:
    // 0x843cc0: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
label_843cc4:
    if (ctx->pc == 0x843CC4u) {
        ctx->pc = 0x843CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843CC0u;
        // 0x843cc4: 0x2681021  addu        $v0, $s3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843CC8u;
        goto label_843cc8;
    }
    ctx->pc = 0x843CC0u;
    {
        const bool branch_taken_0x843cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843CC0u;
        // 0x843cc4: 0x2681021  addu        $v0, $s3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843cc0) {
            ctx->pc = 0x843C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843c20;
        }
    }
    ctx->pc = 0x843CC8u;
label_843cc8:
    // 0x843cc8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x843cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_843ccc:
    // 0x843ccc: 0x2e31023  subu        $v0, $s7, $v1
    ctx->pc = 0x843cccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
label_843cd0:
    // 0x843cd0: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x843cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
label_843cd4:
    // 0x843cd4: 0x2da30004  sltiu       $v1, $t5, 0x4
    ctx->pc = 0x843cd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_843cd8:
    // 0x843cd8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_843cdc:
    if (ctx->pc == 0x843CDCu) {
        ctx->pc = 0x843CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843CD8u;
        // 0x843cdc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843CE0u;
        goto label_843ce0;
    }
    ctx->pc = 0x843CD8u;
    {
        const bool branch_taken_0x843cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x843CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843CD8u;
        // 0x843cdc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843cd8) {
            ctx->pc = 0x843CFCu;
            goto label_843cfc;
        }
    }
    ctx->pc = 0x843CE0u;
label_843ce0:
    // 0x843ce0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x843ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_843ce4:
    // 0x843ce4: 0x15a20042  bne         $t5, $v0, . + 4 + (0x42 << 2)
label_843ce8:
    if (ctx->pc == 0x843CE8u) {
        ctx->pc = 0x843CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843CE4u;
        // 0x843ce8: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843CECu;
        goto label_843cec;
    }
    ctx->pc = 0x843CE4u;
    {
        const bool branch_taken_0x843ce4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 2));
        ctx->pc = 0x843CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843CE4u;
        // 0x843ce8: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843ce4) {
            ctx->pc = 0x843DF0u;
            goto label_843df0;
        }
    }
    ctx->pc = 0x843CECu;
label_843cec:
    // 0x843cec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x843cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_843cf0:
    // 0x843cf0: 0x2c621001  sltiu       $v0, $v1, 0x1001
    ctx->pc = 0x843cf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4097) ? 1 : 0);
label_843cf4:
    // 0x843cf4: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
label_843cf8:
    if (ctx->pc == 0x843CF8u) {
        ctx->pc = 0x843CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843CF4u;
        // 0x843cf8: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843CFCu;
        goto label_843cfc;
    }
    ctx->pc = 0x843CF4u;
    {
        const bool branch_taken_0x843cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843CF4u;
        // 0x843cf8: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843cf4) {
            ctx->pc = 0x843DF0u;
            goto label_843df0;
        }
    }
    ctx->pc = 0x843CFCu;
label_843cfc:
    // 0x843cfc: 0x97835b60  lhu         $v1, 0x5B60($gp)
    ctx->pc = 0x843cfcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
label_843d00:
    // 0x843d00: 0x24093ffd  addiu       $t1, $zero, 0x3FFD
    ctx->pc = 0x843d00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16381));
label_843d04:
    // 0x843d04: 0x8f825b58  lw          $v0, 0x5B58($gp)
    ctx->pc = 0x843d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23384)));
label_843d08:
    // 0x843d08: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x843d08u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_843d0c:
    // 0x843d0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x843d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_843d10:
    // 0x843d10: 0xa04d0000  sb          $t5, 0x0($v0)
    ctx->pc = 0x843d10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 13));
label_843d14:
    // 0x843d14: 0x97835b60  lhu         $v1, 0x5B60($gp)
    ctx->pc = 0x843d14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
label_843d18:
    // 0x843d18: 0x8f845b5c  lw          $a0, 0x5B5C($gp)
    ctx->pc = 0x843d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23388)));
label_843d1c:
    // 0x843d1c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x843d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_843d20:
    // 0x843d20: 0x24010001  addiu       $at, $zero, 0x1
    ctx->pc = 0x843d20u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_843d24:
    // 0x843d24: 0x231821  addu        $v1, $at, $v1
    ctx->pc = 0x843d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 3)));
label_843d28:
    // 0x843d28: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x843d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_843d2c:
    // 0x843d2c: 0xa7835b60  sh          $v1, 0x5B60($gp)
    ctx->pc = 0x843d2cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23392), (uint16_t)GPR_U32(ctx, 3));
label_843d30:
    // 0x843d30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x843d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_843d34:
    // 0x843d34: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x843d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_843d38:
    // 0x843d38: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x843d38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_843d3c:
    // 0x843d3c: 0x97885b40  lhu         $t0, 0x5B40($gp)
    ctx->pc = 0x843d3cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
label_843d40:
    // 0x843d40: 0x10d1021  addu        $v0, $t0, $t5
    ctx->pc = 0x843d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
label_843d44:
    // 0x843d44: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x843d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
label_843d48:
    // 0x843d48: 0x10000010  b           . + 4 + (0x10 << 2)
label_843d4c:
    if (ctx->pc == 0x843D4Cu) {
        ctx->pc = 0x843D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843D48u;
        // 0x843d4c: 0xa7825b40  sh          $v0, 0x5B40($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843D50u;
        goto label_843d50;
    }
    ctx->pc = 0x843D48u;
    {
        const bool branch_taken_0x843d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843D48u;
        // 0x843d4c: 0xa7825b40  sh          $v0, 0x5B40($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843d48) {
            ctx->pc = 0x843D8Cu;
            goto label_843d8c;
        }
    }
    ctx->pc = 0x843D50u;
label_843d50:
    // 0x843d50: 0x8f835b44  lw          $v1, 0x5B44($gp)
    ctx->pc = 0x843d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
label_843d54:
    // 0x843d54: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x843d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_843d58:
    // 0x843d58: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x843d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
label_843d5c:
    // 0x843d5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x843d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_843d60:
    // 0x843d60: 0x300782d  daddu       $t7, $t8, $zero
    ctx->pc = 0x843d60u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
label_843d64:
    // 0x843d64: 0x90780000  lbu         $t8, 0x0($v1)
    ctx->pc = 0x843d64u;
    SET_GPR_U32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_843d68:
    // 0x843d68: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x843d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_843d6c:
    // 0x843d6c: 0xf1a00  sll         $v1, $t7, 8
    ctx->pc = 0x843d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
label_843d70:
    // 0x843d70: 0x512a0001  beql        $t1, $t2, . + 4 + (0x1 << 2)
label_843d74:
    if (ctx->pc == 0x843D74u) {
        ctx->pc = 0x843D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843D70u;
        // 0x843d74: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x843D78u;
        goto label_843d78;
    }
    ctx->pc = 0x843D70u;
    {
        const bool branch_taken_0x843d70 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 10));
        if (branch_taken_0x843d70) {
            ctx->pc = 0x843D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x843D70u;
            // 0x843d74: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x843D78u;
            goto label_843d78;
        }
    }
    ctx->pc = 0x843D78u;
label_843d78:
    // 0x843d78: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x843d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_843d7c:
    // 0x843d7c: 0x581025  or          $v0, $v0, $t8
    ctx->pc = 0x843d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 24));
label_843d80:
    // 0x843d80: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x843d80u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_843d84:
    // 0x843d84: 0x1810  mfhi        $v1
    ctx->pc = 0x843d84u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_843d88:
    // 0x843d88: 0x306cffff  andi        $t4, $v1, 0xFFFF
    ctx->pc = 0x843d88u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_843d8c:
    // 0x843d8c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x843d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_843d90:
    // 0x843d90: 0x8f825b50  lw          $v0, 0x5B50($gp)
    ctx->pc = 0x843d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23376)));
label_843d94:
    // 0x843d94: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x843d94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_843d98:
    // 0x843d98: 0xc3040  sll         $a2, $t4, 1
    ctx->pc = 0x843d98u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
label_843d9c:
    // 0x843d9c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x843d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_843da0:
    // 0x843da0: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x843da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_843da4:
    // 0x843da4: 0xa44c0000  sh          $t4, 0x0($v0)
    ctx->pc = 0x843da4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 12));
label_843da8:
    // 0x843da8: 0x30687fff  andi        $t0, $v1, 0x7FFF
    ctx->pc = 0x843da8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
label_843dac:
    // 0x843dac: 0x8f825b4c  lw          $v0, 0x5B4C($gp)
    ctx->pc = 0x843dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23372)));
label_843db0:
    // 0x843db0: 0x8f855b54  lw          $a1, 0x5B54($gp)
    ctx->pc = 0x843db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23380)));
label_843db4:
    // 0x843db4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x843db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_843db8:
    // 0x843db8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x843db8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_843dbc:
    // 0x843dbc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x843dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_843dc0:
    // 0x843dc0: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x843dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_843dc4:
    // 0x843dc4: 0x8f825b4c  lw          $v0, 0x5B4C($gp)
    ctx->pc = 0x843dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23372)));
label_843dc8:
    // 0x843dc8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x843dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_843dcc:
    // 0x843dcc: 0xa4c70000  sh          $a3, 0x0($a2)
    ctx->pc = 0x843dccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 7));
label_843dd0:
    // 0x843dd0: 0x97825b40  lhu         $v0, 0x5B40($gp)
    ctx->pc = 0x843dd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
label_843dd4:
    // 0x843dd4: 0x5502ffde  bnel        $t0, $v0, . + 4 + (-0x22 << 2)
label_843dd8:
    if (ctx->pc == 0x843DD8u) {
        ctx->pc = 0x843DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843DD4u;
        // 0x843dd8: 0x25020002  addiu       $v0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843DDCu;
        goto label_843ddc;
    }
    ctx->pc = 0x843DD4u;
    {
        const bool branch_taken_0x843dd4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x843dd4) {
            ctx->pc = 0x843DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x843DD4u;
            // 0x843dd8: 0x25020002  addiu       $v0, $t0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x843D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843d50;
        }
    }
    ctx->pc = 0x843DDCu;
label_843ddc:
    // 0x843ddc: 0x97825b48  lhu         $v0, 0x5B48($gp)
    ctx->pc = 0x843ddcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
label_843de0:
    // 0x843de0: 0x1000002b  b           . + 4 + (0x2B << 2)
label_843de4:
    if (ctx->pc == 0x843DE4u) {
        ctx->pc = 0x843DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843DE0u;
        // 0x843de4: 0x4d1023  subu        $v0, $v0, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843DE8u;
        goto label_843de8;
    }
    ctx->pc = 0x843DE0u;
    {
        const bool branch_taken_0x843de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843DE0u;
        // 0x843de4: 0x4d1023  subu        $v0, $v0, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843de0) {
            ctx->pc = 0x843E90u;
            goto label_843e90;
        }
    }
    ctx->pc = 0x843DE8u;
label_843de8:
    // 0x843de8: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
label_843dec:
    if (ctx->pc == 0x843DECu) {
        ctx->pc = 0x843DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843DE8u;
        // 0x843dec: 0x240d00e3  addiu       $t5, $zero, 0xE3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843DF0u;
        goto label_843df0;
    }
    ctx->pc = 0x843DE8u;
    {
        const bool branch_taken_0x843de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843DE8u;
        // 0x843dec: 0x240d00e3  addiu       $t5, $zero, 0xE3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843de8) {
            ctx->pc = 0x843CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843cc8;
        }
    }
    ctx->pc = 0x843DF0u;
label_843df0:
    // 0x843df0: 0xc3040  sll         $a2, $t4, 1
    ctx->pc = 0x843df0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
label_843df4:
    // 0x843df4: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x843df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_843df8:
    // 0x843df8: 0xa44c0000  sh          $t4, 0x0($v0)
    ctx->pc = 0x843df8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 12));
label_843dfc:
    // 0x843dfc: 0x8f835b4c  lw          $v1, 0x5B4C($gp)
    ctx->pc = 0x843dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23372)));
label_843e00:
    // 0x843e00: 0x97825b40  lhu         $v0, 0x5B40($gp)
    ctx->pc = 0x843e00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
label_843e04:
    // 0x843e04: 0x8f845b54  lw          $a0, 0x5B54($gp)
    ctx->pc = 0x843e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23380)));
label_843e08:
    // 0x843e08: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x843e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_843e0c:
    // 0x843e0c: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x843e0cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_843e10:
    // 0x843e10: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x843e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_843e14:
    // 0x843e14: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x843e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_843e18:
    // 0x843e18: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x843e18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
label_843e1c:
    // 0x843e1c: 0x8f835b4c  lw          $v1, 0x5B4C($gp)
    ctx->pc = 0x843e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23372)));
label_843e20:
    // 0x843e20: 0x97845b40  lhu         $a0, 0x5B40($gp)
    ctx->pc = 0x843e20u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
label_843e24:
    // 0x843e24: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x843e24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_843e28:
    // 0x843e28: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x843e28u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
label_843e2c:
    // 0x843e2c: 0x97825b40  lhu         $v0, 0x5B40($gp)
    ctx->pc = 0x843e2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
label_843e30:
    // 0x843e30: 0x8f855b44  lw          $a1, 0x5B44($gp)
    ctx->pc = 0x843e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
label_843e34:
    // 0x843e34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x843e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_843e38:
    // 0x843e38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x843e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_843e3c:
    // 0x843e3c: 0xa7835b40  sh          $v1, 0x5B40($gp)
    ctx->pc = 0x843e3cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 3));
label_843e40:
    // 0x843e40: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x843e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_843e44:
    // 0x843e44: 0x97835b60  lhu         $v1, 0x5B60($gp)
    ctx->pc = 0x843e44u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
label_843e48:
    // 0x843e48: 0x8f825b58  lw          $v0, 0x5B58($gp)
    ctx->pc = 0x843e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23384)));
label_843e4c:
    // 0x843e4c: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x843e4cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_843e50:
    // 0x843e50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x843e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_843e54:
    // 0x843e54: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x843e54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_843e58:
    // 0x843e58: 0x97835b60  lhu         $v1, 0x5B60($gp)
    ctx->pc = 0x843e58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
label_843e5c:
    // 0x843e5c: 0x8f845b5c  lw          $a0, 0x5B5C($gp)
    ctx->pc = 0x843e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23388)));
label_843e60:
    // 0x843e60: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x843e60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_843e64:
    // 0x843e64: 0x24010001  addiu       $at, $zero, 0x1
    ctx->pc = 0x843e64u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_843e68:
    // 0x843e68: 0x231821  addu        $v1, $at, $v1
    ctx->pc = 0x843e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 3)));
label_843e6c:
    // 0x843e6c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x843e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_843e70:
    // 0x843e70: 0xa7835b60  sh          $v1, 0x5B60($gp)
    ctx->pc = 0x843e70u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23392), (uint16_t)GPR_U32(ctx, 3));
label_843e74:
    // 0x843e74: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x843e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_843e78:
    // 0x843e78: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x843e78u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
label_843e7c:
    // 0x843e7c: 0x97835b40  lhu         $v1, 0x5B40($gp)
    ctx->pc = 0x843e7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
label_843e80:
    // 0x843e80: 0x97825b48  lhu         $v0, 0x5B48($gp)
    ctx->pc = 0x843e80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
label_843e84:
    // 0x843e84: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x843e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
label_843e88:
    // 0x843e88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x843e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_843e8c:
    // 0x843e8c: 0xa7835b40  sh          $v1, 0x5B40($gp)
    ctx->pc = 0x843e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 3));
label_843e90:
    // 0x843e90: 0xa7825b48  sh          $v0, 0x5B48($gp)
    ctx->pc = 0x843e90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23368), (uint16_t)GPR_U32(ctx, 2));
label_843e94:
    // 0x843e94: 0x97825b60  lhu         $v0, 0x5B60($gp)
    ctx->pc = 0x843e94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
label_843e98:
    // 0x843e98: 0x2c424000  sltiu       $v0, $v0, 0x4000
    ctx->pc = 0x843e98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16384) ? 1 : 0);
label_843e9c:
    // 0x843e9c: 0x1440fefe  bnez        $v0, . + 4 + (-0x102 << 2)
label_843ea0:
    if (ctx->pc == 0x843EA0u) {
        ctx->pc = 0x843EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843E9Cu;
        // 0x843ea0: 0x87825b48  lh          $v0, 0x5B48($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843EA4u;
        goto label_843ea4;
    }
    ctx->pc = 0x843E9Cu;
    {
        const bool branch_taken_0x843e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843E9Cu;
        // 0x843ea0: 0x87825b48  lh          $v0, 0x5B48($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843e9c) {
            ctx->pc = 0x843A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843a98;
        }
    }
    ctx->pc = 0x843EA4u;
label_843ea4:
    // 0x843ea4: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x843ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
label_843ea8:
    // 0x843ea8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_843eac:
    if (ctx->pc == 0x843EACu) {
        ctx->pc = 0x843EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843EA8u;
        // 0x843eac: 0x8f845b78  lw          $a0, 0x5B78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843EB0u;
        goto label_843eb0;
    }
    ctx->pc = 0x843EA8u;
    {
        const bool branch_taken_0x843ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843EA8u;
        // 0x843eac: 0x8f845b78  lw          $a0, 0x5B78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843ea8) {
            ctx->pc = 0x843EE0u;
            goto label_843ee0;
        }
    }
    ctx->pc = 0x843EB0u;
label_843eb0:
    // 0x843eb0: 0x87825b48  lh          $v0, 0x5B48($gp)
    ctx->pc = 0x843eb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
label_843eb4:
    // 0x843eb4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_843eb8:
    if (ctx->pc == 0x843EB8u) {
        ctx->pc = 0x843EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843EB4u;
        // 0x843eb8: 0x8f835b90  lw          $v1, 0x5B90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843EBCu;
        goto label_843ebc;
    }
    ctx->pc = 0x843EB4u;
    {
        const bool branch_taken_0x843eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843EB4u;
        // 0x843eb8: 0x8f835b90  lw          $v1, 0x5B90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843eb4) {
            ctx->pc = 0x843EE4u;
            goto label_843ee4;
        }
    }
    ctx->pc = 0x843EBCu;
label_843ebc:
    // 0x843ebc: 0x8f855b78  lw          $a1, 0x5B78($gp)
    ctx->pc = 0x843ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
label_843ec0:
    // 0x843ec0: 0x90a20018  lbu         $v0, 0x18($a1)
    ctx->pc = 0x843ec0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 24)));
label_843ec4:
    // 0x843ec4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_843ec8:
    if (ctx->pc == 0x843EC8u) {
        ctx->pc = 0x843EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843EC4u;
        // 0x843ec8: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843ECCu;
        goto label_843ecc;
    }
    ctx->pc = 0x843EC4u;
    {
        const bool branch_taken_0x843ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x843ec4) {
            ctx->pc = 0x843EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x843EC4u;
            // 0x843ec8: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x843EE8u;
            goto label_843ee8;
        }
    }
    ctx->pc = 0x843ECCu;
label_843ecc:
    // 0x843ecc: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x843eccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_843ed0:
    // 0x843ed0: 0x27845ba0  addiu       $a0, $gp, 0x5BA0
    ctx->pc = 0x843ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 23456));
label_843ed4:
    // 0x843ed4: 0xc211a50  jal         func_846940
label_843ed8:
    if (ctx->pc == 0x843ED8u) {
        ctx->pc = 0x843ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843ED4u;
        // 0x843ed8: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843EDCu;
        goto label_843edc;
    }
    ctx->pc = 0x843ED4u;
    SET_GPR_U32(ctx, 31, 0x843EDCu);
    ctx->pc = 0x843ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843ED4u;
    // 0x843ed8: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846940u, 0x843ED4u, 0x843EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843EDCu;
label_843edc:
    // 0x843edc: 0x8f845b78  lw          $a0, 0x5B78($gp)
    ctx->pc = 0x843edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
label_843ee0:
    // 0x843ee0: 0x8f835b90  lw          $v1, 0x5B90($gp)
    ctx->pc = 0x843ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
label_843ee4:
    // 0x843ee4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x843ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_843ee8:
    // 0x843ee8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x843ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_843eec:
    // 0x843eec: 0xc210fca  jal         func_843F28
label_843ef0:
    if (ctx->pc == 0x843EF0u) {
        ctx->pc = 0x843EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843EECu;
        // 0x843ef0: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843EF4u;
        goto label_843ef4;
    }
    ctx->pc = 0x843EECu;
    SET_GPR_U32(ctx, 31, 0x843EF4u);
    ctx->pc = 0x843EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843EECu;
    // 0x843ef0: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x843F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x843F28u, 0x843EECu, 0x843EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843EF4u;
label_843ef4:
    // 0x843ef4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x843ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_843ef8:
    // 0x843ef8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x843ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_843efc:
    // 0x843efc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x843efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_843f00:
    // 0x843f00: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x843f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_843f04:
    // 0x843f04: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x843f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_843f08:
    // 0x843f08: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x843f08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_843f0c:
    // 0x843f0c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x843f0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_843f10:
    // 0x843f10: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x843f10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_843f14:
    // 0x843f14: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x843f14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_843f18:
    // 0x843f18: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x843f18u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_843f1c:
    // 0x843f1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x843f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_843f20:
    // 0x843f20: 0x3e00008  jr          $ra
label_843f24:
    if (ctx->pc == 0x843F24u) {
        ctx->pc = 0x843F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843F20u;
        // 0x843f24: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843F28u;
        goto label_fallthrough_0x843f20;
    }
    ctx->pc = 0x843F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843F20u;
        // 0x843f24: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x843f20:
    ctx->pc = 0x843F28u;
}
