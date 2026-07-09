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

// Function: FUN_003147d0
// Address: 0x3147d0 - 0x314e34
void FUN_003147d0_0x3147d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003147d0_0x3147d0");
#endif

    switch (ctx->pc) {
        case 0x3147d0u: goto label_3147d0;
        case 0x3147d4u: goto label_3147d4;
        case 0x3147d8u: goto label_3147d8;
        case 0x3147dcu: goto label_3147dc;
        case 0x3147e0u: goto label_3147e0;
        case 0x3147e4u: goto label_3147e4;
        case 0x3147e8u: goto label_3147e8;
        case 0x3147ecu: goto label_3147ec;
        case 0x3147f0u: goto label_3147f0;
        case 0x3147f4u: goto label_3147f4;
        case 0x3147f8u: goto label_3147f8;
        case 0x3147fcu: goto label_3147fc;
        case 0x314800u: goto label_314800;
        case 0x314804u: goto label_314804;
        case 0x314808u: goto label_314808;
        case 0x31480cu: goto label_31480c;
        case 0x314810u: goto label_314810;
        case 0x314814u: goto label_314814;
        case 0x314818u: goto label_314818;
        case 0x31481cu: goto label_31481c;
        case 0x314820u: goto label_314820;
        case 0x314824u: goto label_314824;
        case 0x314828u: goto label_314828;
        case 0x31482cu: goto label_31482c;
        case 0x314830u: goto label_314830;
        case 0x314834u: goto label_314834;
        case 0x314838u: goto label_314838;
        case 0x31483cu: goto label_31483c;
        case 0x314840u: goto label_314840;
        case 0x314844u: goto label_314844;
        case 0x314848u: goto label_314848;
        case 0x31484cu: goto label_31484c;
        case 0x314850u: goto label_314850;
        case 0x314854u: goto label_314854;
        case 0x314858u: goto label_314858;
        case 0x31485cu: goto label_31485c;
        case 0x314860u: goto label_314860;
        case 0x314864u: goto label_314864;
        case 0x314868u: goto label_314868;
        case 0x31486cu: goto label_31486c;
        case 0x314870u: goto label_314870;
        case 0x314874u: goto label_314874;
        case 0x314878u: goto label_314878;
        case 0x31487cu: goto label_31487c;
        case 0x314880u: goto label_314880;
        case 0x314884u: goto label_314884;
        case 0x314888u: goto label_314888;
        case 0x31488cu: goto label_31488c;
        case 0x314890u: goto label_314890;
        case 0x314894u: goto label_314894;
        case 0x314898u: goto label_314898;
        case 0x31489cu: goto label_31489c;
        case 0x3148a0u: goto label_3148a0;
        case 0x3148a4u: goto label_3148a4;
        case 0x3148a8u: goto label_3148a8;
        case 0x3148acu: goto label_3148ac;
        case 0x3148b0u: goto label_3148b0;
        case 0x3148b4u: goto label_3148b4;
        case 0x3148b8u: goto label_3148b8;
        case 0x3148bcu: goto label_3148bc;
        case 0x3148c0u: goto label_3148c0;
        case 0x3148c4u: goto label_3148c4;
        case 0x3148c8u: goto label_3148c8;
        case 0x3148ccu: goto label_3148cc;
        case 0x3148d0u: goto label_3148d0;
        case 0x3148d4u: goto label_3148d4;
        case 0x3148d8u: goto label_3148d8;
        case 0x3148dcu: goto label_3148dc;
        case 0x3148e0u: goto label_3148e0;
        case 0x3148e4u: goto label_3148e4;
        case 0x3148e8u: goto label_3148e8;
        case 0x3148ecu: goto label_3148ec;
        case 0x3148f0u: goto label_3148f0;
        case 0x3148f4u: goto label_3148f4;
        case 0x3148f8u: goto label_3148f8;
        case 0x3148fcu: goto label_3148fc;
        case 0x314900u: goto label_314900;
        case 0x314904u: goto label_314904;
        case 0x314908u: goto label_314908;
        case 0x31490cu: goto label_31490c;
        case 0x314910u: goto label_314910;
        case 0x314914u: goto label_314914;
        case 0x314918u: goto label_314918;
        case 0x31491cu: goto label_31491c;
        case 0x314920u: goto label_314920;
        case 0x314924u: goto label_314924;
        case 0x314928u: goto label_314928;
        case 0x31492cu: goto label_31492c;
        case 0x314930u: goto label_314930;
        case 0x314934u: goto label_314934;
        case 0x314938u: goto label_314938;
        case 0x31493cu: goto label_31493c;
        case 0x314940u: goto label_314940;
        case 0x314944u: goto label_314944;
        case 0x314948u: goto label_314948;
        case 0x31494cu: goto label_31494c;
        case 0x314950u: goto label_314950;
        case 0x314954u: goto label_314954;
        case 0x314958u: goto label_314958;
        case 0x31495cu: goto label_31495c;
        case 0x314960u: goto label_314960;
        case 0x314964u: goto label_314964;
        case 0x314968u: goto label_314968;
        case 0x31496cu: goto label_31496c;
        case 0x314970u: goto label_314970;
        case 0x314974u: goto label_314974;
        case 0x314978u: goto label_314978;
        case 0x31497cu: goto label_31497c;
        case 0x314980u: goto label_314980;
        case 0x314984u: goto label_314984;
        case 0x314988u: goto label_314988;
        case 0x31498cu: goto label_31498c;
        case 0x314990u: goto label_314990;
        case 0x314994u: goto label_314994;
        case 0x314998u: goto label_314998;
        case 0x31499cu: goto label_31499c;
        case 0x3149a0u: goto label_3149a0;
        case 0x3149a4u: goto label_3149a4;
        case 0x3149a8u: goto label_3149a8;
        case 0x3149acu: goto label_3149ac;
        case 0x3149b0u: goto label_3149b0;
        case 0x3149b4u: goto label_3149b4;
        case 0x3149b8u: goto label_3149b8;
        case 0x3149bcu: goto label_3149bc;
        case 0x3149c0u: goto label_3149c0;
        case 0x3149c4u: goto label_3149c4;
        case 0x3149c8u: goto label_3149c8;
        case 0x3149ccu: goto label_3149cc;
        case 0x3149d0u: goto label_3149d0;
        case 0x3149d4u: goto label_3149d4;
        case 0x3149d8u: goto label_3149d8;
        case 0x3149dcu: goto label_3149dc;
        case 0x3149e0u: goto label_3149e0;
        case 0x3149e4u: goto label_3149e4;
        case 0x3149e8u: goto label_3149e8;
        case 0x3149ecu: goto label_3149ec;
        case 0x3149f0u: goto label_3149f0;
        case 0x3149f4u: goto label_3149f4;
        case 0x3149f8u: goto label_3149f8;
        case 0x3149fcu: goto label_3149fc;
        case 0x314a00u: goto label_314a00;
        case 0x314a04u: goto label_314a04;
        case 0x314a08u: goto label_314a08;
        case 0x314a0cu: goto label_314a0c;
        case 0x314a10u: goto label_314a10;
        case 0x314a14u: goto label_314a14;
        case 0x314a18u: goto label_314a18;
        case 0x314a1cu: goto label_314a1c;
        case 0x314a20u: goto label_314a20;
        case 0x314a24u: goto label_314a24;
        case 0x314a28u: goto label_314a28;
        case 0x314a2cu: goto label_314a2c;
        case 0x314a30u: goto label_314a30;
        case 0x314a34u: goto label_314a34;
        case 0x314a38u: goto label_314a38;
        case 0x314a3cu: goto label_314a3c;
        case 0x314a40u: goto label_314a40;
        case 0x314a44u: goto label_314a44;
        case 0x314a48u: goto label_314a48;
        case 0x314a4cu: goto label_314a4c;
        case 0x314a50u: goto label_314a50;
        case 0x314a54u: goto label_314a54;
        case 0x314a58u: goto label_314a58;
        case 0x314a5cu: goto label_314a5c;
        case 0x314a60u: goto label_314a60;
        case 0x314a64u: goto label_314a64;
        case 0x314a68u: goto label_314a68;
        case 0x314a6cu: goto label_314a6c;
        case 0x314a70u: goto label_314a70;
        case 0x314a74u: goto label_314a74;
        case 0x314a78u: goto label_314a78;
        case 0x314a7cu: goto label_314a7c;
        case 0x314a80u: goto label_314a80;
        case 0x314a84u: goto label_314a84;
        case 0x314a88u: goto label_314a88;
        case 0x314a8cu: goto label_314a8c;
        case 0x314a90u: goto label_314a90;
        case 0x314a94u: goto label_314a94;
        case 0x314a98u: goto label_314a98;
        case 0x314a9cu: goto label_314a9c;
        case 0x314aa0u: goto label_314aa0;
        case 0x314aa4u: goto label_314aa4;
        case 0x314aa8u: goto label_314aa8;
        case 0x314aacu: goto label_314aac;
        case 0x314ab0u: goto label_314ab0;
        case 0x314ab4u: goto label_314ab4;
        case 0x314ab8u: goto label_314ab8;
        case 0x314abcu: goto label_314abc;
        case 0x314ac0u: goto label_314ac0;
        case 0x314ac4u: goto label_314ac4;
        case 0x314ac8u: goto label_314ac8;
        case 0x314accu: goto label_314acc;
        case 0x314ad0u: goto label_314ad0;
        case 0x314ad4u: goto label_314ad4;
        case 0x314ad8u: goto label_314ad8;
        case 0x314adcu: goto label_314adc;
        case 0x314ae0u: goto label_314ae0;
        case 0x314ae4u: goto label_314ae4;
        case 0x314ae8u: goto label_314ae8;
        case 0x314aecu: goto label_314aec;
        case 0x314af0u: goto label_314af0;
        case 0x314af4u: goto label_314af4;
        case 0x314af8u: goto label_314af8;
        case 0x314afcu: goto label_314afc;
        case 0x314b00u: goto label_314b00;
        case 0x314b04u: goto label_314b04;
        case 0x314b08u: goto label_314b08;
        case 0x314b0cu: goto label_314b0c;
        case 0x314b10u: goto label_314b10;
        case 0x314b14u: goto label_314b14;
        case 0x314b18u: goto label_314b18;
        case 0x314b1cu: goto label_314b1c;
        case 0x314b20u: goto label_314b20;
        case 0x314b24u: goto label_314b24;
        case 0x314b28u: goto label_314b28;
        case 0x314b2cu: goto label_314b2c;
        case 0x314b30u: goto label_314b30;
        case 0x314b34u: goto label_314b34;
        case 0x314b38u: goto label_314b38;
        case 0x314b3cu: goto label_314b3c;
        case 0x314b40u: goto label_314b40;
        case 0x314b44u: goto label_314b44;
        case 0x314b48u: goto label_314b48;
        case 0x314b4cu: goto label_314b4c;
        case 0x314b50u: goto label_314b50;
        case 0x314b54u: goto label_314b54;
        case 0x314b58u: goto label_314b58;
        case 0x314b5cu: goto label_314b5c;
        case 0x314b60u: goto label_314b60;
        case 0x314b64u: goto label_314b64;
        case 0x314b68u: goto label_314b68;
        case 0x314b6cu: goto label_314b6c;
        case 0x314b70u: goto label_314b70;
        case 0x314b74u: goto label_314b74;
        case 0x314b78u: goto label_314b78;
        case 0x314b7cu: goto label_314b7c;
        case 0x314b80u: goto label_314b80;
        case 0x314b84u: goto label_314b84;
        case 0x314b88u: goto label_314b88;
        case 0x314b8cu: goto label_314b8c;
        case 0x314b90u: goto label_314b90;
        case 0x314b94u: goto label_314b94;
        case 0x314b98u: goto label_314b98;
        case 0x314b9cu: goto label_314b9c;
        case 0x314ba0u: goto label_314ba0;
        case 0x314ba4u: goto label_314ba4;
        case 0x314ba8u: goto label_314ba8;
        case 0x314bacu: goto label_314bac;
        case 0x314bb0u: goto label_314bb0;
        case 0x314bb4u: goto label_314bb4;
        case 0x314bb8u: goto label_314bb8;
        case 0x314bbcu: goto label_314bbc;
        case 0x314bc0u: goto label_314bc0;
        case 0x314bc4u: goto label_314bc4;
        case 0x314bc8u: goto label_314bc8;
        case 0x314bccu: goto label_314bcc;
        case 0x314bd0u: goto label_314bd0;
        case 0x314bd4u: goto label_314bd4;
        case 0x314bd8u: goto label_314bd8;
        case 0x314bdcu: goto label_314bdc;
        case 0x314be0u: goto label_314be0;
        case 0x314be4u: goto label_314be4;
        case 0x314be8u: goto label_314be8;
        case 0x314becu: goto label_314bec;
        case 0x314bf0u: goto label_314bf0;
        case 0x314bf4u: goto label_314bf4;
        case 0x314bf8u: goto label_314bf8;
        case 0x314bfcu: goto label_314bfc;
        case 0x314c00u: goto label_314c00;
        case 0x314c04u: goto label_314c04;
        case 0x314c08u: goto label_314c08;
        case 0x314c0cu: goto label_314c0c;
        case 0x314c10u: goto label_314c10;
        case 0x314c14u: goto label_314c14;
        case 0x314c18u: goto label_314c18;
        case 0x314c1cu: goto label_314c1c;
        case 0x314c20u: goto label_314c20;
        case 0x314c24u: goto label_314c24;
        case 0x314c28u: goto label_314c28;
        case 0x314c2cu: goto label_314c2c;
        case 0x314c30u: goto label_314c30;
        case 0x314c34u: goto label_314c34;
        case 0x314c38u: goto label_314c38;
        case 0x314c3cu: goto label_314c3c;
        case 0x314c40u: goto label_314c40;
        case 0x314c44u: goto label_314c44;
        case 0x314c48u: goto label_314c48;
        case 0x314c4cu: goto label_314c4c;
        case 0x314c50u: goto label_314c50;
        case 0x314c54u: goto label_314c54;
        case 0x314c58u: goto label_314c58;
        case 0x314c5cu: goto label_314c5c;
        case 0x314c60u: goto label_314c60;
        case 0x314c64u: goto label_314c64;
        case 0x314c68u: goto label_314c68;
        case 0x314c6cu: goto label_314c6c;
        case 0x314c70u: goto label_314c70;
        case 0x314c74u: goto label_314c74;
        case 0x314c78u: goto label_314c78;
        case 0x314c7cu: goto label_314c7c;
        case 0x314c80u: goto label_314c80;
        case 0x314c84u: goto label_314c84;
        case 0x314c88u: goto label_314c88;
        case 0x314c8cu: goto label_314c8c;
        case 0x314c90u: goto label_314c90;
        case 0x314c94u: goto label_314c94;
        case 0x314c98u: goto label_314c98;
        case 0x314c9cu: goto label_314c9c;
        case 0x314ca0u: goto label_314ca0;
        case 0x314ca4u: goto label_314ca4;
        case 0x314ca8u: goto label_314ca8;
        case 0x314cacu: goto label_314cac;
        case 0x314cb0u: goto label_314cb0;
        case 0x314cb4u: goto label_314cb4;
        case 0x314cb8u: goto label_314cb8;
        case 0x314cbcu: goto label_314cbc;
        case 0x314cc0u: goto label_314cc0;
        case 0x314cc4u: goto label_314cc4;
        case 0x314cc8u: goto label_314cc8;
        case 0x314cccu: goto label_314ccc;
        case 0x314cd0u: goto label_314cd0;
        case 0x314cd4u: goto label_314cd4;
        case 0x314cd8u: goto label_314cd8;
        case 0x314cdcu: goto label_314cdc;
        case 0x314ce0u: goto label_314ce0;
        case 0x314ce4u: goto label_314ce4;
        case 0x314ce8u: goto label_314ce8;
        case 0x314cecu: goto label_314cec;
        case 0x314cf0u: goto label_314cf0;
        case 0x314cf4u: goto label_314cf4;
        case 0x314cf8u: goto label_314cf8;
        case 0x314cfcu: goto label_314cfc;
        case 0x314d00u: goto label_314d00;
        case 0x314d04u: goto label_314d04;
        case 0x314d08u: goto label_314d08;
        case 0x314d0cu: goto label_314d0c;
        case 0x314d10u: goto label_314d10;
        case 0x314d14u: goto label_314d14;
        case 0x314d18u: goto label_314d18;
        case 0x314d1cu: goto label_314d1c;
        case 0x314d20u: goto label_314d20;
        case 0x314d24u: goto label_314d24;
        case 0x314d28u: goto label_314d28;
        case 0x314d2cu: goto label_314d2c;
        case 0x314d30u: goto label_314d30;
        case 0x314d34u: goto label_314d34;
        case 0x314d38u: goto label_314d38;
        case 0x314d3cu: goto label_314d3c;
        case 0x314d40u: goto label_314d40;
        case 0x314d44u: goto label_314d44;
        case 0x314d48u: goto label_314d48;
        case 0x314d4cu: goto label_314d4c;
        case 0x314d50u: goto label_314d50;
        case 0x314d54u: goto label_314d54;
        case 0x314d58u: goto label_314d58;
        case 0x314d5cu: goto label_314d5c;
        case 0x314d60u: goto label_314d60;
        case 0x314d64u: goto label_314d64;
        case 0x314d68u: goto label_314d68;
        case 0x314d6cu: goto label_314d6c;
        case 0x314d70u: goto label_314d70;
        case 0x314d74u: goto label_314d74;
        case 0x314d78u: goto label_314d78;
        case 0x314d7cu: goto label_314d7c;
        case 0x314d80u: goto label_314d80;
        case 0x314d84u: goto label_314d84;
        case 0x314d88u: goto label_314d88;
        case 0x314d8cu: goto label_314d8c;
        case 0x314d90u: goto label_314d90;
        case 0x314d94u: goto label_314d94;
        case 0x314d98u: goto label_314d98;
        case 0x314d9cu: goto label_314d9c;
        case 0x314da0u: goto label_314da0;
        case 0x314da4u: goto label_314da4;
        case 0x314da8u: goto label_314da8;
        case 0x314dacu: goto label_314dac;
        case 0x314db0u: goto label_314db0;
        case 0x314db4u: goto label_314db4;
        case 0x314db8u: goto label_314db8;
        case 0x314dbcu: goto label_314dbc;
        case 0x314dc0u: goto label_314dc0;
        case 0x314dc4u: goto label_314dc4;
        case 0x314dc8u: goto label_314dc8;
        case 0x314dccu: goto label_314dcc;
        case 0x314dd0u: goto label_314dd0;
        case 0x314dd4u: goto label_314dd4;
        case 0x314dd8u: goto label_314dd8;
        case 0x314ddcu: goto label_314ddc;
        case 0x314de0u: goto label_314de0;
        case 0x314de4u: goto label_314de4;
        case 0x314de8u: goto label_314de8;
        case 0x314decu: goto label_314dec;
        case 0x314df0u: goto label_314df0;
        case 0x314df4u: goto label_314df4;
        case 0x314df8u: goto label_314df8;
        case 0x314dfcu: goto label_314dfc;
        case 0x314e00u: goto label_314e00;
        case 0x314e04u: goto label_314e04;
        case 0x314e08u: goto label_314e08;
        case 0x314e0cu: goto label_314e0c;
        case 0x314e10u: goto label_314e10;
        case 0x314e14u: goto label_314e14;
        case 0x314e18u: goto label_314e18;
        case 0x314e1cu: goto label_314e1c;
        case 0x314e20u: goto label_314e20;
        case 0x314e24u: goto label_314e24;
        case 0x314e28u: goto label_314e28;
        case 0x314e2cu: goto label_314e2c;
        case 0x314e30u: goto label_314e30;
        default: break;
    }

    ctx->pc = 0x3147d0u;

