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

// Function: FUN_002e3798
// Address: 0x2e3798 - 0x2e3d4c
void FUN_002e3798_0x2e3798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e3798_0x2e3798");
#endif

    switch (ctx->pc) {
        case 0x2e3798u: goto label_2e3798;
        case 0x2e379cu: goto label_2e379c;
        case 0x2e37a0u: goto label_2e37a0;
        case 0x2e37a4u: goto label_2e37a4;
        case 0x2e37a8u: goto label_2e37a8;
        case 0x2e37acu: goto label_2e37ac;
        case 0x2e37b0u: goto label_2e37b0;
        case 0x2e37b4u: goto label_2e37b4;
        case 0x2e37b8u: goto label_2e37b8;
        case 0x2e37bcu: goto label_2e37bc;
        case 0x2e37c0u: goto label_2e37c0;
        case 0x2e37c4u: goto label_2e37c4;
        case 0x2e37c8u: goto label_2e37c8;
        case 0x2e37ccu: goto label_2e37cc;
        case 0x2e37d0u: goto label_2e37d0;
        case 0x2e37d4u: goto label_2e37d4;
        case 0x2e37d8u: goto label_2e37d8;
        case 0x2e37dcu: goto label_2e37dc;
        case 0x2e37e0u: goto label_2e37e0;
        case 0x2e37e4u: goto label_2e37e4;
        case 0x2e37e8u: goto label_2e37e8;
        case 0x2e37ecu: goto label_2e37ec;
        case 0x2e37f0u: goto label_2e37f0;
        case 0x2e37f4u: goto label_2e37f4;
        case 0x2e37f8u: goto label_2e37f8;
        case 0x2e37fcu: goto label_2e37fc;
        case 0x2e3800u: goto label_2e3800;
        case 0x2e3804u: goto label_2e3804;
        case 0x2e3808u: goto label_2e3808;
        case 0x2e380cu: goto label_2e380c;
        case 0x2e3810u: goto label_2e3810;
        case 0x2e3814u: goto label_2e3814;
        case 0x2e3818u: goto label_2e3818;
        case 0x2e381cu: goto label_2e381c;
        case 0x2e3820u: goto label_2e3820;
        case 0x2e3824u: goto label_2e3824;
        case 0x2e3828u: goto label_2e3828;
        case 0x2e382cu: goto label_2e382c;
        case 0x2e3830u: goto label_2e3830;
        case 0x2e3834u: goto label_2e3834;
        case 0x2e3838u: goto label_2e3838;
        case 0x2e383cu: goto label_2e383c;
        case 0x2e3840u: goto label_2e3840;
        case 0x2e3844u: goto label_2e3844;
        case 0x2e3848u: goto label_2e3848;
        case 0x2e384cu: goto label_2e384c;
        case 0x2e3850u: goto label_2e3850;
        case 0x2e3854u: goto label_2e3854;
        case 0x2e3858u: goto label_2e3858;
        case 0x2e385cu: goto label_2e385c;
        case 0x2e3860u: goto label_2e3860;
        case 0x2e3864u: goto label_2e3864;
        case 0x2e3868u: goto label_2e3868;
        case 0x2e386cu: goto label_2e386c;
        case 0x2e3870u: goto label_2e3870;
        case 0x2e3874u: goto label_2e3874;
        case 0x2e3878u: goto label_2e3878;
        case 0x2e387cu: goto label_2e387c;
        case 0x2e3880u: goto label_2e3880;
        case 0x2e3884u: goto label_2e3884;
        case 0x2e3888u: goto label_2e3888;
        case 0x2e388cu: goto label_2e388c;
        case 0x2e3890u: goto label_2e3890;
        case 0x2e3894u: goto label_2e3894;
        case 0x2e3898u: goto label_2e3898;
        case 0x2e389cu: goto label_2e389c;
        case 0x2e38a0u: goto label_2e38a0;
        case 0x2e38a4u: goto label_2e38a4;
        case 0x2e38a8u: goto label_2e38a8;
        case 0x2e38acu: goto label_2e38ac;
        case 0x2e38b0u: goto label_2e38b0;
        case 0x2e38b4u: goto label_2e38b4;
        case 0x2e38b8u: goto label_2e38b8;
        case 0x2e38bcu: goto label_2e38bc;
        case 0x2e38c0u: goto label_2e38c0;
        case 0x2e38c4u: goto label_2e38c4;
        case 0x2e38c8u: goto label_2e38c8;
        case 0x2e38ccu: goto label_2e38cc;
        case 0x2e38d0u: goto label_2e38d0;
        case 0x2e38d4u: goto label_2e38d4;
        case 0x2e38d8u: goto label_2e38d8;
        case 0x2e38dcu: goto label_2e38dc;
        case 0x2e38e0u: goto label_2e38e0;
        case 0x2e38e4u: goto label_2e38e4;
        case 0x2e38e8u: goto label_2e38e8;
        case 0x2e38ecu: goto label_2e38ec;
        case 0x2e38f0u: goto label_2e38f0;
        case 0x2e38f4u: goto label_2e38f4;
        case 0x2e38f8u: goto label_2e38f8;
        case 0x2e38fcu: goto label_2e38fc;
        case 0x2e3900u: goto label_2e3900;
        case 0x2e3904u: goto label_2e3904;
        case 0x2e3908u: goto label_2e3908;
        case 0x2e390cu: goto label_2e390c;
        case 0x2e3910u: goto label_2e3910;
        case 0x2e3914u: goto label_2e3914;
        case 0x2e3918u: goto label_2e3918;
        case 0x2e391cu: goto label_2e391c;
        case 0x2e3920u: goto label_2e3920;
        case 0x2e3924u: goto label_2e3924;
        case 0x2e3928u: goto label_2e3928;
        case 0x2e392cu: goto label_2e392c;
        case 0x2e3930u: goto label_2e3930;
        case 0x2e3934u: goto label_2e3934;
        case 0x2e3938u: goto label_2e3938;
        case 0x2e393cu: goto label_2e393c;
        case 0x2e3940u: goto label_2e3940;
        case 0x2e3944u: goto label_2e3944;
        case 0x2e3948u: goto label_2e3948;
        case 0x2e394cu: goto label_2e394c;
        case 0x2e3950u: goto label_2e3950;
        case 0x2e3954u: goto label_2e3954;
        case 0x2e3958u: goto label_2e3958;
        case 0x2e395cu: goto label_2e395c;
        case 0x2e3960u: goto label_2e3960;
        case 0x2e3964u: goto label_2e3964;
        case 0x2e3968u: goto label_2e3968;
        case 0x2e396cu: goto label_2e396c;
        case 0x2e3970u: goto label_2e3970;
        case 0x2e3974u: goto label_2e3974;
        case 0x2e3978u: goto label_2e3978;
        case 0x2e397cu: goto label_2e397c;
        case 0x2e3980u: goto label_2e3980;
        case 0x2e3984u: goto label_2e3984;
        case 0x2e3988u: goto label_2e3988;
        case 0x2e398cu: goto label_2e398c;
        case 0x2e3990u: goto label_2e3990;
        case 0x2e3994u: goto label_2e3994;
        case 0x2e3998u: goto label_2e3998;
        case 0x2e399cu: goto label_2e399c;
        case 0x2e39a0u: goto label_2e39a0;
        case 0x2e39a4u: goto label_2e39a4;
        case 0x2e39a8u: goto label_2e39a8;
        case 0x2e39acu: goto label_2e39ac;
        case 0x2e39b0u: goto label_2e39b0;
        case 0x2e39b4u: goto label_2e39b4;
        case 0x2e39b8u: goto label_2e39b8;
        case 0x2e39bcu: goto label_2e39bc;
        case 0x2e39c0u: goto label_2e39c0;
        case 0x2e39c4u: goto label_2e39c4;
        case 0x2e39c8u: goto label_2e39c8;
        case 0x2e39ccu: goto label_2e39cc;
        case 0x2e39d0u: goto label_2e39d0;
        case 0x2e39d4u: goto label_2e39d4;
        case 0x2e39d8u: goto label_2e39d8;
        case 0x2e39dcu: goto label_2e39dc;
        case 0x2e39e0u: goto label_2e39e0;
        case 0x2e39e4u: goto label_2e39e4;
        case 0x2e39e8u: goto label_2e39e8;
        case 0x2e39ecu: goto label_2e39ec;
        case 0x2e39f0u: goto label_2e39f0;
        case 0x2e39f4u: goto label_2e39f4;
        case 0x2e39f8u: goto label_2e39f8;
        case 0x2e39fcu: goto label_2e39fc;
        case 0x2e3a00u: goto label_2e3a00;
        case 0x2e3a04u: goto label_2e3a04;
        case 0x2e3a08u: goto label_2e3a08;
        case 0x2e3a0cu: goto label_2e3a0c;
        case 0x2e3a10u: goto label_2e3a10;
        case 0x2e3a14u: goto label_2e3a14;
        case 0x2e3a18u: goto label_2e3a18;
        case 0x2e3a1cu: goto label_2e3a1c;
        case 0x2e3a20u: goto label_2e3a20;
        case 0x2e3a24u: goto label_2e3a24;
        case 0x2e3a28u: goto label_2e3a28;
        case 0x2e3a2cu: goto label_2e3a2c;
        case 0x2e3a30u: goto label_2e3a30;
        case 0x2e3a34u: goto label_2e3a34;
        case 0x2e3a38u: goto label_2e3a38;
        case 0x2e3a3cu: goto label_2e3a3c;
        case 0x2e3a40u: goto label_2e3a40;
        case 0x2e3a44u: goto label_2e3a44;
        case 0x2e3a48u: goto label_2e3a48;
        case 0x2e3a4cu: goto label_2e3a4c;
        case 0x2e3a50u: goto label_2e3a50;
        case 0x2e3a54u: goto label_2e3a54;
        case 0x2e3a58u: goto label_2e3a58;
        case 0x2e3a5cu: goto label_2e3a5c;
        case 0x2e3a60u: goto label_2e3a60;
        case 0x2e3a64u: goto label_2e3a64;
        case 0x2e3a68u: goto label_2e3a68;
        case 0x2e3a6cu: goto label_2e3a6c;
        case 0x2e3a70u: goto label_2e3a70;
        case 0x2e3a74u: goto label_2e3a74;
        case 0x2e3a78u: goto label_2e3a78;
        case 0x2e3a7cu: goto label_2e3a7c;
        case 0x2e3a80u: goto label_2e3a80;
        case 0x2e3a84u: goto label_2e3a84;
        case 0x2e3a88u: goto label_2e3a88;
        case 0x2e3a8cu: goto label_2e3a8c;
        case 0x2e3a90u: goto label_2e3a90;
        case 0x2e3a94u: goto label_2e3a94;
        case 0x2e3a98u: goto label_2e3a98;
        case 0x2e3a9cu: goto label_2e3a9c;
        case 0x2e3aa0u: goto label_2e3aa0;
        case 0x2e3aa4u: goto label_2e3aa4;
        case 0x2e3aa8u: goto label_2e3aa8;
        case 0x2e3aacu: goto label_2e3aac;
        case 0x2e3ab0u: goto label_2e3ab0;
        case 0x2e3ab4u: goto label_2e3ab4;
        case 0x2e3ab8u: goto label_2e3ab8;
        case 0x2e3abcu: goto label_2e3abc;
        case 0x2e3ac0u: goto label_2e3ac0;
        case 0x2e3ac4u: goto label_2e3ac4;
        case 0x2e3ac8u: goto label_2e3ac8;
        case 0x2e3accu: goto label_2e3acc;
        case 0x2e3ad0u: goto label_2e3ad0;
        case 0x2e3ad4u: goto label_2e3ad4;
        case 0x2e3ad8u: goto label_2e3ad8;
        case 0x2e3adcu: goto label_2e3adc;
        case 0x2e3ae0u: goto label_2e3ae0;
        case 0x2e3ae4u: goto label_2e3ae4;
        case 0x2e3ae8u: goto label_2e3ae8;
        case 0x2e3aecu: goto label_2e3aec;
        case 0x2e3af0u: goto label_2e3af0;
        case 0x2e3af4u: goto label_2e3af4;
        case 0x2e3af8u: goto label_2e3af8;
        case 0x2e3afcu: goto label_2e3afc;
        case 0x2e3b00u: goto label_2e3b00;
        case 0x2e3b04u: goto label_2e3b04;
        case 0x2e3b08u: goto label_2e3b08;
        case 0x2e3b0cu: goto label_2e3b0c;
        case 0x2e3b10u: goto label_2e3b10;
        case 0x2e3b14u: goto label_2e3b14;
        case 0x2e3b18u: goto label_2e3b18;
        case 0x2e3b1cu: goto label_2e3b1c;
        case 0x2e3b20u: goto label_2e3b20;
        case 0x2e3b24u: goto label_2e3b24;
        case 0x2e3b28u: goto label_2e3b28;
        case 0x2e3b2cu: goto label_2e3b2c;
        case 0x2e3b30u: goto label_2e3b30;
        case 0x2e3b34u: goto label_2e3b34;
        case 0x2e3b38u: goto label_2e3b38;
        case 0x2e3b3cu: goto label_2e3b3c;
        case 0x2e3b40u: goto label_2e3b40;
        case 0x2e3b44u: goto label_2e3b44;
        case 0x2e3b48u: goto label_2e3b48;
        case 0x2e3b4cu: goto label_2e3b4c;
        case 0x2e3b50u: goto label_2e3b50;
        case 0x2e3b54u: goto label_2e3b54;
        case 0x2e3b58u: goto label_2e3b58;
        case 0x2e3b5cu: goto label_2e3b5c;
        case 0x2e3b60u: goto label_2e3b60;
        case 0x2e3b64u: goto label_2e3b64;
        case 0x2e3b68u: goto label_2e3b68;
        case 0x2e3b6cu: goto label_2e3b6c;
        case 0x2e3b70u: goto label_2e3b70;
        case 0x2e3b74u: goto label_2e3b74;
        case 0x2e3b78u: goto label_2e3b78;
        case 0x2e3b7cu: goto label_2e3b7c;
        case 0x2e3b80u: goto label_2e3b80;
        case 0x2e3b84u: goto label_2e3b84;
        case 0x2e3b88u: goto label_2e3b88;
        case 0x2e3b8cu: goto label_2e3b8c;
        case 0x2e3b90u: goto label_2e3b90;
        case 0x2e3b94u: goto label_2e3b94;
        case 0x2e3b98u: goto label_2e3b98;
        case 0x2e3b9cu: goto label_2e3b9c;
        case 0x2e3ba0u: goto label_2e3ba0;
        case 0x2e3ba4u: goto label_2e3ba4;
        case 0x2e3ba8u: goto label_2e3ba8;
        case 0x2e3bacu: goto label_2e3bac;
        case 0x2e3bb0u: goto label_2e3bb0;
        case 0x2e3bb4u: goto label_2e3bb4;
        case 0x2e3bb8u: goto label_2e3bb8;
        case 0x2e3bbcu: goto label_2e3bbc;
        case 0x2e3bc0u: goto label_2e3bc0;
        case 0x2e3bc4u: goto label_2e3bc4;
        case 0x2e3bc8u: goto label_2e3bc8;
        case 0x2e3bccu: goto label_2e3bcc;
        case 0x2e3bd0u: goto label_2e3bd0;
        case 0x2e3bd4u: goto label_2e3bd4;
        case 0x2e3bd8u: goto label_2e3bd8;
        case 0x2e3bdcu: goto label_2e3bdc;
        case 0x2e3be0u: goto label_2e3be0;
        case 0x2e3be4u: goto label_2e3be4;
        case 0x2e3be8u: goto label_2e3be8;
        case 0x2e3becu: goto label_2e3bec;
        case 0x2e3bf0u: goto label_2e3bf0;
        case 0x2e3bf4u: goto label_2e3bf4;
        case 0x2e3bf8u: goto label_2e3bf8;
        case 0x2e3bfcu: goto label_2e3bfc;
        case 0x2e3c00u: goto label_2e3c00;
        case 0x2e3c04u: goto label_2e3c04;
        case 0x2e3c08u: goto label_2e3c08;
        case 0x2e3c0cu: goto label_2e3c0c;
        case 0x2e3c10u: goto label_2e3c10;
        case 0x2e3c14u: goto label_2e3c14;
        case 0x2e3c18u: goto label_2e3c18;
        case 0x2e3c1cu: goto label_2e3c1c;
        case 0x2e3c20u: goto label_2e3c20;
        case 0x2e3c24u: goto label_2e3c24;
        case 0x2e3c28u: goto label_2e3c28;
        case 0x2e3c2cu: goto label_2e3c2c;
        case 0x2e3c30u: goto label_2e3c30;
        case 0x2e3c34u: goto label_2e3c34;
        case 0x2e3c38u: goto label_2e3c38;
        case 0x2e3c3cu: goto label_2e3c3c;
        case 0x2e3c40u: goto label_2e3c40;
        case 0x2e3c44u: goto label_2e3c44;
        case 0x2e3c48u: goto label_2e3c48;
        case 0x2e3c4cu: goto label_2e3c4c;
        case 0x2e3c50u: goto label_2e3c50;
        case 0x2e3c54u: goto label_2e3c54;
        case 0x2e3c58u: goto label_2e3c58;
        case 0x2e3c5cu: goto label_2e3c5c;
        case 0x2e3c60u: goto label_2e3c60;
        case 0x2e3c64u: goto label_2e3c64;
        case 0x2e3c68u: goto label_2e3c68;
        case 0x2e3c6cu: goto label_2e3c6c;
        case 0x2e3c70u: goto label_2e3c70;
        case 0x2e3c74u: goto label_2e3c74;
        case 0x2e3c78u: goto label_2e3c78;
        case 0x2e3c7cu: goto label_2e3c7c;
        case 0x2e3c80u: goto label_2e3c80;
        case 0x2e3c84u: goto label_2e3c84;
        case 0x2e3c88u: goto label_2e3c88;
        case 0x2e3c8cu: goto label_2e3c8c;
        case 0x2e3c90u: goto label_2e3c90;
        case 0x2e3c94u: goto label_2e3c94;
        case 0x2e3c98u: goto label_2e3c98;
        case 0x2e3c9cu: goto label_2e3c9c;
        case 0x2e3ca0u: goto label_2e3ca0;
        case 0x2e3ca4u: goto label_2e3ca4;
        case 0x2e3ca8u: goto label_2e3ca8;
        case 0x2e3cacu: goto label_2e3cac;
        case 0x2e3cb0u: goto label_2e3cb0;
        case 0x2e3cb4u: goto label_2e3cb4;
        case 0x2e3cb8u: goto label_2e3cb8;
        case 0x2e3cbcu: goto label_2e3cbc;
        case 0x2e3cc0u: goto label_2e3cc0;
        case 0x2e3cc4u: goto label_2e3cc4;
        case 0x2e3cc8u: goto label_2e3cc8;
        case 0x2e3cccu: goto label_2e3ccc;
        case 0x2e3cd0u: goto label_2e3cd0;
        case 0x2e3cd4u: goto label_2e3cd4;
        case 0x2e3cd8u: goto label_2e3cd8;
        case 0x2e3cdcu: goto label_2e3cdc;
        case 0x2e3ce0u: goto label_2e3ce0;
        case 0x2e3ce4u: goto label_2e3ce4;
        case 0x2e3ce8u: goto label_2e3ce8;
        case 0x2e3cecu: goto label_2e3cec;
        case 0x2e3cf0u: goto label_2e3cf0;
        case 0x2e3cf4u: goto label_2e3cf4;
        case 0x2e3cf8u: goto label_2e3cf8;
        case 0x2e3cfcu: goto label_2e3cfc;
        case 0x2e3d00u: goto label_2e3d00;
        case 0x2e3d04u: goto label_2e3d04;
        case 0x2e3d08u: goto label_2e3d08;
        case 0x2e3d0cu: goto label_2e3d0c;
        case 0x2e3d10u: goto label_2e3d10;
        case 0x2e3d14u: goto label_2e3d14;
        case 0x2e3d18u: goto label_2e3d18;
        case 0x2e3d1cu: goto label_2e3d1c;
        case 0x2e3d20u: goto label_2e3d20;
        case 0x2e3d24u: goto label_2e3d24;
        case 0x2e3d28u: goto label_2e3d28;
        case 0x2e3d2cu: goto label_2e3d2c;
        case 0x2e3d30u: goto label_2e3d30;
        case 0x2e3d34u: goto label_2e3d34;
        case 0x2e3d38u: goto label_2e3d38;
        case 0x2e3d3cu: goto label_2e3d3c;
        case 0x2e3d40u: goto label_2e3d40;
        case 0x2e3d44u: goto label_2e3d44;
        case 0x2e3d48u: goto label_2e3d48;
        default: break;
    }

    ctx->pc = 0x2e3798u;