label_3147d0:
    // 0x3147d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x3147d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_3147d4:
    // 0x3147d4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x3147d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_3147d8:
    // 0x3147d8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x3147d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_3147dc:
    // 0x3147dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3147dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3147e0:
    // 0x3147e0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x3147e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_3147e4:
    // 0x3147e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3147e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3147e8:
    // 0x3147e8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x3147e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_3147ec:
    // 0x3147ec: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x3147ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_3147f0:
    // 0x3147f0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x3147f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_3147f4:
    // 0x3147f4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x3147f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_3147f8:
    // 0x3147f8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3147f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_3147fc:
    // 0x3147fc: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x3147fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
label_314800:
    // 0x314800: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x314800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_314804:
    // 0x314804: 0xc0b614a  jal         func_2D8528
label_314808:
    if (ctx->pc == 0x314808u) {
        ctx->pc = 0x314808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314804u;
        // 0x314808: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31480Cu;
        goto label_31480c;
    }
    ctx->pc = 0x314804u;
    SET_GPR_U32(ctx, 31, 0x31480Cu);
    ctx->pc = 0x314808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314804u;
    // 0x314808: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x314804u, 0x31480Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31480Cu;
label_31480c:
    // 0x31480c: 0xc0bc364  jal         func_2F0D90
label_314810:
    if (ctx->pc == 0x314810u) {
        ctx->pc = 0x314810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31480Cu;
        // 0x314810: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314814u;
        goto label_314814;
    }
    ctx->pc = 0x31480Cu;
    SET_GPR_U32(ctx, 31, 0x314814u);
    ctx->pc = 0x314810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31480Cu;
    // 0x314810: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x31480Cu, 0x314814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314814u;
label_314814:
    // 0x314814: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_314818:
    if (ctx->pc == 0x314818u) {
        ctx->pc = 0x314818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314814u;
        // 0x314818: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31481Cu;
        goto label_31481c;
    }
    ctx->pc = 0x314814u;
    {
        const bool branch_taken_0x314814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x314818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314814u;
        // 0x314818: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314814) {
            ctx->pc = 0x314834u;
            goto label_314834;
        }
    }
    ctx->pc = 0x31481Cu;
label_31481c:
    // 0x31481c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x31481cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_314820:
    // 0x314820: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x314820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314824:
    // 0x314824: 0xc0bc4c6  jal         func_2F1318
label_314828:
    if (ctx->pc == 0x314828u) {
        ctx->pc = 0x314828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314824u;
        // 0x314828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31482Cu;
        goto label_31482c;
    }
    ctx->pc = 0x314824u;
    SET_GPR_U32(ctx, 31, 0x31482Cu);
    ctx->pc = 0x314828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314824u;
    // 0x314828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x314824u, 0x31482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31482Cu;
label_31482c:
    // 0x31482c: 0x10000175  b           . + 4 + (0x175 << 2)
label_314830:
    if (ctx->pc == 0x314830u) {
        ctx->pc = 0x314830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31482Cu;
        // 0x314830: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314834u;
        goto label_314834;
    }
    ctx->pc = 0x31482Cu;
    {
        const bool branch_taken_0x31482c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31482Cu;
        // 0x314830: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31482c) {
            ctx->pc = 0x314E04u;
            goto label_314e04;
        }
    }
    ctx->pc = 0x314834u;
label_314834:
    // 0x314834: 0x1a000172  blez        $s0, . + 4 + (0x172 << 2)
label_314838:
    if (ctx->pc == 0x314838u) {
        ctx->pc = 0x314838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314834u;
        // 0x314838: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31483Cu;
        goto label_31483c;
    }
    ctx->pc = 0x314834u;
    {
        const bool branch_taken_0x314834 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x314838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314834u;
        // 0x314838: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314834) {
            ctx->pc = 0x314E00u;
            goto label_314e00;
        }
    }
    ctx->pc = 0x31483Cu;
label_31483c:
    // 0x31483c: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x31483cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_314840:
    // 0x314840: 0x96c22cc8  lhu         $v0, 0x2CC8($s6)
    ctx->pc = 0x314840u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 11464)));
label_314844:
    // 0x314844: 0x26333148  addiu       $s3, $s1, 0x3148
    ctx->pc = 0x314844u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 12616));
label_314848:
    // 0x314848: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x314848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_31484c:
    // 0x31484c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31484cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_314850:
    // 0x314850: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x314850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_314854:
    // 0x314854: 0x8e233148  lw          $v1, 0x3148($s1)
    ctx->pc = 0x314854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_314858:
    // 0x314858: 0xa6c22cc8  sh          $v0, 0x2CC8($s6)
    ctx->pc = 0x314858u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 11464), (uint16_t)GPR_U32(ctx, 2));
label_31485c:
    // 0x31485c: 0x3c17000f  lui         $s7, 0xF
    ctx->pc = 0x31485cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)15 << 16));
label_314860:
    // 0x314860: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x314860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_314864:
    // 0x314864: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_314868:
    // 0x314868: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x314868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_31486c:
    // 0x31486c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31486cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_314870:
    // 0x314870: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x314870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_314874:
    // 0x314874: 0x36f7423f  ori         $s7, $s7, 0x423F
    ctx->pc = 0x314874u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)16959);
label_314878:
    // 0x314878: 0xc0c5c68  jal         func_3171A0
label_31487c:
    if (ctx->pc == 0x31487Cu) {
        ctx->pc = 0x31487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314878u;
        // 0x31487c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314880u;
        goto label_314880;
    }
    ctx->pc = 0x314878u;
    SET_GPR_U32(ctx, 31, 0x314880u);
    ctx->pc = 0x31487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314878u;
    // 0x31487c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x314878u, 0x314880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314880u;
label_314880:
    // 0x314880: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x314880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_314884:
    // 0x314884: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_314888:
    if (ctx->pc == 0x314888u) {
        ctx->pc = 0x314888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314884u;
        // 0x314888: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31488Cu;
        goto label_31488c;
    }
    ctx->pc = 0x314884u;
    {
        const bool branch_taken_0x314884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314884) {
            ctx->pc = 0x314888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314884u;
            // 0x314888: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3148B0u;
            goto label_3148b0;
        }
    }
    ctx->pc = 0x31488Cu;
label_31488c:
    // 0x31488c: 0x8e223148  lw          $v0, 0x3148($s1)
    ctx->pc = 0x31488cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_314890:
    // 0x314890: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x314890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_314894:
    // 0x314894: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314898:
    // 0x314898: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x314898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_31489c:
    // 0x31489c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31489cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3148a0:
    // 0x3148a0: 0xc0c5b7a  jal         func_316DE8
label_3148a4:
    if (ctx->pc == 0x3148A4u) {
        ctx->pc = 0x3148A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148A0u;
        // 0x3148a4: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3148A8u;
        goto label_3148a8;
    }
    ctx->pc = 0x3148A0u;
    SET_GPR_U32(ctx, 31, 0x3148A8u);
    ctx->pc = 0x3148A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3148A0u;
    // 0x3148a4: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3148A0u, 0x3148A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3148A8u;
label_3148a8:
    // 0x3148a8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3148a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3148ac:
    // 0x3148ac: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3148acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3148b0:
    // 0x3148b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3148b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3148b4:
    // 0x3148b4: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x3148b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_3148b8:
    // 0x3148b8: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_3148bc:
    if (ctx->pc == 0x3148BCu) {
        ctx->pc = 0x3148BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148B8u;
        // 0x3148bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3148C0u;
        goto label_3148c0;
    }
    ctx->pc = 0x3148B8u;
    {
        const bool branch_taken_0x3148b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x3148BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148B8u;
        // 0x3148bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3148b8) {
            ctx->pc = 0x3148C4u;
            goto label_3148c4;
        }
    }
    ctx->pc = 0x3148C0u;
label_3148c0:
    // 0x3148c0: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x3148c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3148c4:
    // 0x3148c4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3148c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3148c8:
    // 0x3148c8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3148c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3148cc:
    // 0x3148cc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x3148ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_3148d0:
    // 0x3148d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3148d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3148d4:
    // 0x3148d4: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x3148d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_3148d8:
    // 0x3148d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3148d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3148dc:
    // 0x3148dc: 0x94840002  lhu         $a0, 0x2($a0)
    ctx->pc = 0x3148dcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_3148e0:
    // 0x3148e0: 0x14800089  bnez        $a0, . + 4 + (0x89 << 2)
label_3148e4:
    if (ctx->pc == 0x3148E4u) {
        ctx->pc = 0x3148E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148E0u;
        // 0x3148e4: 0xafa40048  sw          $a0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3148E8u;
        goto label_3148e8;
    }
    ctx->pc = 0x3148E0u;
    {
        const bool branch_taken_0x3148e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3148E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148E0u;
        // 0x3148e4: 0xafa40048  sw          $a0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3148e0) {
            ctx->pc = 0x314B08u;
            goto label_314b08;
        }
    }
    ctx->pc = 0x3148E8u;