label_2e3798:
    // 0x2e3798: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2e3798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2e379c:
    // 0x2e379c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e379cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e37a0:
    // 0x2e37a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e37a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e37a4:
    // 0x2e37a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e37a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e37a8:
    // 0x2e37a8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e37a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e37ac:
    // 0x2e37ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e37acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e37b0:
    // 0x2e37b0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2e37b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2e37b4:
    // 0x2e37b4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2e37b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2e37b8:
    // 0x2e37b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e37b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e37bc:
    // 0x2e37bc: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x2e37bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_2e37c0:
    // 0x2e37c0: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x2e37c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_2e37c4:
    // 0x2e37c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e37c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e37c8:
    // 0x2e37c8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e37c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e37cc:
    // 0x2e37cc: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e37ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e37d0:
    // 0x2e37d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e37d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e37d4:
    // 0x2e37d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e37d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e37d8:
    // 0x2e37d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e37d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e37dc:
    // 0x2e37dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e37dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e37e0:
    // 0x2e37e0: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x2e37e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e37e4:
    // 0x2e37e4: 0xc0b609c  jal         func_2D8270
label_2e37e8:
    if (ctx->pc == 0x2E37E8u) {
        ctx->pc = 0x2E37E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E37E4u;
        // 0x2e37e8: 0x8c72fffc  lw          $s2, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E37ECu;
        goto label_2e37ec;
    }
    ctx->pc = 0x2E37E4u;
    SET_GPR_U32(ctx, 31, 0x2E37ECu);
    ctx->pc = 0x2E37E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E37E4u;
    // 0x2e37e8: 0x8c72fffc  lw          $s2, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E37E4u, 0x2E37ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E37ECu;