label_3148e8:
    // 0x3148e8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3148e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3148ec:
    // 0x3148ec: 0x97182a  slt         $v1, $a0, $s7
    ctx->pc = 0x3148ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_3148f0:
    // 0x3148f0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3148f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3148f4:
    // 0x3148f4: 0x1060012c  beqz        $v1, . + 4 + (0x12C << 2)
label_3148f8:
    if (ctx->pc == 0x3148F8u) {
        ctx->pc = 0x3148F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148F4u;
        // 0x3148f8: 0x24520008  addiu       $s2, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3148FCu;
        goto label_3148fc;
    }
    ctx->pc = 0x3148F4u;
    {
        const bool branch_taken_0x3148f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3148F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148F4u;
        // 0x3148f8: 0x24520008  addiu       $s2, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3148f4) {
            ctx->pc = 0x314DA8u;
            goto label_314da8;
        }
    }
    ctx->pc = 0x3148FCu;
label_3148fc:
    // 0x3148fc: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x3148fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_314900:
    // 0x314900: 0x27b50040  addiu       $s5, $sp, 0x40
    ctx->pc = 0x314900u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_314904:
    // 0x314904: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x314904u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_314908:
    // 0x314908: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
label_31490c:
    if (ctx->pc == 0x31490Cu) {
        ctx->pc = 0x31490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314908u;
        // 0x31490c: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314910u;
        goto label_314910;
    }
    ctx->pc = 0x314908u;
    {
        const bool branch_taken_0x314908 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x31490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314908u;
        // 0x31490c: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314908) {
            ctx->pc = 0x31491Cu;
            goto label_31491c;
        }
    }
    ctx->pc = 0x314910u;
label_314910:
    // 0x314910: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x314910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_314914:
    // 0x314914: 0x10000026  b           . + 4 + (0x26 << 2)
label_314918:
    if (ctx->pc == 0x314918u) {
        ctx->pc = 0x314918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314914u;
        // 0x314918: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31491Cu;
        goto label_31491c;
    }
    ctx->pc = 0x314914u;
    {
        const bool branch_taken_0x314914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314914u;
        // 0x314918: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314914) {
            ctx->pc = 0x3149B0u;
            goto label_3149b0;
        }
    }
    ctx->pc = 0x31491Cu;
label_31491c:
    // 0x31491c: 0x308300e0  andi        $v1, $a0, 0xE0
    ctx->pc = 0x31491cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)224);
label_314920:
    // 0x314920: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x314920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_314924:
    // 0x314924: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_314928:
    if (ctx->pc == 0x314928u) {
        ctx->pc = 0x314928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314924u;
        // 0x314928: 0x308300f0  andi        $v1, $a0, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31492Cu;
        goto label_31492c;
    }
    ctx->pc = 0x314924u;
    {
        const bool branch_taken_0x314924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x314928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314924u;
        // 0x314928: 0x308300f0  andi        $v1, $a0, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x314924) {
            ctx->pc = 0x314948u;
            goto label_314948;
        }
    }
    ctx->pc = 0x31492Cu;
label_31492c:
    // 0x31492c: 0x3082001f  andi        $v0, $a0, 0x1F
    ctx->pc = 0x31492cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
label_314930:
    // 0x314930: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x314930u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_314934:
    // 0x314934: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x314934u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_314938:
    // 0x314938: 0x26440002  addiu       $a0, $s2, 0x2
    ctx->pc = 0x314938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
label_31493c:
    // 0x31493c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x31493cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_314940:
    // 0x314940: 0x1000001b  b           . + 4 + (0x1B << 2)
label_314944:
    if (ctx->pc == 0x314944u) {
        ctx->pc = 0x314944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314940u;
        // 0x314944: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314948u;
        goto label_314948;
    }
    ctx->pc = 0x314940u;
    {
        const bool branch_taken_0x314940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314940u;
        // 0x314944: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314940) {
            ctx->pc = 0x3149B0u;
            goto label_3149b0;
        }
    }
    ctx->pc = 0x314948u;
label_314948:
    // 0x314948: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x314948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
label_31494c:
    // 0x31494c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_314950:
    if (ctx->pc == 0x314950u) {
        ctx->pc = 0x314950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31494Cu;
        // 0x314950: 0x92430001  lbu         $v1, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314954u;
        goto label_314954;
    }
    ctx->pc = 0x31494Cu;
    {
        const bool branch_taken_0x31494c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x314950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31494Cu;
        // 0x314950: 0x92430001  lbu         $v1, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31494c) {
            ctx->pc = 0x31497Cu;
            goto label_31497c;
        }
    }
    ctx->pc = 0x314954u;
label_314954:
    // 0x314954: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x314954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_314958:
    // 0x314958: 0x92460002  lbu         $a2, 0x2($s2)
    ctx->pc = 0x314958u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_31495c:
    // 0x31495c: 0x22b00  sll         $a1, $v0, 12
    ctx->pc = 0x31495cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
label_314960:
    // 0x314960: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x314960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_314964:
    // 0x314964: 0x26440003  addiu       $a0, $s2, 0x3
    ctx->pc = 0x314964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
label_314968:
    // 0x314968: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x314968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_31496c:
    // 0x31496c: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x31496cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_314970:
    // 0x314970: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x314970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_314974:
    // 0x314974: 0x1000000e  b           . + 4 + (0xE << 2)
label_314978:
    if (ctx->pc == 0x314978u) {
        ctx->pc = 0x314978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314974u;
        // 0x314978: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31497Cu;
        goto label_31497c;
    }
    ctx->pc = 0x314974u;
    {
        const bool branch_taken_0x314974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314974u;
        // 0x314978: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314974) {
            ctx->pc = 0x3149B0u;
            goto label_3149b0;
        }
    }
    ctx->pc = 0x31497Cu;
label_31497c:
    // 0x31497c: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x31497cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_314980:
    // 0x314980: 0x92460002  lbu         $a2, 0x2($s2)
    ctx->pc = 0x314980u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_314984:
    // 0x314984: 0x22c80  sll         $a1, $v0, 18
    ctx->pc = 0x314984u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 18));
label_314988:
    // 0x314988: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x314988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_31498c:
    // 0x31498c: 0x92440003  lbu         $a0, 0x3($s2)
    ctx->pc = 0x31498cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
label_314990:
    // 0x314990: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x314990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_314994:
    // 0x314994: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x314994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_314998:
    // 0x314998: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x314998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_31499c:
    // 0x31499c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x31499cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_3149a0:
    // 0x3149a0: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x3149a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_3149a4:
    // 0x3149a4: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x3149a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_3149a8:
    // 0x3149a8: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x3149a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_3149ac:
    // 0x3149ac: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x3149acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_3149b0:
    // 0x3149b0: 0xaea50000  sw          $a1, 0x0($s5)
    ctx->pc = 0x3149b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 5));
label_3149b4:
    // 0x3149b4: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x3149b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3149b8:
    // 0x3149b8: 0x10a000fb  beqz        $a1, . + 4 + (0xFB << 2)
label_3149bc:
    if (ctx->pc == 0x3149BCu) {
        ctx->pc = 0x3149BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149B8u;
        // 0x3149bc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3149C0u;
        goto label_3149c0;
    }
    ctx->pc = 0x3149B8u;
    {
        const bool branch_taken_0x3149b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3149BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149B8u;
        // 0x3149bc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3149b8) {
            ctx->pc = 0x314DA8u;
            goto label_314da8;
        }
    }
    ctx->pc = 0x3149C0u;
label_3149c0:
    // 0x3149c0: 0x96832cc8  lhu         $v1, 0x2CC8($s4)
    ctx->pc = 0x3149c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 11464)));
label_3149c4:
    // 0x3149c4: 0x26822cc8  addiu       $v0, $s4, 0x2CC8
    ctx->pc = 0x3149c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 11464));
label_3149c8:
    // 0x3149c8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3149c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3149cc:
    // 0x3149cc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3149ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3149d0:
    // 0x3149d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3149d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3149d4:
    // 0x3149d4: 0xc0c8130  jal         func_3204C0
label_3149d8:
    if (ctx->pc == 0x3149D8u) {
        ctx->pc = 0x3149D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149D4u;
        // 0x3149d8: 0xa6832cc8  sh          $v1, 0x2CC8($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3149DCu;
        goto label_3149dc;
    }
    ctx->pc = 0x3149D4u;
    SET_GPR_U32(ctx, 31, 0x3149DCu);
    ctx->pc = 0x3149D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3149D4u;
    // 0x3149d8: 0xa6832cc8  sh          $v1, 0x2CC8($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3204C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3204C0u, 0x3149D4u, 0x3149DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3149DCu;
label_3149dc:
    // 0x3149dc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3149dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3149e0:
    // 0x3149e0: 0x8cf12ce0  lw          $s1, 0x2CE0($a3)
    ctx->pc = 0x3149e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_3149e4:
    // 0x3149e4: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
label_3149e8:
    if (ctx->pc == 0x3149E8u) {
        ctx->pc = 0x3149E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149E4u;
        // 0x3149e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3149ECu;
        goto label_3149ec;
    }
    ctx->pc = 0x3149E4u;
    {
        const bool branch_taken_0x3149e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3149E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149E4u;
        // 0x3149e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3149e4) {
            ctx->pc = 0x314A6Cu;
            goto label_314a6c;
        }
    }
    ctx->pc = 0x3149ECu;
label_3149ec:
    // 0x3149ec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3149ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3149f0:
    // 0x3149f0: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3149f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3149f4:
    // 0x3149f4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3149f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3149f8:
    // 0x3149f8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3149f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3149fc:
    // 0x3149fc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3149fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_314a00:
    // 0x314a00: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x314a00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_314a04:
    // 0x314a04: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x314a04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_314a08:
    // 0x314a08: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x314a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_314a0c:
    // 0x314a0c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x314a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_314a10:
    // 0x314a10: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314a10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314a14:
    // 0x314a14: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_314a18:
    if (ctx->pc == 0x314A18u) {
        ctx->pc = 0x314A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A14u;
        // 0x314a18: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A1Cu;
        goto label_314a1c;
    }
    ctx->pc = 0x314A14u;
    {
        const bool branch_taken_0x314a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314a14) {
            ctx->pc = 0x314A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314A14u;
            // 0x314a18: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314A30u;
            goto label_314a30;
        }
    }
    ctx->pc = 0x314A1Cu;
label_314a1c:
    // 0x314a1c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x314a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_314a20:
    // 0x314a20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x314a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_314a24:
    // 0x314a24: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x314a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_314a28:
    // 0x314a28: 0x10000006  b           . + 4 + (0x6 << 2)
label_314a2c:
    if (ctx->pc == 0x314A2Cu) {
        ctx->pc = 0x314A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A28u;
        // 0x314a2c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A30u;
        goto label_314a30;
    }
    ctx->pc = 0x314A28u;
    {
        const bool branch_taken_0x314a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A28u;
        // 0x314a2c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314a28) {
            ctx->pc = 0x314A44u;
            goto label_314a44;
        }
    }
    ctx->pc = 0x314A30u;
label_314a30:
    // 0x314a30: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x314a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_314a34:
    // 0x314a34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x314a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_314a38:
    // 0x314a38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x314a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_314a3c:
    // 0x314a3c: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x314a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_314a40:
    // 0x314a40: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x314a40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_314a44:
    // 0x314a44: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x314a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_314a48:
    // 0x314a48: 0xc0c9d22  jal         func_327488
label_314a4c:
    if (ctx->pc == 0x314A4Cu) {
        ctx->pc = 0x314A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A48u;
        // 0x314a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A50u;
        goto label_314a50;
    }
    ctx->pc = 0x314A48u;
    SET_GPR_U32(ctx, 31, 0x314A50u);
    ctx->pc = 0x314A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A48u;
    // 0x314a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x314A48u, 0x314A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A50u;
label_314a50:
    // 0x314a50: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_314a54:
    if (ctx->pc == 0x314A54u) {
        ctx->pc = 0x314A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A50u;
        // 0x314a54: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A58u;
        goto label_314a58;
    }
    ctx->pc = 0x314A50u;
    {
        const bool branch_taken_0x314a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314a50) {
            ctx->pc = 0x314A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314A50u;
            // 0x314a54: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314A8Cu;
            goto label_314a8c;
        }
    }
    ctx->pc = 0x314A58u;
label_314a58:
    // 0x314a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x314a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_314a5c:
    // 0x314a5c: 0xc0c7c90  jal         func_31F240
label_314a60:
    if (ctx->pc == 0x314A60u) {
        ctx->pc = 0x314A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A5Cu;
        // 0x314a60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A64u;
        goto label_314a64;
    }
    ctx->pc = 0x314A5Cu;
    SET_GPR_U32(ctx, 31, 0x314A64u);
    ctx->pc = 0x314A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A5Cu;
    // 0x314a60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x314A5Cu, 0x314A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A64u;
label_314a64:
    // 0x314a64: 0x10000009  b           . + 4 + (0x9 << 2)
label_314a68:
    if (ctx->pc == 0x314A68u) {
        ctx->pc = 0x314A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A64u;
        // 0x314a68: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A6Cu;
        goto label_314a6c;
    }
    ctx->pc = 0x314A64u;
    {
        const bool branch_taken_0x314a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A64u;
        // 0x314a68: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314a64) {
            ctx->pc = 0x314A8Cu;
            goto label_314a8c;
        }
    }
    ctx->pc = 0x314A6Cu;
label_314a6c:
    // 0x314a6c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x314a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_314a70:
    // 0x314a70: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x314a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_314a74:
    // 0x314a74: 0x40f809  jalr        $v0
label_314a78:
    if (ctx->pc == 0x314A78u) {
        ctx->pc = 0x314A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A74u;
        // 0x314a78: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A7Cu;
        goto label_314a7c;
    }
    ctx->pc = 0x314A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314A7Cu);
        ctx->pc = 0x314A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A74u;
        // 0x314a78: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314A74u, 0x314A7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314A7Cu;
label_314a7c:
    // 0x314a7c: 0xc0c4dba  jal         func_3136E8
label_314a80:
    if (ctx->pc == 0x314A80u) {
        ctx->pc = 0x314A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A7Cu;
        // 0x314a80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A84u;
        goto label_314a84;
    }
    ctx->pc = 0x314A7Cu;
    SET_GPR_U32(ctx, 31, 0x314A84u);
    ctx->pc = 0x314A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A7Cu;
    // 0x314a80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x314A7Cu, 0x314A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A84u;
label_314a84:
    // 0x314a84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x314a84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314a88:
    // 0x314a88: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x314a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_314a8c:
    // 0x314a8c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x314a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_314a90:
    // 0x314a90: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x314a90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_314a94:
    // 0x314a94: 0xc0c9d30  jal         func_3274C0
label_314a98:
    if (ctx->pc == 0x314A98u) {
        ctx->pc = 0x314A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A94u;
        // 0x314a98: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A9Cu;
        goto label_314a9c;
    }
    ctx->pc = 0x314A94u;
    SET_GPR_U32(ctx, 31, 0x314A9Cu);
    ctx->pc = 0x314A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A94u;
    // 0x314a98: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x314A94u, 0x314A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A9Cu;
label_314a9c:
    // 0x314a9c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x314a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_314aa0:
    // 0x314aa0: 0xc0c9d5e  jal         func_327578
label_314aa4:
    if (ctx->pc == 0x314AA4u) {
        ctx->pc = 0x314AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AA0u;
        // 0x314aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314AA8u;
        goto label_314aa8;
    }
    ctx->pc = 0x314AA0u;
    SET_GPR_U32(ctx, 31, 0x314AA8u);
    ctx->pc = 0x314AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314AA0u;
    // 0x314aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x314AA0u, 0x314AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314AA8u;
label_314aa8:
    // 0x314aa8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x314aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_314aac:
    // 0x314aac: 0xc0c9d42  jal         func_327508
label_314ab0:
    if (ctx->pc == 0x314AB0u) {
        ctx->pc = 0x314AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AACu;
        // 0x314ab0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314AB4u;
        goto label_314ab4;
    }
    ctx->pc = 0x314AACu;
    SET_GPR_U32(ctx, 31, 0x314AB4u);
    ctx->pc = 0x314AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314AACu;
    // 0x314ab0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x314AACu, 0x314AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314AB4u;
label_314ab4:
    // 0x314ab4: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x314ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_314ab8:
    // 0x314ab8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x314ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314abc:
    // 0x314abc: 0xc0bc4c6  jal         func_2F1318
label_314ac0:
    if (ctx->pc == 0x314AC0u) {
        ctx->pc = 0x314AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314ABCu;
        // 0x314ac0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314AC4u;
        goto label_314ac4;
    }
    ctx->pc = 0x314ABCu;
    SET_GPR_U32(ctx, 31, 0x314AC4u);
    ctx->pc = 0x314AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314ABCu;
    // 0x314ac0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x314ABCu, 0x314AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314AC4u;
label_314ac4:
    // 0x314ac4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x314ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_314ac8:
    // 0x314ac8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314ac8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314acc:
    // 0x314acc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314ad0:
    // 0x314ad0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314ad4:
    // 0x314ad4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314ad8:
    if (ctx->pc == 0x314AD8u) {
        ctx->pc = 0x314AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AD4u;
        // 0x314ad8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314ADCu;
        goto label_314adc;
    }
    ctx->pc = 0x314AD4u;
    {
        const bool branch_taken_0x314ad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AD4u;
        // 0x314ad8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314ad4) {
            ctx->pc = 0x314AF0u;
            goto label_314af0;
        }
    }
    ctx->pc = 0x314ADCu;
label_314adc:
    // 0x314adc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314ae0:
    // 0x314ae0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314ae4:
    // 0x314ae4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314ae8:
    // 0x314ae8: 0xa0f809  jalr        $a1
label_314aec:
    if (ctx->pc == 0x314AECu) {
        ctx->pc = 0x314AF0u;
        goto label_314af0;
    }
    ctx->pc = 0x314AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314AF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314AE8u, 0x314AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314AF0u;
label_314af0:
    // 0x314af0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x314af0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_314af4:
    // 0x314af4: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x314af4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_314af8:
    // 0x314af8: 0x5440ff83  bnel        $v0, $zero, . + 4 + (-0x7D << 2)
label_314afc:
    if (ctx->pc == 0x314AFCu) {
        ctx->pc = 0x314AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AF8u;
        // 0x314afc: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B00u;
        goto label_314b00;
    }
    ctx->pc = 0x314AF8u;
    {
        const bool branch_taken_0x314af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314af8) {
            ctx->pc = 0x314AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314AF8u;
            // 0x314afc: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_314908;
        }
    }
    ctx->pc = 0x314B00u;
label_314b00:
    // 0x314b00: 0x100000aa  b           . + 4 + (0xAA << 2)