label_2e37ec:
    // 0x2e37ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e37ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e37f0:
    // 0x2e37f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2e37f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e37f4:
    // 0x2e37f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e37f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e37f8:
    // 0x2e37f8: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2e37f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e37fc:
    // 0x2e37fc: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_2e3800:
    if (ctx->pc == 0x2E3800u) {
        ctx->pc = 0x2E3800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E37FCu;
        // 0x2e3800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3804u;
        goto label_2e3804;
    }
    ctx->pc = 0x2E37FCu;
    {
        const bool branch_taken_0x2e37fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E3800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E37FCu;
        // 0x2e3800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e37fc) {
            ctx->pc = 0x2E3810u;
            goto label_2e3810;
        }
    }
    ctx->pc = 0x2E3804u;
label_2e3804:
    // 0x2e3804: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e3804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e3808:
    // 0x2e3808: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2e380c:
    if (ctx->pc == 0x2E380Cu) {
        ctx->pc = 0x2E3810u;
        goto label_2e3810;
    }
    ctx->pc = 0x2E3808u;
    {
        const bool branch_taken_0x2e3808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e3808) {
            ctx->pc = 0x2E381Cu;
            goto label_2e381c;
        }
    }
    ctx->pc = 0x2E3810u;
label_2e3810:
    // 0x2e3810: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e3810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e3814:
    // 0x2e3814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e3814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e3818:
    // 0x2e3818: 0xc2280b  movn        $a1, $a2, $v0
    ctx->pc = 0x2e3818u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
label_2e381c:
    // 0x2e381c: 0x14a0000f  bnez        $a1, . + 4 + (0xF << 2)
label_2e3820:
    if (ctx->pc == 0x2E3820u) {
        ctx->pc = 0x2E3820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E381Cu;
        // 0x2e3820: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3824u;
        goto label_2e3824;
    }
    ctx->pc = 0x2E381Cu;
    {
        const bool branch_taken_0x2e381c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E381Cu;
        // 0x2e3820: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e381c) {
            ctx->pc = 0x2E385Cu;
            goto label_2e385c;
        }
    }
    ctx->pc = 0x2E3824u;
label_2e3824:
    // 0x2e3824: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e3824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e3828:
    // 0x2e3828: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e3828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e382c:
    // 0x2e382c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e382cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e3830:
    // 0x2e3830: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x2e3830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e3834:
    // 0x2e3834: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2e3838:
    if (ctx->pc == 0x2E3838u) {
        ctx->pc = 0x2E3838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3834u;
        // 0x2e3838: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E383Cu;
        goto label_2e383c;
    }
    ctx->pc = 0x2E3834u;
    {
        const bool branch_taken_0x2e3834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2E3838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3834u;
        // 0x2e3838: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3834) {
            ctx->pc = 0x2E3848u;
            goto label_2e3848;
        }
    }
    ctx->pc = 0x2E383Cu;
label_2e383c:
    // 0x2e383c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e383cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e3840:
    // 0x2e3840: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2e3844:
    if (ctx->pc == 0x2E3844u) {
        ctx->pc = 0x2E3848u;
        goto label_2e3848;
    }
    ctx->pc = 0x2E3840u;
    {
        const bool branch_taken_0x2e3840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e3840) {
            ctx->pc = 0x2E3854u;
            goto label_2e3854;
        }
    }
    ctx->pc = 0x2E3848u;
label_2e3848:
    // 0x2e3848: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e3848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e384c:
    // 0x2e384c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e384cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e3850:
    // 0x2e3850: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2e3850u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2e3854:
    // 0x2e3854: 0x10c00028  beqz        $a2, . + 4 + (0x28 << 2)