label_314b04:
    if (ctx->pc == 0x314B04u) {
        ctx->pc = 0x314B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B00u;
        // 0x314b04: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B08u;
        goto label_314b08;
    }
    ctx->pc = 0x314B00u;
    {
        const bool branch_taken_0x314b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B00u;
        // 0x314b04: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b00) {
            ctx->pc = 0x314DACu;
            goto label_314dac;
        }
    }
    ctx->pc = 0x314B08u;
label_314b08:
    // 0x314b08: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x314b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314b0c:
    // 0x314b0c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x314b0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_314b10:
    // 0x314b10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x314b10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_314b14:
    // 0x314b14: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x314b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_314b18:
    // 0x314b18: 0x1ae000a3  blez        $s7, . + 4 + (0xA3 << 2)
label_314b1c:
    if (ctx->pc == 0x314B1Cu) {
        ctx->pc = 0x314B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B18u;
        // 0x314b1c: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B20u;
        goto label_314b20;
    }
    ctx->pc = 0x314B18u;
    {
        const bool branch_taken_0x314b18 = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x314B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B18u;
        // 0x314b1c: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b18) {
            ctx->pc = 0x314DA8u;
            goto label_314da8;
        }
    }
    ctx->pc = 0x314B20u;
label_314b20:
    // 0x314b20: 0x3c15bfff  lui         $s5, 0xBFFF
    ctx->pc = 0x314b20u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)49151 << 16));
label_314b24:
    // 0x314b24: 0x2c0f02d  daddu       $fp, $s6, $zero
    ctx->pc = 0x314b24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_314b28:
    // 0x314b28: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x314b28u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
label_314b2c:
    // 0x314b2c: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x314b2cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_314b30:
    // 0x314b30: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x314b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_314b34:
    // 0x314b34: 0x0  nop
    ctx->pc = 0x314b34u;
    // NOP
label_314b38:
    // 0x314b38: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x314b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_314b3c:
    // 0x314b3c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x314b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_314b40:
    // 0x314b40: 0xc0c7d0a  jal         func_31F428
label_314b44:
    if (ctx->pc == 0x314B44u) {
        ctx->pc = 0x314B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B40u;
        // 0x314b44: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B48u;
        goto label_314b48;
    }
    ctx->pc = 0x314B40u;
    SET_GPR_U32(ctx, 31, 0x314B48u);
    ctx->pc = 0x314B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314B40u;
    // 0x314b44: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F428u, 0x314B40u, 0x314B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314B48u;
label_314b48:
    // 0x314b48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x314b48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314b4c:
    // 0x314b4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x314b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_314b50:
    // 0x314b50: 0x1642004a  bne         $s2, $v0, . + 4 + (0x4A << 2)
label_314b54:
    if (ctx->pc == 0x314B54u) {
        ctx->pc = 0x314B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B50u;
        // 0x314b54: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B58u;
        goto label_314b58;
    }
    ctx->pc = 0x314B50u;
    {
        const bool branch_taken_0x314b50 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x314B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B50u;
        // 0x314b54: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b50) {
            ctx->pc = 0x314C7Cu;
            goto label_314c7c;
        }
    }
    ctx->pc = 0x314B58u;
label_314b58:
    // 0x314b58: 0x8c902ce0  lw          $s0, 0x2CE0($a0)
    ctx->pc = 0x314b58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11488)));
label_314b5c:
    // 0x314b5c: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
label_314b60:
    if (ctx->pc == 0x314B60u) {
        ctx->pc = 0x314B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B5Cu;
        // 0x314b60: 0x3c054000  lui         $a1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B64u;
        goto label_314b64;
    }
    ctx->pc = 0x314B5Cu;
    {
        const bool branch_taken_0x314b5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B5Cu;
        // 0x314b60: 0x3c054000  lui         $a1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b5c) {
            ctx->pc = 0x314BDCu;
            goto label_314bdc;
        }
    }
    ctx->pc = 0x314B64u;
label_314b64:
    // 0x314b64: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x314b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_314b68:
    // 0x314b68: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x314b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_314b6c:
    // 0x314b6c: 0x453025  or          $a2, $v0, $a1
    ctx->pc = 0x314b6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_314b70:
    // 0x314b70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314b74:
    // 0x314b74: 0xac832ce0  sw          $v1, 0x2CE0($a0)
    ctx->pc = 0x314b74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 11488), GPR_U32(ctx, 3));
label_314b78:
    // 0x314b78: 0x8c451634  lw          $a1, 0x1634($v0)
    ctx->pc = 0x314b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_314b7c:
    // 0x314b7c: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x314b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
label_314b80:
    // 0x314b80: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x314b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_314b84:
    // 0x314b84: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x314b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_314b88:
    // 0x314b88: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314b88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314b8c:
    // 0x314b8c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_314b90:
    if (ctx->pc == 0x314B90u) {
        ctx->pc = 0x314B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B8Cu;
        // 0x314b90: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B94u;
        goto label_314b94;
    }
    ctx->pc = 0x314B8Cu;
    {
        const bool branch_taken_0x314b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314b8c) {
            ctx->pc = 0x314B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314B8Cu;
            // 0x314b90: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314BA0u;
            goto label_314ba0;
        }
    }
    ctx->pc = 0x314B94u;
label_314b94:
    // 0x314b94: 0xd51024  and         $v0, $a2, $s5
    ctx->pc = 0x314b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 21));
label_314b98:
    // 0x314b98: 0x10000006  b           . + 4 + (0x6 << 2)
label_314b9c:
    if (ctx->pc == 0x314B9Cu) {
        ctx->pc = 0x314B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B98u;
        // 0x314b9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BA0u;
        goto label_314ba0;
    }
    ctx->pc = 0x314B98u;
    {
        const bool branch_taken_0x314b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B98u;
        // 0x314b9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b98) {
            ctx->pc = 0x314BB4u;
            goto label_314bb4;
        }
    }
    ctx->pc = 0x314BA0u;
label_314ba0:
    // 0x314ba0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x314ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_314ba4:
    // 0x314ba4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x314ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_314ba8:
    // 0x314ba8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x314ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_314bac:
    // 0x314bac: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x314bacu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_314bb0:
    // 0x314bb0: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x314bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_314bb4:
    // 0x314bb4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x314bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_314bb8:
    // 0x314bb8: 0xc0c9d22  jal         func_327488
label_314bbc:
    if (ctx->pc == 0x314BBCu) {
        ctx->pc = 0x314BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BB8u;
        // 0x314bbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BC0u;
        goto label_314bc0;
    }
    ctx->pc = 0x314BB8u;
    SET_GPR_U32(ctx, 31, 0x314BC0u);
    ctx->pc = 0x314BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314BB8u;
    // 0x314bbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x314BB8u, 0x314BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314BC0u;
label_314bc0:
    // 0x314bc0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_314bc4:
    if (ctx->pc == 0x314BC4u) {
        ctx->pc = 0x314BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BC0u;
        // 0x314bc4: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BC8u;
        goto label_314bc8;
    }
    ctx->pc = 0x314BC0u;
    {
        const bool branch_taken_0x314bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BC0u;
        // 0x314bc4: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314bc0) {
            ctx->pc = 0x314BFCu;
            goto label_314bfc;
        }
    }
    ctx->pc = 0x314BC8u;
label_314bc8:
    // 0x314bc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x314bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314bcc:
    // 0x314bcc: 0xc0c7c90  jal         func_31F240
label_314bd0:
    if (ctx->pc == 0x314BD0u) {
        ctx->pc = 0x314BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BCCu;
        // 0x314bd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BD4u;
        goto label_314bd4;
    }
    ctx->pc = 0x314BCCu;
    SET_GPR_U32(ctx, 31, 0x314BD4u);
    ctx->pc = 0x314BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314BCCu;
    // 0x314bd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x314BCCu, 0x314BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314BD4u;
label_314bd4:
    // 0x314bd4: 0x10000009  b           . + 4 + (0x9 << 2)
label_314bd8:
    if (ctx->pc == 0x314BD8u) {
        ctx->pc = 0x314BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BD4u;
        // 0x314bd8: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BDCu;
        goto label_314bdc;
    }
    ctx->pc = 0x314BD4u;
    {
        const bool branch_taken_0x314bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BD4u;
        // 0x314bd8: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314bd4) {
            ctx->pc = 0x314BFCu;
            goto label_314bfc;
        }
    }
    ctx->pc = 0x314BDCu;
label_314bdc:
    // 0x314bdc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x314bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_314be0:
    // 0x314be0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x314be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_314be4:
    // 0x314be4: 0x40f809  jalr        $v0
label_314be8:
    if (ctx->pc == 0x314BE8u) {
        ctx->pc = 0x314BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BE4u;
        // 0x314be8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BECu;
        goto label_314bec;
    }
    ctx->pc = 0x314BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314BECu);
        ctx->pc = 0x314BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BE4u;
        // 0x314be8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314BE4u, 0x314BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314BECu;
label_314bec:
    // 0x314bec: 0xc0c4dba  jal         func_3136E8
label_314bf0:
    if (ctx->pc == 0x314BF0u) {
        ctx->pc = 0x314BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BECu;
        // 0x314bf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BF4u;
        goto label_314bf4;
    }
    ctx->pc = 0x314BECu;
    SET_GPR_U32(ctx, 31, 0x314BF4u);
    ctx->pc = 0x314BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314BECu;
    // 0x314bf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x314BECu, 0x314BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314BF4u;
label_314bf4:
    // 0x314bf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314bf8:
    // 0x314bf8: 0x97c22cc8  lhu         $v0, 0x2CC8($fp)
    ctx->pc = 0x314bf8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