label_2e3858:
    if (ctx->pc == 0x2E3858u) {
        ctx->pc = 0x2E3858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3854u;
        // 0x2e3858: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E385Cu;
        goto label_2e385c;
    }
    ctx->pc = 0x2E3854u;
    {
        const bool branch_taken_0x2e3854 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3854u;
        // 0x2e3858: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3854) {
            ctx->pc = 0x2E38F8u;
            goto label_2e38f8;
        }
    }
    ctx->pc = 0x2E385Cu;
label_2e385c:
    // 0x2e385c: 0xc0b7732  jal         func_2DDCC8
label_2e3860:
    if (ctx->pc == 0x2E3860u) {
        ctx->pc = 0x2E3860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E385Cu;
        // 0x2e3860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3864u;
        goto label_2e3864;
    }
    ctx->pc = 0x2E385Cu;
    SET_GPR_U32(ctx, 31, 0x2E3864u);
    ctx->pc = 0x2E3860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E385Cu;
    // 0x2e3860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDCC8u, 0x2E385Cu, 0x2E3864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3864u;
label_2e3864:
    // 0x2e3864: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e3864u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3868:
    // 0x2e3868: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e3868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e386c:
    // 0x2e386c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e386cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e3870:
    // 0x2e3870: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2e3874:
    if (ctx->pc == 0x2E3874u) {
        ctx->pc = 0x2E3874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3870u;
        // 0x2e3874: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3878u;
        goto label_2e3878;
    }
    ctx->pc = 0x2E3870u;
    {
        const bool branch_taken_0x2e3870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3870u;
        // 0x2e3874: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3870) {
            ctx->pc = 0x2E38C0u;
            goto label_2e38c0;
        }
    }
    ctx->pc = 0x2E3878u;
label_2e3878:
    // 0x2e3878: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e3878u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e387c:
    // 0x2e387c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e387cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3880:
    // 0x2e3880: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e3880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e3884:
    // 0x2e3884: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e3884u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e3888:
    // 0x2e3888: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e3888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e388c:
    // 0x2e388c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e388cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e3890:
    // 0x2e3890: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e3890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e3894:
    // 0x2e3894: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e3894u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e3898:
    // 0x2e3898: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e3898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e389c:
    // 0x2e389c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e389cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e38a0:
    // 0x2e38a0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e38a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e38a4:
    // 0x2e38a4: 0xa0f809  jalr        $a1
label_2e38a8:
    if (ctx->pc == 0x2E38A8u) {
        ctx->pc = 0x2E38A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E38A4u;
        // 0x2e38a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E38ACu;
        goto label_2e38ac;
    }
    ctx->pc = 0x2E38A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E38ACu);
        ctx->pc = 0x2E38A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E38A4u;
        // 0x2e38a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E38A4u, 0x2E38ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E38ACu;
label_2e38ac:
    // 0x2e38ac: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e38acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e38b0:
    // 0x2e38b0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e38b4:
    if (ctx->pc == 0x2E38B4u) {
        ctx->pc = 0x2E38B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E38B0u;
        // 0x2e38b4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E38B8u;
        goto label_2e38b8;
    }
    ctx->pc = 0x2E38B0u;
    {
        const bool branch_taken_0x2e38b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E38B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E38B0u;
        // 0x2e38b4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e38b0) {
            ctx->pc = 0x2E3880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e3880;
        }
    }
    ctx->pc = 0x2E38B8u;
label_2e38b8:
    // 0x2e38b8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e38b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e38bc:
    // 0x2e38bc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e38bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e38c0:
    // 0x2e38c0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e38c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e38c4:
    // 0x2e38c4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e38c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e38c8:
    // 0x2e38c8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e38c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e38cc:
    // 0x2e38cc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e38ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e38d0:
    // 0x2e38d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e38d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e38d4:
    // 0x2e38d4: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e38d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e38d8:
    // 0x2e38d8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e38d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e38dc:
    // 0x2e38dc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e38dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e38e0:
    // 0x2e38e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e38e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e38e4:
    // 0x2e38e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e38e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e38e8:
    // 0x2e38e8: 0x60f809  jalr        $v1
label_2e38ec:
    if (ctx->pc == 0x2E38ECu) {
        ctx->pc = 0x2E38ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E38E8u;
        // 0x2e38ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E38F0u;
        goto label_2e38f0;
    }
    ctx->pc = 0x2E38E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E38F0u);
        ctx->pc = 0x2E38ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E38E8u;
        // 0x2e38ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E38E8u, 0x2E38F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E38F0u;
label_2e38f0:
    // 0x2e38f0: 0x1000010c  b           . + 4 + (0x10C << 2)
label_2e38f4:
    if (ctx->pc == 0x2E38F4u) {
        ctx->pc = 0x2E38F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E38F0u;
        // 0x2e38f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E38F8u;
        goto label_2e38f8;
    }
    ctx->pc = 0x2E38F0u;
    {
        const bool branch_taken_0x2e38f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E38F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E38F0u;
        // 0x2e38f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e38f0) {
            ctx->pc = 0x2E3D24u;
            goto label_2e3d24;
        }
    }
    ctx->pc = 0x2E38F8u;
label_2e38f8:
    // 0x2e38f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e38f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e38fc:
    // 0x2e38fc: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x2e38fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e3900:
    // 0x2e3900: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2e3900u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3904:
    // 0x2e3904: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e3904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e3908:
    // 0x2e3908: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_2e390c:
    if (ctx->pc == 0x2E390Cu) {
        ctx->pc = 0x2E390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3908u;
        // 0x2e390c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3910u;
        goto label_2e3910;
    }
    ctx->pc = 0x2E3908u;
    {
        const bool branch_taken_0x2e3908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2E390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3908u;
        // 0x2e390c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3908) {
            ctx->pc = 0x2E3918u;
            goto label_2e3918;
        }
    }
    ctx->pc = 0x2E3910u;
label_2e3910:
    // 0x2e3910: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e3910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e3914:
    // 0x2e3914: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e3914u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e3918:
    // 0x2e3918: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
label_2e391c:
    if (ctx->pc == 0x2E391Cu) {
        ctx->pc = 0x2E391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3918u;
        // 0x2e391c: 0x3062003f  andi        $v0, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3920u;
        goto label_2e3920;
    }
    ctx->pc = 0x2E3918u;
    {
        const bool branch_taken_0x2e3918 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3918u;
        // 0x2e391c: 0x3062003f  andi        $v0, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3918) {
            ctx->pc = 0x2E393Cu;
            goto label_2e393c;
        }
    }
    ctx->pc = 0x2E3920u;
label_2e3920:
    // 0x2e3920: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e3920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e3924:
    // 0x2e3924: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_2e3928:
    if (ctx->pc == 0x2E3928u) {
        ctx->pc = 0x2E3928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3924u;
        // 0x2e3928: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E392Cu;
        goto label_2e392c;
    }
    ctx->pc = 0x2E3924u;
    {
        const bool branch_taken_0x2e3924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2E3928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3924u;
        // 0x2e3928: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3924) {
            ctx->pc = 0x2E3934u;
            goto label_2e3934;
        }
    }
    ctx->pc = 0x2E392Cu;
label_2e392c:
    // 0x2e392c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e392cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e3930:
    // 0x2e3930: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e3930u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e3934:
    // 0x2e3934: 0x10a00079  beqz        $a1, . + 4 + (0x79 << 2)
label_2e3938:
    if (ctx->pc == 0x2E3938u) {
        ctx->pc = 0x2E3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3934u;
        // 0x2e3938: 0x3062003f  andi        $v0, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E393Cu;
        goto label_2e393c;
    }
    ctx->pc = 0x2E3934u;
    {
        const bool branch_taken_0x2e3934 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3934u;
        // 0x2e3938: 0x3062003f  andi        $v0, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3934) {
            ctx->pc = 0x2E3B1Cu;
            goto label_2e3b1c;
        }
    }
    ctx->pc = 0x2E393Cu;
label_2e393c:
    // 0x2e393c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2e393cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e3940:
    // 0x2e3940: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_2e3944:
    if (ctx->pc == 0x2E3944u) {
        ctx->pc = 0x2E3944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3940u;
        // 0x2e3944: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3948u;
        goto label_2e3948;
    }
    ctx->pc = 0x2E3940u;
    {
        const bool branch_taken_0x2e3940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2E3944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3940u;
        // 0x2e3944: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3940) {
            ctx->pc = 0x2E3950u;
            goto label_2e3950;
        }
    }
    ctx->pc = 0x2E3948u;
label_2e3948:
    // 0x2e3948: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e3948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e394c:
    // 0x2e394c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e394cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e3950:
    // 0x2e3950: 0x14a00073  bnez        $a1, . + 4 + (0x73 << 2)
label_2e3954:
    if (ctx->pc == 0x2E3954u) {
        ctx->pc = 0x2E3954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3950u;
        // 0x2e3954: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3958u;
        goto label_2e3958;
    }
    ctx->pc = 0x2E3950u;
    {
        const bool branch_taken_0x2e3950 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3950u;
        // 0x2e3954: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3950) {
            ctx->pc = 0x2E3B20u;
            goto label_2e3b20;
        }
    }
    ctx->pc = 0x2E3958u;
label_2e3958:
    // 0x2e3958: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e3958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e395c:
    // 0x2e395c: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_2e3960:
    if (ctx->pc == 0x2E3960u) {
        ctx->pc = 0x2E3960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E395Cu;
        // 0x2e3960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3964u;
        goto label_2e3964;
    }
    ctx->pc = 0x2E395Cu;
    {
        const bool branch_taken_0x2e395c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2E3960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E395Cu;
        // 0x2e3960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e395c) {
            ctx->pc = 0x2E396Cu;
            goto label_2e396c;
        }
    }
    ctx->pc = 0x2E3964u;
label_2e3964:
    // 0x2e3964: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e3964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e3968:
    // 0x2e3968: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e3968u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e396c:
    // 0x2e396c: 0x14a0006c  bnez        $a1, . + 4 + (0x6C << 2)
label_2e3970:
    if (ctx->pc == 0x2E3970u) {
        ctx->pc = 0x2E3970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E396Cu;
        // 0x2e3970: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3974u;
        goto label_2e3974;
    }
    ctx->pc = 0x2E396Cu;
    {
        const bool branch_taken_0x2e396c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E396Cu;
        // 0x2e3970: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e396c) {
            ctx->pc = 0x2E3B20u;
            goto label_2e3b20;
        }
    }
    ctx->pc = 0x2E3974u;
label_2e3974:
    // 0x2e3974: 0x54e2001e  bnel        $a3, $v0, . + 4 + (0x1E << 2)
label_2e3978:
    if (ctx->pc == 0x2E3978u) {
        ctx->pc = 0x2E3978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3974u;
        // 0x2e3978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E397Cu;
        goto label_2e397c;
    }
    ctx->pc = 0x2E3974u;
    {
        const bool branch_taken_0x2e3974 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e3974) {
            ctx->pc = 0x2E3978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3974u;
            // 0x2e3978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E39F0u;
            goto label_2e39f0;
        }
    }
    ctx->pc = 0x2E397Cu;
label_2e397c:
    // 0x2e397c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e397cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e3980:
    // 0x2e3980: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2e3984:
    if (ctx->pc == 0x2E3984u) {
        ctx->pc = 0x2E3984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3980u;
        // 0x2e3984: 0x30828000  andi        $v0, $a0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3988u;
        goto label_2e3988;
    }
    ctx->pc = 0x2E3980u;
    {
        const bool branch_taken_0x2e3980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3980u;
        // 0x2e3984: 0x30828000  andi        $v0, $a0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3980) {
            ctx->pc = 0x2E3990u;
            goto label_2e3990;
        }
    }
    ctx->pc = 0x2E3988u;
label_2e3988:
    // 0x2e3988: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
label_2e398c:
    if (ctx->pc == 0x2E398Cu) {
        ctx->pc = 0x2E398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3988u;
        // 0x2e398c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3990u;
        goto label_2e3990;
    }
    ctx->pc = 0x2E3988u;
    {
        const bool branch_taken_0x2e3988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e3988) {
            ctx->pc = 0x2E398Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3988u;
            // 0x2e398c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E39F0u;
            goto label_2e39f0;
        }
    }
    ctx->pc = 0x2E3990u;
label_2e3990:
    // 0x2e3990: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e3990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3994:
    // 0x2e3994: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x2e3994u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e3998:
    // 0x2e3998: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e3998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e399c:
    // 0x2e399c: 0x1440007e  bnez        $v0, . + 4 + (0x7E << 2)
label_2e39a0:
    if (ctx->pc == 0x2E39A0u) {
        ctx->pc = 0x2E39A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E399Cu;
        // 0x2e39a0: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E39A4u;
        goto label_2e39a4;
    }
    ctx->pc = 0x2E399Cu;
    {
        const bool branch_taken_0x2e399c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E39A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E399Cu;
        // 0x2e39a0: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e399c) {
            ctx->pc = 0x2E3B98u;
            goto label_2e3b98;
        }
    }
    ctx->pc = 0x2E39A4u;
label_2e39a4:
    // 0x2e39a4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e39a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e39a8:
    // 0x2e39a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e39a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e39ac:
    // 0x2e39ac: 0x0  nop
    ctx->pc = 0x2e39acu;
    // NOP
label_2e39b0:
    // 0x2e39b0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e39b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e39b4:
    // 0x2e39b4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e39b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e39b8:
    // 0x2e39b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e39b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e39bc:
    // 0x2e39bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e39bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e39c0:
    // 0x2e39c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e39c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e39c4:
    // 0x2e39c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e39c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e39c8:
    // 0x2e39c8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e39c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e39cc:
    // 0x2e39cc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e39ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e39d0:
    // 0x2e39d0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e39d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e39d4:
    // 0x2e39d4: 0xa0f809  jalr        $a1
label_2e39d8:
    if (ctx->pc == 0x2E39D8u) {
        ctx->pc = 0x2E39D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E39D4u;
        // 0x2e39d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E39DCu;
        goto label_2e39dc;
    }
    ctx->pc = 0x2E39D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E39DCu);
        ctx->pc = 0x2E39D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E39D4u;
        // 0x2e39d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E39D4u, 0x2E39DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E39DCu;
label_2e39dc:
    // 0x2e39dc: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e39dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e39e0:
    // 0x2e39e0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e39e4:
    if (ctx->pc == 0x2E39E4u) {
        ctx->pc = 0x2E39E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E39E0u;
        // 0x2e39e4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E39E8u;
        goto label_2e39e8;
    }
    ctx->pc = 0x2E39E0u;
    {
        const bool branch_taken_0x2e39e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E39E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E39E0u;
        // 0x2e39e4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e39e0) {
            ctx->pc = 0x2E39B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e39b0;
        }
    }
    ctx->pc = 0x2E39E8u;
label_2e39e8:
    // 0x2e39e8: 0x1000006a  b           . + 4 + (0x6A << 2)
label_2e39ec:
    if (ctx->pc == 0x2E39ECu) {
        ctx->pc = 0x2E39ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E39E8u;
        // 0x2e39ec: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E39F0u;
        goto label_2e39f0;
    }
    ctx->pc = 0x2E39E8u;
    {
        const bool branch_taken_0x2e39e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E39ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E39E8u;
        // 0x2e39ec: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e39e8) {
            ctx->pc = 0x2E3B94u;
            goto label_2e3b94;
        }
    }
    ctx->pc = 0x2E39F0u;
label_2e39f0:
    // 0x2e39f0: 0xc0c5b7a  jal         func_316DE8
label_2e39f4:
    if (ctx->pc == 0x2E39F4u) {
        ctx->pc = 0x2E39F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E39F0u;
        // 0x2e39f4: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E39F8u;
        goto label_2e39f8;
    }
    ctx->pc = 0x2E39F0u;
    SET_GPR_U32(ctx, 31, 0x2E39F8u);
    ctx->pc = 0x2E39F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E39F0u;
    // 0x2e39f4: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E39F0u, 0x2E39F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E39F8u;
label_2e39f8:
    // 0x2e39f8: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x2e39f8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
label_2e39fc:
    // 0x2e39fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e39fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e3a00:
    // 0x2e3a00: 0xc0c5b7a  jal         func_316DE8
label_2e3a04:
    if (ctx->pc == 0x2E3A04u) {
        ctx->pc = 0x2E3A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A00u;
        // 0x2e3a04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3A08u;
        goto label_2e3a08;
    }
    ctx->pc = 0x2E3A00u;
    SET_GPR_U32(ctx, 31, 0x2E3A08u);
    ctx->pc = 0x2E3A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3A00u;
    // 0x2e3a04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E3A00u, 0x2E3A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3A08u;
label_2e3a08:
    // 0x2e3a08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e3a08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3a0c:
    // 0x2e3a0c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3a10:
    // 0x2e3a10: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e3a10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e3a14:
    // 0x2e3a14: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_2e3a18:
    if (ctx->pc == 0x2E3A18u) {
        ctx->pc = 0x2E3A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A14u;
        // 0x2e3a18: 0x8e902cc4  lw          $s0, 0x2CC4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3A1Cu;
        goto label_2e3a1c;
    }
    ctx->pc = 0x2E3A14u;
    {
        const bool branch_taken_0x2e3a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A14u;
        // 0x2e3a18: 0x8e902cc4  lw          $s0, 0x2CC4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3a14) {
            ctx->pc = 0x2E3A6Cu;
            goto label_2e3a6c;
        }
    }
    ctx->pc = 0x2E3A1Cu;