label_314bfc:
    // 0x314bfc: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x314bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_314c00:
    // 0x314c00: 0x24842cc8  addiu       $a0, $a0, 0x2CC8
    ctx->pc = 0x314c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_314c04:
    // 0x314c04: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x314c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_314c08:
    // 0x314c08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x314c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_314c0c:
    // 0x314c0c: 0x12920007  beq         $s4, $s2, . + 4 + (0x7 << 2)
label_314c10:
    if (ctx->pc == 0x314C10u) {
        ctx->pc = 0x314C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C0Cu;
        // 0x314c10: 0xa7c22cc8  sh          $v0, 0x2CC8($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C14u;
        goto label_314c14;
    }
    ctx->pc = 0x314C0Cu;
    {
        const bool branch_taken_0x314c0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 18));
        ctx->pc = 0x314C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C0Cu;
        // 0x314c10: 0xa7c22cc8  sh          $v0, 0x2CC8($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314c0c) {
            ctx->pc = 0x314C2Cu;
            goto label_314c2c;
        }
    }
    ctx->pc = 0x314C14u;
label_314c14:
    // 0x314c14: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x314c14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314c18:
    // 0x314c18: 0x2543023  subu        $a2, $s2, $s4
    ctx->pc = 0x314c18u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_314c1c:
    // 0x314c1c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x314c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_314c20:
    // 0x314c20: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x314c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_314c24:
    // 0x314c24: 0xc0c7ca4  jal         func_31F290
label_314c28:
    if (ctx->pc == 0x314C28u) {
        ctx->pc = 0x314C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C24u;
        // 0x314c28: 0xb42821  addu        $a1, $a1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C2Cu;
        goto label_314c2c;
    }
    ctx->pc = 0x314C24u;
    SET_GPR_U32(ctx, 31, 0x314C2Cu);
    ctx->pc = 0x314C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314C24u;
    // 0x314c28: 0xb42821  addu        $a1, $a1, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F290u, 0x314C24u, 0x314C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314C2Cu;
label_314c2c:
    // 0x314c2c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x314c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_314c30:
    // 0x314c30: 0xc0c9d5e  jal         func_327578
label_314c34:
    if (ctx->pc == 0x314C34u) {
        ctx->pc = 0x314C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C30u;
        // 0x314c34: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C38u;
        goto label_314c38;
    }
    ctx->pc = 0x314C30u;
    SET_GPR_U32(ctx, 31, 0x314C38u);
    ctx->pc = 0x314C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314C30u;
    // 0x314c34: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x314C30u, 0x314C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314C38u;
label_314c38:
    // 0x314c38: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x314c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_314c3c:
    // 0x314c3c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x314c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_314c40:
    // 0x314c40: 0xc0bc4c6  jal         func_2F1318
label_314c44:
    if (ctx->pc == 0x314C44u) {
        ctx->pc = 0x314C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C40u;
        // 0x314c44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C48u;
        goto label_314c48;
    }
    ctx->pc = 0x314C40u;
    SET_GPR_U32(ctx, 31, 0x314C48u);
    ctx->pc = 0x314C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314C40u;
    // 0x314c44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x314C40u, 0x314C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314C48u;
label_314c48:
    // 0x314c48: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x314c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_314c4c:
    // 0x314c4c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314c4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314c50:
    // 0x314c50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314c54:
    // 0x314c54: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314c58:
    // 0x314c58: 0x14600053  bnez        $v1, . + 4 + (0x53 << 2)
label_314c5c:
    if (ctx->pc == 0x314C5Cu) {
        ctx->pc = 0x314C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C58u;
        // 0x314c5c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C60u;
        goto label_314c60;
    }
    ctx->pc = 0x314C58u;
    {
        const bool branch_taken_0x314c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C58u;
        // 0x314c5c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314c58) {
            ctx->pc = 0x314DA8u;
            goto label_314da8;
        }
    }
    ctx->pc = 0x314C60u;
label_314c60:
    // 0x314c60: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x314c60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_314c64:
    // 0x314c64: 0x8ca32cd4  lw          $v1, 0x2CD4($a1)
    ctx->pc = 0x314c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 11476)));
label_314c68:
    // 0x314c68: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x314c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314c6c:
    // 0x314c6c: 0x40f809  jalr        $v0
label_314c70:
    if (ctx->pc == 0x314C70u) {
        ctx->pc = 0x314C74u;
        goto label_314c74;
    }
    ctx->pc = 0x314C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314C74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314C6Cu, 0x314C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314C74u;
label_314c74:
    // 0x314c74: 0x1000004d  b           . + 4 + (0x4D << 2)
label_314c78:
    if (ctx->pc == 0x314C78u) {
        ctx->pc = 0x314C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C74u;
        // 0x314c78: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C7Cu;
        goto label_314c7c;
    }
    ctx->pc = 0x314C74u;
    {
        const bool branch_taken_0x314c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C74u;
        // 0x314c78: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314c74) {
            ctx->pc = 0x314DACu;
            goto label_314dac;
        }
    }
    ctx->pc = 0x314C7Cu;
label_314c7c:
    // 0x314c7c: 0x8c902ce0  lw          $s0, 0x2CE0($a0)
    ctx->pc = 0x314c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11488)));
label_314c80:
    // 0x314c80: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
label_314c84:
    if (ctx->pc == 0x314C84u) {
        ctx->pc = 0x314C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C80u;
        // 0x314c84: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C88u;
        goto label_314c88;
    }
    ctx->pc = 0x314C80u;
    {
        const bool branch_taken_0x314c80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C80u;
        // 0x314c84: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314c80) {
            ctx->pc = 0x314D04u;
            goto label_314d04;
        }
    }
    ctx->pc = 0x314C88u;
label_314c88:
    // 0x314c88: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x314c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_314c8c:
    // 0x314c8c: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x314c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
label_314c90:
    // 0x314c90: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x314c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_314c94:
    // 0x314c94: 0x453025  or          $a2, $v0, $a1
    ctx->pc = 0x314c94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_314c98:
    // 0x314c98: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314c9c:
    // 0x314c9c: 0xac832ce0  sw          $v1, 0x2CE0($a0)
    ctx->pc = 0x314c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 11488), GPR_U32(ctx, 3));
label_314ca0:
    // 0x314ca0: 0x8c451634  lw          $a1, 0x1634($v0)
    ctx->pc = 0x314ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_314ca4:
    // 0x314ca4: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x314ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
label_314ca8:
    // 0x314ca8: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x314ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_314cac:
    // 0x314cac: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x314cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_314cb0:
    // 0x314cb0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314cb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314cb4:
    // 0x314cb4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_314cb8:
    if (ctx->pc == 0x314CB8u) {
        ctx->pc = 0x314CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CB4u;
        // 0x314cb8: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CBCu;
        goto label_314cbc;
    }
    ctx->pc = 0x314CB4u;
    {
        const bool branch_taken_0x314cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314cb4) {
            ctx->pc = 0x314CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314CB4u;
            // 0x314cb8: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314CC8u;
            goto label_314cc8;
        }
    }
    ctx->pc = 0x314CBCu;
label_314cbc:
    // 0x314cbc: 0xd51024  and         $v0, $a2, $s5
    ctx->pc = 0x314cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 21));
label_314cc0:
    // 0x314cc0: 0x10000006  b           . + 4 + (0x6 << 2)
label_314cc4:
    if (ctx->pc == 0x314CC4u) {
        ctx->pc = 0x314CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CC0u;
        // 0x314cc4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CC8u;
        goto label_314cc8;
    }
    ctx->pc = 0x314CC0u;
    {
        const bool branch_taken_0x314cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CC0u;
        // 0x314cc4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314cc0) {
            ctx->pc = 0x314CDCu;
            goto label_314cdc;
        }
    }
    ctx->pc = 0x314CC8u;
label_314cc8:
    // 0x314cc8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x314cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_314ccc:
    // 0x314ccc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x314cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_314cd0:
    // 0x314cd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x314cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_314cd4:
    // 0x314cd4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x314cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_314cd8:
    // 0x314cd8: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x314cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_314cdc:
    // 0x314cdc: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x314cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_314ce0:
    // 0x314ce0: 0xc0c9d22  jal         func_327488
label_314ce4:
    if (ctx->pc == 0x314CE4u) {
        ctx->pc = 0x314CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CE0u;
        // 0x314ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CE8u;
        goto label_314ce8;
    }
    ctx->pc = 0x314CE0u;
    SET_GPR_U32(ctx, 31, 0x314CE8u);
    ctx->pc = 0x314CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314CE0u;
    // 0x314ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x314CE0u, 0x314CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314CE8u;
label_314ce8:
    // 0x314ce8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_314cec:
    if (ctx->pc == 0x314CECu) {
        ctx->pc = 0x314CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CE8u;
        // 0x314cec: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CF0u;
        goto label_314cf0;
    }
    ctx->pc = 0x314CE8u;
    {
        const bool branch_taken_0x314ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CE8u;
        // 0x314cec: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314ce8) {
            ctx->pc = 0x314D20u;
            goto label_314d20;
        }
    }
    ctx->pc = 0x314CF0u;
label_314cf0:
    // 0x314cf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x314cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314cf4:
    // 0x314cf4: 0xc0c7c90  jal         func_31F240
label_314cf8:
    if (ctx->pc == 0x314CF8u) {
        ctx->pc = 0x314CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CF4u;
        // 0x314cf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CFCu;
        goto label_314cfc;
    }
    ctx->pc = 0x314CF4u;
    SET_GPR_U32(ctx, 31, 0x314CFCu);
    ctx->pc = 0x314CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314CF4u;
    // 0x314cf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x314CF4u, 0x314CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314CFCu;