label_2e3a1c:
    // 0x2e3a1c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e3a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e3a20:
    // 0x2e3a20: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e3a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3a24:
    // 0x2e3a24: 0x0  nop
    ctx->pc = 0x2e3a24u;
    // NOP
label_2e3a28:
    // 0x2e3a28: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e3a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e3a2c:
    // 0x2e3a2c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e3a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e3a30:
    // 0x2e3a30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e3a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e3a34:
    // 0x2e3a34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e3a34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e3a38:
    // 0x2e3a38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e3a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e3a3c:
    // 0x2e3a3c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e3a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e3a40:
    // 0x2e3a40: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e3a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e3a44:
    // 0x2e3a44: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e3a44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e3a48:
    // 0x2e3a48: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e3a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e3a4c:
    // 0x2e3a4c: 0xa0f809  jalr        $a1
label_2e3a50:
    if (ctx->pc == 0x2E3A50u) {
        ctx->pc = 0x2E3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A4Cu;
        // 0x2e3a50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3A54u;
        goto label_2e3a54;
    }
    ctx->pc = 0x2E3A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E3A54u);
        ctx->pc = 0x2E3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A4Cu;
        // 0x2e3a50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3A4Cu, 0x2E3A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3A54u;
label_2e3a54:
    // 0x2e3a54: 0x2b0102a  slt         $v0, $s5, $s0
    ctx->pc = 0x2e3a54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e3a58:
    // 0x2e3a58: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e3a5c:
    if (ctx->pc == 0x2E3A5Cu) {
        ctx->pc = 0x2E3A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A58u;
        // 0x2e3a5c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3A60u;
        goto label_2e3a60;
    }
    ctx->pc = 0x2E3A58u;
    {
        const bool branch_taken_0x2e3a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A58u;
        // 0x2e3a5c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3a58) {
            ctx->pc = 0x2E3A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e3a28;
        }
    }
    ctx->pc = 0x2E3A60u;
label_2e3a60:
    // 0x2e3a60: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e3a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e3a64:
    // 0x2e3a64: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e3a64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e3a68:
    // 0x2e3a68: 0x8e902cc4  lw          $s0, 0x2CC4($s4)
    ctx->pc = 0x2e3a68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11460)));
label_2e3a6c:
    // 0x2e3a6c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e3a70:
    if (ctx->pc == 0x2E3A70u) {
        ctx->pc = 0x2E3A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A6Cu;
        // 0x2e3a70: 0x2729021  addu        $s2, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3A74u;
        goto label_2e3a74;
    }
    ctx->pc = 0x2E3A6Cu;
    {
        const bool branch_taken_0x2e3a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A6Cu;
        // 0x2e3a70: 0x2729021  addu        $s2, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3a6c) {
            ctx->pc = 0x2E3ADCu;
            goto label_2e3adc;
        }
    }
    ctx->pc = 0x2E3A74u;
label_2e3a74:
    // 0x2e3a74: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e3a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e3a78:
    // 0x2e3a78: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e3a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e3a7c:
    // 0x2e3a7c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e3a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e3a80:
    // 0x2e3a80: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e3a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e3a84:
    // 0x2e3a84: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e3a84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e3a88:
    // 0x2e3a88: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e3a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e3a8c:
    // 0x2e3a8c: 0xae852cc4  sw          $a1, 0x2CC4($s4)
    ctx->pc = 0x2e3a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 11460), GPR_U32(ctx, 5));
label_2e3a90:
    // 0x2e3a90: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e3a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e3a94:
    // 0x2e3a94: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e3a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e3a98:
    // 0x2e3a98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e3a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e3a9c:
    // 0x2e3a9c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e3a9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e3aa0:
    // 0x2e3aa0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e3aa4:
    if (ctx->pc == 0x2E3AA4u) {
        ctx->pc = 0x2E3AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3AA0u;
        // 0x2e3aa4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3AA8u;
        goto label_2e3aa8;
    }
    ctx->pc = 0x2E3AA0u;
    {
        const bool branch_taken_0x2e3aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e3aa0) {
            ctx->pc = 0x2E3AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3AA0u;
            // 0x2e3aa4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E3ABCu;
            goto label_2e3abc;
        }
    }
    ctx->pc = 0x2E3AA8u;
label_2e3aa8:
    // 0x2e3aa8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e3aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e3aac:
    // 0x2e3aac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e3aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e3ab0:
    // 0x2e3ab0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e3ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e3ab4:
    // 0x2e3ab4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e3ab8:
    if (ctx->pc == 0x2E3AB8u) {
        ctx->pc = 0x2E3AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3AB4u;
        // 0x2e3ab8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3ABCu;
        goto label_2e3abc;
    }
    ctx->pc = 0x2E3AB4u;
    {
        const bool branch_taken_0x2e3ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3AB4u;
        // 0x2e3ab8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3ab4) {
            ctx->pc = 0x2E3AD0u;
            goto label_2e3ad0;
        }
    }
    ctx->pc = 0x2E3ABCu;
label_2e3abc:
    // 0x2e3abc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e3abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e3ac0:
    // 0x2e3ac0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e3ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e3ac4:
    // 0x2e3ac4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e3ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e3ac8:
    // 0x2e3ac8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e3ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e3acc:
    // 0x2e3acc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e3accu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e3ad0:
    // 0x2e3ad0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e3ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e3ad4:
    // 0x2e3ad4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e3ad8:
    if (ctx->pc == 0x2E3AD8u) {
        ctx->pc = 0x2E3AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3AD4u;
        // 0x2e3ad8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3ADCu;
        goto label_2e3adc;
    }
    ctx->pc = 0x2E3AD4u;
    {
        const bool branch_taken_0x2e3ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3AD4u;
        // 0x2e3ad8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3ad4) {
            ctx->pc = 0x2E3B10u;
            goto label_2e3b10;
        }
    }
    ctx->pc = 0x2E3ADCu;
label_2e3adc:
    // 0x2e3adc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e3adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e3ae0:
    // 0x2e3ae0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e3ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e3ae4:
    // 0x2e3ae4: 0x40f809  jalr        $v0
label_2e3ae8:
    if (ctx->pc == 0x2E3AE8u) {
        ctx->pc = 0x2E3AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3AE4u;
        // 0x2e3ae8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3AECu;
        goto label_2e3aec;
    }
    ctx->pc = 0x2E3AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E3AECu);
        ctx->pc = 0x2E3AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3AE4u;
        // 0x2e3ae8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3AE4u, 0x2E3AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3AECu;
label_2e3aec:
    // 0x2e3aec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e3aecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3af0:
    // 0x2e3af0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e3af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e3af4:
    // 0x2e3af4: 0xc0ca318  jal         func_328C60
label_2e3af8:
    if (ctx->pc == 0x2E3AF8u) {
        ctx->pc = 0x2E3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3AF4u;
        // 0x2e3af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3AFCu;
        goto label_2e3afc;
    }
    ctx->pc = 0x2E3AF4u;
    SET_GPR_U32(ctx, 31, 0x2E3AFCu);
    ctx->pc = 0x2E3AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3AF4u;
    // 0x2e3af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E3AF4u, 0x2E3AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3AFCu;
label_2e3afc:
    // 0x2e3afc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e3afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e3b00:
    // 0x2e3b00: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e3b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e3b04:
    // 0x2e3b04: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e3b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e3b08:
    // 0x2e3b08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e3b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e3b0c:
    // 0x2e3b0c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e3b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e3b10:
    // 0x2e3b10: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e3b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3b14:
    // 0x2e3b14: 0x10000023  b           . + 4 + (0x23 << 2)
label_2e3b18:
    if (ctx->pc == 0x2E3B18u) {
        ctx->pc = 0x2E3B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B14u;
        // 0x2e3b18: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B1Cu;
        goto label_2e3b1c;
    }
    ctx->pc = 0x2E3B14u;
    {
        const bool branch_taken_0x2e3b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B14u;
        // 0x2e3b18: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3b14) {
            ctx->pc = 0x2E3BA4u;
            goto label_2e3ba4;
        }
    }
    ctx->pc = 0x2E3B1Cu;
label_2e3b1c:
    // 0x2e3b1c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2e3b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e3b20:
    // 0x2e3b20: 0x54e2002c  bnel        $a3, $v0, . + 4 + (0x2C << 2)
label_2e3b24:
    if (ctx->pc == 0x2E3B24u) {
        ctx->pc = 0x2E3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B20u;
        // 0x2e3b24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B28u;
        goto label_2e3b28;
    }
    ctx->pc = 0x2E3B20u;
    {
        const bool branch_taken_0x2e3b20 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e3b20) {
            ctx->pc = 0x2E3B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3B20u;
            // 0x2e3b24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E3BD4u;
            goto label_2e3bd4;
        }
    }
    ctx->pc = 0x2E3B28u;
label_2e3b28:
    // 0x2e3b28: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e3b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e3b2c:
    // 0x2e3b2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2e3b30:
    if (ctx->pc == 0x2E3B30u) {
        ctx->pc = 0x2E3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B2Cu;
        // 0x2e3b30: 0x30828000  andi        $v0, $a0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B34u;
        goto label_2e3b34;
    }
    ctx->pc = 0x2E3B2Cu;
    {
        const bool branch_taken_0x2e3b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B2Cu;
        // 0x2e3b30: 0x30828000  andi        $v0, $a0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3b2c) {
            ctx->pc = 0x2E3B3Cu;
            goto label_2e3b3c;
        }
    }
    ctx->pc = 0x2E3B34u;
label_2e3b34:
    // 0x2e3b34: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
label_2e3b38:
    if (ctx->pc == 0x2E3B38u) {
        ctx->pc = 0x2E3B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B34u;
        // 0x2e3b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B3Cu;
        goto label_2e3b3c;
    }
    ctx->pc = 0x2E3B34u;
    {
        const bool branch_taken_0x2e3b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e3b34) {
            ctx->pc = 0x2E3B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3B34u;
            // 0x2e3b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E3BD4u;
            goto label_2e3bd4;
        }
    }
    ctx->pc = 0x2E3B3Cu;
label_2e3b3c:
    // 0x2e3b3c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e3b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3b40:
    // 0x2e3b40: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x2e3b40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e3b44:
    // 0x2e3b44: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e3b44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e3b48:
    // 0x2e3b48: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2e3b4c:
    if (ctx->pc == 0x2E3B4Cu) {
        ctx->pc = 0x2E3B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B48u;
        // 0x2e3b4c: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B50u;
        goto label_2e3b50;
    }
    ctx->pc = 0x2E3B48u;
    {
        const bool branch_taken_0x2e3b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B48u;
        // 0x2e3b4c: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3b48) {
            ctx->pc = 0x2E3B98u;
            goto label_2e3b98;
        }
    }
    ctx->pc = 0x2E3B50u;
label_2e3b50:
    // 0x2e3b50: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e3b50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e3b54:
    // 0x2e3b54: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e3b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3b58:
    // 0x2e3b58: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e3b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e3b5c:
    // 0x2e3b5c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e3b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e3b60:
    // 0x2e3b60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e3b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e3b64:
    // 0x2e3b64: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e3b64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e3b68:
    // 0x2e3b68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e3b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e3b6c:
    // 0x2e3b6c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e3b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e3b70:
    // 0x2e3b70: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e3b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e3b74:
    // 0x2e3b74: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e3b74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e3b78:
    // 0x2e3b78: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e3b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e3b7c:
    // 0x2e3b7c: 0xa0f809  jalr        $a1
label_2e3b80:
    if (ctx->pc == 0x2E3B80u) {
        ctx->pc = 0x2E3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B7Cu;
        // 0x2e3b80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B84u;
        goto label_2e3b84;
    }
    ctx->pc = 0x2E3B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E3B84u);
        ctx->pc = 0x2E3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B7Cu;
        // 0x2e3b80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3B7Cu, 0x2E3B84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3B84u;
label_2e3b84:
    // 0x2e3b84: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e3b84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e3b88:
    // 0x2e3b88: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e3b8c:
    if (ctx->pc == 0x2E3B8Cu) {
        ctx->pc = 0x2E3B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B88u;
        // 0x2e3b8c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3B90u;
        goto label_2e3b90;
    }
    ctx->pc = 0x2E3B88u;
    {
        const bool branch_taken_0x2e3b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3B88u;
        // 0x2e3b8c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3b88) {
            ctx->pc = 0x2E3B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e3b58;
        }
    }
    ctx->pc = 0x2E3B90u;
label_2e3b90:
    // 0x2e3b90: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e3b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e3b94:
    // 0x2e3b94: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e3b94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e3b98:
    // 0x2e3b98: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e3b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3b9c:
    // 0x2e3b9c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e3b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e3ba0:
    // 0x2e3ba0: 0x8e6543dc  lw          $a1, 0x43DC($s3)
    ctx->pc = 0x2e3ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17372)));
label_2e3ba4:
    // 0x2e3ba4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e3ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e3ba8:
    // 0x2e3ba8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e3ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e3bac:
    // 0x2e3bac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e3bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e3bb0:
    // 0x2e3bb0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e3bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e3bb4:
    // 0x2e3bb4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e3bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e3bb8:
    // 0x2e3bb8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e3bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e3bbc:
    // 0x2e3bbc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e3bbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e3bc0:
    // 0x2e3bc0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e3bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e3bc4:
    // 0x2e3bc4: 0x60f809  jalr        $v1
label_2e3bc8:
    if (ctx->pc == 0x2E3BC8u) {
        ctx->pc = 0x2E3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BC4u;
        // 0x2e3bc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3BCCu;
        goto label_2e3bcc;
    }
    ctx->pc = 0x2E3BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E3BCCu);
        ctx->pc = 0x2E3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BC4u;
        // 0x2e3bc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3BC4u, 0x2E3BCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3BCCu;
label_2e3bcc:
    // 0x2e3bcc: 0x10000055  b           . + 4 + (0x55 << 2)
label_2e3bd0:
    if (ctx->pc == 0x2E3BD0u) {
        ctx->pc = 0x2E3BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BCCu;
        // 0x2e3bd0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3BD4u;
        goto label_2e3bd4;
    }
    ctx->pc = 0x2E3BCCu;
    {
        const bool branch_taken_0x2e3bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BCCu;
        // 0x2e3bd0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3bcc) {
            ctx->pc = 0x2E3D24u;
            goto label_2e3d24;
        }
    }
    ctx->pc = 0x2E3BD4u;
label_2e3bd4:
    // 0x2e3bd4: 0xc0c5bba  jal         func_316EE8
label_2e3bd8:
    if (ctx->pc == 0x2E3BD8u) {
        ctx->pc = 0x2E3BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BD4u;
        // 0x2e3bd8: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3BDCu;
        goto label_2e3bdc;
    }
    ctx->pc = 0x2E3BD4u;
    SET_GPR_U32(ctx, 31, 0x2E3BDCu);
    ctx->pc = 0x2E3BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3BD4u;
    // 0x2e3bd8: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E3BD4u, 0x2E3BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3BDCu;
label_2e3bdc:
    // 0x2e3bdc: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x2e3bdcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_2e3be0:
    // 0x2e3be0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x2e3be0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_2e3be4:
    // 0x2e3be4: 0xc0c5bba  jal         func_316EE8
label_2e3be8:
    if (ctx->pc == 0x2E3BE8u) {
        ctx->pc = 0x2E3BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BE4u;
        // 0x2e3be8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3BECu;
        goto label_2e3bec;
    }
    ctx->pc = 0x2E3BE4u;
    SET_GPR_U32(ctx, 31, 0x2E3BECu);
    ctx->pc = 0x2E3BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3BE4u;
    // 0x2e3be8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E3BE4u, 0x2E3BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3BECu;
label_2e3bec:
    // 0x2e3bec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e3becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3bf0:
    // 0x2e3bf0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e3bf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e3bf4:
    // 0x2e3bf4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e3bf8:
    if (ctx->pc == 0x2E3BF8u) {
        ctx->pc = 0x2E3BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BF4u;
        // 0x2e3bf8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3BFCu;
        goto label_2e3bfc;
    }
    ctx->pc = 0x2E3BF4u;
    {
        const bool branch_taken_0x2e3bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3BF4u;
        // 0x2e3bf8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3bf4) {
            ctx->pc = 0x2E3C48u;
            goto label_2e3c48;
        }
    }
    ctx->pc = 0x2E3BFCu;
label_2e3bfc:
    // 0x2e3bfc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e3bfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e3c00:
    // 0x2e3c00: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e3c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3c04:
    // 0x2e3c04: 0x0  nop
    ctx->pc = 0x2e3c04u;
    // NOP
label_2e3c08:
    // 0x2e3c08: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e3c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e3c0c:
    // 0x2e3c0c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e3c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e3c10:
    // 0x2e3c10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e3c10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e3c14:
    // 0x2e3c14: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e3c14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e3c18:
    // 0x2e3c18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e3c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e3c1c:
    // 0x2e3c1c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e3c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e3c20:
    // 0x2e3c20: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e3c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e3c24:
    // 0x2e3c24: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e3c24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e3c28:
    // 0x2e3c28: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e3c28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e3c2c:
    // 0x2e3c2c: 0xa0f809  jalr        $a1