label_314cfc:
    // 0x314cfc: 0x10000008  b           . + 4 + (0x8 << 2)
label_314d00:
    if (ctx->pc == 0x314D00u) {
        ctx->pc = 0x314D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CFCu;
        // 0x314d00: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D04u;
        goto label_314d04;
    }
    ctx->pc = 0x314CFCu;
    {
        const bool branch_taken_0x314cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CFCu;
        // 0x314d00: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314cfc) {
            ctx->pc = 0x314D20u;
            goto label_314d20;
        }
    }
    ctx->pc = 0x314D04u;
label_314d04:
    // 0x314d04: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x314d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_314d08:
    // 0x314d08: 0x40f809  jalr        $v0
label_314d0c:
    if (ctx->pc == 0x314D0Cu) {
        ctx->pc = 0x314D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D08u;
        // 0x314d0c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D10u;
        goto label_314d10;
    }
    ctx->pc = 0x314D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314D10u);
        ctx->pc = 0x314D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D08u;
        // 0x314d0c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314D08u, 0x314D10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314D10u;
label_314d10:
    // 0x314d10: 0xc0c4dba  jal         func_3136E8
label_314d14:
    if (ctx->pc == 0x314D14u) {
        ctx->pc = 0x314D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D10u;
        // 0x314d14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D18u;
        goto label_314d18;
    }
    ctx->pc = 0x314D10u;
    SET_GPR_U32(ctx, 31, 0x314D18u);
    ctx->pc = 0x314D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314D10u;
    // 0x314d14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x314D10u, 0x314D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314D18u;
label_314d18:
    // 0x314d18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314d18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314d1c:
    // 0x314d1c: 0x97c22cc8  lhu         $v0, 0x2CC8($fp)
    ctx->pc = 0x314d1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
label_314d20:
    // 0x314d20: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x314d20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_314d24:
    // 0x314d24: 0x24842cc8  addiu       $a0, $a0, 0x2CC8
    ctx->pc = 0x314d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_314d28:
    // 0x314d28: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x314d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_314d2c:
    // 0x314d2c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x314d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_314d30:
    // 0x314d30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x314d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_314d34:
    // 0x314d34: 0xa7c22cc8  sh          $v0, 0x2CC8($fp)
    ctx->pc = 0x314d34u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 11464), (uint16_t)GPR_U32(ctx, 2));
label_314d38:
    // 0x314d38: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x314d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_314d3c:
    // 0x314d3c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x314d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_314d40:
    // 0x314d40: 0x2543023  subu        $a2, $s2, $s4
    ctx->pc = 0x314d40u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_314d44:
    // 0x314d44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x314d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_314d48:
    // 0x314d48: 0xc0c7ca4  jal         func_31F290
label_314d4c:
    if (ctx->pc == 0x314D4Cu) {
        ctx->pc = 0x314D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D48u;
        // 0x314d4c: 0x242a021  addu        $s4, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D50u;
        goto label_314d50;
    }
    ctx->pc = 0x314D48u;
    SET_GPR_U32(ctx, 31, 0x314D50u);
    ctx->pc = 0x314D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314D48u;
    // 0x314d4c: 0x242a021  addu        $s4, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F290u, 0x314D48u, 0x314D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314D50u;
label_314d50:
    // 0x314d50: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x314d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_314d54:
    // 0x314d54: 0xc0c9d5e  jal         func_327578
label_314d58:
    if (ctx->pc == 0x314D58u) {
        ctx->pc = 0x314D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D54u;
        // 0x314d58: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D5Cu;
        goto label_314d5c;
    }
    ctx->pc = 0x314D54u;
    SET_GPR_U32(ctx, 31, 0x314D5Cu);
    ctx->pc = 0x314D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314D54u;
    // 0x314d58: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x314D54u, 0x314D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314D5Cu;
label_314d5c:
    // 0x314d5c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x314d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_314d60:
    // 0x314d60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x314d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_314d64:
    // 0x314d64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x314d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_314d68:
    // 0x314d68: 0xc0bc4c6  jal         func_2F1318
label_314d6c:
    if (ctx->pc == 0x314D6Cu) {
        ctx->pc = 0x314D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D68u;
        // 0x314d6c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D70u;
        goto label_314d70;
    }
    ctx->pc = 0x314D68u;
    SET_GPR_U32(ctx, 31, 0x314D70u);
    ctx->pc = 0x314D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314D68u;
    // 0x314d6c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x314D68u, 0x314D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314D70u;
label_314d70:
    // 0x314d70: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x314d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_314d74:
    // 0x314d74: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314d74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314d78:
    // 0x314d78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314d7c:
    // 0x314d7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314d7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314d80:
    // 0x314d80: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314d84:
    if (ctx->pc == 0x314D84u) {
        ctx->pc = 0x314D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D80u;
        // 0x314d84: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D88u;
        goto label_314d88;
    }
    ctx->pc = 0x314D80u;
    {
        const bool branch_taken_0x314d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D80u;
        // 0x314d84: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314d80) {
            ctx->pc = 0x314D9Cu;
            goto label_314d9c;
        }
    }
    ctx->pc = 0x314D88u;
label_314d88:
    // 0x314d88: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x314d88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_314d8c:
    // 0x314d8c: 0x8ca32cd4  lw          $v1, 0x2CD4($a1)
    ctx->pc = 0x314d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 11476)));
label_314d90:
    // 0x314d90: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x314d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314d94:
    // 0x314d94: 0x40f809  jalr        $v0
label_314d98:
    if (ctx->pc == 0x314D98u) {
        ctx->pc = 0x314D9Cu;
        goto label_314d9c;
    }
    ctx->pc = 0x314D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314D9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314D94u, 0x314D9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314D9Cu;
label_314d9c:
    // 0x314d9c: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x314d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_314da0:
    // 0x314da0: 0x1440ff65  bnez        $v0, . + 4 + (-0x9B << 2)
label_314da4:
    if (ctx->pc == 0x314DA4u) {
        ctx->pc = 0x314DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DA0u;
        // 0x314da4: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DA8u;
        goto label_314da8;
    }
    ctx->pc = 0x314DA0u;
    {
        const bool branch_taken_0x314da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DA0u;
        // 0x314da4: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314da0) {
            ctx->pc = 0x314B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_314b38;
        }
    }
    ctx->pc = 0x314DA8u;
label_314da8:
    // 0x314da8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x314da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314dac:
    // 0x314dac: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314dacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314db0:
    // 0x314db0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314db4:
    // 0x314db4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314db8:
    // 0x314db8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314dbc:
    if (ctx->pc == 0x314DBCu) {
        ctx->pc = 0x314DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DB8u;
        // 0x314dbc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DC0u;
        goto label_314dc0;
    }
    ctx->pc = 0x314DB8u;
    {
        const bool branch_taken_0x314db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DB8u;
        // 0x314dbc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314db8) {
            ctx->pc = 0x314DD4u;
            goto label_314dd4;
        }
    }
    ctx->pc = 0x314DC0u;
label_314dc0:
    // 0x314dc0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314dc4:
    // 0x314dc4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314dc8:
    // 0x314dc8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314dcc:
    // 0x314dcc: 0xa0f809  jalr        $a1
label_314dd0:
    if (ctx->pc == 0x314DD0u) {
        ctx->pc = 0x314DD4u;
        goto label_314dd4;
    }
    ctx->pc = 0x314DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314DD4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314DCCu, 0x314DD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314DD4u;
label_314dd4:
    // 0x314dd4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x314dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_314dd8:
    // 0x314dd8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314dd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314ddc:
    // 0x314ddc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314de0:
    // 0x314de0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314de4:
    // 0x314de4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314de8:
    if (ctx->pc == 0x314DE8u) {
        ctx->pc = 0x314DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DE4u;
        // 0x314de8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DECu;
        goto label_314dec;
    }
    ctx->pc = 0x314DE4u;
    {
        const bool branch_taken_0x314de4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DE4u;
        // 0x314de8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314de4) {
            ctx->pc = 0x314E00u;
            goto label_314e00;
        }
    }
    ctx->pc = 0x314DECu;
label_314dec:
    // 0x314dec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314df0:
    // 0x314df0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314df4:
    // 0x314df4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314df8:
    // 0x314df8: 0xa0f809  jalr        $a1
label_314dfc:
    if (ctx->pc == 0x314DFCu) {
        ctx->pc = 0x314E00u;
        goto label_314e00;
    }
    ctx->pc = 0x314DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314E00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314DF8u, 0x314E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314E00u;
label_314e00:
    // 0x314e00: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x314e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_314e04:
    // 0x314e04: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x314e04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_314e08:
    // 0x314e08: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x314e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_314e0c:
    // 0x314e0c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x314e0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_314e10:
    // 0x314e10: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x314e10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_314e14:
    // 0x314e14: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x314e14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_314e18:
    // 0x314e18: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x314e18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_314e1c:
    // 0x314e1c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x314e1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_314e20:
    // 0x314e20: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x314e20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_314e24:
    // 0x314e24: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x314e24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_314e28:
    // 0x314e28: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x314e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_314e2c:
    // 0x314e2c: 0x3e00008  jr          $ra
label_314e30:
    if (ctx->pc == 0x314E30u) {
        ctx->pc = 0x314E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E2Cu;
        // 0x314e30: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E34u;
        goto label_fallthrough_0x314e2c;
    }
    ctx->pc = 0x314E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x314E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E2Cu;
        // 0x314e30: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x314e2c:
    ctx->pc = 0x314E34u;
}