label_2e3c30:
    if (ctx->pc == 0x2E3C30u) {
        ctx->pc = 0x2E3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C2Cu;
        // 0x2e3c30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3C34u;
        goto label_2e3c34;
    }
    ctx->pc = 0x2E3C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E3C34u);
        ctx->pc = 0x2E3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C2Cu;
        // 0x2e3c30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3C2Cu, 0x2E3C34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3C34u;
label_2e3c34:
    // 0x2e3c34: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x2e3c34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e3c38:
    // 0x2e3c38: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e3c3c:
    if (ctx->pc == 0x2E3C3Cu) {
        ctx->pc = 0x2E3C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C38u;
        // 0x2e3c3c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3C40u;
        goto label_2e3c40;
    }
    ctx->pc = 0x2E3C38u;
    {
        const bool branch_taken_0x2e3c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C38u;
        // 0x2e3c3c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3c38) {
            ctx->pc = 0x2E3C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e3c08;
        }
    }
    ctx->pc = 0x2E3C40u;
label_2e3c40:
    // 0x2e3c40: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e3c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e3c44:
    // 0x2e3c44: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e3c44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e3c48:
    // 0x2e3c48: 0x8e702cc0  lw          $s0, 0x2CC0($s3)
    ctx->pc = 0x2e3c48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11456)));
label_2e3c4c:
    // 0x2e3c4c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e3c50:
    if (ctx->pc == 0x2E3C50u) {
        ctx->pc = 0x2E3C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C4Cu;
        // 0x2e3c50: 0x4614ad00  add.s       $f20, $f21, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3C54u;
        goto label_2e3c54;
    }
    ctx->pc = 0x2E3C4Cu;
    {
        const bool branch_taken_0x2e3c4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C4Cu;
        // 0x2e3c50: 0x4614ad00  add.s       $f20, $f21, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3c4c) {
            ctx->pc = 0x2E3CBCu;
            goto label_2e3cbc;
        }
    }
    ctx->pc = 0x2E3C54u;
label_2e3c54:
    // 0x2e3c54: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e3c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e3c58:
    // 0x2e3c58: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e3c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e3c5c:
    // 0x2e3c5c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e3c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e3c60:
    // 0x2e3c60: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e3c60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e3c64:
    // 0x2e3c64: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e3c64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e3c68:
    // 0x2e3c68: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e3c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e3c6c:
    // 0x2e3c6c: 0xae652cc0  sw          $a1, 0x2CC0($s3)
    ctx->pc = 0x2e3c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 11456), GPR_U32(ctx, 5));
label_2e3c70:
    // 0x2e3c70: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e3c70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e3c74:
    // 0x2e3c74: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e3c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e3c78:
    // 0x2e3c78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e3c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e3c7c:
    // 0x2e3c7c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e3c7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e3c80:
    // 0x2e3c80: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e3c84:
    if (ctx->pc == 0x2E3C84u) {
        ctx->pc = 0x2E3C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C80u;
        // 0x2e3c84: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3C88u;
        goto label_2e3c88;
    }
    ctx->pc = 0x2E3C80u;
    {
        const bool branch_taken_0x2e3c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e3c80) {
            ctx->pc = 0x2E3C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3C80u;
            // 0x2e3c84: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E3C9Cu;
            goto label_2e3c9c;
        }
    }
    ctx->pc = 0x2E3C88u;
label_2e3c88:
    // 0x2e3c88: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e3c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e3c8c:
    // 0x2e3c8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e3c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e3c90:
    // 0x2e3c90: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e3c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e3c94:
    // 0x2e3c94: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e3c98:
    if (ctx->pc == 0x2E3C98u) {
        ctx->pc = 0x2E3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C94u;
        // 0x2e3c98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3C9Cu;
        goto label_2e3c9c;
    }
    ctx->pc = 0x2E3C94u;
    {
        const bool branch_taken_0x2e3c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3C94u;
        // 0x2e3c98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3c94) {
            ctx->pc = 0x2E3CB0u;
            goto label_2e3cb0;
        }
    }
    ctx->pc = 0x2E3C9Cu;
label_2e3c9c:
    // 0x2e3c9c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e3c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e3ca0:
    // 0x2e3ca0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e3ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e3ca4:
    // 0x2e3ca4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e3ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e3ca8:
    // 0x2e3ca8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e3ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e3cac:
    // 0x2e3cac: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e3cacu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e3cb0:
    // 0x2e3cb0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e3cb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e3cb4:
    // 0x2e3cb4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e3cb8:
    if (ctx->pc == 0x2E3CB8u) {
        ctx->pc = 0x2E3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CB4u;
        // 0x2e3cb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3CBCu;
        goto label_2e3cbc;
    }
    ctx->pc = 0x2E3CB4u;
    {
        const bool branch_taken_0x2e3cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CB4u;
        // 0x2e3cb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3cb4) {
            ctx->pc = 0x2E3CF0u;
            goto label_2e3cf0;
        }
    }
    ctx->pc = 0x2E3CBCu;
label_2e3cbc:
    // 0x2e3cbc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e3cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e3cc0:
    // 0x2e3cc0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e3cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e3cc4:
    // 0x2e3cc4: 0x40f809  jalr        $v0
label_2e3cc8:
    if (ctx->pc == 0x2E3CC8u) {
        ctx->pc = 0x2E3CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CC4u;
        // 0x2e3cc8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3CCCu;
        goto label_2e3ccc;
    }
    ctx->pc = 0x2E3CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E3CCCu);
        ctx->pc = 0x2E3CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CC4u;
        // 0x2e3cc8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3CC4u, 0x2E3CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3CCCu;
label_2e3ccc:
    // 0x2e3ccc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e3cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3cd0:
    // 0x2e3cd0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2e3cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e3cd4:
    // 0x2e3cd4: 0xc0ca318  jal         func_328C60
label_2e3cd8:
    if (ctx->pc == 0x2E3CD8u) {
        ctx->pc = 0x2E3CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CD4u;
        // 0x2e3cd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3CDCu;
        goto label_2e3cdc;
    }
    ctx->pc = 0x2E3CD4u;
    SET_GPR_U32(ctx, 31, 0x2E3CDCu);
    ctx->pc = 0x2E3CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3CD4u;
    // 0x2e3cd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E3CD4u, 0x2E3CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3CDCu;
label_2e3cdc:
    // 0x2e3cdc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e3cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e3ce0:
    // 0x2e3ce0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e3ce0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e3ce4:
    // 0x2e3ce4: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2e3ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2e3ce8:
    // 0x2e3ce8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e3ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e3cec:
    // 0x2e3cec: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e3cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e3cf0:
    // 0x2e3cf0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e3cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3cf4:
    // 0x2e3cf4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e3cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e3cf8:
    // 0x2e3cf8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e3cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e3cfc:
    // 0x2e3cfc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e3cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e3d00:
    // 0x2e3d00: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e3d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e3d04:
    // 0x2e3d04: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e3d04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e3d08:
    // 0x2e3d08: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e3d08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e3d0c:
    // 0x2e3d0c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e3d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e3d10:
    // 0x2e3d10: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e3d10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e3d14:
    // 0x2e3d14: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e3d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e3d18:
    // 0x2e3d18: 0x60f809  jalr        $v1
label_2e3d1c:
    if (ctx->pc == 0x2E3D1Cu) {
        ctx->pc = 0x2E3D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3D18u;
        // 0x2e3d1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3D20u;
        goto label_2e3d20;
    }
    ctx->pc = 0x2E3D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E3D20u);
        ctx->pc = 0x2E3D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3D18u;
        // 0x2e3d1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3D18u, 0x2E3D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3D20u;
label_2e3d20:
    // 0x2e3d20: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e3d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e3d24:
    // 0x2e3d24: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e3d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e3d28:
    // 0x2e3d28: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e3d28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e3d2c:
    // 0x2e3d2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e3d2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e3d30:
    // 0x2e3d30: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2e3d30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e3d34:
    // 0x2e3d34: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2e3d34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e3d38:
    // 0x2e3d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e3d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e3d3c:
    // 0x2e3d3c: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x2e3d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2e3d40:
    // 0x2e3d40: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x2e3d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2e3d44:
    // 0x2e3d44: 0x3e00008  jr          $ra
label_2e3d48:
    if (ctx->pc == 0x2E3D48u) {
        ctx->pc = 0x2E3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3D44u;
        // 0x2e3d48: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3D4Cu;
        goto label_fallthrough_0x2e3d44;
    }
    ctx->pc = 0x2E3D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3D44u;
        // 0x2e3d48: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e3d44:
    ctx->pc = 0x2E3D4Cu;
}
