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

// Function: sub_00367A90
// Address: 0x367a90 - 0x369300
void sub_00367A90_0x367a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00367A90_0x367a90");
#endif

    switch (ctx->pc) {
        case 0x367a90u: goto label_367a90;
        case 0x367a94u: goto label_367a94;
        case 0x367a98u: goto label_367a98;
        case 0x367a9cu: goto label_367a9c;
        case 0x367aa0u: goto label_367aa0;
        case 0x367aa4u: goto label_367aa4;
        case 0x367aa8u: goto label_367aa8;
        case 0x367aacu: goto label_367aac;
        case 0x367ab0u: goto label_367ab0;
        case 0x367ab4u: goto label_367ab4;
        case 0x367ab8u: goto label_367ab8;
        case 0x367abcu: goto label_367abc;
        case 0x367ac0u: goto label_367ac0;
        case 0x367ac4u: goto label_367ac4;
        case 0x367ac8u: goto label_367ac8;
        case 0x367accu: goto label_367acc;
        case 0x367ad0u: goto label_367ad0;
        case 0x367ad4u: goto label_367ad4;
        case 0x367ad8u: goto label_367ad8;
        case 0x367adcu: goto label_367adc;
        case 0x367ae0u: goto label_367ae0;
        case 0x367ae4u: goto label_367ae4;
        case 0x367ae8u: goto label_367ae8;
        case 0x367aecu: goto label_367aec;
        case 0x367af0u: goto label_367af0;
        case 0x367af4u: goto label_367af4;
        case 0x367af8u: goto label_367af8;
        case 0x367afcu: goto label_367afc;
        case 0x367b00u: goto label_367b00;
        case 0x367b04u: goto label_367b04;
        case 0x367b08u: goto label_367b08;
        case 0x367b0cu: goto label_367b0c;
        case 0x367b10u: goto label_367b10;
        case 0x367b14u: goto label_367b14;
        case 0x367b18u: goto label_367b18;
        case 0x367b1cu: goto label_367b1c;
        case 0x367b20u: goto label_367b20;
        case 0x367b24u: goto label_367b24;
        case 0x367b28u: goto label_367b28;
        case 0x367b2cu: goto label_367b2c;
        case 0x367b30u: goto label_367b30;
        case 0x367b34u: goto label_367b34;
        case 0x367b38u: goto label_367b38;
        case 0x367b3cu: goto label_367b3c;
        case 0x367b40u: goto label_367b40;
        case 0x367b44u: goto label_367b44;
        case 0x367b48u: goto label_367b48;
        case 0x367b4cu: goto label_367b4c;
        case 0x367b50u: goto label_367b50;
        case 0x367b54u: goto label_367b54;
        case 0x367b58u: goto label_367b58;
        case 0x367b5cu: goto label_367b5c;
        case 0x367b60u: goto label_367b60;
        case 0x367b64u: goto label_367b64;
        case 0x367b68u: goto label_367b68;
        case 0x367b6cu: goto label_367b6c;
        case 0x367b70u: goto label_367b70;
        case 0x367b74u: goto label_367b74;
        case 0x367b78u: goto label_367b78;
        case 0x367b7cu: goto label_367b7c;
        case 0x367b80u: goto label_367b80;
        case 0x367b84u: goto label_367b84;
        case 0x367b88u: goto label_367b88;
        case 0x367b8cu: goto label_367b8c;
        case 0x367b90u: goto label_367b90;
        case 0x367b94u: goto label_367b94;
        case 0x367b98u: goto label_367b98;
        case 0x367b9cu: goto label_367b9c;
        case 0x367ba0u: goto label_367ba0;
        case 0x367ba4u: goto label_367ba4;
        case 0x367ba8u: goto label_367ba8;
        case 0x367bacu: goto label_367bac;
        case 0x367bb0u: goto label_367bb0;
        case 0x367bb4u: goto label_367bb4;
        case 0x367bb8u: goto label_367bb8;
        case 0x367bbcu: goto label_367bbc;
        case 0x367bc0u: goto label_367bc0;
        case 0x367bc4u: goto label_367bc4;
        case 0x367bc8u: goto label_367bc8;
        case 0x367bccu: goto label_367bcc;
        case 0x367bd0u: goto label_367bd0;
        case 0x367bd4u: goto label_367bd4;
        case 0x367bd8u: goto label_367bd8;
        case 0x367bdcu: goto label_367bdc;
        case 0x367be0u: goto label_367be0;
        case 0x367be4u: goto label_367be4;
        case 0x367be8u: goto label_367be8;
        case 0x367becu: goto label_367bec;
        case 0x367bf0u: goto label_367bf0;
        case 0x367bf4u: goto label_367bf4;
        case 0x367bf8u: goto label_367bf8;
        case 0x367bfcu: goto label_367bfc;
        case 0x367c00u: goto label_367c00;
        case 0x367c04u: goto label_367c04;
        case 0x367c08u: goto label_367c08;
        case 0x367c0cu: goto label_367c0c;
        case 0x367c10u: goto label_367c10;
        case 0x367c14u: goto label_367c14;
        case 0x367c18u: goto label_367c18;
        case 0x367c1cu: goto label_367c1c;
        case 0x367c20u: goto label_367c20;
        case 0x367c24u: goto label_367c24;
        case 0x367c28u: goto label_367c28;
        case 0x367c2cu: goto label_367c2c;
        case 0x367c30u: goto label_367c30;
        case 0x367c34u: goto label_367c34;
        case 0x367c38u: goto label_367c38;
        case 0x367c3cu: goto label_367c3c;
        case 0x367c40u: goto label_367c40;
        case 0x367c44u: goto label_367c44;
        case 0x367c48u: goto label_367c48;
        case 0x367c4cu: goto label_367c4c;
        case 0x367c50u: goto label_367c50;
        case 0x367c54u: goto label_367c54;
        case 0x367c58u: goto label_367c58;
        case 0x367c5cu: goto label_367c5c;
        case 0x367c60u: goto label_367c60;
        case 0x367c64u: goto label_367c64;
        case 0x367c68u: goto label_367c68;
        case 0x367c6cu: goto label_367c6c;
        case 0x367c70u: goto label_367c70;
        case 0x367c74u: goto label_367c74;
        case 0x367c78u: goto label_367c78;
        case 0x367c7cu: goto label_367c7c;
        case 0x367c80u: goto label_367c80;
        case 0x367c84u: goto label_367c84;
        case 0x367c88u: goto label_367c88;
        case 0x367c8cu: goto label_367c8c;
        case 0x367c90u: goto label_367c90;
        case 0x367c94u: goto label_367c94;
        case 0x367c98u: goto label_367c98;
        case 0x367c9cu: goto label_367c9c;
        case 0x367ca0u: goto label_367ca0;
        case 0x367ca4u: goto label_367ca4;
        case 0x367ca8u: goto label_367ca8;
        case 0x367cacu: goto label_367cac;
        case 0x367cb0u: goto label_367cb0;
        case 0x367cb4u: goto label_367cb4;
        case 0x367cb8u: goto label_367cb8;
        case 0x367cbcu: goto label_367cbc;
        case 0x367cc0u: goto label_367cc0;
        case 0x367cc4u: goto label_367cc4;
        case 0x367cc8u: goto label_367cc8;
        case 0x367cccu: goto label_367ccc;
        case 0x367cd0u: goto label_367cd0;
        case 0x367cd4u: goto label_367cd4;
        case 0x367cd8u: goto label_367cd8;
        case 0x367cdcu: goto label_367cdc;
        case 0x367ce0u: goto label_367ce0;
        case 0x367ce4u: goto label_367ce4;
        case 0x367ce8u: goto label_367ce8;
        case 0x367cecu: goto label_367cec;
        case 0x367cf0u: goto label_367cf0;
        case 0x367cf4u: goto label_367cf4;
        case 0x367cf8u: goto label_367cf8;
        case 0x367cfcu: goto label_367cfc;
        case 0x367d00u: goto label_367d00;
        case 0x367d04u: goto label_367d04;
        case 0x367d08u: goto label_367d08;
        case 0x367d0cu: goto label_367d0c;
        case 0x367d10u: goto label_367d10;
        case 0x367d14u: goto label_367d14;
        case 0x367d18u: goto label_367d18;
        case 0x367d1cu: goto label_367d1c;
        case 0x367d20u: goto label_367d20;
        case 0x367d24u: goto label_367d24;
        case 0x367d28u: goto label_367d28;
        case 0x367d2cu: goto label_367d2c;
        case 0x367d30u: goto label_367d30;
        case 0x367d34u: goto label_367d34;
        case 0x367d38u: goto label_367d38;
        case 0x367d3cu: goto label_367d3c;
        case 0x367d40u: goto label_367d40;
        case 0x367d44u: goto label_367d44;
        case 0x367d48u: goto label_367d48;
        case 0x367d4cu: goto label_367d4c;
        case 0x367d50u: goto label_367d50;
        case 0x367d54u: goto label_367d54;
        case 0x367d58u: goto label_367d58;
        case 0x367d5cu: goto label_367d5c;
        case 0x367d60u: goto label_367d60;
        case 0x367d64u: goto label_367d64;
        case 0x367d68u: goto label_367d68;
        case 0x367d6cu: goto label_367d6c;
        case 0x367d70u: goto label_367d70;
        case 0x367d74u: goto label_367d74;
        case 0x367d78u: goto label_367d78;
        case 0x367d7cu: goto label_367d7c;
        case 0x367d80u: goto label_367d80;
        case 0x367d84u: goto label_367d84;
        case 0x367d88u: goto label_367d88;
        case 0x367d8cu: goto label_367d8c;
        case 0x367d90u: goto label_367d90;
        case 0x367d94u: goto label_367d94;
        case 0x367d98u: goto label_367d98;
        case 0x367d9cu: goto label_367d9c;
        case 0x367da0u: goto label_367da0;
        case 0x367da4u: goto label_367da4;
        case 0x367da8u: goto label_367da8;
        case 0x367dacu: goto label_367dac;
        case 0x367db0u: goto label_367db0;
        case 0x367db4u: goto label_367db4;
        case 0x367db8u: goto label_367db8;
        case 0x367dbcu: goto label_367dbc;
        case 0x367dc0u: goto label_367dc0;
        case 0x367dc4u: goto label_367dc4;
        case 0x367dc8u: goto label_367dc8;
        case 0x367dccu: goto label_367dcc;
        case 0x367dd0u: goto label_367dd0;
        case 0x367dd4u: goto label_367dd4;
        case 0x367dd8u: goto label_367dd8;
        case 0x367ddcu: goto label_367ddc;
        case 0x367de0u: goto label_367de0;
        case 0x367de4u: goto label_367de4;
        case 0x367de8u: goto label_367de8;
        case 0x367decu: goto label_367dec;
        case 0x367df0u: goto label_367df0;
        case 0x367df4u: goto label_367df4;
        case 0x367df8u: goto label_367df8;
        case 0x367dfcu: goto label_367dfc;
        case 0x367e00u: goto label_367e00;
        case 0x367e04u: goto label_367e04;
        case 0x367e08u: goto label_367e08;
        case 0x367e0cu: goto label_367e0c;
        case 0x367e10u: goto label_367e10;
        case 0x367e14u: goto label_367e14;
        case 0x367e18u: goto label_367e18;
        case 0x367e1cu: goto label_367e1c;
        case 0x367e20u: goto label_367e20;
        case 0x367e24u: goto label_367e24;
        case 0x367e28u: goto label_367e28;
        case 0x367e2cu: goto label_367e2c;
        case 0x367e30u: goto label_367e30;
        case 0x367e34u: goto label_367e34;
        case 0x367e38u: goto label_367e38;
        case 0x367e3cu: goto label_367e3c;
        case 0x367e40u: goto label_367e40;
        case 0x367e44u: goto label_367e44;
        case 0x367e48u: goto label_367e48;
        case 0x367e4cu: goto label_367e4c;
        case 0x367e50u: goto label_367e50;
        case 0x367e54u: goto label_367e54;
        case 0x367e58u: goto label_367e58;
        case 0x367e5cu: goto label_367e5c;
        case 0x367e60u: goto label_367e60;
        case 0x367e64u: goto label_367e64;
        case 0x367e68u: goto label_367e68;
        case 0x367e6cu: goto label_367e6c;
        case 0x367e70u: goto label_367e70;
        case 0x367e74u: goto label_367e74;
        case 0x367e78u: goto label_367e78;
        case 0x367e7cu: goto label_367e7c;
        case 0x367e80u: goto label_367e80;
        case 0x367e84u: goto label_367e84;
        case 0x367e88u: goto label_367e88;
        case 0x367e8cu: goto label_367e8c;
        case 0x367e90u: goto label_367e90;
        case 0x367e94u: goto label_367e94;
        case 0x367e98u: goto label_367e98;
        case 0x367e9cu: goto label_367e9c;
        case 0x367ea0u: goto label_367ea0;
        case 0x367ea4u: goto label_367ea4;
        case 0x367ea8u: goto label_367ea8;
        case 0x367eacu: goto label_367eac;
        case 0x367eb0u: goto label_367eb0;
        case 0x367eb4u: goto label_367eb4;
        case 0x367eb8u: goto label_367eb8;
        case 0x367ebcu: goto label_367ebc;
        case 0x367ec0u: goto label_367ec0;
        case 0x367ec4u: goto label_367ec4;
        case 0x367ec8u: goto label_367ec8;
        case 0x367eccu: goto label_367ecc;
        case 0x367ed0u: goto label_367ed0;
        case 0x367ed4u: goto label_367ed4;
        case 0x367ed8u: goto label_367ed8;
        case 0x367edcu: goto label_367edc;
        case 0x367ee0u: goto label_367ee0;
        case 0x367ee4u: goto label_367ee4;
        case 0x367ee8u: goto label_367ee8;
        case 0x367eecu: goto label_367eec;
        case 0x367ef0u: goto label_367ef0;
        case 0x367ef4u: goto label_367ef4;
        case 0x367ef8u: goto label_367ef8;
        case 0x367efcu: goto label_367efc;
        case 0x367f00u: goto label_367f00;
        case 0x367f04u: goto label_367f04;
        case 0x367f08u: goto label_367f08;
        case 0x367f0cu: goto label_367f0c;
        case 0x367f10u: goto label_367f10;
        case 0x367f14u: goto label_367f14;
        case 0x367f18u: goto label_367f18;
        case 0x367f1cu: goto label_367f1c;
        case 0x367f20u: goto label_367f20;
        case 0x367f24u: goto label_367f24;
        case 0x367f28u: goto label_367f28;
        case 0x367f2cu: goto label_367f2c;
        case 0x367f30u: goto label_367f30;
        case 0x367f34u: goto label_367f34;
        case 0x367f38u: goto label_367f38;
        case 0x367f3cu: goto label_367f3c;
        case 0x367f40u: goto label_367f40;
        case 0x367f44u: goto label_367f44;
        case 0x367f48u: goto label_367f48;
        case 0x367f4cu: goto label_367f4c;
        case 0x367f50u: goto label_367f50;
        case 0x367f54u: goto label_367f54;
        case 0x367f58u: goto label_367f58;
        case 0x367f5cu: goto label_367f5c;
        case 0x367f60u: goto label_367f60;
        case 0x367f64u: goto label_367f64;
        case 0x367f68u: goto label_367f68;
        case 0x367f6cu: goto label_367f6c;
        case 0x367f70u: goto label_367f70;
        case 0x367f74u: goto label_367f74;
        case 0x367f78u: goto label_367f78;
        case 0x367f7cu: goto label_367f7c;
        case 0x367f80u: goto label_367f80;
        case 0x367f84u: goto label_367f84;
        case 0x367f88u: goto label_367f88;
        case 0x367f8cu: goto label_367f8c;
        case 0x367f90u: goto label_367f90;
        case 0x367f94u: goto label_367f94;
        case 0x367f98u: goto label_367f98;
        case 0x367f9cu: goto label_367f9c;
        case 0x367fa0u: goto label_367fa0;
        case 0x367fa4u: goto label_367fa4;
        case 0x367fa8u: goto label_367fa8;
        case 0x367facu: goto label_367fac;
        case 0x367fb0u: goto label_367fb0;
        case 0x367fb4u: goto label_367fb4;
        case 0x367fb8u: goto label_367fb8;
        case 0x367fbcu: goto label_367fbc;
        case 0x367fc0u: goto label_367fc0;
        case 0x367fc4u: goto label_367fc4;
        case 0x367fc8u: goto label_367fc8;
        case 0x367fccu: goto label_367fcc;
        case 0x367fd0u: goto label_367fd0;
        case 0x367fd4u: goto label_367fd4;
        case 0x367fd8u: goto label_367fd8;
        case 0x367fdcu: goto label_367fdc;
        case 0x367fe0u: goto label_367fe0;
        case 0x367fe4u: goto label_367fe4;
        case 0x367fe8u: goto label_367fe8;
        case 0x367fecu: goto label_367fec;
        case 0x367ff0u: goto label_367ff0;
        case 0x367ff4u: goto label_367ff4;
        case 0x367ff8u: goto label_367ff8;
        case 0x367ffcu: goto label_367ffc;
        case 0x368000u: goto label_368000;
        case 0x368004u: goto label_368004;
        case 0x368008u: goto label_368008;
        case 0x36800cu: goto label_36800c;
        case 0x368010u: goto label_368010;
        case 0x368014u: goto label_368014;
        case 0x368018u: goto label_368018;
        case 0x36801cu: goto label_36801c;
        case 0x368020u: goto label_368020;
        case 0x368024u: goto label_368024;
        case 0x368028u: goto label_368028;
        case 0x36802cu: goto label_36802c;
        case 0x368030u: goto label_368030;
        case 0x368034u: goto label_368034;
        case 0x368038u: goto label_368038;
        case 0x36803cu: goto label_36803c;
        case 0x368040u: goto label_368040;
        case 0x368044u: goto label_368044;
        case 0x368048u: goto label_368048;
        case 0x36804cu: goto label_36804c;
        case 0x368050u: goto label_368050;
        case 0x368054u: goto label_368054;
        case 0x368058u: goto label_368058;
        case 0x36805cu: goto label_36805c;
        case 0x368060u: goto label_368060;
        case 0x368064u: goto label_368064;
        case 0x368068u: goto label_368068;
        case 0x36806cu: goto label_36806c;
        case 0x368070u: goto label_368070;
        case 0x368074u: goto label_368074;
        case 0x368078u: goto label_368078;
        case 0x36807cu: goto label_36807c;
        case 0x368080u: goto label_368080;
        case 0x368084u: goto label_368084;
        case 0x368088u: goto label_368088;
        case 0x36808cu: goto label_36808c;
        case 0x368090u: goto label_368090;
        case 0x368094u: goto label_368094;
        case 0x368098u: goto label_368098;
        case 0x36809cu: goto label_36809c;
        case 0x3680a0u: goto label_3680a0;
        case 0x3680a4u: goto label_3680a4;
        case 0x3680a8u: goto label_3680a8;
        case 0x3680acu: goto label_3680ac;
        case 0x3680b0u: goto label_3680b0;
        case 0x3680b4u: goto label_3680b4;
        case 0x3680b8u: goto label_3680b8;
        case 0x3680bcu: goto label_3680bc;
        case 0x3680c0u: goto label_3680c0;
        case 0x3680c4u: goto label_3680c4;
        case 0x3680c8u: goto label_3680c8;
        case 0x3680ccu: goto label_3680cc;
        case 0x3680d0u: goto label_3680d0;
        case 0x3680d4u: goto label_3680d4;
        case 0x3680d8u: goto label_3680d8;
        case 0x3680dcu: goto label_3680dc;
        case 0x3680e0u: goto label_3680e0;
        case 0x3680e4u: goto label_3680e4;
        case 0x3680e8u: goto label_3680e8;
        case 0x3680ecu: goto label_3680ec;
        case 0x3680f0u: goto label_3680f0;
        case 0x3680f4u: goto label_3680f4;
        case 0x3680f8u: goto label_3680f8;
        case 0x3680fcu: goto label_3680fc;
        case 0x368100u: goto label_368100;
        case 0x368104u: goto label_368104;
        case 0x368108u: goto label_368108;
        case 0x36810cu: goto label_36810c;
        case 0x368110u: goto label_368110;
        case 0x368114u: goto label_368114;
        case 0x368118u: goto label_368118;
        case 0x36811cu: goto label_36811c;
        case 0x368120u: goto label_368120;
        case 0x368124u: goto label_368124;
        case 0x368128u: goto label_368128;
        case 0x36812cu: goto label_36812c;
        case 0x368130u: goto label_368130;
        case 0x368134u: goto label_368134;
        case 0x368138u: goto label_368138;
        case 0x36813cu: goto label_36813c;
        case 0x368140u: goto label_368140;
        case 0x368144u: goto label_368144;
        case 0x368148u: goto label_368148;
        case 0x36814cu: goto label_36814c;
        case 0x368150u: goto label_368150;
        case 0x368154u: goto label_368154;
        case 0x368158u: goto label_368158;
        case 0x36815cu: goto label_36815c;
        case 0x368160u: goto label_368160;
        case 0x368164u: goto label_368164;
        case 0x368168u: goto label_368168;
        case 0x36816cu: goto label_36816c;
        case 0x368170u: goto label_368170;
        case 0x368174u: goto label_368174;
        case 0x368178u: goto label_368178;
        case 0x36817cu: goto label_36817c;
        case 0x368180u: goto label_368180;
        case 0x368184u: goto label_368184;
        case 0x368188u: goto label_368188;
        case 0x36818cu: goto label_36818c;
        case 0x368190u: goto label_368190;
        case 0x368194u: goto label_368194;
        case 0x368198u: goto label_368198;
        case 0x36819cu: goto label_36819c;
        case 0x3681a0u: goto label_3681a0;
        case 0x3681a4u: goto label_3681a4;
        case 0x3681a8u: goto label_3681a8;
        case 0x3681acu: goto label_3681ac;
        case 0x3681b0u: goto label_3681b0;
        case 0x3681b4u: goto label_3681b4;
        case 0x3681b8u: goto label_3681b8;
        case 0x3681bcu: goto label_3681bc;
        case 0x3681c0u: goto label_3681c0;
        case 0x3681c4u: goto label_3681c4;
        case 0x3681c8u: goto label_3681c8;
        case 0x3681ccu: goto label_3681cc;
        case 0x3681d0u: goto label_3681d0;
        case 0x3681d4u: goto label_3681d4;
        case 0x3681d8u: goto label_3681d8;
        case 0x3681dcu: goto label_3681dc;
        case 0x3681e0u: goto label_3681e0;
        case 0x3681e4u: goto label_3681e4;
        case 0x3681e8u: goto label_3681e8;
        case 0x3681ecu: goto label_3681ec;
        case 0x3681f0u: goto label_3681f0;
        case 0x3681f4u: goto label_3681f4;
        case 0x3681f8u: goto label_3681f8;
        case 0x3681fcu: goto label_3681fc;
        case 0x368200u: goto label_368200;
        case 0x368204u: goto label_368204;
        case 0x368208u: goto label_368208;
        case 0x36820cu: goto label_36820c;
        case 0x368210u: goto label_368210;
        case 0x368214u: goto label_368214;
        case 0x368218u: goto label_368218;
        case 0x36821cu: goto label_36821c;
        case 0x368220u: goto label_368220;
        case 0x368224u: goto label_368224;
        case 0x368228u: goto label_368228;
        case 0x36822cu: goto label_36822c;
        case 0x368230u: goto label_368230;
        case 0x368234u: goto label_368234;
        case 0x368238u: goto label_368238;
        case 0x36823cu: goto label_36823c;
        case 0x368240u: goto label_368240;
        case 0x368244u: goto label_368244;
        case 0x368248u: goto label_368248;
        case 0x36824cu: goto label_36824c;
        case 0x368250u: goto label_368250;
        case 0x368254u: goto label_368254;
        case 0x368258u: goto label_368258;
        case 0x36825cu: goto label_36825c;
        case 0x368260u: goto label_368260;
        case 0x368264u: goto label_368264;
        case 0x368268u: goto label_368268;
        case 0x36826cu: goto label_36826c;
        case 0x368270u: goto label_368270;
        case 0x368274u: goto label_368274;
        case 0x368278u: goto label_368278;
        case 0x36827cu: goto label_36827c;
        case 0x368280u: goto label_368280;
        case 0x368284u: goto label_368284;
        case 0x368288u: goto label_368288;
        case 0x36828cu: goto label_36828c;
        case 0x368290u: goto label_368290;
        case 0x368294u: goto label_368294;
        case 0x368298u: goto label_368298;
        case 0x36829cu: goto label_36829c;
        case 0x3682a0u: goto label_3682a0;
        case 0x3682a4u: goto label_3682a4;
        case 0x3682a8u: goto label_3682a8;
        case 0x3682acu: goto label_3682ac;
        case 0x3682b0u: goto label_3682b0;
        case 0x3682b4u: goto label_3682b4;
        case 0x3682b8u: goto label_3682b8;
        case 0x3682bcu: goto label_3682bc;
        case 0x3682c0u: goto label_3682c0;
        case 0x3682c4u: goto label_3682c4;
        case 0x3682c8u: goto label_3682c8;
        case 0x3682ccu: goto label_3682cc;
        case 0x3682d0u: goto label_3682d0;
        case 0x3682d4u: goto label_3682d4;
        case 0x3682d8u: goto label_3682d8;
        case 0x3682dcu: goto label_3682dc;
        case 0x3682e0u: goto label_3682e0;
        case 0x3682e4u: goto label_3682e4;
        case 0x3682e8u: goto label_3682e8;
        case 0x3682ecu: goto label_3682ec;
        case 0x3682f0u: goto label_3682f0;
        case 0x3682f4u: goto label_3682f4;
        case 0x3682f8u: goto label_3682f8;
        case 0x3682fcu: goto label_3682fc;
        case 0x368300u: goto label_368300;
        case 0x368304u: goto label_368304;
        case 0x368308u: goto label_368308;
        case 0x36830cu: goto label_36830c;
        case 0x368310u: goto label_368310;
        case 0x368314u: goto label_368314;
        case 0x368318u: goto label_368318;
        case 0x36831cu: goto label_36831c;
        case 0x368320u: goto label_368320;
        case 0x368324u: goto label_368324;
        case 0x368328u: goto label_368328;
        case 0x36832cu: goto label_36832c;
        case 0x368330u: goto label_368330;
        case 0x368334u: goto label_368334;
        case 0x368338u: goto label_368338;
        case 0x36833cu: goto label_36833c;
        case 0x368340u: goto label_368340;
        case 0x368344u: goto label_368344;
        case 0x368348u: goto label_368348;
        case 0x36834cu: goto label_36834c;
        case 0x368350u: goto label_368350;
        case 0x368354u: goto label_368354;
        case 0x368358u: goto label_368358;
        case 0x36835cu: goto label_36835c;
        case 0x368360u: goto label_368360;
        case 0x368364u: goto label_368364;
        case 0x368368u: goto label_368368;
        case 0x36836cu: goto label_36836c;
        case 0x368370u: goto label_368370;
        case 0x368374u: goto label_368374;
        case 0x368378u: goto label_368378;
        case 0x36837cu: goto label_36837c;
        case 0x368380u: goto label_368380;
        case 0x368384u: goto label_368384;
        case 0x368388u: goto label_368388;
        case 0x36838cu: goto label_36838c;
        case 0x368390u: goto label_368390;
        case 0x368394u: goto label_368394;
        case 0x368398u: goto label_368398;
        case 0x36839cu: goto label_36839c;
        case 0x3683a0u: goto label_3683a0;
        case 0x3683a4u: goto label_3683a4;
        case 0x3683a8u: goto label_3683a8;
        case 0x3683acu: goto label_3683ac;
        case 0x3683b0u: goto label_3683b0;
        case 0x3683b4u: goto label_3683b4;
        case 0x3683b8u: goto label_3683b8;
        case 0x3683bcu: goto label_3683bc;
        case 0x3683c0u: goto label_3683c0;
        case 0x3683c4u: goto label_3683c4;
        case 0x3683c8u: goto label_3683c8;
        case 0x3683ccu: goto label_3683cc;
        case 0x3683d0u: goto label_3683d0;
        case 0x3683d4u: goto label_3683d4;
        case 0x3683d8u: goto label_3683d8;
        case 0x3683dcu: goto label_3683dc;
        case 0x3683e0u: goto label_3683e0;
        case 0x3683e4u: goto label_3683e4;
        case 0x3683e8u: goto label_3683e8;
        case 0x3683ecu: goto label_3683ec;
        case 0x3683f0u: goto label_3683f0;
        case 0x3683f4u: goto label_3683f4;
        case 0x3683f8u: goto label_3683f8;
        case 0x3683fcu: goto label_3683fc;
        case 0x368400u: goto label_368400;
        case 0x368404u: goto label_368404;
        case 0x368408u: goto label_368408;
        case 0x36840cu: goto label_36840c;
        case 0x368410u: goto label_368410;
        case 0x368414u: goto label_368414;
        case 0x368418u: goto label_368418;
        case 0x36841cu: goto label_36841c;
        case 0x368420u: goto label_368420;
        case 0x368424u: goto label_368424;
        case 0x368428u: goto label_368428;
        case 0x36842cu: goto label_36842c;
        case 0x368430u: goto label_368430;
        case 0x368434u: goto label_368434;
        case 0x368438u: goto label_368438;
        case 0x36843cu: goto label_36843c;
        case 0x368440u: goto label_368440;
        case 0x368444u: goto label_368444;
        case 0x368448u: goto label_368448;
        case 0x36844cu: goto label_36844c;
        case 0x368450u: goto label_368450;
        case 0x368454u: goto label_368454;
        case 0x368458u: goto label_368458;
        case 0x36845cu: goto label_36845c;
        case 0x368460u: goto label_368460;
        case 0x368464u: goto label_368464;
        case 0x368468u: goto label_368468;
        case 0x36846cu: goto label_36846c;
        case 0x368470u: goto label_368470;
        case 0x368474u: goto label_368474;
        case 0x368478u: goto label_368478;
        case 0x36847cu: goto label_36847c;
        case 0x368480u: goto label_368480;
        case 0x368484u: goto label_368484;
        case 0x368488u: goto label_368488;
        case 0x36848cu: goto label_36848c;
        case 0x368490u: goto label_368490;
        case 0x368494u: goto label_368494;
        case 0x368498u: goto label_368498;
        case 0x36849cu: goto label_36849c;
        case 0x3684a0u: goto label_3684a0;
        case 0x3684a4u: goto label_3684a4;
        case 0x3684a8u: goto label_3684a8;
        case 0x3684acu: goto label_3684ac;
        case 0x3684b0u: goto label_3684b0;
        case 0x3684b4u: goto label_3684b4;
        case 0x3684b8u: goto label_3684b8;
        case 0x3684bcu: goto label_3684bc;
        case 0x3684c0u: goto label_3684c0;
        case 0x3684c4u: goto label_3684c4;
        case 0x3684c8u: goto label_3684c8;
        case 0x3684ccu: goto label_3684cc;
        case 0x3684d0u: goto label_3684d0;
        case 0x3684d4u: goto label_3684d4;
        case 0x3684d8u: goto label_3684d8;
        case 0x3684dcu: goto label_3684dc;
        case 0x3684e0u: goto label_3684e0;
        case 0x3684e4u: goto label_3684e4;
        case 0x3684e8u: goto label_3684e8;
        case 0x3684ecu: goto label_3684ec;
        case 0x3684f0u: goto label_3684f0;
        case 0x3684f4u: goto label_3684f4;
        case 0x3684f8u: goto label_3684f8;
        case 0x3684fcu: goto label_3684fc;
        case 0x368500u: goto label_368500;
        case 0x368504u: goto label_368504;
        case 0x368508u: goto label_368508;
        case 0x36850cu: goto label_36850c;
        case 0x368510u: goto label_368510;
        case 0x368514u: goto label_368514;
        case 0x368518u: goto label_368518;
        case 0x36851cu: goto label_36851c;
        case 0x368520u: goto label_368520;
        case 0x368524u: goto label_368524;
        case 0x368528u: goto label_368528;
        case 0x36852cu: goto label_36852c;
        case 0x368530u: goto label_368530;
        case 0x368534u: goto label_368534;
        case 0x368538u: goto label_368538;
        case 0x36853cu: goto label_36853c;
        case 0x368540u: goto label_368540;
        case 0x368544u: goto label_368544;
        case 0x368548u: goto label_368548;
        case 0x36854cu: goto label_36854c;
        case 0x368550u: goto label_368550;
        case 0x368554u: goto label_368554;
        case 0x368558u: goto label_368558;
        case 0x36855cu: goto label_36855c;
        case 0x368560u: goto label_368560;
        case 0x368564u: goto label_368564;
        case 0x368568u: goto label_368568;
        case 0x36856cu: goto label_36856c;
        case 0x368570u: goto label_368570;
        case 0x368574u: goto label_368574;
        case 0x368578u: goto label_368578;
        case 0x36857cu: goto label_36857c;
        case 0x368580u: goto label_368580;
        case 0x368584u: goto label_368584;
        case 0x368588u: goto label_368588;
        case 0x36858cu: goto label_36858c;
        case 0x368590u: goto label_368590;
        case 0x368594u: goto label_368594;
        case 0x368598u: goto label_368598;
        case 0x36859cu: goto label_36859c;
        case 0x3685a0u: goto label_3685a0;
        case 0x3685a4u: goto label_3685a4;
        case 0x3685a8u: goto label_3685a8;
        case 0x3685acu: goto label_3685ac;
        case 0x3685b0u: goto label_3685b0;
        case 0x3685b4u: goto label_3685b4;
        case 0x3685b8u: goto label_3685b8;
        case 0x3685bcu: goto label_3685bc;
        case 0x3685c0u: goto label_3685c0;
        case 0x3685c4u: goto label_3685c4;
        case 0x3685c8u: goto label_3685c8;
        case 0x3685ccu: goto label_3685cc;
        case 0x3685d0u: goto label_3685d0;
        case 0x3685d4u: goto label_3685d4;
        case 0x3685d8u: goto label_3685d8;
        case 0x3685dcu: goto label_3685dc;
        case 0x3685e0u: goto label_3685e0;
        case 0x3685e4u: goto label_3685e4;
        case 0x3685e8u: goto label_3685e8;
        case 0x3685ecu: goto label_3685ec;
        case 0x3685f0u: goto label_3685f0;
        case 0x3685f4u: goto label_3685f4;
        case 0x3685f8u: goto label_3685f8;
        case 0x3685fcu: goto label_3685fc;
        case 0x368600u: goto label_368600;
        case 0x368604u: goto label_368604;
        case 0x368608u: goto label_368608;
        case 0x36860cu: goto label_36860c;
        case 0x368610u: goto label_368610;
        case 0x368614u: goto label_368614;
        case 0x368618u: goto label_368618;
        case 0x36861cu: goto label_36861c;
        case 0x368620u: goto label_368620;
        case 0x368624u: goto label_368624;
        case 0x368628u: goto label_368628;
        case 0x36862cu: goto label_36862c;
        case 0x368630u: goto label_368630;
        case 0x368634u: goto label_368634;
        case 0x368638u: goto label_368638;
        case 0x36863cu: goto label_36863c;
        case 0x368640u: goto label_368640;
        case 0x368644u: goto label_368644;
        case 0x368648u: goto label_368648;
        case 0x36864cu: goto label_36864c;
        case 0x368650u: goto label_368650;
        case 0x368654u: goto label_368654;
        case 0x368658u: goto label_368658;
        case 0x36865cu: goto label_36865c;
        case 0x368660u: goto label_368660;
        case 0x368664u: goto label_368664;
        case 0x368668u: goto label_368668;
        case 0x36866cu: goto label_36866c;
        case 0x368670u: goto label_368670;
        case 0x368674u: goto label_368674;
        case 0x368678u: goto label_368678;
        case 0x36867cu: goto label_36867c;
        case 0x368680u: goto label_368680;
        case 0x368684u: goto label_368684;
        case 0x368688u: goto label_368688;
        case 0x36868cu: goto label_36868c;
        case 0x368690u: goto label_368690;
        case 0x368694u: goto label_368694;
        case 0x368698u: goto label_368698;
        case 0x36869cu: goto label_36869c;
        case 0x3686a0u: goto label_3686a0;
        case 0x3686a4u: goto label_3686a4;
        case 0x3686a8u: goto label_3686a8;
        case 0x3686acu: goto label_3686ac;
        case 0x3686b0u: goto label_3686b0;
        case 0x3686b4u: goto label_3686b4;
        case 0x3686b8u: goto label_3686b8;
        case 0x3686bcu: goto label_3686bc;
        case 0x3686c0u: goto label_3686c0;
        case 0x3686c4u: goto label_3686c4;
        case 0x3686c8u: goto label_3686c8;
        case 0x3686ccu: goto label_3686cc;
        case 0x3686d0u: goto label_3686d0;
        case 0x3686d4u: goto label_3686d4;
        case 0x3686d8u: goto label_3686d8;
        case 0x3686dcu: goto label_3686dc;
        case 0x3686e0u: goto label_3686e0;
        case 0x3686e4u: goto label_3686e4;
        case 0x3686e8u: goto label_3686e8;
        case 0x3686ecu: goto label_3686ec;
        case 0x3686f0u: goto label_3686f0;
        case 0x3686f4u: goto label_3686f4;
        case 0x3686f8u: goto label_3686f8;
        case 0x3686fcu: goto label_3686fc;
        case 0x368700u: goto label_368700;
        case 0x368704u: goto label_368704;
        case 0x368708u: goto label_368708;
        case 0x36870cu: goto label_36870c;
        case 0x368710u: goto label_368710;
        case 0x368714u: goto label_368714;
        case 0x368718u: goto label_368718;
        case 0x36871cu: goto label_36871c;
        case 0x368720u: goto label_368720;
        case 0x368724u: goto label_368724;
        case 0x368728u: goto label_368728;
        case 0x36872cu: goto label_36872c;
        case 0x368730u: goto label_368730;
        case 0x368734u: goto label_368734;
        case 0x368738u: goto label_368738;
        case 0x36873cu: goto label_36873c;
        case 0x368740u: goto label_368740;
        case 0x368744u: goto label_368744;
        case 0x368748u: goto label_368748;
        case 0x36874cu: goto label_36874c;
        case 0x368750u: goto label_368750;
        case 0x368754u: goto label_368754;
        case 0x368758u: goto label_368758;
        case 0x36875cu: goto label_36875c;
        case 0x368760u: goto label_368760;
        case 0x368764u: goto label_368764;
        case 0x368768u: goto label_368768;
        case 0x36876cu: goto label_36876c;
        case 0x368770u: goto label_368770;
        case 0x368774u: goto label_368774;
        case 0x368778u: goto label_368778;
        case 0x36877cu: goto label_36877c;
        case 0x368780u: goto label_368780;
        case 0x368784u: goto label_368784;
        case 0x368788u: goto label_368788;
        case 0x36878cu: goto label_36878c;
        case 0x368790u: goto label_368790;
        case 0x368794u: goto label_368794;
        case 0x368798u: goto label_368798;
        case 0x36879cu: goto label_36879c;
        case 0x3687a0u: goto label_3687a0;
        case 0x3687a4u: goto label_3687a4;
        case 0x3687a8u: goto label_3687a8;
        case 0x3687acu: goto label_3687ac;
        case 0x3687b0u: goto label_3687b0;
        case 0x3687b4u: goto label_3687b4;
        case 0x3687b8u: goto label_3687b8;
        case 0x3687bcu: goto label_3687bc;
        case 0x3687c0u: goto label_3687c0;
        case 0x3687c4u: goto label_3687c4;
        case 0x3687c8u: goto label_3687c8;
        case 0x3687ccu: goto label_3687cc;
        case 0x3687d0u: goto label_3687d0;
        case 0x3687d4u: goto label_3687d4;
        case 0x3687d8u: goto label_3687d8;
        case 0x3687dcu: goto label_3687dc;
        case 0x3687e0u: goto label_3687e0;
        case 0x3687e4u: goto label_3687e4;
        case 0x3687e8u: goto label_3687e8;
        case 0x3687ecu: goto label_3687ec;
        case 0x3687f0u: goto label_3687f0;
        case 0x3687f4u: goto label_3687f4;
        case 0x3687f8u: goto label_3687f8;
        case 0x3687fcu: goto label_3687fc;
        case 0x368800u: goto label_368800;
        case 0x368804u: goto label_368804;
        case 0x368808u: goto label_368808;
        case 0x36880cu: goto label_36880c;
        case 0x368810u: goto label_368810;
        case 0x368814u: goto label_368814;
        case 0x368818u: goto label_368818;
        case 0x36881cu: goto label_36881c;
        case 0x368820u: goto label_368820;
        case 0x368824u: goto label_368824;
        case 0x368828u: goto label_368828;
        case 0x36882cu: goto label_36882c;
        case 0x368830u: goto label_368830;
        case 0x368834u: goto label_368834;
        case 0x368838u: goto label_368838;
        case 0x36883cu: goto label_36883c;
        case 0x368840u: goto label_368840;
        case 0x368844u: goto label_368844;
        case 0x368848u: goto label_368848;
        case 0x36884cu: goto label_36884c;
        case 0x368850u: goto label_368850;
        case 0x368854u: goto label_368854;
        case 0x368858u: goto label_368858;
        case 0x36885cu: goto label_36885c;
        case 0x368860u: goto label_368860;
        case 0x368864u: goto label_368864;
        case 0x368868u: goto label_368868;
        case 0x36886cu: goto label_36886c;
        case 0x368870u: goto label_368870;
        case 0x368874u: goto label_368874;
        case 0x368878u: goto label_368878;
        case 0x36887cu: goto label_36887c;
        case 0x368880u: goto label_368880;
        case 0x368884u: goto label_368884;
        case 0x368888u: goto label_368888;
        case 0x36888cu: goto label_36888c;
        case 0x368890u: goto label_368890;
        case 0x368894u: goto label_368894;
        case 0x368898u: goto label_368898;
        case 0x36889cu: goto label_36889c;
        case 0x3688a0u: goto label_3688a0;
        case 0x3688a4u: goto label_3688a4;
        case 0x3688a8u: goto label_3688a8;
        case 0x3688acu: goto label_3688ac;
        case 0x3688b0u: goto label_3688b0;
        case 0x3688b4u: goto label_3688b4;
        case 0x3688b8u: goto label_3688b8;
        case 0x3688bcu: goto label_3688bc;
        case 0x3688c0u: goto label_3688c0;
        case 0x3688c4u: goto label_3688c4;
        case 0x3688c8u: goto label_3688c8;
        case 0x3688ccu: goto label_3688cc;
        case 0x3688d0u: goto label_3688d0;
        case 0x3688d4u: goto label_3688d4;
        case 0x3688d8u: goto label_3688d8;
        case 0x3688dcu: goto label_3688dc;
        case 0x3688e0u: goto label_3688e0;
        case 0x3688e4u: goto label_3688e4;
        case 0x3688e8u: goto label_3688e8;
        case 0x3688ecu: goto label_3688ec;
        case 0x3688f0u: goto label_3688f0;
        case 0x3688f4u: goto label_3688f4;
        case 0x3688f8u: goto label_3688f8;
        case 0x3688fcu: goto label_3688fc;
        case 0x368900u: goto label_368900;
        case 0x368904u: goto label_368904;
        case 0x368908u: goto label_368908;
        case 0x36890cu: goto label_36890c;
        case 0x368910u: goto label_368910;
        case 0x368914u: goto label_368914;
        case 0x368918u: goto label_368918;
        case 0x36891cu: goto label_36891c;
        case 0x368920u: goto label_368920;
        case 0x368924u: goto label_368924;
        case 0x368928u: goto label_368928;
        case 0x36892cu: goto label_36892c;
        case 0x368930u: goto label_368930;
        case 0x368934u: goto label_368934;
        case 0x368938u: goto label_368938;
        case 0x36893cu: goto label_36893c;
        case 0x368940u: goto label_368940;
        case 0x368944u: goto label_368944;
        case 0x368948u: goto label_368948;
        case 0x36894cu: goto label_36894c;
        case 0x368950u: goto label_368950;
        case 0x368954u: goto label_368954;
        case 0x368958u: goto label_368958;
        case 0x36895cu: goto label_36895c;
        case 0x368960u: goto label_368960;
        case 0x368964u: goto label_368964;
        case 0x368968u: goto label_368968;
        case 0x36896cu: goto label_36896c;
        case 0x368970u: goto label_368970;
        case 0x368974u: goto label_368974;
        case 0x368978u: goto label_368978;
        case 0x36897cu: goto label_36897c;
        case 0x368980u: goto label_368980;
        case 0x368984u: goto label_368984;
        case 0x368988u: goto label_368988;
        case 0x36898cu: goto label_36898c;
        case 0x368990u: goto label_368990;
        case 0x368994u: goto label_368994;
        case 0x368998u: goto label_368998;
        case 0x36899cu: goto label_36899c;
        case 0x3689a0u: goto label_3689a0;
        case 0x3689a4u: goto label_3689a4;
        case 0x3689a8u: goto label_3689a8;
        case 0x3689acu: goto label_3689ac;
        case 0x3689b0u: goto label_3689b0;
        case 0x3689b4u: goto label_3689b4;
        case 0x3689b8u: goto label_3689b8;
        case 0x3689bcu: goto label_3689bc;
        case 0x3689c0u: goto label_3689c0;
        case 0x3689c4u: goto label_3689c4;
        case 0x3689c8u: goto label_3689c8;
        case 0x3689ccu: goto label_3689cc;
        case 0x3689d0u: goto label_3689d0;
        case 0x3689d4u: goto label_3689d4;
        case 0x3689d8u: goto label_3689d8;
        case 0x3689dcu: goto label_3689dc;
        case 0x3689e0u: goto label_3689e0;
        case 0x3689e4u: goto label_3689e4;
        case 0x3689e8u: goto label_3689e8;
        case 0x3689ecu: goto label_3689ec;
        case 0x3689f0u: goto label_3689f0;
        case 0x3689f4u: goto label_3689f4;
        case 0x3689f8u: goto label_3689f8;
        case 0x3689fcu: goto label_3689fc;
        case 0x368a00u: goto label_368a00;
        case 0x368a04u: goto label_368a04;
        case 0x368a08u: goto label_368a08;
        case 0x368a0cu: goto label_368a0c;
        case 0x368a10u: goto label_368a10;
        case 0x368a14u: goto label_368a14;
        case 0x368a18u: goto label_368a18;
        case 0x368a1cu: goto label_368a1c;
        case 0x368a20u: goto label_368a20;
        case 0x368a24u: goto label_368a24;
        case 0x368a28u: goto label_368a28;
        case 0x368a2cu: goto label_368a2c;
        case 0x368a30u: goto label_368a30;
        case 0x368a34u: goto label_368a34;
        case 0x368a38u: goto label_368a38;
        case 0x368a3cu: goto label_368a3c;
        case 0x368a40u: goto label_368a40;
        case 0x368a44u: goto label_368a44;
        case 0x368a48u: goto label_368a48;
        case 0x368a4cu: goto label_368a4c;
        case 0x368a50u: goto label_368a50;
        case 0x368a54u: goto label_368a54;
        case 0x368a58u: goto label_368a58;
        case 0x368a5cu: goto label_368a5c;
        case 0x368a60u: goto label_368a60;
        case 0x368a64u: goto label_368a64;
        case 0x368a68u: goto label_368a68;
        case 0x368a6cu: goto label_368a6c;
        case 0x368a70u: goto label_368a70;
        case 0x368a74u: goto label_368a74;
        case 0x368a78u: goto label_368a78;
        case 0x368a7cu: goto label_368a7c;
        case 0x368a80u: goto label_368a80;
        case 0x368a84u: goto label_368a84;
        case 0x368a88u: goto label_368a88;
        case 0x368a8cu: goto label_368a8c;
        case 0x368a90u: goto label_368a90;
        case 0x368a94u: goto label_368a94;
        case 0x368a98u: goto label_368a98;
        case 0x368a9cu: goto label_368a9c;
        case 0x368aa0u: goto label_368aa0;
        case 0x368aa4u: goto label_368aa4;
        case 0x368aa8u: goto label_368aa8;
        case 0x368aacu: goto label_368aac;
        case 0x368ab0u: goto label_368ab0;
        case 0x368ab4u: goto label_368ab4;
        case 0x368ab8u: goto label_368ab8;
        case 0x368abcu: goto label_368abc;
        case 0x368ac0u: goto label_368ac0;
        case 0x368ac4u: goto label_368ac4;
        case 0x368ac8u: goto label_368ac8;
        case 0x368accu: goto label_368acc;
        case 0x368ad0u: goto label_368ad0;
        case 0x368ad4u: goto label_368ad4;
        case 0x368ad8u: goto label_368ad8;
        case 0x368adcu: goto label_368adc;
        case 0x368ae0u: goto label_368ae0;
        case 0x368ae4u: goto label_368ae4;
        case 0x368ae8u: goto label_368ae8;
        case 0x368aecu: goto label_368aec;
        case 0x368af0u: goto label_368af0;
        case 0x368af4u: goto label_368af4;
        case 0x368af8u: goto label_368af8;
        case 0x368afcu: goto label_368afc;
        case 0x368b00u: goto label_368b00;
        case 0x368b04u: goto label_368b04;
        case 0x368b08u: goto label_368b08;
        case 0x368b0cu: goto label_368b0c;
        case 0x368b10u: goto label_368b10;
        case 0x368b14u: goto label_368b14;
        case 0x368b18u: goto label_368b18;
        case 0x368b1cu: goto label_368b1c;
        case 0x368b20u: goto label_368b20;
        case 0x368b24u: goto label_368b24;
        case 0x368b28u: goto label_368b28;
        case 0x368b2cu: goto label_368b2c;
        case 0x368b30u: goto label_368b30;
        case 0x368b34u: goto label_368b34;
        case 0x368b38u: goto label_368b38;
        case 0x368b3cu: goto label_368b3c;
        case 0x368b40u: goto label_368b40;
        case 0x368b44u: goto label_368b44;
        case 0x368b48u: goto label_368b48;
        case 0x368b4cu: goto label_368b4c;
        case 0x368b50u: goto label_368b50;
        case 0x368b54u: goto label_368b54;
        case 0x368b58u: goto label_368b58;
        case 0x368b5cu: goto label_368b5c;
        case 0x368b60u: goto label_368b60;
        case 0x368b64u: goto label_368b64;
        case 0x368b68u: goto label_368b68;
        case 0x368b6cu: goto label_368b6c;
        case 0x368b70u: goto label_368b70;
        case 0x368b74u: goto label_368b74;
        case 0x368b78u: goto label_368b78;
        case 0x368b7cu: goto label_368b7c;
        case 0x368b80u: goto label_368b80;
        case 0x368b84u: goto label_368b84;
        case 0x368b88u: goto label_368b88;
        case 0x368b8cu: goto label_368b8c;
        case 0x368b90u: goto label_368b90;
        case 0x368b94u: goto label_368b94;
        case 0x368b98u: goto label_368b98;
        case 0x368b9cu: goto label_368b9c;
        case 0x368ba0u: goto label_368ba0;
        case 0x368ba4u: goto label_368ba4;
        case 0x368ba8u: goto label_368ba8;
        case 0x368bacu: goto label_368bac;
        case 0x368bb0u: goto label_368bb0;
        case 0x368bb4u: goto label_368bb4;
        case 0x368bb8u: goto label_368bb8;
        case 0x368bbcu: goto label_368bbc;
        case 0x368bc0u: goto label_368bc0;
        case 0x368bc4u: goto label_368bc4;
        case 0x368bc8u: goto label_368bc8;
        case 0x368bccu: goto label_368bcc;
        case 0x368bd0u: goto label_368bd0;
        case 0x368bd4u: goto label_368bd4;
        case 0x368bd8u: goto label_368bd8;
        case 0x368bdcu: goto label_368bdc;
        case 0x368be0u: goto label_368be0;
        case 0x368be4u: goto label_368be4;
        case 0x368be8u: goto label_368be8;
        case 0x368becu: goto label_368bec;
        case 0x368bf0u: goto label_368bf0;
        case 0x368bf4u: goto label_368bf4;
        case 0x368bf8u: goto label_368bf8;
        case 0x368bfcu: goto label_368bfc;
        case 0x368c00u: goto label_368c00;
        case 0x368c04u: goto label_368c04;
        case 0x368c08u: goto label_368c08;
        case 0x368c0cu: goto label_368c0c;
        case 0x368c10u: goto label_368c10;
        case 0x368c14u: goto label_368c14;
        case 0x368c18u: goto label_368c18;
        case 0x368c1cu: goto label_368c1c;
        case 0x368c20u: goto label_368c20;
        case 0x368c24u: goto label_368c24;
        case 0x368c28u: goto label_368c28;
        case 0x368c2cu: goto label_368c2c;
        case 0x368c30u: goto label_368c30;
        case 0x368c34u: goto label_368c34;
        case 0x368c38u: goto label_368c38;
        case 0x368c3cu: goto label_368c3c;
        case 0x368c40u: goto label_368c40;
        case 0x368c44u: goto label_368c44;
        case 0x368c48u: goto label_368c48;
        case 0x368c4cu: goto label_368c4c;
        case 0x368c50u: goto label_368c50;
        case 0x368c54u: goto label_368c54;
        case 0x368c58u: goto label_368c58;
        case 0x368c5cu: goto label_368c5c;
        case 0x368c60u: goto label_368c60;
        case 0x368c64u: goto label_368c64;
        case 0x368c68u: goto label_368c68;
        case 0x368c6cu: goto label_368c6c;
        case 0x368c70u: goto label_368c70;
        case 0x368c74u: goto label_368c74;
        case 0x368c78u: goto label_368c78;
        case 0x368c7cu: goto label_368c7c;
        case 0x368c80u: goto label_368c80;
        case 0x368c84u: goto label_368c84;
        case 0x368c88u: goto label_368c88;
        case 0x368c8cu: goto label_368c8c;
        case 0x368c90u: goto label_368c90;
        case 0x368c94u: goto label_368c94;
        case 0x368c98u: goto label_368c98;
        case 0x368c9cu: goto label_368c9c;
        case 0x368ca0u: goto label_368ca0;
        case 0x368ca4u: goto label_368ca4;
        case 0x368ca8u: goto label_368ca8;
        case 0x368cacu: goto label_368cac;
        case 0x368cb0u: goto label_368cb0;
        case 0x368cb4u: goto label_368cb4;
        case 0x368cb8u: goto label_368cb8;
        case 0x368cbcu: goto label_368cbc;
        case 0x368cc0u: goto label_368cc0;
        case 0x368cc4u: goto label_368cc4;
        case 0x368cc8u: goto label_368cc8;
        case 0x368cccu: goto label_368ccc;
        case 0x368cd0u: goto label_368cd0;
        case 0x368cd4u: goto label_368cd4;
        case 0x368cd8u: goto label_368cd8;
        case 0x368cdcu: goto label_368cdc;
        case 0x368ce0u: goto label_368ce0;
        case 0x368ce4u: goto label_368ce4;
        case 0x368ce8u: goto label_368ce8;
        case 0x368cecu: goto label_368cec;
        case 0x368cf0u: goto label_368cf0;
        case 0x368cf4u: goto label_368cf4;
        case 0x368cf8u: goto label_368cf8;
        case 0x368cfcu: goto label_368cfc;
        case 0x368d00u: goto label_368d00;
        case 0x368d04u: goto label_368d04;
        case 0x368d08u: goto label_368d08;
        case 0x368d0cu: goto label_368d0c;
        case 0x368d10u: goto label_368d10;
        case 0x368d14u: goto label_368d14;
        case 0x368d18u: goto label_368d18;
        case 0x368d1cu: goto label_368d1c;
        case 0x368d20u: goto label_368d20;
        case 0x368d24u: goto label_368d24;
        case 0x368d28u: goto label_368d28;
        case 0x368d2cu: goto label_368d2c;
        case 0x368d30u: goto label_368d30;
        case 0x368d34u: goto label_368d34;
        case 0x368d38u: goto label_368d38;
        case 0x368d3cu: goto label_368d3c;
        case 0x368d40u: goto label_368d40;
        case 0x368d44u: goto label_368d44;
        case 0x368d48u: goto label_368d48;
        case 0x368d4cu: goto label_368d4c;
        case 0x368d50u: goto label_368d50;
        case 0x368d54u: goto label_368d54;
        case 0x368d58u: goto label_368d58;
        case 0x368d5cu: goto label_368d5c;
        case 0x368d60u: goto label_368d60;
        case 0x368d64u: goto label_368d64;
        case 0x368d68u: goto label_368d68;
        case 0x368d6cu: goto label_368d6c;
        case 0x368d70u: goto label_368d70;
        case 0x368d74u: goto label_368d74;
        case 0x368d78u: goto label_368d78;
        case 0x368d7cu: goto label_368d7c;
        case 0x368d80u: goto label_368d80;
        case 0x368d84u: goto label_368d84;
        case 0x368d88u: goto label_368d88;
        case 0x368d8cu: goto label_368d8c;
        case 0x368d90u: goto label_368d90;
        case 0x368d94u: goto label_368d94;
        case 0x368d98u: goto label_368d98;
        case 0x368d9cu: goto label_368d9c;
        case 0x368da0u: goto label_368da0;
        case 0x368da4u: goto label_368da4;
        case 0x368da8u: goto label_368da8;
        case 0x368dacu: goto label_368dac;
        case 0x368db0u: goto label_368db0;
        case 0x368db4u: goto label_368db4;
        case 0x368db8u: goto label_368db8;
        case 0x368dbcu: goto label_368dbc;
        case 0x368dc0u: goto label_368dc0;
        case 0x368dc4u: goto label_368dc4;
        case 0x368dc8u: goto label_368dc8;
        case 0x368dccu: goto label_368dcc;
        case 0x368dd0u: goto label_368dd0;
        case 0x368dd4u: goto label_368dd4;
        case 0x368dd8u: goto label_368dd8;
        case 0x368ddcu: goto label_368ddc;
        case 0x368de0u: goto label_368de0;
        case 0x368de4u: goto label_368de4;
        case 0x368de8u: goto label_368de8;
        case 0x368decu: goto label_368dec;
        case 0x368df0u: goto label_368df0;
        case 0x368df4u: goto label_368df4;
        case 0x368df8u: goto label_368df8;
        case 0x368dfcu: goto label_368dfc;
        case 0x368e00u: goto label_368e00;
        case 0x368e04u: goto label_368e04;
        case 0x368e08u: goto label_368e08;
        case 0x368e0cu: goto label_368e0c;
        case 0x368e10u: goto label_368e10;
        case 0x368e14u: goto label_368e14;
        case 0x368e18u: goto label_368e18;
        case 0x368e1cu: goto label_368e1c;
        case 0x368e20u: goto label_368e20;
        case 0x368e24u: goto label_368e24;
        case 0x368e28u: goto label_368e28;
        case 0x368e2cu: goto label_368e2c;
        case 0x368e30u: goto label_368e30;
        case 0x368e34u: goto label_368e34;
        case 0x368e38u: goto label_368e38;
        case 0x368e3cu: goto label_368e3c;
        case 0x368e40u: goto label_368e40;
        case 0x368e44u: goto label_368e44;
        case 0x368e48u: goto label_368e48;
        case 0x368e4cu: goto label_368e4c;
        case 0x368e50u: goto label_368e50;
        case 0x368e54u: goto label_368e54;
        case 0x368e58u: goto label_368e58;
        case 0x368e5cu: goto label_368e5c;
        case 0x368e60u: goto label_368e60;
        case 0x368e64u: goto label_368e64;
        case 0x368e68u: goto label_368e68;
        case 0x368e6cu: goto label_368e6c;
        case 0x368e70u: goto label_368e70;
        case 0x368e74u: goto label_368e74;
        case 0x368e78u: goto label_368e78;
        case 0x368e7cu: goto label_368e7c;
        case 0x368e80u: goto label_368e80;
        case 0x368e84u: goto label_368e84;
        case 0x368e88u: goto label_368e88;
        case 0x368e8cu: goto label_368e8c;
        case 0x368e90u: goto label_368e90;
        case 0x368e94u: goto label_368e94;
        case 0x368e98u: goto label_368e98;
        case 0x368e9cu: goto label_368e9c;
        case 0x368ea0u: goto label_368ea0;
        case 0x368ea4u: goto label_368ea4;
        case 0x368ea8u: goto label_368ea8;
        case 0x368eacu: goto label_368eac;
        case 0x368eb0u: goto label_368eb0;
        case 0x368eb4u: goto label_368eb4;
        case 0x368eb8u: goto label_368eb8;
        case 0x368ebcu: goto label_368ebc;
        case 0x368ec0u: goto label_368ec0;
        case 0x368ec4u: goto label_368ec4;
        case 0x368ec8u: goto label_368ec8;
        case 0x368eccu: goto label_368ecc;
        case 0x368ed0u: goto label_368ed0;
        case 0x368ed4u: goto label_368ed4;
        case 0x368ed8u: goto label_368ed8;
        case 0x368edcu: goto label_368edc;
        case 0x368ee0u: goto label_368ee0;
        case 0x368ee4u: goto label_368ee4;
        case 0x368ee8u: goto label_368ee8;
        case 0x368eecu: goto label_368eec;
        case 0x368ef0u: goto label_368ef0;
        case 0x368ef4u: goto label_368ef4;
        case 0x368ef8u: goto label_368ef8;
        case 0x368efcu: goto label_368efc;
        case 0x368f00u: goto label_368f00;
        case 0x368f04u: goto label_368f04;
        case 0x368f08u: goto label_368f08;
        case 0x368f0cu: goto label_368f0c;
        case 0x368f10u: goto label_368f10;
        case 0x368f14u: goto label_368f14;
        case 0x368f18u: goto label_368f18;
        case 0x368f1cu: goto label_368f1c;
        case 0x368f20u: goto label_368f20;
        case 0x368f24u: goto label_368f24;
        case 0x368f28u: goto label_368f28;
        case 0x368f2cu: goto label_368f2c;
        case 0x368f30u: goto label_368f30;
        case 0x368f34u: goto label_368f34;
        case 0x368f38u: goto label_368f38;
        case 0x368f3cu: goto label_368f3c;
        case 0x368f40u: goto label_368f40;
        case 0x368f44u: goto label_368f44;
        case 0x368f48u: goto label_368f48;
        case 0x368f4cu: goto label_368f4c;
        case 0x368f50u: goto label_368f50;
        case 0x368f54u: goto label_368f54;
        case 0x368f58u: goto label_368f58;
        case 0x368f5cu: goto label_368f5c;
        case 0x368f60u: goto label_368f60;
        case 0x368f64u: goto label_368f64;
        case 0x368f68u: goto label_368f68;
        case 0x368f6cu: goto label_368f6c;
        case 0x368f70u: goto label_368f70;
        case 0x368f74u: goto label_368f74;
        case 0x368f78u: goto label_368f78;
        case 0x368f7cu: goto label_368f7c;
        case 0x368f80u: goto label_368f80;
        case 0x368f84u: goto label_368f84;
        case 0x368f88u: goto label_368f88;
        case 0x368f8cu: goto label_368f8c;
        case 0x368f90u: goto label_368f90;
        case 0x368f94u: goto label_368f94;
        case 0x368f98u: goto label_368f98;
        case 0x368f9cu: goto label_368f9c;
        case 0x368fa0u: goto label_368fa0;
        case 0x368fa4u: goto label_368fa4;
        case 0x368fa8u: goto label_368fa8;
        case 0x368facu: goto label_368fac;
        case 0x368fb0u: goto label_368fb0;
        case 0x368fb4u: goto label_368fb4;
        case 0x368fb8u: goto label_368fb8;
        case 0x368fbcu: goto label_368fbc;
        case 0x368fc0u: goto label_368fc0;
        case 0x368fc4u: goto label_368fc4;
        case 0x368fc8u: goto label_368fc8;
        case 0x368fccu: goto label_368fcc;
        case 0x368fd0u: goto label_368fd0;
        case 0x368fd4u: goto label_368fd4;
        case 0x368fd8u: goto label_368fd8;
        case 0x368fdcu: goto label_368fdc;
        case 0x368fe0u: goto label_368fe0;
        case 0x368fe4u: goto label_368fe4;
        case 0x368fe8u: goto label_368fe8;
        case 0x368fecu: goto label_368fec;
        case 0x368ff0u: goto label_368ff0;
        case 0x368ff4u: goto label_368ff4;
        case 0x368ff8u: goto label_368ff8;
        case 0x368ffcu: goto label_368ffc;
        case 0x369000u: goto label_369000;
        case 0x369004u: goto label_369004;
        case 0x369008u: goto label_369008;
        case 0x36900cu: goto label_36900c;
        case 0x369010u: goto label_369010;
        case 0x369014u: goto label_369014;
        case 0x369018u: goto label_369018;
        case 0x36901cu: goto label_36901c;
        case 0x369020u: goto label_369020;
        case 0x369024u: goto label_369024;
        case 0x369028u: goto label_369028;
        case 0x36902cu: goto label_36902c;
        case 0x369030u: goto label_369030;
        case 0x369034u: goto label_369034;
        case 0x369038u: goto label_369038;
        case 0x36903cu: goto label_36903c;
        case 0x369040u: goto label_369040;
        case 0x369044u: goto label_369044;
        case 0x369048u: goto label_369048;
        case 0x36904cu: goto label_36904c;
        case 0x369050u: goto label_369050;
        case 0x369054u: goto label_369054;
        case 0x369058u: goto label_369058;
        case 0x36905cu: goto label_36905c;
        case 0x369060u: goto label_369060;
        case 0x369064u: goto label_369064;
        case 0x369068u: goto label_369068;
        case 0x36906cu: goto label_36906c;
        case 0x369070u: goto label_369070;
        case 0x369074u: goto label_369074;
        case 0x369078u: goto label_369078;
        case 0x36907cu: goto label_36907c;
        case 0x369080u: goto label_369080;
        case 0x369084u: goto label_369084;
        case 0x369088u: goto label_369088;
        case 0x36908cu: goto label_36908c;
        case 0x369090u: goto label_369090;
        case 0x369094u: goto label_369094;
        case 0x369098u: goto label_369098;
        case 0x36909cu: goto label_36909c;
        case 0x3690a0u: goto label_3690a0;
        case 0x3690a4u: goto label_3690a4;
        case 0x3690a8u: goto label_3690a8;
        case 0x3690acu: goto label_3690ac;
        case 0x3690b0u: goto label_3690b0;
        case 0x3690b4u: goto label_3690b4;
        case 0x3690b8u: goto label_3690b8;
        case 0x3690bcu: goto label_3690bc;
        case 0x3690c0u: goto label_3690c0;
        case 0x3690c4u: goto label_3690c4;
        case 0x3690c8u: goto label_3690c8;
        case 0x3690ccu: goto label_3690cc;
        case 0x3690d0u: goto label_3690d0;
        case 0x3690d4u: goto label_3690d4;
        case 0x3690d8u: goto label_3690d8;
        case 0x3690dcu: goto label_3690dc;
        case 0x3690e0u: goto label_3690e0;
        case 0x3690e4u: goto label_3690e4;
        case 0x3690e8u: goto label_3690e8;
        case 0x3690ecu: goto label_3690ec;
        case 0x3690f0u: goto label_3690f0;
        case 0x3690f4u: goto label_3690f4;
        case 0x3690f8u: goto label_3690f8;
        case 0x3690fcu: goto label_3690fc;
        case 0x369100u: goto label_369100;
        case 0x369104u: goto label_369104;
        case 0x369108u: goto label_369108;
        case 0x36910cu: goto label_36910c;
        case 0x369110u: goto label_369110;
        case 0x369114u: goto label_369114;
        case 0x369118u: goto label_369118;
        case 0x36911cu: goto label_36911c;
        case 0x369120u: goto label_369120;
        case 0x369124u: goto label_369124;
        case 0x369128u: goto label_369128;
        case 0x36912cu: goto label_36912c;
        case 0x369130u: goto label_369130;
        case 0x369134u: goto label_369134;
        case 0x369138u: goto label_369138;
        case 0x36913cu: goto label_36913c;
        case 0x369140u: goto label_369140;
        case 0x369144u: goto label_369144;
        case 0x369148u: goto label_369148;
        case 0x36914cu: goto label_36914c;
        case 0x369150u: goto label_369150;
        case 0x369154u: goto label_369154;
        case 0x369158u: goto label_369158;
        case 0x36915cu: goto label_36915c;
        case 0x369160u: goto label_369160;
        case 0x369164u: goto label_369164;
        case 0x369168u: goto label_369168;
        case 0x36916cu: goto label_36916c;
        case 0x369170u: goto label_369170;
        case 0x369174u: goto label_369174;
        case 0x369178u: goto label_369178;
        case 0x36917cu: goto label_36917c;
        case 0x369180u: goto label_369180;
        case 0x369184u: goto label_369184;
        case 0x369188u: goto label_369188;
        case 0x36918cu: goto label_36918c;
        case 0x369190u: goto label_369190;
        case 0x369194u: goto label_369194;
        case 0x369198u: goto label_369198;
        case 0x36919cu: goto label_36919c;
        case 0x3691a0u: goto label_3691a0;
        case 0x3691a4u: goto label_3691a4;
        case 0x3691a8u: goto label_3691a8;
        case 0x3691acu: goto label_3691ac;
        case 0x3691b0u: goto label_3691b0;
        case 0x3691b4u: goto label_3691b4;
        case 0x3691b8u: goto label_3691b8;
        case 0x3691bcu: goto label_3691bc;
        case 0x3691c0u: goto label_3691c0;
        case 0x3691c4u: goto label_3691c4;
        case 0x3691c8u: goto label_3691c8;
        case 0x3691ccu: goto label_3691cc;
        case 0x3691d0u: goto label_3691d0;
        case 0x3691d4u: goto label_3691d4;
        case 0x3691d8u: goto label_3691d8;
        case 0x3691dcu: goto label_3691dc;
        case 0x3691e0u: goto label_3691e0;
        case 0x3691e4u: goto label_3691e4;
        case 0x3691e8u: goto label_3691e8;
        case 0x3691ecu: goto label_3691ec;
        case 0x3691f0u: goto label_3691f0;
        case 0x3691f4u: goto label_3691f4;
        case 0x3691f8u: goto label_3691f8;
        case 0x3691fcu: goto label_3691fc;
        case 0x369200u: goto label_369200;
        case 0x369204u: goto label_369204;
        case 0x369208u: goto label_369208;
        case 0x36920cu: goto label_36920c;
        case 0x369210u: goto label_369210;
        case 0x369214u: goto label_369214;
        case 0x369218u: goto label_369218;
        case 0x36921cu: goto label_36921c;
        case 0x369220u: goto label_369220;
        case 0x369224u: goto label_369224;
        case 0x369228u: goto label_369228;
        case 0x36922cu: goto label_36922c;
        case 0x369230u: goto label_369230;
        case 0x369234u: goto label_369234;
        case 0x369238u: goto label_369238;
        case 0x36923cu: goto label_36923c;
        case 0x369240u: goto label_369240;
        case 0x369244u: goto label_369244;
        case 0x369248u: goto label_369248;
        case 0x36924cu: goto label_36924c;
        case 0x369250u: goto label_369250;
        case 0x369254u: goto label_369254;
        case 0x369258u: goto label_369258;
        case 0x36925cu: goto label_36925c;
        case 0x369260u: goto label_369260;
        case 0x369264u: goto label_369264;
        case 0x369268u: goto label_369268;
        case 0x36926cu: goto label_36926c;
        case 0x369270u: goto label_369270;
        case 0x369274u: goto label_369274;
        case 0x369278u: goto label_369278;
        case 0x36927cu: goto label_36927c;
        case 0x369280u: goto label_369280;
        case 0x369284u: goto label_369284;
        case 0x369288u: goto label_369288;
        case 0x36928cu: goto label_36928c;
        case 0x369290u: goto label_369290;
        case 0x369294u: goto label_369294;
        case 0x369298u: goto label_369298;
        case 0x36929cu: goto label_36929c;
        case 0x3692a0u: goto label_3692a0;
        case 0x3692a4u: goto label_3692a4;
        case 0x3692a8u: goto label_3692a8;
        case 0x3692acu: goto label_3692ac;
        case 0x3692b0u: goto label_3692b0;
        case 0x3692b4u: goto label_3692b4;
        case 0x3692b8u: goto label_3692b8;
        case 0x3692bcu: goto label_3692bc;
        case 0x3692c0u: goto label_3692c0;
        case 0x3692c4u: goto label_3692c4;
        case 0x3692c8u: goto label_3692c8;
        case 0x3692ccu: goto label_3692cc;
        case 0x3692d0u: goto label_3692d0;
        case 0x3692d4u: goto label_3692d4;
        case 0x3692d8u: goto label_3692d8;
        case 0x3692dcu: goto label_3692dc;
        case 0x3692e0u: goto label_3692e0;
        case 0x3692e4u: goto label_3692e4;
        case 0x3692e8u: goto label_3692e8;
        case 0x3692ecu: goto label_3692ec;
        case 0x3692f0u: goto label_3692f0;
        case 0x3692f4u: goto label_3692f4;
        case 0x3692f8u: goto label_3692f8;
        case 0x3692fcu: goto label_3692fc;
        default: break;
    }

    ctx->pc = 0x367a90u;

label_367a90:
    // 0x367a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x367a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_367a94:
    // 0x367a94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367a98:
    // 0x367a98: 0xc0da570  jal         func_3695C0
label_367a9c:
    if (ctx->pc == 0x367A9Cu) {
        ctx->pc = 0x367AA0u;
        goto label_367aa0;
    }
    ctx->pc = 0x367A98u;
    SET_GPR_U32(ctx, 31, 0x367AA0u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367A98u, 0x367AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367AA0u;
label_367aa0:
    // 0x367aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367aa4:
    // 0x367aa4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x367aa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_367aa8:
    // 0x367aa8: 0x3e00008  jr          $ra
label_367aac:
    if (ctx->pc == 0x367AACu) {
        ctx->pc = 0x367AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367AA8u;
        // 0x367aac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367AB0u;
        goto label_367ab0;
    }
    ctx->pc = 0x367AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367AA8u;
        // 0x367aac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367AB0u;
label_367ab0:
    // 0x367ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x367ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_367ab4:
    // 0x367ab4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x367ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_367ab8:
    // 0x367ab8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x367ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_367abc:
    // 0x367abc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367ac0:
    // 0x367ac0: 0xc0da570  jal         func_3695C0
label_367ac4:
    if (ctx->pc == 0x367AC4u) {
        ctx->pc = 0x367AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367AC0u;
        // 0x367ac4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367AC8u;
        goto label_367ac8;
    }
    ctx->pc = 0x367AC0u;
    SET_GPR_U32(ctx, 31, 0x367AC8u);
    ctx->pc = 0x367AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367AC0u;
    // 0x367ac4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367AC0u, 0x367AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367AC8u;
label_367ac8:
    // 0x367ac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367acc:
    // 0x367acc: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_367ad0:
    if (ctx->pc == 0x367AD0u) {
        ctx->pc = 0x367AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367ACCu;
        // 0x367ad0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367AD4u;
        goto label_367ad4;
    }
    ctx->pc = 0x367ACCu;
    {
        const bool branch_taken_0x367acc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x367AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367ACCu;
        // 0x367ad0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367acc) {
            ctx->pc = 0x367AF4u;
            goto label_367af4;
        }
    }
    ctx->pc = 0x367AD4u;
label_367ad4:
    // 0x367ad4: 0xc0fa5f0  jal         func_3E97C0
label_367ad8:
    if (ctx->pc == 0x367AD8u) {
        ctx->pc = 0x367AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367AD4u;
        // 0x367ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367ADCu;
        goto label_367adc;
    }
    ctx->pc = 0x367AD4u;
    SET_GPR_U32(ctx, 31, 0x367ADCu);
    ctx->pc = 0x367AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367AD4u;
    // 0x367ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97C0u, 0x367AD4u, 0x367ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367ADCu;
label_367adc:
    // 0x367adc: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
label_367ae0:
    if (ctx->pc == 0x367AE0u) {
        ctx->pc = 0x367AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367ADCu;
        // 0x367ae0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367AE4u;
        goto label_367ae4;
    }
    ctx->pc = 0x367ADCu;
    {
        const bool branch_taken_0x367adc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x367AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367ADCu;
        // 0x367ae0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367adc) {
            ctx->pc = 0x367AF4u;
            goto label_367af4;
        }
    }
    ctx->pc = 0x367AE4u;
label_367ae4:
    // 0x367ae4: 0xc0fa5c2  jal         func_3E9708
label_367ae8:
    if (ctx->pc == 0x367AE8u) {
        ctx->pc = 0x367AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367AE4u;
        // 0x367ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367AECu;
        goto label_367aec;
    }
    ctx->pc = 0x367AE4u;
    SET_GPR_U32(ctx, 31, 0x367AECu);
    ctx->pc = 0x367AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367AE4u;
    // 0x367ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9708u, 0x367AE4u, 0x367AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367AECu;
label_367aec:
    // 0x367aec: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x367aecu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_367af0:
    // 0x367af0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x367af0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367af4:
    // 0x367af4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x367af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367af8:
    // 0x367af8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x367af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367afc:
    // 0x367afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367b00:
    // 0x367b00: 0x3e00008  jr          $ra
label_367b04:
    if (ctx->pc == 0x367B04u) {
        ctx->pc = 0x367B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B00u;
        // 0x367b04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367B08u;
        goto label_367b08;
    }
    ctx->pc = 0x367B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B00u;
        // 0x367b04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367B08u;
label_367b08:
    // 0x367b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x367b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_367b0c:
    // 0x367b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367b10:
    // 0x367b10: 0xc0da570  jal         func_3695C0
label_367b14:
    if (ctx->pc == 0x367B14u) {
        ctx->pc = 0x367B18u;
        goto label_367b18;
    }
    ctx->pc = 0x367B10u;
    SET_GPR_U32(ctx, 31, 0x367B18u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367B10u, 0x367B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367B18u;
label_367b18:
    // 0x367b18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_367b1c:
    if (ctx->pc == 0x367B1Cu) {
        ctx->pc = 0x367B20u;
        goto label_367b20;
    }
    ctx->pc = 0x367B18u;
    {
        const bool branch_taken_0x367b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x367b18) {
            ctx->pc = 0x367B2Cu;
            goto label_367b2c;
        }
    }
    ctx->pc = 0x367B20u;
label_367b20:
    // 0x367b20: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x367b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_367b24:
    // 0x367b24: 0x10000003  b           . + 4 + (0x3 << 2)
label_367b28:
    if (ctx->pc == 0x367B28u) {
        ctx->pc = 0x367B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B24u;
        // 0x367b28: 0x24420510  addiu       $v0, $v0, 0x510 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367B2Cu;
        goto label_367b2c;
    }
    ctx->pc = 0x367B24u;
    {
        const bool branch_taken_0x367b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x367B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B24u;
        // 0x367b28: 0x24420510  addiu       $v0, $v0, 0x510 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367b24) {
            ctx->pc = 0x367B34u;
            goto label_367b34;
        }
    }
    ctx->pc = 0x367B2Cu;
label_367b2c:
    // 0x367b2c: 0xc0fa5d6  jal         func_3E9758
label_367b30:
    if (ctx->pc == 0x367B30u) {
        ctx->pc = 0x367B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B2Cu;
        // 0x367b30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367B34u;
        goto label_367b34;
    }
    ctx->pc = 0x367B2Cu;
    SET_GPR_U32(ctx, 31, 0x367B34u);
    ctx->pc = 0x367B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367B2Cu;
    // 0x367b30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9758u, 0x367B2Cu, 0x367B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367B34u;
label_367b34:
    // 0x367b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367b38:
    // 0x367b38: 0x3e00008  jr          $ra
label_367b3c:
    if (ctx->pc == 0x367B3Cu) {
        ctx->pc = 0x367B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B38u;
        // 0x367b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367B40u;
        goto label_367b40;
    }
    ctx->pc = 0x367B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B38u;
        // 0x367b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367B40u;
label_367b40:
    // 0x367b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_367b44:
    // 0x367b44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x367b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_367b48:
    // 0x367b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367b4c:
    // 0x367b4c: 0xc0da570  jal         func_3695C0
label_367b50:
    if (ctx->pc == 0x367B50u) {
        ctx->pc = 0x367B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B4Cu;
        // 0x367b50: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367B54u;
        goto label_367b54;
    }
    ctx->pc = 0x367B4Cu;
    SET_GPR_U32(ctx, 31, 0x367B54u);
    ctx->pc = 0x367B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367B4Cu;
    // 0x367b50: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367B4Cu, 0x367B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367B54u;
label_367b54:
    // 0x367b54: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_367b58:
    if (ctx->pc == 0x367B58u) {
        ctx->pc = 0x367B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B54u;
        // 0x367b58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367B5Cu;
        goto label_367b5c;
    }
    ctx->pc = 0x367B54u;
    {
        const bool branch_taken_0x367b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367b54) {
            ctx->pc = 0x367B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367B54u;
            // 0x367b58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367B70u;
            goto label_367b70;
        }
    }
    ctx->pc = 0x367B5Cu;
label_367b5c:
    // 0x367b5c: 0xc0fa642  jal         func_3E9908
label_367b60:
    if (ctx->pc == 0x367B60u) {
        ctx->pc = 0x367B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B5Cu;
        // 0x367b60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367B64u;
        goto label_367b64;
    }
    ctx->pc = 0x367B5Cu;
    SET_GPR_U32(ctx, 31, 0x367B64u);
    ctx->pc = 0x367B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367B5Cu;
    // 0x367b60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9908u, 0x367B5Cu, 0x367B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367B64u;
label_367b64:
    // 0x367b64: 0x28420001  slti        $v0, $v0, 0x1
    ctx->pc = 0x367b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
label_367b68:
    // 0x367b68: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x367b68u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_367b6c:
    // 0x367b6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x367b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367b70:
    // 0x367b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367b74:
    // 0x367b74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367b78:
    // 0x367b78: 0x3e00008  jr          $ra
label_367b7c:
    if (ctx->pc == 0x367B7Cu) {
        ctx->pc = 0x367B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B78u;
        // 0x367b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367B80u;
        goto label_367b80;
    }
    ctx->pc = 0x367B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B78u;
        // 0x367b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367B80u;
label_367b80:
    // 0x367b80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x367b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_367b84:
    // 0x367b84: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x367b84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_367b88:
    // 0x367b88: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x367b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_367b8c:
    // 0x367b8c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x367b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_367b90:
    // 0x367b90: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x367b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_367b94:
    // 0x367b94: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x367b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_367b98:
    // 0x367b98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x367b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_367b9c:
    // 0x367b9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x367b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367ba0:
    // 0x367ba0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x367ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_367ba4:
    // 0x367ba4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x367ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_367ba8:
    // 0x367ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367bac:
    // 0x367bac: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x367bacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367bb0:
    // 0x367bb0: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x367bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_367bb4:
    // 0x367bb4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x367bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_367bb8:
    // 0x367bb8: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x367bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_367bbc:
    // 0x367bbc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x367bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_367bc0:
    // 0x367bc0: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x367bc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_367bc4:
    // 0x367bc4: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x367bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_367bc8:
    // 0x367bc8: 0x40f809  jalr        $v0
label_367bcc:
    if (ctx->pc == 0x367BCCu) {
        ctx->pc = 0x367BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367BC8u;
        // 0x367bcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367BD0u;
        goto label_367bd0;
    }
    ctx->pc = 0x367BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367BD0u);
        ctx->pc = 0x367BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367BC8u;
        // 0x367bcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367BC8u, 0x367BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367BD0u;
label_367bd0:
    // 0x367bd0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x367bd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367bd4:
    // 0x367bd4: 0xc117a02  jal         func_45E808
label_367bd8:
    if (ctx->pc == 0x367BD8u) {
        ctx->pc = 0x367BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367BD4u;
        // 0x367bd8: 0x8eb40014  lw          $s4, 0x14($s5) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367BDCu;
        goto label_367bdc;
    }
    ctx->pc = 0x367BD4u;
    SET_GPR_U32(ctx, 31, 0x367BDCu);
    ctx->pc = 0x367BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367BD4u;
    // 0x367bd8: 0x8eb40014  lw          $s4, 0x14($s5) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x367BD4u, 0x367BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367BDCu;
label_367bdc:
    // 0x367bdc: 0xc117170  jal         func_45C5C0
label_367be0:
    if (ctx->pc == 0x367BE0u) {
        ctx->pc = 0x367BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367BDCu;
        // 0x367be0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367BE4u;
        goto label_367be4;
    }
    ctx->pc = 0x367BDCu;
    SET_GPR_U32(ctx, 31, 0x367BE4u);
    ctx->pc = 0x367BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367BDCu;
    // 0x367be0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367BDCu, 0x367BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367BE4u;
label_367be4:
    // 0x367be4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x367be4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367be8:
    // 0x367be8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x367be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367bec:
    // 0x367bec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x367becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367bf0:
    // 0x367bf0: 0xc115ce6  jal         func_457398
label_367bf4:
    if (ctx->pc == 0x367BF4u) {
        ctx->pc = 0x367BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367BF0u;
        // 0x367bf4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367BF8u;
        goto label_367bf8;
    }
    ctx->pc = 0x367BF0u;
    SET_GPR_U32(ctx, 31, 0x367BF8u);
    ctx->pc = 0x367BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367BF0u;
    // 0x367bf4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x367BF0u, 0x367BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367BF8u;
label_367bf8:
    // 0x367bf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367bfc:
    // 0x367bfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367c00:
    // 0x367c00: 0xc115cd0  jal         func_457340
label_367c04:
    if (ctx->pc == 0x367C04u) {
        ctx->pc = 0x367C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C00u;
        // 0x367c04: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C08u;
        goto label_367c08;
    }
    ctx->pc = 0x367C00u;
    SET_GPR_U32(ctx, 31, 0x367C08u);
    ctx->pc = 0x367C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C00u;
    // 0x367c04: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x367C00u, 0x367C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C08u;
label_367c08:
    // 0x367c08: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x367c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_367c0c:
    // 0x367c0c: 0x24635d08  addiu       $v1, $v1, 0x5D08
    ctx->pc = 0x367c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23816));
label_367c10:
    // 0x367c10: 0xc117170  jal         func_45C5C0
label_367c14:
    if (ctx->pc == 0x367C14u) {
        ctx->pc = 0x367C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C10u;
        // 0x367c14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C18u;
        goto label_367c18;
    }
    ctx->pc = 0x367C10u;
    SET_GPR_U32(ctx, 31, 0x367C18u);
    ctx->pc = 0x367C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C10u;
    // 0x367c14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367C10u, 0x367C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C18u;
label_367c18:
    // 0x367c18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367c1c:
    // 0x367c1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x367c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367c20:
    // 0x367c20: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x367c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_367c24:
    // 0x367c24: 0xc116ece  jal         func_45BB38
label_367c28:
    if (ctx->pc == 0x367C28u) {
        ctx->pc = 0x367C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C24u;
        // 0x367c28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C2Cu;
        goto label_367c2c;
    }
    ctx->pc = 0x367C24u;
    SET_GPR_U32(ctx, 31, 0x367C2Cu);
    ctx->pc = 0x367C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C24u;
    // 0x367c28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x367C24u, 0x367C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C2Cu;
label_367c2c:
    // 0x367c2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x367c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_367c30:
    // 0x367c30: 0xc117a4c  jal         func_45E930
label_367c34:
    if (ctx->pc == 0x367C34u) {
        ctx->pc = 0x367C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C30u;
        // 0x367c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C38u;
        goto label_367c38;
    }
    ctx->pc = 0x367C30u;
    SET_GPR_U32(ctx, 31, 0x367C38u);
    ctx->pc = 0x367C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C30u;
    // 0x367c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x367C30u, 0x367C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C38u;
label_367c38:
    // 0x367c38: 0x1a800015  blez        $s4, . + 4 + (0x15 << 2)
label_367c3c:
    if (ctx->pc == 0x367C3Cu) {
        ctx->pc = 0x367C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C38u;
        // 0x367c3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C40u;
        goto label_367c40;
    }
    ctx->pc = 0x367C38u;
    {
        const bool branch_taken_0x367c38 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x367C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C38u;
        // 0x367c3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367c38) {
            ctx->pc = 0x367C90u;
            goto label_367c90;
        }
    }
    ctx->pc = 0x367C40u;
label_367c40:
    // 0x367c40: 0x26a40008  addiu       $a0, $s5, 0x8
    ctx->pc = 0x367c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_367c44:
    // 0x367c44: 0x0  nop
    ctx->pc = 0x367c44u;
    // NOP
label_367c48:
    // 0x367c48: 0xc116efa  jal         func_45BBE8
label_367c4c:
    if (ctx->pc == 0x367C4Cu) {
        ctx->pc = 0x367C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C48u;
        // 0x367c4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C50u;
        goto label_367c50;
    }
    ctx->pc = 0x367C48u;
    SET_GPR_U32(ctx, 31, 0x367C50u);
    ctx->pc = 0x367C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C48u;
    // 0x367c4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x367C48u, 0x367C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C50u;
label_367c50:
    // 0x367c50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367c54:
    // 0x367c54: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x367c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_367c58:
    // 0x367c58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x367c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_367c5c:
    // 0x367c5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x367c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_367c60:
    // 0x367c60: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x367c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_367c64:
    // 0x367c64: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x367c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_367c68:
    // 0x367c68: 0x40f809  jalr        $v0
label_367c6c:
    if (ctx->pc == 0x367C6Cu) {
        ctx->pc = 0x367C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C68u;
        // 0x367c6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C70u;
        goto label_367c70;
    }
    ctx->pc = 0x367C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367C70u);
        ctx->pc = 0x367C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C68u;
        // 0x367c6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367C68u, 0x367C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367C70u;
label_367c70:
    // 0x367c70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_367c74:
    if (ctx->pc == 0x367C74u) {
        ctx->pc = 0x367C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C70u;
        // 0x367c74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C78u;
        goto label_367c78;
    }
    ctx->pc = 0x367C70u;
    {
        const bool branch_taken_0x367c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x367C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C70u;
        // 0x367c74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367c70) {
            ctx->pc = 0x367C80u;
            goto label_367c80;
        }
    }
    ctx->pc = 0x367C78u;
label_367c78:
    // 0x367c78: 0xc116f22  jal         func_45BC88
label_367c7c:
    if (ctx->pc == 0x367C7Cu) {
        ctx->pc = 0x367C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C78u;
        // 0x367c7c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C80u;
        goto label_367c80;
    }
    ctx->pc = 0x367C78u;
    SET_GPR_U32(ctx, 31, 0x367C80u);
    ctx->pc = 0x367C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C78u;
    // 0x367c7c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x367C78u, 0x367C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C80u;
label_367c80:
    // 0x367c80: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x367c80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_367c84:
    // 0x367c84: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x367c84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_367c88:
    // 0x367c88: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_367c8c:
    if (ctx->pc == 0x367C8Cu) {
        ctx->pc = 0x367C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C88u;
        // 0x367c8c: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C90u;
        goto label_367c90;
    }
    ctx->pc = 0x367C88u;
    {
        const bool branch_taken_0x367c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x367c88) {
            ctx->pc = 0x367C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367C88u;
            // 0x367c8c: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_367c48;
        }
    }
    ctx->pc = 0x367C90u;
label_367c90:
    // 0x367c90: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x367c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367c94:
    // 0x367c94: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x367c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_367c98:
    // 0x367c98: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x367c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_367c9c:
    // 0x367c9c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x367c9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_367ca0:
    // 0x367ca0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x367ca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_367ca4:
    // 0x367ca4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x367ca4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_367ca8:
    // 0x367ca8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x367ca8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367cac:
    // 0x367cac: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x367cacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367cb0:
    // 0x367cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367cb4:
    // 0x367cb4: 0x3e00008  jr          $ra
label_367cb8:
    if (ctx->pc == 0x367CB8u) {
        ctx->pc = 0x367CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367CB4u;
        // 0x367cb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367CBCu;
        goto label_367cbc;
    }
    ctx->pc = 0x367CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367CB4u;
        // 0x367cb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367CBCu;
label_367cbc:
    // 0x367cbc: 0x0  nop
    ctx->pc = 0x367cbcu;
    // NOP
label_367cc0:
    // 0x367cc0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x367cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_367cc4:
    // 0x367cc4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x367cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_367cc8:
    // 0x367cc8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x367cc8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367ccc:
    // 0x367ccc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x367cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_367cd0:
    // 0x367cd0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x367cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_367cd4:
    // 0x367cd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x367cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_367cd8:
    // 0x367cd8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x367cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_367cdc:
    // 0x367cdc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x367cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_367ce0:
    // 0x367ce0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x367ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_367ce4:
    // 0x367ce4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x367ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_367ce8:
    // 0x367ce8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x367ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_367cec:
    // 0x367cec: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x367cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_367cf0:
    // 0x367cf0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x367cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_367cf4:
    // 0x367cf4: 0xc0da570  jal         func_3695C0
label_367cf8:
    if (ctx->pc == 0x367CF8u) {
        ctx->pc = 0x367CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367CF4u;
        // 0x367cf8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367CFCu;
        goto label_367cfc;
    }
    ctx->pc = 0x367CF4u;
    SET_GPR_U32(ctx, 31, 0x367CFCu);
    ctx->pc = 0x367CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367CF4u;
    // 0x367cf8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367CF4u, 0x367CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367CFCu;
label_367cfc:
    // 0x367cfc: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
label_367d00:
    if (ctx->pc == 0x367D00u) {
        ctx->pc = 0x367D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367CFCu;
        // 0x367d00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D04u;
        goto label_367d04;
    }
    ctx->pc = 0x367CFCu;
    {
        const bool branch_taken_0x367cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x367D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367CFCu;
        // 0x367d00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367cfc) {
            ctx->pc = 0x367E20u;
            goto label_367e20;
        }
    }
    ctx->pc = 0x367D04u;
label_367d04:
    // 0x367d04: 0xc0fa71e  jal         func_3E9C78
label_367d08:
    if (ctx->pc == 0x367D08u) {
        ctx->pc = 0x367D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D04u;
        // 0x367d08: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D0Cu;
        goto label_367d0c;
    }
    ctx->pc = 0x367D04u;
    SET_GPR_U32(ctx, 31, 0x367D0Cu);
    ctx->pc = 0x367D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D04u;
    // 0x367d08: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9C78u, 0x367D04u, 0x367D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367D0Cu;
label_367d0c:
    // 0x367d0c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x367d0cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367d10:
    // 0x367d10: 0x1bc00043  blez        $fp, . + 4 + (0x43 << 2)
label_367d14:
    if (ctx->pc == 0x367D14u) {
        ctx->pc = 0x367D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D10u;
        // 0x367d14: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D18u;
        goto label_367d18;
    }
    ctx->pc = 0x367D10u;
    {
        const bool branch_taken_0x367d10 = (GPR_S32(ctx, 30) <= 0);
        ctx->pc = 0x367D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D10u;
        // 0x367d14: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367d10) {
            ctx->pc = 0x367E20u;
            goto label_367e20;
        }
    }
    ctx->pc = 0x367D18u;
label_367d18:
    // 0x367d18: 0x26e20010  addiu       $v0, $s7, 0x10
    ctx->pc = 0x367d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
label_367d1c:
    // 0x367d1c: 0xafb00014  sw          $s0, 0x14($sp)
    ctx->pc = 0x367d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
label_367d20:
    // 0x367d20: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x367d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_367d24:
    // 0x367d24: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x367d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_367d28:
    // 0x367d28: 0xc117a02  jal         func_45E808
label_367d2c:
    if (ctx->pc == 0x367D2Cu) {
        ctx->pc = 0x367D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D28u;
        // 0x367d2c: 0x26760001  addiu       $s6, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D30u;
        goto label_367d30;
    }
    ctx->pc = 0x367D28u;
    SET_GPR_U32(ctx, 31, 0x367D30u);
    ctx->pc = 0x367D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D28u;
    // 0x367d2c: 0x26760001  addiu       $s6, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x367D28u, 0x367D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367D30u;
label_367d30:
    // 0x367d30: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x367d30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367d34:
    // 0x367d34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x367d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367d38:
    // 0x367d38: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x367d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_367d3c:
    // 0x367d3c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x367d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_367d40:
    // 0x367d40: 0x2442eef8  addiu       $v0, $v0, -0x1108
    ctx->pc = 0x367d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962936));
label_367d44:
    // 0x367d44: 0xc117170  jal         func_45C5C0
label_367d48:
    if (ctx->pc == 0x367D48u) {
        ctx->pc = 0x367D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D44u;
        // 0x367d48: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D4Cu;
        goto label_367d4c;
    }
    ctx->pc = 0x367D44u;
    SET_GPR_U32(ctx, 31, 0x367D4Cu);
    ctx->pc = 0x367D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D44u;
    // 0x367d48: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367D44u, 0x367D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367D4Cu;
label_367d4c:
    // 0x367d4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x367d4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367d50:
    // 0x367d50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x367d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367d54:
    // 0x367d54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x367d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367d58:
    // 0x367d58: 0xc115ce6  jal         func_457398
label_367d5c:
    if (ctx->pc == 0x367D5Cu) {
        ctx->pc = 0x367D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D58u;
        // 0x367d5c: 0x240402f8  addiu       $a0, $zero, 0x2F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D60u;
        goto label_367d60;
    }
    ctx->pc = 0x367D58u;
    SET_GPR_U32(ctx, 31, 0x367D60u);
    ctx->pc = 0x367D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D58u;
    // 0x367d5c: 0x240402f8  addiu       $a0, $zero, 0x2F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x367D58u, 0x367D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367D60u;
label_367d60:
    // 0x367d60: 0x8ee30014  lw          $v1, 0x14($s7)
    ctx->pc = 0x367d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_367d64:
    // 0x367d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367d68:
    // 0x367d68: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x367d68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_367d6c:
    // 0x367d6c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_367d70:
    // 0x367d70: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x367d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_367d74:
    // 0x367d74: 0x40f809  jalr        $v0
label_367d78:
    if (ctx->pc == 0x367D78u) {
        ctx->pc = 0x367D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D74u;
        // 0x367d78: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D7Cu;
        goto label_367d7c;
    }
    ctx->pc = 0x367D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367D7Cu);
        ctx->pc = 0x367D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D74u;
        // 0x367d78: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367D74u, 0x367D7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367D7Cu;
label_367d7c:
    // 0x367d7c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x367d7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367d80:
    // 0x367d80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x367d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367d84:
    // 0x367d84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367d88:
    // 0x367d88: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x367d88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_367d8c:
    // 0x367d8c: 0xc0dcf94  jal         func_373E50
label_367d90:
    if (ctx->pc == 0x367D90u) {
        ctx->pc = 0x367D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D8Cu;
        // 0x367d90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D94u;
        goto label_367d94;
    }
    ctx->pc = 0x367D8Cu;
    SET_GPR_U32(ctx, 31, 0x367D94u);
    ctx->pc = 0x367D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D8Cu;
    // 0x367d90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373E50u, 0x367D8Cu, 0x367D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367D94u;
label_367d94:
    // 0x367d94: 0x24450024  addiu       $a1, $v0, 0x24
    ctx->pc = 0x367d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_367d98:
    // 0x367d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367d9c:
    // 0x367d9c: 0xc117a4c  jal         func_45E930
label_367da0:
    if (ctx->pc == 0x367DA0u) {
        ctx->pc = 0x367DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D9Cu;
        // 0x367da0: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367DA4u;
        goto label_367da4;
    }
    ctx->pc = 0x367D9Cu;
    SET_GPR_U32(ctx, 31, 0x367DA4u);
    ctx->pc = 0x367DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D9Cu;
    // 0x367da0: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x367D9Cu, 0x367DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367DA4u;
label_367da4:
    // 0x367da4: 0x2443ffdc  addiu       $v1, $v0, -0x24
    ctx->pc = 0x367da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967260));
label_367da8:
    // 0x367da8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x367da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_367dac:
    // 0x367dac: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x367dacu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_367db0:
    // 0x367db0: 0x24700024  addiu       $s0, $v1, 0x24
    ctx->pc = 0x367db0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_367db4:
    // 0x367db4: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x367db4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_367db8:
    // 0x367db8: 0xc115d5a  jal         func_457568
label_367dbc:
    if (ctx->pc == 0x367DBCu) {
        ctx->pc = 0x367DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367DB8u;
        // 0x367dbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367DC0u;
        goto label_367dc0;
    }
    ctx->pc = 0x367DB8u;
    SET_GPR_U32(ctx, 31, 0x367DC0u);
    ctx->pc = 0x367DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367DB8u;
    // 0x367dbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x367DB8u, 0x367DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367DC0u;
label_367dc0:
    // 0x367dc0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x367dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_367dc4:
    // 0x367dc4: 0x0  nop
    ctx->pc = 0x367dc4u;
    // NOP
label_367dc8:
    // 0x367dc8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x367dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_367dcc:
    // 0x367dcc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x367dccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_367dd0:
    // 0x367dd0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x367dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_367dd4:
    // 0x367dd4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x367dd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_367dd8:
    // 0x367dd8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x367dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_367ddc:
    // 0x367ddc: 0x40f809  jalr        $v0
label_367de0:
    if (ctx->pc == 0x367DE0u) {
        ctx->pc = 0x367DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367DDCu;
        // 0x367de0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367DE4u;
        goto label_367de4;
    }
    ctx->pc = 0x367DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367DE4u);
        ctx->pc = 0x367DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367DDCu;
        // 0x367de0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367DDCu, 0x367DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367DE4u;
label_367de4:
    // 0x367de4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x367de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_367de8:
    // 0x367de8: 0x26a50001  addiu       $a1, $s5, 0x1
    ctx->pc = 0x367de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_367dec:
    // 0x367dec: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x367decu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_367df0:
    // 0x367df0: 0x2e830002  sltiu       $v1, $s4, 0x2
    ctx->pc = 0x367df0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_367df4:
    // 0x367df4: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x367df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
label_367df8:
    // 0x367df8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
label_367dfc:
    if (ctx->pc == 0x367DFCu) {
        ctx->pc = 0x367DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367DF8u;
        // 0x367dfc: 0xa2a80a  movz        $s5, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E00u;
        goto label_367e00;
    }
    ctx->pc = 0x367DF8u;
    {
        const bool branch_taken_0x367df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x367DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367DF8u;
        // 0x367dfc: 0xa2a80a  movz        $s5, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367df8) {
            ctx->pc = 0x367DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_367dc8;
        }
    }
    ctx->pc = 0x367E00u;
label_367e00:
    // 0x367e00: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x367e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_367e04:
    // 0x367e04: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_367e08:
    if (ctx->pc == 0x367E08u) {
        ctx->pc = 0x367E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E04u;
        // 0x367e08: 0x2c0982d  daddu       $s3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E0Cu;
        goto label_367e0c;
    }
    ctx->pc = 0x367E04u;
    {
        const bool branch_taken_0x367e04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x367E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E04u;
        // 0x367e08: 0x2c0982d  daddu       $s3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367e04) {
            ctx->pc = 0x367E14u;
            goto label_367e14;
        }
    }
    ctx->pc = 0x367E0Cu;
label_367e0c:
    // 0x367e0c: 0xc115d3c  jal         func_4574F0
label_367e10:
    if (ctx->pc == 0x367E10u) {
        ctx->pc = 0x367E14u;
        goto label_367e14;
    }
    ctx->pc = 0x367E0Cu;
    SET_GPR_U32(ctx, 31, 0x367E14u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x367E0Cu, 0x367E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367E14u;
label_367e14:
    // 0x367e14: 0x27e102a  slt         $v0, $s3, $fp
    ctx->pc = 0x367e14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
label_367e18:
    // 0x367e18: 0x5440ffc3  bnel        $v0, $zero, . + 4 + (-0x3D << 2)
label_367e1c:
    if (ctx->pc == 0x367E1Cu) {
        ctx->pc = 0x367E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E18u;
        // 0x367e1c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E20u;
        goto label_367e20;
    }
    ctx->pc = 0x367E18u;
    {
        const bool branch_taken_0x367e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x367e18) {
            ctx->pc = 0x367E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367E18u;
            // 0x367e1c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_367d28;
        }
    }
    ctx->pc = 0x367E20u;
label_367e20:
    // 0x367e20: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x367e20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_367e24:
    // 0x367e24: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x367e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_367e28:
    // 0x367e28: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x367e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_367e2c:
    // 0x367e2c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x367e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_367e30:
    // 0x367e30: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x367e30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_367e34:
    // 0x367e34: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x367e34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_367e38:
    // 0x367e38: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x367e38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_367e3c:
    // 0x367e3c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x367e3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_367e40:
    // 0x367e40: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x367e40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_367e44:
    // 0x367e44: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x367e44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_367e48:
    // 0x367e48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x367e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_367e4c:
    // 0x367e4c: 0x3e00008  jr          $ra
label_367e50:
    if (ctx->pc == 0x367E50u) {
        ctx->pc = 0x367E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E4Cu;
        // 0x367e50: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E54u;
        goto label_367e54;
    }
    ctx->pc = 0x367E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E4Cu;
        // 0x367e50: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367E54u;
label_367e54:
    // 0x367e54: 0x0  nop
    ctx->pc = 0x367e54u;
    // NOP
label_367e58:
    // 0x367e58: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x367e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_367e5c:
    // 0x367e5c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x367e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_367e60:
    // 0x367e60: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x367e60u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367e64:
    // 0x367e64: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x367e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_367e68:
    // 0x367e68: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x367e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_367e6c:
    // 0x367e6c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x367e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_367e70:
    // 0x367e70: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x367e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_367e74:
    // 0x367e74: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x367e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_367e78:
    // 0x367e78: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x367e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_367e7c:
    // 0x367e7c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x367e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_367e80:
    // 0x367e80: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x367e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_367e84:
    // 0x367e84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x367e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_367e88:
    // 0x367e88: 0xc0da570  jal         func_3695C0
label_367e8c:
    if (ctx->pc == 0x367E8Cu) {
        ctx->pc = 0x367E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E88u;
        // 0x367e8c: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E90u;
        goto label_367e90;
    }
    ctx->pc = 0x367E88u;
    SET_GPR_U32(ctx, 31, 0x367E90u);
    ctx->pc = 0x367E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367E88u;
    // 0x367e8c: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367E88u, 0x367E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367E90u;
label_367e90:
    // 0x367e90: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
label_367e94:
    if (ctx->pc == 0x367E94u) {
        ctx->pc = 0x367E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E90u;
        // 0x367e94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E98u;
        goto label_367e98;
    }
    ctx->pc = 0x367E90u;
    {
        const bool branch_taken_0x367e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x367E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E90u;
        // 0x367e94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367e90) {
            ctx->pc = 0x368040u;
            goto label_368040;
        }
    }
    ctx->pc = 0x367E98u;
label_367e98:
    // 0x367e98: 0xc0fa71e  jal         func_3E9C78
label_367e9c:
    if (ctx->pc == 0x367E9Cu) {
        ctx->pc = 0x367E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E98u;
        // 0x367e9c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EA0u;
        goto label_367ea0;
    }
    ctx->pc = 0x367E98u;
    SET_GPR_U32(ctx, 31, 0x367EA0u);
    ctx->pc = 0x367E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367E98u;
    // 0x367e9c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9C78u, 0x367E98u, 0x367EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EA0u;
label_367ea0:
    // 0x367ea0: 0xc117a02  jal         func_45E808
label_367ea4:
    if (ctx->pc == 0x367EA4u) {
        ctx->pc = 0x367EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EA0u;
        // 0x367ea4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EA8u;
        goto label_367ea8;
    }
    ctx->pc = 0x367EA0u;
    SET_GPR_U32(ctx, 31, 0x367EA8u);
    ctx->pc = 0x367EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EA0u;
    // 0x367ea4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x367EA0u, 0x367EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EA8u;
label_367ea8:
    // 0x367ea8: 0xc117170  jal         func_45C5C0
label_367eac:
    if (ctx->pc == 0x367EACu) {
        ctx->pc = 0x367EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EA8u;
        // 0x367eac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EB0u;
        goto label_367eb0;
    }
    ctx->pc = 0x367EA8u;
    SET_GPR_U32(ctx, 31, 0x367EB0u);
    ctx->pc = 0x367EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EA8u;
    // 0x367eac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367EA8u, 0x367EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EB0u;
label_367eb0:
    // 0x367eb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x367eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367eb4:
    // 0x367eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x367eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367eb8:
    // 0x367eb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x367eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367ebc:
    // 0x367ebc: 0xc115ce6  jal         func_457398
label_367ec0:
    if (ctx->pc == 0x367EC0u) {
        ctx->pc = 0x367EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EBCu;
        // 0x367ec0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EC4u;
        goto label_367ec4;
    }
    ctx->pc = 0x367EBCu;
    SET_GPR_U32(ctx, 31, 0x367EC4u);
    ctx->pc = 0x367EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EBCu;
    // 0x367ec0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x367EBCu, 0x367EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EC4u;
label_367ec4:
    // 0x367ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367ec8:
    // 0x367ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367ecc:
    // 0x367ecc: 0xc115cd0  jal         func_457340
label_367ed0:
    if (ctx->pc == 0x367ED0u) {
        ctx->pc = 0x367ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367ECCu;
        // 0x367ed0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367ED4u;
        goto label_367ed4;
    }
    ctx->pc = 0x367ECCu;
    SET_GPR_U32(ctx, 31, 0x367ED4u);
    ctx->pc = 0x367ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367ECCu;
    // 0x367ed0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x367ECCu, 0x367ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367ED4u;
label_367ed4:
    // 0x367ed4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x367ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_367ed8:
    // 0x367ed8: 0x24635a38  addiu       $v1, $v1, 0x5A38
    ctx->pc = 0x367ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23096));
label_367edc:
    // 0x367edc: 0xc117170  jal         func_45C5C0
label_367ee0:
    if (ctx->pc == 0x367EE0u) {
        ctx->pc = 0x367EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EDCu;
        // 0x367ee0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EE4u;
        goto label_367ee4;
    }
    ctx->pc = 0x367EDCu;
    SET_GPR_U32(ctx, 31, 0x367EE4u);
    ctx->pc = 0x367EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EDCu;
    // 0x367ee0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367EDCu, 0x367EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EE4u;
label_367ee4:
    // 0x367ee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367ee8:
    // 0x367ee8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x367ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367eec:
    // 0x367eec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x367eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_367ef0:
    // 0x367ef0: 0xc116ece  jal         func_45BB38
label_367ef4:
    if (ctx->pc == 0x367EF4u) {
        ctx->pc = 0x367EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EF0u;
        // 0x367ef4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EF8u;
        goto label_367ef8;
    }
    ctx->pc = 0x367EF0u;
    SET_GPR_U32(ctx, 31, 0x367EF8u);
    ctx->pc = 0x367EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EF0u;
    // 0x367ef4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x367EF0u, 0x367EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EF8u;
label_367ef8:
    // 0x367ef8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x367ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_367efc:
    // 0x367efc: 0xc117a4c  jal         func_45E930
label_367f00:
    if (ctx->pc == 0x367F00u) {
        ctx->pc = 0x367F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EFCu;
        // 0x367f00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F04u;
        goto label_367f04;
    }
    ctx->pc = 0x367EFCu;
    SET_GPR_U32(ctx, 31, 0x367F04u);
    ctx->pc = 0x367F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EFCu;
    // 0x367f00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x367EFCu, 0x367F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F04u;
label_367f04:
    // 0x367f04: 0x1aa0004c  blez        $s5, . + 4 + (0x4C << 2)
label_367f08:
    if (ctx->pc == 0x367F08u) {
        ctx->pc = 0x367F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F04u;
        // 0x367f08: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F0Cu;
        goto label_367f0c;
    }
    ctx->pc = 0x367F04u;
    {
        const bool branch_taken_0x367f04 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x367F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F04u;
        // 0x367f08: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367f04) {
            ctx->pc = 0x368038u;
            goto label_368038;
        }
    }
    ctx->pc = 0x367F0Cu;
label_367f0c:
    // 0x367f0c: 0x26c30010  addiu       $v1, $s6, 0x10
    ctx->pc = 0x367f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
label_367f10:
    // 0x367f10: 0x17f0c0  sll         $fp, $s7, 3
    ctx->pc = 0x367f10u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
label_367f14:
    // 0x367f14: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x367f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_367f18:
    // 0x367f18: 0xc117a02  jal         func_45E808
label_367f1c:
    if (ctx->pc == 0x367F1Cu) {
        ctx->pc = 0x367F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F18u;
        // 0x367f1c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F20u;
        goto label_367f20;
    }
    ctx->pc = 0x367F18u;
    SET_GPR_U32(ctx, 31, 0x367F20u);
    ctx->pc = 0x367F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F18u;
    // 0x367f1c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x367F18u, 0x367F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F20u;
label_367f20:
    // 0x367f20: 0xc117170  jal         func_45C5C0
label_367f24:
    if (ctx->pc == 0x367F24u) {
        ctx->pc = 0x367F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F20u;
        // 0x367f24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F28u;
        goto label_367f28;
    }
    ctx->pc = 0x367F20u;
    SET_GPR_U32(ctx, 31, 0x367F28u);
    ctx->pc = 0x367F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F20u;
    // 0x367f24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367F20u, 0x367F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F28u;
label_367f28:
    // 0x367f28: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x367f28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367f2c:
    // 0x367f2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x367f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367f30:
    // 0x367f30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x367f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367f34:
    // 0x367f34: 0xc115ce6  jal         func_457398
label_367f38:
    if (ctx->pc == 0x367F38u) {
        ctx->pc = 0x367F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F34u;
        // 0x367f38: 0x240402f8  addiu       $a0, $zero, 0x2F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F3Cu;
        goto label_367f3c;
    }
    ctx->pc = 0x367F34u;
    SET_GPR_U32(ctx, 31, 0x367F3Cu);
    ctx->pc = 0x367F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F34u;
    // 0x367f38: 0x240402f8  addiu       $a0, $zero, 0x2F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x367F34u, 0x367F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F3Cu;
label_367f3c:
    // 0x367f3c: 0x8ec30014  lw          $v1, 0x14($s6)
    ctx->pc = 0x367f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
label_367f40:
    // 0x367f40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367f44:
    // 0x367f44: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x367f44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_367f48:
    // 0x367f48: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_367f4c:
    // 0x367f4c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x367f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_367f50:
    // 0x367f50: 0x40f809  jalr        $v0
label_367f54:
    if (ctx->pc == 0x367F54u) {
        ctx->pc = 0x367F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F50u;
        // 0x367f54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F58u;
        goto label_367f58;
    }
    ctx->pc = 0x367F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367F58u);
        ctx->pc = 0x367F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F50u;
        // 0x367f54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367F50u, 0x367F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367F58u;
label_367f58:
    // 0x367f58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x367f58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367f5c:
    // 0x367f5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x367f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367f60:
    // 0x367f60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367f64:
    // 0x367f64: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x367f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_367f68:
    // 0x367f68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x367f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_367f6c:
    // 0x367f6c: 0xc0dcf94  jal         func_373E50
label_367f70:
    if (ctx->pc == 0x367F70u) {
        ctx->pc = 0x367F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F6Cu;
        // 0x367f70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F74u;
        goto label_367f74;
    }
    ctx->pc = 0x367F6Cu;
    SET_GPR_U32(ctx, 31, 0x367F74u);
    ctx->pc = 0x367F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F6Cu;
    // 0x367f70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373E50u, 0x367F6Cu, 0x367F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F74u;
label_367f74:
    // 0x367f74: 0x24450024  addiu       $a1, $v0, 0x24
    ctx->pc = 0x367f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_367f78:
    // 0x367f78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367f7c:
    // 0x367f7c: 0xc117a4c  jal         func_45E930
label_367f80:
    if (ctx->pc == 0x367F80u) {
        ctx->pc = 0x367F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F7Cu;
        // 0x367f80: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F84u;
        goto label_367f84;
    }
    ctx->pc = 0x367F7Cu;
    SET_GPR_U32(ctx, 31, 0x367F84u);
    ctx->pc = 0x367F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F7Cu;
    // 0x367f80: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x367F7Cu, 0x367F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F84u;
label_367f84:
    // 0x367f84: 0x2443ffdc  addiu       $v1, $v0, -0x24
    ctx->pc = 0x367f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967260));
label_367f88:
    // 0x367f88: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x367f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_367f8c:
    // 0x367f8c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x367f8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_367f90:
    // 0x367f90: 0x24620024  addiu       $v0, $v1, 0x24
    ctx->pc = 0x367f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_367f94:
    // 0x367f94: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x367f94u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_367f98:
    // 0x367f98: 0xc115d5a  jal         func_457568
label_367f9c:
    if (ctx->pc == 0x367F9Cu) {
        ctx->pc = 0x367F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F98u;
        // 0x367f9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FA0u;
        goto label_367fa0;
    }
    ctx->pc = 0x367F98u;
    SET_GPR_U32(ctx, 31, 0x367FA0u);
    ctx->pc = 0x367F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F98u;
    // 0x367f9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x367F98u, 0x367FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367FA0u;
label_367fa0:
    // 0x367fa0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x367fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_367fa4:
    // 0x367fa4: 0x16e20006  bne         $s7, $v0, . + 4 + (0x6 << 2)
label_367fa8:
    if (ctx->pc == 0x367FA8u) {
        ctx->pc = 0x367FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FA4u;
        // 0x367fa8: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FACu;
        goto label_367fac;
    }
    ctx->pc = 0x367FA4u;
    {
        const bool branch_taken_0x367fa4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x367FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FA4u;
        // 0x367fa8: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367fa4) {
            ctx->pc = 0x367FC0u;
            goto label_367fc0;
        }
    }
    ctx->pc = 0x367FACu;
label_367fac:
    // 0x367fac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x367facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367fb0:
    // 0x367fb0: 0xc116f22  jal         func_45BC88
label_367fb4:
    if (ctx->pc == 0x367FB4u) {
        ctx->pc = 0x367FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FB0u;
        // 0x367fb4: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FB8u;
        goto label_367fb8;
    }
    ctx->pc = 0x367FB0u;
    SET_GPR_U32(ctx, 31, 0x367FB8u);
    ctx->pc = 0x367FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367FB0u;
    // 0x367fb4: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x367FB0u, 0x367FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367FB8u;
label_367fb8:
    // 0x367fb8: 0x10000017  b           . + 4 + (0x17 << 2)
label_367fbc:
    if (ctx->pc == 0x367FBCu) {
        ctx->pc = 0x367FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FB8u;
        // 0x367fbc: 0x26720001  addiu       $s2, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FC0u;
        goto label_367fc0;
    }
    ctx->pc = 0x367FB8u;
    {
        const bool branch_taken_0x367fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x367FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FB8u;
        // 0x367fbc: 0x26720001  addiu       $s2, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367fb8) {
            ctx->pc = 0x368018u;
            goto label_368018;
        }
    }
    ctx->pc = 0x367FC0u;
label_367fc0:
    // 0x367fc0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x367fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_367fc4:
    // 0x367fc4: 0x26720001  addiu       $s2, $s3, 0x1
    ctx->pc = 0x367fc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_367fc8:
    // 0x367fc8: 0x2442eef8  addiu       $v0, $v0, -0x1108
    ctx->pc = 0x367fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962936));
label_367fcc:
    // 0x367fcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x367fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367fd0:
    // 0x367fd0: 0x3c28021  addu        $s0, $fp, $v0
    ctx->pc = 0x367fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_367fd4:
    // 0x367fd4: 0x0  nop
    ctx->pc = 0x367fd4u;
    // NOP
label_367fd8:
    // 0x367fd8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x367fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_367fdc:
    // 0x367fdc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x367fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_367fe0:
    // 0x367fe0: 0x84650018  lh          $a1, 0x18($v1)
    ctx->pc = 0x367fe0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_367fe4:
    // 0x367fe4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x367fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_367fe8:
    // 0x367fe8: 0x40f809  jalr        $v0
label_367fec:
    if (ctx->pc == 0x367FECu) {
        ctx->pc = 0x367FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FE8u;
        // 0x367fec: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FF0u;
        goto label_367ff0;
    }
    ctx->pc = 0x367FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367FF0u);
        ctx->pc = 0x367FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FE8u;
        // 0x367fec: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367FE8u, 0x367FF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367FF0u;
label_367ff0:
    // 0x367ff0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x367ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_367ff4:
    // 0x367ff4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
label_367ff8:
    if (ctx->pc == 0x367FF8u) {
        ctx->pc = 0x367FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FF4u;
        // 0x367ff8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FFCu;
        goto label_367ffc;
    }
    ctx->pc = 0x367FF4u;
    {
        const bool branch_taken_0x367ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x367ff4) {
            ctx->pc = 0x367FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367FF4u;
            // 0x367ff8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36800Cu;
            goto label_36800c;
        }
    }
    ctx->pc = 0x367FFCu;
label_367ffc:
    // 0x367ffc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x367ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_368000:
    // 0x368000: 0xc116f22  jal         func_45BC88
label_368004:
    if (ctx->pc == 0x368004u) {
        ctx->pc = 0x368004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368000u;
        // 0x368004: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368008u;
        goto label_368008;
    }
    ctx->pc = 0x368000u;
    SET_GPR_U32(ctx, 31, 0x368008u);
    ctx->pc = 0x368004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368000u;
    // 0x368004: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x368000u, 0x368008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368008u;
label_368008:
    // 0x368008: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x368008u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_36800c:
    // 0x36800c: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x36800cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_368010:
    // 0x368010: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_368014:
    if (ctx->pc == 0x368014u) {
        ctx->pc = 0x368014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368010u;
        // 0x368014: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368018u;
        goto label_368018;
    }
    ctx->pc = 0x368010u;
    {
        const bool branch_taken_0x368010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x368014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368010u;
        // 0x368014: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368010) {
            ctx->pc = 0x367FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_367fd8;
        }
    }
    ctx->pc = 0x368018u;
label_368018:
    // 0x368018: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x368018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_36801c:
    // 0x36801c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_368020:
    if (ctx->pc == 0x368020u) {
        ctx->pc = 0x368020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36801Cu;
        // 0x368020: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368024u;
        goto label_368024;
    }
    ctx->pc = 0x36801Cu;
    {
        const bool branch_taken_0x36801c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x368020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36801Cu;
        // 0x368020: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36801c) {
            ctx->pc = 0x36802Cu;
            goto label_36802c;
        }
    }
    ctx->pc = 0x368024u;
label_368024:
    // 0x368024: 0xc115d3c  jal         func_4574F0
label_368028:
    if (ctx->pc == 0x368028u) {
        ctx->pc = 0x36802Cu;
        goto label_36802c;
    }
    ctx->pc = 0x368024u;
    SET_GPR_U32(ctx, 31, 0x36802Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x368024u, 0x36802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36802Cu;
label_36802c:
    // 0x36802c: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x36802cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_368030:
    // 0x368030: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
label_368034:
    if (ctx->pc == 0x368034u) {
        ctx->pc = 0x368038u;
        goto label_368038;
    }
    ctx->pc = 0x368030u;
    {
        const bool branch_taken_0x368030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x368030) {
            ctx->pc = 0x367F18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_367f18;
        }
    }
    ctx->pc = 0x368038u;
label_368038:
    // 0x368038: 0x10000002  b           . + 4 + (0x2 << 2)
label_36803c:
    if (ctx->pc == 0x36803Cu) {
        ctx->pc = 0x36803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368038u;
        // 0x36803c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368040u;
        goto label_368040;
    }
    ctx->pc = 0x368038u;
    {
        const bool branch_taken_0x368038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368038u;
        // 0x36803c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368038) {
            ctx->pc = 0x368044u;
            goto label_368044;
        }
    }
    ctx->pc = 0x368040u;
label_368040:
    // 0x368040: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x368040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368044:
    // 0x368044: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x368044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_368048:
    // 0x368048: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x368048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_36804c:
    // 0x36804c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x36804cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_368050:
    // 0x368050: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x368050u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_368054:
    // 0x368054: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x368054u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_368058:
    // 0x368058: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x368058u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36805c:
    // 0x36805c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x36805cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_368060:
    // 0x368060: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x368060u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_368064:
    // 0x368064: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x368064u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368068:
    // 0x368068: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x368068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36806c:
    // 0x36806c: 0x3e00008  jr          $ra
label_368070:
    if (ctx->pc == 0x368070u) {
        ctx->pc = 0x368070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36806Cu;
        // 0x368070: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368074u;
        goto label_368074;
    }
    ctx->pc = 0x36806Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36806Cu;
        // 0x368070: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36806Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368074u;
label_368074:
    // 0x368074: 0x0  nop
    ctx->pc = 0x368074u;
    // NOP
label_368078:
    // 0x368078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x368078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36807c:
    // 0x36807c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36807cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368080:
    // 0x368080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368084:
    // 0x368084: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x368084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368088:
    // 0x368088: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x368088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
label_36808c:
    // 0x36808c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36808cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368090:
    // 0x368090: 0x34c66d65  ori         $a2, $a2, 0x6D65
    ctx->pc = 0x368090u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
label_368094:
    // 0x368094: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368098:
    // 0x368098: 0xc0d441c  jal         func_351070
label_36809c:
    if (ctx->pc == 0x36809Cu) {
        ctx->pc = 0x36809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368098u;
        // 0x36809c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3680A0u;
        goto label_3680a0;
    }
    ctx->pc = 0x368098u;
    SET_GPR_U32(ctx, 31, 0x3680A0u);
    ctx->pc = 0x36809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368098u;
    // 0x36809c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x368098u, 0x3680A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3680A0u;
label_3680a0:
    // 0x3680a0: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x3680a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3680a4:
    // 0x3680a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3680a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3680a8:
    // 0x3680a8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x3680a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_3680ac:
    // 0x3680ac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3680acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3680b0:
    // 0x3680b0: 0x3e00008  jr          $ra
label_3680b4:
    if (ctx->pc == 0x3680B4u) {
        ctx->pc = 0x3680B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3680B0u;
        // 0x3680b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3680B8u;
        goto label_3680b8;
    }
    ctx->pc = 0x3680B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3680B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3680B0u;
        // 0x3680b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3680B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3680B8u;
label_3680b8:
    // 0x3680b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3680b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3680bc:
    // 0x3680bc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3680bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3680c0:
    // 0x3680c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3680c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3680c4:
    // 0x3680c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3680c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3680c8:
    // 0x3680c8: 0x3c06766f  lui         $a2, 0x766F
    ctx->pc = 0x3680c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30319 << 16));
label_3680cc:
    // 0x3680cc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3680ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3680d0:
    // 0x3680d0: 0x34c66970  ori         $a2, $a2, 0x6970
    ctx->pc = 0x3680d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26992);
label_3680d4:
    // 0x3680d4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3680d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3680d8:
    // 0x3680d8: 0xc0d441c  jal         func_351070
label_3680dc:
    if (ctx->pc == 0x3680DCu) {
        ctx->pc = 0x3680DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3680D8u;
        // 0x3680dc: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3680E0u;
        goto label_3680e0;
    }
    ctx->pc = 0x3680D8u;
    SET_GPR_U32(ctx, 31, 0x3680E0u);
    ctx->pc = 0x3680DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3680D8u;
    // 0x3680dc: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x3680D8u, 0x3680E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3680E0u;
label_3680e0:
    // 0x3680e0: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x3680e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3680e4:
    // 0x3680e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3680e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3680e8:
    // 0x3680e8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x3680e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_3680ec:
    // 0x3680ec: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3680ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3680f0:
    // 0x3680f0: 0x3e00008  jr          $ra
label_3680f4:
    if (ctx->pc == 0x3680F4u) {
        ctx->pc = 0x3680F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3680F0u;
        // 0x3680f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3680F8u;
        goto label_3680f8;
    }
    ctx->pc = 0x3680F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3680F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3680F0u;
        // 0x3680f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3680F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3680F8u;
label_3680f8:
    // 0x3680f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3680f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3680fc:
    // 0x3680fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3680fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_368100:
    // 0x368100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368104:
    // 0x368104: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x368104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368108:
    // 0x368108: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x368108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36810c:
    // 0x36810c: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x36810cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_368110:
    // 0x368110: 0x8c620214  lw          $v0, 0x214($v1)
    ctx->pc = 0x368110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_368114:
    // 0x368114: 0x40f809  jalr        $v0
label_368118:
    if (ctx->pc == 0x368118u) {
        ctx->pc = 0x368118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368114u;
        // 0x368118: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36811Cu;
        goto label_36811c;
    }
    ctx->pc = 0x368114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36811Cu);
        ctx->pc = 0x368118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368114u;
        // 0x368118: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368114u, 0x36811Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36811Cu;
label_36811c:
    // 0x36811c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_368120:
    if (ctx->pc == 0x368120u) {
        ctx->pc = 0x368120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36811Cu;
        // 0x368120: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368124u;
        goto label_368124;
    }
    ctx->pc = 0x36811Cu;
    {
        const bool branch_taken_0x36811c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36811Cu;
        // 0x368120: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36811c) {
            ctx->pc = 0x368150u;
            goto label_368150;
        }
    }
    ctx->pc = 0x368124u;
label_368124:
    // 0x368124: 0x3c066672  lui         $a2, 0x6672
    ctx->pc = 0x368124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26226 << 16));
label_368128:
    // 0x368128: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x368128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36812c:
    // 0x36812c: 0x34c66e64  ori         $a2, $a2, 0x6E64
    ctx->pc = 0x36812cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
label_368130:
    // 0x368130: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x368130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368134:
    // 0x368134: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x368134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_368138:
    // 0x368138: 0xc0d441c  jal         func_351070
label_36813c:
    if (ctx->pc == 0x36813Cu) {
        ctx->pc = 0x36813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368138u;
        // 0x36813c: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368140u;
        goto label_368140;
    }
    ctx->pc = 0x368138u;
    SET_GPR_U32(ctx, 31, 0x368140u);
    ctx->pc = 0x36813Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368138u;
    // 0x36813c: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x368138u, 0x368140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368140u;
label_368140:
    // 0x368140: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x368140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_368144:
    // 0x368144: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x368144u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_368148:
    // 0x368148: 0x10000002  b           . + 4 + (0x2 << 2)
label_36814c:
    if (ctx->pc == 0x36814Cu) {
        ctx->pc = 0x36814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368148u;
        // 0x36814c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368150u;
        goto label_368150;
    }
    ctx->pc = 0x368148u;
    {
        const bool branch_taken_0x368148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368148u;
        // 0x36814c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368148) {
            ctx->pc = 0x368154u;
            goto label_368154;
        }
    }
    ctx->pc = 0x368150u;
label_368150:
    // 0x368150: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x368150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368154:
    // 0x368154: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x368154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368158:
    // 0x368158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36815c:
    // 0x36815c: 0x3e00008  jr          $ra
label_368160:
    if (ctx->pc == 0x368160u) {
        ctx->pc = 0x368160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36815Cu;
        // 0x368160: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368164u;
        goto label_368164;
    }
    ctx->pc = 0x36815Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36815Cu;
        // 0x368160: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36815Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368164u;
label_368164:
    // 0x368164: 0x0  nop
    ctx->pc = 0x368164u;
    // NOP
label_368168:
    // 0x368168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x368168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36816c:
    // 0x36816c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368170:
    // 0x368170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368174:
    // 0x368174: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x368174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368178:
    // 0x368178: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x368178u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
label_36817c:
    // 0x36817c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36817cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368180:
    // 0x368180: 0x34c66d65  ori         $a2, $a2, 0x6D65
    ctx->pc = 0x368180u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
label_368184:
    // 0x368184: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368188:
    // 0x368188: 0xc0d4430  jal         func_3510C0
label_36818c:
    if (ctx->pc == 0x36818Cu) {
        ctx->pc = 0x36818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368188u;
        // 0x36818c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368190u;
        goto label_368190;
    }
    ctx->pc = 0x368188u;
    SET_GPR_U32(ctx, 31, 0x368190u);
    ctx->pc = 0x36818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368188u;
    // 0x36818c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x368188u, 0x368190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368190u;
label_368190:
    // 0x368190: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x368190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_368194:
    // 0x368194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368198:
    // 0x368198: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x368198u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_36819c:
    // 0x36819c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x36819cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3681a0:
    // 0x3681a0: 0x3e00008  jr          $ra
label_3681a4:
    if (ctx->pc == 0x3681A4u) {
        ctx->pc = 0x3681A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3681A0u;
        // 0x3681a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3681A8u;
        goto label_3681a8;
    }
    ctx->pc = 0x3681A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3681A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3681A0u;
        // 0x3681a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3681A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3681A8u;
label_3681a8:
    // 0x3681a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3681a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3681ac:
    // 0x3681ac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3681acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3681b0:
    // 0x3681b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3681b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3681b4:
    // 0x3681b4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3681b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3681b8:
    // 0x3681b8: 0x3c06766f  lui         $a2, 0x766F
    ctx->pc = 0x3681b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30319 << 16));
label_3681bc:
    // 0x3681bc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3681bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3681c0:
    // 0x3681c0: 0x34c66970  ori         $a2, $a2, 0x6970
    ctx->pc = 0x3681c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26992);
label_3681c4:
    // 0x3681c4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3681c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3681c8:
    // 0x3681c8: 0xc0d4430  jal         func_3510C0
label_3681cc:
    if (ctx->pc == 0x3681CCu) {
        ctx->pc = 0x3681CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3681C8u;
        // 0x3681cc: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3681D0u;
        goto label_3681d0;
    }
    ctx->pc = 0x3681C8u;
    SET_GPR_U32(ctx, 31, 0x3681D0u);
    ctx->pc = 0x3681CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3681C8u;
    // 0x3681cc: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x3681C8u, 0x3681D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3681D0u;
label_3681d0:
    // 0x3681d0: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x3681d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_3681d4:
    // 0x3681d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3681d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3681d8:
    // 0x3681d8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x3681d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_3681dc:
    // 0x3681dc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3681dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3681e0:
    // 0x3681e0: 0x3e00008  jr          $ra
label_3681e4:
    if (ctx->pc == 0x3681E4u) {
        ctx->pc = 0x3681E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3681E0u;
        // 0x3681e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3681E8u;
        goto label_3681e8;
    }
    ctx->pc = 0x3681E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3681E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3681E0u;
        // 0x3681e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3681E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3681E8u;
label_3681e8:
    // 0x3681e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3681e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3681ec:
    // 0x3681ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3681ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3681f0:
    // 0x3681f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3681f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3681f4:
    // 0x3681f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3681f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3681f8:
    // 0x3681f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3681f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3681fc:
    // 0x3681fc: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x3681fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_368200:
    // 0x368200: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x368200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_368204:
    // 0x368204: 0x40f809  jalr        $v0
label_368208:
    if (ctx->pc == 0x368208u) {
        ctx->pc = 0x368208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368204u;
        // 0x368208: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36820Cu;
        goto label_36820c;
    }
    ctx->pc = 0x368204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36820Cu);
        ctx->pc = 0x368208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368204u;
        // 0x368208: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368204u, 0x36820Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36820Cu;
label_36820c:
    // 0x36820c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_368210:
    if (ctx->pc == 0x368210u) {
        ctx->pc = 0x368210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36820Cu;
        // 0x368210: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368214u;
        goto label_368214;
    }
    ctx->pc = 0x36820Cu;
    {
        const bool branch_taken_0x36820c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36820Cu;
        // 0x368210: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36820c) {
            ctx->pc = 0x368240u;
            goto label_368240;
        }
    }
    ctx->pc = 0x368214u;
label_368214:
    // 0x368214: 0x3c066672  lui         $a2, 0x6672
    ctx->pc = 0x368214u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26226 << 16));
label_368218:
    // 0x368218: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x368218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36821c:
    // 0x36821c: 0x34c66e64  ori         $a2, $a2, 0x6E64
    ctx->pc = 0x36821cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
label_368220:
    // 0x368220: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x368220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368224:
    // 0x368224: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x368224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_368228:
    // 0x368228: 0xc0d4430  jal         func_3510C0
label_36822c:
    if (ctx->pc == 0x36822Cu) {
        ctx->pc = 0x36822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368228u;
        // 0x36822c: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368230u;
        goto label_368230;
    }
    ctx->pc = 0x368228u;
    SET_GPR_U32(ctx, 31, 0x368230u);
    ctx->pc = 0x36822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368228u;
    // 0x36822c: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x368228u, 0x368230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368230u;
label_368230:
    // 0x368230: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x368230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_368234:
    // 0x368234: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x368234u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_368238:
    // 0x368238: 0x10000002  b           . + 4 + (0x2 << 2)
label_36823c:
    if (ctx->pc == 0x36823Cu) {
        ctx->pc = 0x36823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368238u;
        // 0x36823c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368240u;
        goto label_368240;
    }
    ctx->pc = 0x368238u;
    {
        const bool branch_taken_0x368238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368238u;
        // 0x36823c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368238) {
            ctx->pc = 0x368244u;
            goto label_368244;
        }
    }
    ctx->pc = 0x368240u;
label_368240:
    // 0x368240: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x368240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368244:
    // 0x368244: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x368244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368248:
    // 0x368248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36824c:
    // 0x36824c: 0x3e00008  jr          $ra
label_368250:
    if (ctx->pc == 0x368250u) {
        ctx->pc = 0x368250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36824Cu;
        // 0x368250: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368254u;
        goto label_368254;
    }
    ctx->pc = 0x36824Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36824Cu;
        // 0x368250: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36824Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368254u;
label_368254:
    // 0x368254: 0x0  nop
    ctx->pc = 0x368254u;
    // NOP
label_368258:
    // 0x368258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x368258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36825c:
    // 0x36825c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36825cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_368260:
    // 0x368260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368264:
    // 0x368264: 0xc0da570  jal         func_3695C0
label_368268:
    if (ctx->pc == 0x368268u) {
        ctx->pc = 0x368268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368264u;
        // 0x368268: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36826Cu;
        goto label_36826c;
    }
    ctx->pc = 0x368264u;
    SET_GPR_U32(ctx, 31, 0x36826Cu);
    ctx->pc = 0x368268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368264u;
    // 0x368268: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x368264u, 0x36826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36826Cu;
label_36826c:
    // 0x36826c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_368270:
    if (ctx->pc == 0x368270u) {
        ctx->pc = 0x368270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36826Cu;
        // 0x368270: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368274u;
        goto label_368274;
    }
    ctx->pc = 0x36826Cu;
    {
        const bool branch_taken_0x36826c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36826Cu;
        // 0x368270: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36826c) {
            ctx->pc = 0x368298u;
            goto label_368298;
        }
    }
    ctx->pc = 0x368274u;
label_368274:
    // 0x368274: 0xc0fa768  jal         func_3E9DA0
label_368278:
    if (ctx->pc == 0x368278u) {
        ctx->pc = 0x368278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368274u;
        // 0x368278: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36827Cu;
        goto label_36827c;
    }
    ctx->pc = 0x368274u;
    SET_GPR_U32(ctx, 31, 0x36827Cu);
    ctx->pc = 0x368278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368274u;
    // 0x368278: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9DA0u, 0x368274u, 0x36827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36827Cu;
label_36827c:
    // 0x36827c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36827cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368280:
    // 0x368280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x368280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368284:
    // 0x368284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368288:
    // 0x368288: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36828c:
    // 0x36828c: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x36828cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368290:
    // 0x368290: 0xc0d73b0  jal         func_35CEC0
label_368294:
    if (ctx->pc == 0x368294u) {
        ctx->pc = 0x368294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368290u;
        // 0x368294: 0x8ce60010  lw          $a2, 0x10($a3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368298u;
        goto label_368298;
    }
    ctx->pc = 0x368290u;
    SET_GPR_U32(ctx, 31, 0x368298u);
    ctx->pc = 0x368294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368290u;
    // 0x368294: 0x8ce60010  lw          $a2, 0x10($a3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35CEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35CEC0u, 0x368290u, 0x368298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368298u;
label_368298:
    // 0x368298: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x368298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36829c:
    // 0x36829c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36829cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3682a0:
    // 0x3682a0: 0x3e00008  jr          $ra
label_3682a4:
    if (ctx->pc == 0x3682A4u) {
        ctx->pc = 0x3682A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682A0u;
        // 0x3682a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3682A8u;
        goto label_3682a8;
    }
    ctx->pc = 0x3682A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3682A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682A0u;
        // 0x3682a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3682A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3682A8u;
label_3682a8:
    // 0x3682a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3682a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3682ac:
    // 0x3682ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3682acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3682b0:
    // 0x3682b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3682b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3682b4:
    // 0x3682b4: 0xc0da570  jal         func_3695C0
label_3682b8:
    if (ctx->pc == 0x3682B8u) {
        ctx->pc = 0x3682B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682B4u;
        // 0x3682b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3682BCu;
        goto label_3682bc;
    }
    ctx->pc = 0x3682B4u;
    SET_GPR_U32(ctx, 31, 0x3682BCu);
    ctx->pc = 0x3682B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3682B4u;
    // 0x3682b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x3682B4u, 0x3682BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3682BCu;
label_3682bc:
    // 0x3682bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3682c0:
    if (ctx->pc == 0x3682C0u) {
        ctx->pc = 0x3682C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682BCu;
        // 0x3682c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3682C4u;
        goto label_3682c4;
    }
    ctx->pc = 0x3682BCu;
    {
        const bool branch_taken_0x3682bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3682C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682BCu;
        // 0x3682c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3682bc) {
            ctx->pc = 0x3682CCu;
            goto label_3682cc;
        }
    }
    ctx->pc = 0x3682C4u;
label_3682c4:
    // 0x3682c4: 0xc0fa74e  jal         func_3E9D38
label_3682c8:
    if (ctx->pc == 0x3682C8u) {
        ctx->pc = 0x3682C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682C4u;
        // 0x3682c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3682CCu;
        goto label_3682cc;
    }
    ctx->pc = 0x3682C4u;
    SET_GPR_U32(ctx, 31, 0x3682CCu);
    ctx->pc = 0x3682C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3682C4u;
    // 0x3682c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9D38u, 0x3682C4u, 0x3682CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3682CCu;
label_3682cc:
    // 0x3682cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3682ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3682d0:
    // 0x3682d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3682d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3682d4:
    // 0x3682d4: 0x3e00008  jr          $ra
label_3682d8:
    if (ctx->pc == 0x3682D8u) {
        ctx->pc = 0x3682D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682D4u;
        // 0x3682d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3682DCu;
        goto label_3682dc;
    }
    ctx->pc = 0x3682D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3682D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682D4u;
        // 0x3682d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3682D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3682DCu;
label_3682dc:
    // 0x3682dc: 0x0  nop
    ctx->pc = 0x3682dcu;
    // NOP
label_3682e0:
    // 0x3682e0: 0x3e00008  jr          $ra
label_3682e4:
    if (ctx->pc == 0x3682E4u) {
        ctx->pc = 0x3682E8u;
        goto label_3682e8;
    }
    ctx->pc = 0x3682E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3682E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3682E8u;
label_3682e8:
    // 0x3682e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3682e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3682ec:
    // 0x3682ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3682ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3682f0:
    // 0x3682f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3682f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3682f4:
    // 0x3682f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3682f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3682f8:
    // 0x3682f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3682f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3682fc:
    // 0x3682fc: 0xc0da52c  jal         func_3694B0
label_368300:
    if (ctx->pc == 0x368300u) {
        ctx->pc = 0x368300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682FCu;
        // 0x368300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368304u;
        goto label_368304;
    }
    ctx->pc = 0x3682FCu;
    SET_GPR_U32(ctx, 31, 0x368304u);
    ctx->pc = 0x368300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3682FCu;
    // 0x368300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3682FCu, 0x368304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368304u;
label_368304:
    // 0x368304: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x368304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_368308:
    // 0x368308: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x368308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36830c:
    // 0x36830c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36830cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_368310:
    // 0x368310: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x368310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_368314:
    // 0x368314: 0x40f809  jalr        $v0
label_368318:
    if (ctx->pc == 0x368318u) {
        ctx->pc = 0x368318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368314u;
        // 0x368318: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36831Cu;
        goto label_36831c;
    }
    ctx->pc = 0x368314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36831Cu);
        ctx->pc = 0x368318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368314u;
        // 0x368318: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368314u, 0x36831Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36831Cu;
label_36831c:
    // 0x36831c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
label_368320:
    if (ctx->pc == 0x368320u) {
        ctx->pc = 0x368320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36831Cu;
        // 0x368320: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368324u;
        goto label_368324;
    }
    ctx->pc = 0x36831Cu;
    {
        const bool branch_taken_0x36831c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x368320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36831Cu;
        // 0x368320: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36831c) {
            ctx->pc = 0x368394u;
            goto label_368394;
        }
    }
    ctx->pc = 0x368324u;
label_368324:
    // 0x368324: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
label_368328:
    if (ctx->pc == 0x368328u) {
        ctx->pc = 0x368328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368324u;
        // 0x368328: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36832Cu;
        goto label_36832c;
    }
    ctx->pc = 0x368324u;
    {
        const bool branch_taken_0x368324 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x368328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368324u;
        // 0x368328: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368324) {
            ctx->pc = 0x368390u;
            goto label_368390;
        }
    }
    ctx->pc = 0x36832Cu;
label_36832c:
    // 0x36832c: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x36832cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_368330:
    // 0x368330: 0x24a50518  addiu       $a1, $a1, 0x518
    ctx->pc = 0x368330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1304));
label_368334:
    // 0x368334: 0xc20f070  jal         func_83C1C0
label_368338:
    if (ctx->pc == 0x368338u) {
        ctx->pc = 0x368338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368334u;
        // 0x368338: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36833Cu;
        goto label_36833c;
    }
    ctx->pc = 0x368334u;
    SET_GPR_U32(ctx, 31, 0x36833Cu);
    ctx->pc = 0x368338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368334u;
    // 0x368338: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C1C0u, 0x368334u, 0x36833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36833Cu;
label_36833c:
    // 0x36833c: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x36833cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368340:
    // 0x368340: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x368340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_368344:
    // 0x368344: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x368344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_368348:
    // 0x368348: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x368348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_36834c:
    // 0x36834c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_368350:
    if (ctx->pc == 0x368350u) {
        ctx->pc = 0x368350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36834Cu;
        // 0x368350: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368354u;
        goto label_368354;
    }
    ctx->pc = 0x36834Cu;
    {
        const bool branch_taken_0x36834c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x368350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36834Cu;
        // 0x368350: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36834c) {
            ctx->pc = 0x368378u;
            goto label_368378;
        }
    }
    ctx->pc = 0x368354u;
label_368354:
    // 0x368354: 0x2c620065  sltiu       $v0, $v1, 0x65
    ctx->pc = 0x368354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
label_368358:
    // 0x368358: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_36835c:
    if (ctx->pc == 0x36835Cu) {
        ctx->pc = 0x36835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368358u;
        // 0x36835c: 0x2c6200c9  sltiu       $v0, $v1, 0xC9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)201) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x368360u;
        goto label_368360;
    }
    ctx->pc = 0x368358u;
    {
        const bool branch_taken_0x368358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368358u;
        // 0x36835c: 0x2c6200c9  sltiu       $v0, $v1, 0xC9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)201) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x368358) {
            ctx->pc = 0x368368u;
            goto label_368368;
        }
    }
    ctx->pc = 0x368360u;
label_368360:
    // 0x368360: 0x1000000c  b           . + 4 + (0xC << 2)
label_368364:
    if (ctx->pc == 0x368364u) {
        ctx->pc = 0x368364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368360u;
        // 0x368364: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368368u;
        goto label_368368;
    }
    ctx->pc = 0x368360u;
    {
        const bool branch_taken_0x368360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368360u;
        // 0x368364: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368360) {
            ctx->pc = 0x368394u;
            goto label_368394;
        }
    }
    ctx->pc = 0x368368u;
label_368368:
    // 0x368368: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_36836c:
    if (ctx->pc == 0x36836Cu) {
        ctx->pc = 0x36836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368368u;
        // 0x36836c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368370u;
        goto label_368370;
    }
    ctx->pc = 0x368368u;
    {
        const bool branch_taken_0x368368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368368u;
        // 0x36836c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368368) {
            ctx->pc = 0x368390u;
            goto label_368390;
        }
    }
    ctx->pc = 0x368370u;
label_368370:
    // 0x368370: 0x10000009  b           . + 4 + (0x9 << 2)
label_368374:
    if (ctx->pc == 0x368374u) {
        ctx->pc = 0x368374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368370u;
        // 0x368374: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368378u;
        goto label_368378;
    }
    ctx->pc = 0x368370u;
    {
        const bool branch_taken_0x368370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368370u;
        // 0x368374: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368370) {
            ctx->pc = 0x368398u;
            goto label_368398;
        }
    }
    ctx->pc = 0x368378u;
label_368378:
    // 0x368378: 0x2c62012d  sltiu       $v0, $v1, 0x12D
    ctx->pc = 0x368378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)301) ? 1 : 0);
label_36837c:
    // 0x36837c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_368380:
    if (ctx->pc == 0x368380u) {
        ctx->pc = 0x368380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36837Cu;
        // 0x368380: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368384u;
        goto label_368384;
    }
    ctx->pc = 0x36837Cu;
    {
        const bool branch_taken_0x36837c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x368380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36837Cu;
        // 0x368380: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36837c) {
            ctx->pc = 0x368394u;
            goto label_368394;
        }
    }
    ctx->pc = 0x368384u;
label_368384:
    // 0x368384: 0x2c630259  sltiu       $v1, $v1, 0x259
    ctx->pc = 0x368384u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)601) ? 1 : 0);
label_368388:
    // 0x368388: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_36838c:
    if (ctx->pc == 0x36838Cu) {
        ctx->pc = 0x36838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368388u;
        // 0x36838c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368390u;
        goto label_368390;
    }
    ctx->pc = 0x368388u;
    {
        const bool branch_taken_0x368388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x36838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368388u;
        // 0x36838c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368388) {
            ctx->pc = 0x368394u;
            goto label_368394;
        }
    }
    ctx->pc = 0x368390u;
label_368390:
    // 0x368390: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x368390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368394:
    // 0x368394: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x368394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368398:
    // 0x368398: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x368398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36839c:
    // 0x36839c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36839cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3683a0:
    // 0x3683a0: 0x3e00008  jr          $ra
label_3683a4:
    if (ctx->pc == 0x3683A4u) {
        ctx->pc = 0x3683A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683A0u;
        // 0x3683a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3683A8u;
        goto label_3683a8;
    }
    ctx->pc = 0x3683A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3683A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683A0u;
        // 0x3683a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3683A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3683A8u;
label_3683a8:
    // 0x3683a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3683a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3683ac:
    // 0x3683ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3683acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3683b0:
    // 0x3683b0: 0xc0da52c  jal         func_3694B0
label_3683b4:
    if (ctx->pc == 0x3683B4u) {
        ctx->pc = 0x3683B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683B0u;
        // 0x3683b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3683B8u;
        goto label_3683b8;
    }
    ctx->pc = 0x3683B0u;
    SET_GPR_U32(ctx, 31, 0x3683B8u);
    ctx->pc = 0x3683B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3683B0u;
    // 0x3683b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3683B0u, 0x3683B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3683B8u;
label_3683b8:
    // 0x3683b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3683bc:
    if (ctx->pc == 0x3683BCu) {
        ctx->pc = 0x3683BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683B8u;
        // 0x3683bc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3683C0u;
        goto label_3683c0;
    }
    ctx->pc = 0x3683B8u;
    {
        const bool branch_taken_0x3683b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3683BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683B8u;
        // 0x3683bc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3683b8) {
            ctx->pc = 0x3683C8u;
            goto label_3683c8;
        }
    }
    ctx->pc = 0x3683C0u;
label_3683c0:
    // 0x3683c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3683c4:
    if (ctx->pc == 0x3683C4u) {
        ctx->pc = 0x3683C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683C0u;
        // 0x3683c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3683C8u;
        goto label_3683c8;
    }
    ctx->pc = 0x3683C0u;
    {
        const bool branch_taken_0x3683c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3683C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683C0u;
        // 0x3683c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3683c0) {
            ctx->pc = 0x3683DCu;
            goto label_3683dc;
        }
    }
    ctx->pc = 0x3683C8u;
label_3683c8:
    // 0x3683c8: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x3683c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_3683cc:
    // 0x3683cc: 0x24a50518  addiu       $a1, $a1, 0x518
    ctx->pc = 0x3683ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1304));
label_3683d0:
    // 0x3683d0: 0xc20f070  jal         func_83C1C0
label_3683d4:
    if (ctx->pc == 0x3683D4u) {
        ctx->pc = 0x3683D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683D0u;
        // 0x3683d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3683D8u;
        goto label_3683d8;
    }
    ctx->pc = 0x3683D0u;
    SET_GPR_U32(ctx, 31, 0x3683D8u);
    ctx->pc = 0x3683D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3683D0u;
    // 0x3683d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C1C0u, 0x3683D0u, 0x3683D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3683D8u;
label_3683d8:
    // 0x3683d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3683d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3683dc:
    // 0x3683dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3683dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3683e0:
    // 0x3683e0: 0x3e00008  jr          $ra
label_3683e4:
    if (ctx->pc == 0x3683E4u) {
        ctx->pc = 0x3683E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683E0u;
        // 0x3683e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3683E8u;
        goto label_3683e8;
    }
    ctx->pc = 0x3683E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3683E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683E0u;
        // 0x3683e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3683E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3683E8u;
label_3683e8:
    // 0x3683e8: 0x3e00008  jr          $ra
label_3683ec:
    if (ctx->pc == 0x3683ECu) {
        ctx->pc = 0x3683ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683E8u;
        // 0x3683ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3683F0u;
        goto label_3683f0;
    }
    ctx->pc = 0x3683E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3683ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683E8u;
        // 0x3683ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3683E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3683F0u;
label_3683f0:
    // 0x3683f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3683f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3683f4:
    // 0x3683f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3683f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3683f8:
    // 0x3683f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3683f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3683fc:
    // 0x3683fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3683fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368400:
    // 0x368400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368404:
    // 0x368404: 0x8e2201fc  lw          $v0, 0x1FC($s1)
    ctx->pc = 0x368404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 508)));
label_368408:
    // 0x368408: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_36840c:
    if (ctx->pc == 0x36840Cu) {
        ctx->pc = 0x36840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368408u;
        // 0x36840c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368410u;
        goto label_368410;
    }
    ctx->pc = 0x368408u;
    {
        const bool branch_taken_0x368408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368408u;
        // 0x36840c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368408) {
            ctx->pc = 0x368438u;
            goto label_368438;
        }
    }
    ctx->pc = 0x368410u;
label_368410:
    // 0x368410: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
label_368414:
    if (ctx->pc == 0x368414u) {
        ctx->pc = 0x368414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368410u;
        // 0x368414: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368418u;
        goto label_368418;
    }
    ctx->pc = 0x368410u;
    {
        const bool branch_taken_0x368410 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x368414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368410u;
        // 0x368414: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368410) {
            ctx->pc = 0x368430u;
            goto label_368430;
        }
    }
    ctx->pc = 0x368418u;
label_368418:
    // 0x368418: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x368418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36841c:
    // 0x36841c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36841cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_368420:
    // 0x368420: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368424:
    // 0x368424: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368428:
    // 0x368428: 0x60f809  jalr        $v1
label_36842c:
    if (ctx->pc == 0x36842Cu) {
        ctx->pc = 0x36842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368428u;
        // 0x36842c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368430u;
        goto label_368430;
    }
    ctx->pc = 0x368428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368430u);
        ctx->pc = 0x36842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368428u;
        // 0x36842c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368428u, 0x368430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368430u;
label_368430:
    // 0x368430: 0x10000010  b           . + 4 + (0x10 << 2)
label_368434:
    if (ctx->pc == 0x368434u) {
        ctx->pc = 0x368434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368430u;
        // 0x368434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368438u;
        goto label_368438;
    }
    ctx->pc = 0x368430u;
    {
        const bool branch_taken_0x368430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368430u;
        // 0x368434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368430) {
            ctx->pc = 0x368474u;
            goto label_368474;
        }
    }
    ctx->pc = 0x368438u;
label_368438:
    // 0x368438: 0xae2701fc  sw          $a3, 0x1FC($s1)
    ctx->pc = 0x368438u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 508), GPR_U32(ctx, 7));
label_36843c:
    // 0x36843c: 0x26260010  addiu       $a2, $s1, 0x10
    ctx->pc = 0x36843cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_368440:
    // 0x368440: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x368440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_368444:
    // 0x368444: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368448:
    // 0x368448: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x368448u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36844c:
    // 0x36844c: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x36844cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368450:
    // 0x368450: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368454:
    // 0x368454: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x368454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_368458:
    // 0x368458: 0x8ca30034  lw          $v1, 0x34($a1)
    ctx->pc = 0x368458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_36845c:
    // 0x36845c: 0x40f809  jalr        $v0
label_368460:
    if (ctx->pc == 0x368460u) {
        ctx->pc = 0x368460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36845Cu;
        // 0x368460: 0x8c700014  lw          $s0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368464u;
        goto label_368464;
    }
    ctx->pc = 0x36845Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368464u);
        ctx->pc = 0x368460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36845Cu;
        // 0x368460: 0x8c700014  lw          $s0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36845Cu, 0x368464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368464u;
label_368464:
    // 0x368464: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x368464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368468:
    // 0x368468: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x368468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36846c:
    // 0x36846c: 0xc0d5e9e  jal         func_357A78
label_368470:
    if (ctx->pc == 0x368470u) {
        ctx->pc = 0x368470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36846Cu;
        // 0x368470: 0x26260008  addiu       $a2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368474u;
        goto label_368474;
    }
    ctx->pc = 0x36846Cu;
    SET_GPR_U32(ctx, 31, 0x368474u);
    ctx->pc = 0x368470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36846Cu;
    // 0x368470: 0x26260008  addiu       $a2, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357A78u, 0x36846Cu, 0x368474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368474u;
label_368474:
    // 0x368474: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x368474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368478:
    // 0x368478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x368478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36847c:
    // 0x36847c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36847cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368480:
    // 0x368480: 0x3e00008  jr          $ra
label_368484:
    if (ctx->pc == 0x368484u) {
        ctx->pc = 0x368484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368480u;
        // 0x368484: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368488u;
        goto label_368488;
    }
    ctx->pc = 0x368480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368480u;
        // 0x368484: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368488u;
label_368488:
    // 0x368488: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x368488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36848c:
    // 0x36848c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36848cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_368490:
    // 0x368490: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x368490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_368494:
    // 0x368494: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x368494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368498:
    // 0x368498: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x368498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36849c:
    // 0x36849c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36849cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3684a0:
    // 0x3684a0: 0xc117a02  jal         func_45E808
label_3684a4:
    if (ctx->pc == 0x3684A4u) {
        ctx->pc = 0x3684A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3684A0u;
        // 0x3684a4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3684A8u;
        goto label_3684a8;
    }
    ctx->pc = 0x3684A0u;
    SET_GPR_U32(ctx, 31, 0x3684A8u);
    ctx->pc = 0x3684A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684A0u;
    // 0x3684a4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3684A0u, 0x3684A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684A8u;
label_3684a8:
    // 0x3684a8: 0xc117170  jal         func_45C5C0
label_3684ac:
    if (ctx->pc == 0x3684ACu) {
        ctx->pc = 0x3684ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3684A8u;
        // 0x3684ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3684B0u;
        goto label_3684b0;
    }
    ctx->pc = 0x3684A8u;
    SET_GPR_U32(ctx, 31, 0x3684B0u);
    ctx->pc = 0x3684ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684A8u;
    // 0x3684ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3684A8u, 0x3684B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684B0u;
label_3684b0:
    // 0x3684b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3684b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3684b4:
    // 0x3684b4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3684b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3684b8:
    // 0x3684b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3684b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3684bc:
    // 0x3684bc: 0xc115ce6  jal         func_457398
label_3684c0:
    if (ctx->pc == 0x3684C0u) {
        ctx->pc = 0x3684C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3684BCu;
        // 0x3684c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3684C4u;
        goto label_3684c4;
    }
    ctx->pc = 0x3684BCu;
    SET_GPR_U32(ctx, 31, 0x3684C4u);
    ctx->pc = 0x3684C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684BCu;
    // 0x3684c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3684BCu, 0x3684C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684C4u;
label_3684c4:
    // 0x3684c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3684c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3684c8:
    // 0x3684c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3684c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3684cc:
    // 0x3684cc: 0xc0d9958  jal         func_366560
label_3684d0:
    if (ctx->pc == 0x3684D0u) {
        ctx->pc = 0x3684D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3684CCu;
        // 0x3684d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3684D4u;
        goto label_3684d4;
    }
    ctx->pc = 0x3684CCu;
    SET_GPR_U32(ctx, 31, 0x3684D4u);
    ctx->pc = 0x3684D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684CCu;
    // 0x3684d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366560u, 0x3684CCu, 0x3684D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684D4u;
label_3684d4:
    // 0x3684d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3684d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3684d8:
    // 0x3684d8: 0xc117a4c  jal         func_45E930
label_3684dc:
    if (ctx->pc == 0x3684DCu) {
        ctx->pc = 0x3684DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3684D8u;
        // 0x3684dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3684E0u;
        goto label_3684e0;
    }
    ctx->pc = 0x3684D8u;
    SET_GPR_U32(ctx, 31, 0x3684E0u);
    ctx->pc = 0x3684DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684D8u;
    // 0x3684dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3684D8u, 0x3684E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684E0u;
label_3684e0:
    // 0x3684e0: 0xc1197a2  jal         func_465E88
label_3684e4:
    if (ctx->pc == 0x3684E4u) {
        ctx->pc = 0x3684E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3684E0u;
        // 0x3684e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3684E8u;
        goto label_3684e8;
    }
    ctx->pc = 0x3684E0u;
    SET_GPR_U32(ctx, 31, 0x3684E8u);
    ctx->pc = 0x3684E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684E0u;
    // 0x3684e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x3684E0u, 0x3684E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684E8u;
label_3684e8:
    // 0x3684e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3684e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3684ec:
    // 0x3684ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3684ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3684f0:
    // 0x3684f0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3684f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3684f4:
    // 0x3684f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3684f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3684f8:
    // 0x3684f8: 0x3e00008  jr          $ra
label_3684fc:
    if (ctx->pc == 0x3684FCu) {
        ctx->pc = 0x3684FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3684F8u;
        // 0x3684fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368500u;
        goto label_368500;
    }
    ctx->pc = 0x3684F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3684FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3684F8u;
        // 0x3684fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3684F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368500u;
label_368500:
    // 0x368500: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x368500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_368504:
    // 0x368504: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x368504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_368508:
    // 0x368508: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x368508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_36850c:
    // 0x36850c: 0xac830200  sw          $v1, 0x200($a0)
    ctx->pc = 0x36850cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 512), GPR_U32(ctx, 3));
label_368510:
    // 0x368510: 0x3e00008  jr          $ra
label_368514:
    if (ctx->pc == 0x368514u) {
        ctx->pc = 0x368514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368510u;
        // 0x368514: 0xac8201f8  sw          $v0, 0x1F8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368518u;
        goto label_368518;
    }
    ctx->pc = 0x368510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368510u;
        // 0x368514: 0xac8201f8  sw          $v0, 0x1F8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368518u;
label_368518:
    // 0x368518: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x368518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36851c:
    // 0x36851c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36851cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368520:
    // 0x368520: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x368520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_368524:
    // 0x368524: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x368524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_368528:
    // 0x368528: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x368528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36852c:
    // 0x36852c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36852cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_368530:
    // 0x368530: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x368530u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_368534:
    // 0x368534: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x368534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_368538:
    // 0x368538: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x368538u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36853c:
    // 0x36853c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36853cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368540:
    // 0x368540: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368544:
    // 0x368544: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x368544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368548:
    // 0x368548: 0xc0d74c0  jal         func_35D300
label_36854c:
    if (ctx->pc == 0x36854Cu) {
        ctx->pc = 0x36854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368548u;
        // 0x36854c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368550u;
        goto label_368550;
    }
    ctx->pc = 0x368548u;
    SET_GPR_U32(ctx, 31, 0x368550u);
    ctx->pc = 0x36854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368548u;
    // 0x36854c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D300u, 0x368548u, 0x368550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368550u;
label_368550:
    // 0x368550: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_368554:
    if (ctx->pc == 0x368554u) {
        ctx->pc = 0x368558u;
        goto label_368558;
    }
    ctx->pc = 0x368550u;
    {
        const bool branch_taken_0x368550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368550) {
            ctx->pc = 0x36857Cu;
            goto label_36857c;
        }
    }
    ctx->pc = 0x368558u;
label_368558:
    // 0x368558: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_36855c:
    if (ctx->pc == 0x36855Cu) {
        ctx->pc = 0x36855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368558u;
        // 0x36855c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368560u;
        goto label_368560;
    }
    ctx->pc = 0x368558u;
    {
        const bool branch_taken_0x368558 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x36855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368558u;
        // 0x36855c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368558) {
            ctx->pc = 0x368574u;
            goto label_368574;
        }
    }
    ctx->pc = 0x368560u;
label_368560:
    // 0x368560: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x368560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_368564:
    // 0x368564: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368564u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368568:
    // 0x368568: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36856c:
    // 0x36856c: 0x60f809  jalr        $v1
label_368570:
    if (ctx->pc == 0x368570u) {
        ctx->pc = 0x368570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36856Cu;
        // 0x368570: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368574u;
        goto label_368574;
    }
    ctx->pc = 0x36856Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368574u);
        ctx->pc = 0x368570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36856Cu;
        // 0x368570: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36856Cu, 0x368574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368574u;
label_368574:
    // 0x368574: 0x10000026  b           . + 4 + (0x26 << 2)
label_368578:
    if (ctx->pc == 0x368578u) {
        ctx->pc = 0x368578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368574u;
        // 0x368578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36857Cu;
        goto label_36857c;
    }
    ctx->pc = 0x368574u;
    {
        const bool branch_taken_0x368574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368574u;
        // 0x368578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368574) {
            ctx->pc = 0x368610u;
            goto label_368610;
        }
    }
    ctx->pc = 0x36857Cu;
label_36857c:
    // 0x36857c: 0xc117a02  jal         func_45E808
label_368580:
    if (ctx->pc == 0x368580u) {
        ctx->pc = 0x368584u;
        goto label_368584;
    }
    ctx->pc = 0x36857Cu;
    SET_GPR_U32(ctx, 31, 0x368584u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36857Cu, 0x368584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368584u;
label_368584:
    // 0x368584: 0xc117170  jal         func_45C5C0
label_368588:
    if (ctx->pc == 0x368588u) {
        ctx->pc = 0x368588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368584u;
        // 0x368588: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36858Cu;
        goto label_36858c;
    }
    ctx->pc = 0x368584u;
    SET_GPR_U32(ctx, 31, 0x36858Cu);
    ctx->pc = 0x368588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368584u;
    // 0x368588: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368584u, 0x36858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36858Cu;
label_36858c:
    // 0x36858c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36858cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368590:
    // 0x368590: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x368590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368594:
    // 0x368594: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x368594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368598:
    // 0x368598: 0xc115ce6  jal         func_457398
label_36859c:
    if (ctx->pc == 0x36859Cu) {
        ctx->pc = 0x36859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368598u;
        // 0x36859c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3685A0u;
        goto label_3685a0;
    }
    ctx->pc = 0x368598u;
    SET_GPR_U32(ctx, 31, 0x3685A0u);
    ctx->pc = 0x36859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368598u;
    // 0x36859c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x368598u, 0x3685A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3685A0u;
label_3685a0:
    // 0x3685a0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x3685a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3685a4:
    // 0x3685a4: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x3685a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3685a8:
    // 0x3685a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3685a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3685ac:
    // 0x3685ac: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3685acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3685b0:
    // 0x3685b0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3685b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3685b4:
    // 0x3685b4: 0x40f809  jalr        $v0
label_3685b8:
    if (ctx->pc == 0x3685B8u) {
        ctx->pc = 0x3685B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3685B4u;
        // 0x3685b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3685BCu;
        goto label_3685bc;
    }
    ctx->pc = 0x3685B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3685BCu);
        ctx->pc = 0x3685B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3685B4u;
        // 0x3685b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3685B4u, 0x3685BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3685BCu;
label_3685bc:
    // 0x3685bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3685bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3685c0:
    // 0x3685c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3685c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3685c4:
    // 0x3685c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3685c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3685c8:
    // 0x3685c8: 0xc0d9898  jal         func_366260
label_3685cc:
    if (ctx->pc == 0x3685CCu) {
        ctx->pc = 0x3685CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3685C8u;
        // 0x3685cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3685D0u;
        goto label_3685d0;
    }
    ctx->pc = 0x3685C8u;
    SET_GPR_U32(ctx, 31, 0x3685D0u);
    ctx->pc = 0x3685CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3685C8u;
    // 0x3685cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366260u, 0x3685C8u, 0x3685D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3685D0u;
label_3685d0:
    // 0x3685d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3685d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3685d4:
    // 0x3685d4: 0xc117a4c  jal         func_45E930
label_3685d8:
    if (ctx->pc == 0x3685D8u) {
        ctx->pc = 0x3685D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3685D4u;
        // 0x3685d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3685DCu;
        goto label_3685dc;
    }
    ctx->pc = 0x3685D4u;
    SET_GPR_U32(ctx, 31, 0x3685DCu);
    ctx->pc = 0x3685D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3685D4u;
    // 0x3685d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3685D4u, 0x3685DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3685DCu;
label_3685dc:
    // 0x3685dc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3685dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3685e0:
    // 0x3685e0: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3685e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3685e4:
    // 0x3685e4: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3685e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3685e8:
    // 0x3685e8: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x3685e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_3685ec:
    // 0x3685ec: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3685ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3685f0:
    // 0x3685f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3685f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3685f4:
    // 0x3685f4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3685f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3685f8:
    // 0x3685f8: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3685f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3685fc:
    // 0x3685fc: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3685fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_368600:
    // 0x368600: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x368600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_368604:
    // 0x368604: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x368604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_368608:
    // 0x368608: 0x40f809  jalr        $v0
label_36860c:
    if (ctx->pc == 0x36860Cu) {
        ctx->pc = 0x36860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368608u;
        // 0x36860c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368610u;
        goto label_368610;
    }
    ctx->pc = 0x368608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368610u);
        ctx->pc = 0x36860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368608u;
        // 0x36860c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368608u, 0x368610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368610u;
label_368610:
    // 0x368610: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x368610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_368614:
    // 0x368614: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x368614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368618:
    // 0x368618: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x368618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36861c:
    // 0x36861c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36861cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368620:
    // 0x368620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368624:
    // 0x368624: 0x3e00008  jr          $ra
label_368628:
    if (ctx->pc == 0x368628u) {
        ctx->pc = 0x368628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368624u;
        // 0x368628: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36862Cu;
        goto label_36862c;
    }
    ctx->pc = 0x368624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368624u;
        // 0x368628: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36862Cu;
label_36862c:
    // 0x36862c: 0x0  nop
    ctx->pc = 0x36862cu;
    // NOP
label_368630:
    // 0x368630: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x368630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_368634:
    // 0x368634: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x368634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_368638:
    // 0x368638: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x368638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_36863c:
    // 0x36863c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36863cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368640:
    // 0x368640: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x368640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_368644:
    // 0x368644: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x368644u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368648:
    // 0x368648: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x368648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_36864c:
    // 0x36864c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x36864cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_368650:
    // 0x368650: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x368650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_368654:
    // 0x368654: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x368654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_368658:
    // 0x368658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36865c:
    // 0x36865c: 0xc117a02  jal         func_45E808
label_368660:
    if (ctx->pc == 0x368660u) {
        ctx->pc = 0x368660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36865Cu;
        // 0x368660: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368664u;
        goto label_368664;
    }
    ctx->pc = 0x36865Cu;
    SET_GPR_U32(ctx, 31, 0x368664u);
    ctx->pc = 0x368660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36865Cu;
    // 0x368660: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36865Cu, 0x368664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368664u;
label_368664:
    // 0x368664: 0xc117170  jal         func_45C5C0
label_368668:
    if (ctx->pc == 0x368668u) {
        ctx->pc = 0x368668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368664u;
        // 0x368668: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36866Cu;
        goto label_36866c;
    }
    ctx->pc = 0x368664u;
    SET_GPR_U32(ctx, 31, 0x36866Cu);
    ctx->pc = 0x368668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368664u;
    // 0x368668: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368664u, 0x36866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36866Cu;
label_36866c:
    // 0x36866c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36866cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368670:
    // 0x368670: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x368670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_368674:
    // 0x368674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368678:
    // 0x368678: 0xc115ce6  jal         func_457398
label_36867c:
    if (ctx->pc == 0x36867Cu) {
        ctx->pc = 0x36867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368678u;
        // 0x36867c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368680u;
        goto label_368680;
    }
    ctx->pc = 0x368678u;
    SET_GPR_U32(ctx, 31, 0x368680u);
    ctx->pc = 0x36867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368678u;
    // 0x36867c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x368678u, 0x368680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368680u;
label_368680:
    // 0x368680: 0xc117170  jal         func_45C5C0
label_368684:
    if (ctx->pc == 0x368684u) {
        ctx->pc = 0x368684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368680u;
        // 0x368684: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368688u;
        goto label_368688;
    }
    ctx->pc = 0x368680u;
    SET_GPR_U32(ctx, 31, 0x368688u);
    ctx->pc = 0x368684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368680u;
    // 0x368684: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368680u, 0x368688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368688u;
label_368688:
    // 0x368688: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x368688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36868c:
    // 0x36868c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36868cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368690:
    // 0x368690: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x368690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368694:
    // 0x368694: 0xc11600c  jal         func_458030
label_368698:
    if (ctx->pc == 0x368698u) {
        ctx->pc = 0x368698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368694u;
        // 0x368698: 0x24050404  addiu       $a1, $zero, 0x404 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36869Cu;
        goto label_36869c;
    }
    ctx->pc = 0x368694u;
    SET_GPR_U32(ctx, 31, 0x36869Cu);
    ctx->pc = 0x368698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368694u;
    // 0x368698: 0x24050404  addiu       $a1, $zero, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x368694u, 0x36869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36869Cu;
label_36869c:
    // 0x36869c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36869cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3686a0:
    // 0x3686a0: 0xc117a4c  jal         func_45E930
label_3686a4:
    if (ctx->pc == 0x3686A4u) {
        ctx->pc = 0x3686A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3686A0u;
        // 0x3686a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3686A8u;
        goto label_3686a8;
    }
    ctx->pc = 0x3686A0u;
    SET_GPR_U32(ctx, 31, 0x3686A8u);
    ctx->pc = 0x3686A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3686A0u;
    // 0x3686a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3686A0u, 0x3686A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3686A8u;
label_3686a8:
    // 0x3686a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3686a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3686ac:
    // 0x3686ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3686acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3686b0:
    // 0x3686b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3686b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3686b4:
    // 0x3686b4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3686b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3686b8:
    // 0x3686b8: 0x24a50520  addiu       $a1, $a1, 0x520
    ctx->pc = 0x3686b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1312));
label_3686bc:
    // 0x3686bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3686bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3686c0:
    // 0x3686c0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3686c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3686c4:
    // 0x3686c4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3686c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3686c8:
    // 0x3686c8: 0x40f809  jalr        $v0
label_3686cc:
    if (ctx->pc == 0x3686CCu) {
        ctx->pc = 0x3686CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3686C8u;
        // 0x3686cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3686D0u;
        goto label_3686d0;
    }
    ctx->pc = 0x3686C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3686D0u);
        ctx->pc = 0x3686CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3686C8u;
        // 0x3686cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3686C8u, 0x3686D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3686D0u;
label_3686d0:
    // 0x3686d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3686d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3686d4:
    // 0x3686d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3686d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3686d8:
    // 0x3686d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3686d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3686dc:
    // 0x3686dc: 0x24a50528  addiu       $a1, $a1, 0x528
    ctx->pc = 0x3686dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1320));
label_3686e0:
    // 0x3686e0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3686e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3686e4:
    // 0x3686e4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3686e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3686e8:
    // 0x3686e8: 0x40f809  jalr        $v0
label_3686ec:
    if (ctx->pc == 0x3686ECu) {
        ctx->pc = 0x3686ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3686E8u;
        // 0x3686ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3686F0u;
        goto label_3686f0;
    }
    ctx->pc = 0x3686E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3686F0u);
        ctx->pc = 0x3686ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3686E8u;
        // 0x3686ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3686E8u, 0x3686F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3686F0u;
label_3686f0:
    // 0x3686f0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3686f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3686f4:
    // 0x3686f4: 0x26660010  addiu       $a2, $s3, 0x10
    ctx->pc = 0x3686f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_3686f8:
    // 0x3686f8: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x3686f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3686fc:
    // 0x3686fc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3686fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368700:
    // 0x368700: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x368700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_368704:
    // 0x368704: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x368704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_368708:
    // 0x368708: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36870c:
    // 0x36870c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x36870cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_368710:
    // 0x368710: 0x40f809  jalr        $v0
label_368714:
    if (ctx->pc == 0x368714u) {
        ctx->pc = 0x368714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368710u;
        // 0x368714: 0x8cb20014  lw          $s2, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368718u;
        goto label_368718;
    }
    ctx->pc = 0x368710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368718u);
        ctx->pc = 0x368714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368710u;
        // 0x368714: 0x8cb20014  lw          $s2, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368710u, 0x368718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368718u;
label_368718:
    // 0x368718: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x368718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36871c:
    // 0x36871c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36871cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368720:
    // 0x368720: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x368720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_368724:
    // 0x368724: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x368724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_368728:
    // 0x368728: 0x40f809  jalr        $v0
label_36872c:
    if (ctx->pc == 0x36872Cu) {
        ctx->pc = 0x36872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368728u;
        // 0x36872c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368730u;
        goto label_368730;
    }
    ctx->pc = 0x368728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368730u);
        ctx->pc = 0x36872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368728u;
        // 0x36872c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368728u, 0x368730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368730u;
label_368730:
    // 0x368730: 0x3c070800  lui         $a3, 0x800
    ctx->pc = 0x368730u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2048 << 16));
label_368734:
    // 0x368734: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x368734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_368738:
    // 0x368738: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x368738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36873c:
    // 0x36873c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x36873cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_368740:
    // 0x368740: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x368740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368744:
    // 0x368744: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x368744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368748:
    // 0x368748: 0xc0d639e  jal         func_358E78
label_36874c:
    if (ctx->pc == 0x36874Cu) {
        ctx->pc = 0x36874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368748u;
        // 0x36874c: 0x34e74020  ori         $a3, $a3, 0x4020 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16416);
        ctx->in_delay_slot = false;
        ctx->pc = 0x368750u;
        goto label_368750;
    }
    ctx->pc = 0x368748u;
    SET_GPR_U32(ctx, 31, 0x368750u);
    ctx->pc = 0x36874Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368748u;
    // 0x36874c: 0x34e74020  ori         $a3, $a3, 0x4020 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16416);
    ctx->in_delay_slot = false;
    ctx->pc = 0x358E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x358E78u, 0x368748u, 0x368750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368750u;
label_368750:
    // 0x368750: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x368750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_368754:
    // 0x368754: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x368754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_368758:
    // 0x368758: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x368758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36875c:
    // 0x36875c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x36875cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368760:
    // 0x368760: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x368760u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368764:
    // 0x368764: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x368764u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368768:
    // 0x368768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36876c:
    // 0x36876c: 0x3e00008  jr          $ra
label_368770:
    if (ctx->pc == 0x368770u) {
        ctx->pc = 0x368770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36876Cu;
        // 0x368770: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368774u;
        goto label_368774;
    }
    ctx->pc = 0x36876Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36876Cu;
        // 0x368770: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36876Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368774u;
label_368774:
    // 0x368774: 0x0  nop
    ctx->pc = 0x368774u;
    // NOP
label_368778:
    // 0x368778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x368778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36877c:
    // 0x36877c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_368780:
    // 0x368780: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x368780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_368784:
    // 0x368784: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x368784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368788:
    // 0x368788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36878c:
    // 0x36878c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36878cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368790:
    // 0x368790: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x368790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_368794:
    // 0x368794: 0x84640218  lh          $a0, 0x218($v1)
    ctx->pc = 0x368794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 536)));
label_368798:
    // 0x368798: 0x8c62021c  lw          $v0, 0x21C($v1)
    ctx->pc = 0x368798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 540)));
label_36879c:
    // 0x36879c: 0x40f809  jalr        $v0
label_3687a0:
    if (ctx->pc == 0x3687A0u) {
        ctx->pc = 0x3687A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36879Cu;
        // 0x3687a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687A4u;
        goto label_3687a4;
    }
    ctx->pc = 0x36879Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3687A4u);
        ctx->pc = 0x3687A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36879Cu;
        // 0x3687a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36879Cu, 0x3687A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3687A4u;
label_3687a4:
    // 0x3687a4: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_3687a8:
    if (ctx->pc == 0x3687A8u) {
        ctx->pc = 0x3687A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687A4u;
        // 0x3687a8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687ACu;
        goto label_3687ac;
    }
    ctx->pc = 0x3687A4u;
    {
        const bool branch_taken_0x3687a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3687a4) {
            ctx->pc = 0x3687A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3687A4u;
            // 0x3687a8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3687D0u;
            goto label_3687d0;
        }
    }
    ctx->pc = 0x3687ACu;
label_3687ac:
    // 0x3687ac: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_3687b0:
    if (ctx->pc == 0x3687B0u) {
        ctx->pc = 0x3687B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687ACu;
        // 0x3687b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687B4u;
        goto label_3687b4;
    }
    ctx->pc = 0x3687ACu;
    {
        const bool branch_taken_0x3687ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3687B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687ACu;
        // 0x3687b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3687ac) {
            ctx->pc = 0x3687C8u;
            goto label_3687c8;
        }
    }
    ctx->pc = 0x3687B4u;
label_3687b4:
    // 0x3687b4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3687b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3687b8:
    // 0x3687b8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3687b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3687bc:
    // 0x3687bc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3687bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3687c0:
    // 0x3687c0: 0x60f809  jalr        $v1
label_3687c4:
    if (ctx->pc == 0x3687C4u) {
        ctx->pc = 0x3687C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687C0u;
        // 0x3687c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687C8u;
        goto label_3687c8;
    }
    ctx->pc = 0x3687C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3687C8u);
        ctx->pc = 0x3687C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687C0u;
        // 0x3687c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3687C0u, 0x3687C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3687C8u;
label_3687c8:
    // 0x3687c8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3687cc:
    if (ctx->pc == 0x3687CCu) {
        ctx->pc = 0x3687CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687C8u;
        // 0x3687cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687D0u;
        goto label_3687d0;
    }
    ctx->pc = 0x3687C8u;
    {
        const bool branch_taken_0x3687c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3687CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687C8u;
        // 0x3687cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3687c8) {
            ctx->pc = 0x3687E8u;
            goto label_3687e8;
        }
    }
    ctx->pc = 0x3687D0u;
label_3687d0:
    // 0x3687d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3687d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3687d4:
    // 0x3687d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3687d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3687d8:
    // 0x3687d8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3687d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3687dc:
    // 0x3687dc: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3687dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3687e0:
    // 0x3687e0: 0xc0d3f04  jal         func_34FC10
label_3687e4:
    if (ctx->pc == 0x3687E4u) {
        ctx->pc = 0x3687E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687E0u;
        // 0x3687e4: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687E8u;
        goto label_3687e8;
    }
    ctx->pc = 0x3687E0u;
    SET_GPR_U32(ctx, 31, 0x3687E8u);
    ctx->pc = 0x3687E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3687E0u;
    // 0x3687e4: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FC10u, 0x3687E0u, 0x3687E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3687E8u;
label_3687e8:
    // 0x3687e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3687e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3687ec:
    // 0x3687ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3687ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3687f0:
    // 0x3687f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3687f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3687f4:
    // 0x3687f4: 0x3e00008  jr          $ra
label_3687f8:
    if (ctx->pc == 0x3687F8u) {
        ctx->pc = 0x3687F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687F4u;
        // 0x3687f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687FCu;
        goto label_3687fc;
    }
    ctx->pc = 0x3687F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3687F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687F4u;
        // 0x3687f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3687F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3687FCu;
label_3687fc:
    // 0x3687fc: 0x0  nop
    ctx->pc = 0x3687fcu;
    // NOP
label_368800:
    // 0x368800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x368800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_368804:
    // 0x368804: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x368804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_368808:
    // 0x368808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x368808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36880c:
    // 0x36880c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36880cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368810:
    // 0x368810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368814:
    // 0x368814: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x368814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368818:
    // 0x368818: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x368818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36881c:
    // 0x36881c: 0x84640230  lh          $a0, 0x230($v1)
    ctx->pc = 0x36881cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 560)));
label_368820:
    // 0x368820: 0x8c620234  lw          $v0, 0x234($v1)
    ctx->pc = 0x368820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 564)));
label_368824:
    // 0x368824: 0x40f809  jalr        $v0
label_368828:
    if (ctx->pc == 0x368828u) {
        ctx->pc = 0x368828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368824u;
        // 0x368828: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36882Cu;
        goto label_36882c;
    }
    ctx->pc = 0x368824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36882Cu);
        ctx->pc = 0x368828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368824u;
        // 0x368828: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368824u, 0x36882Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36882Cu;
label_36882c:
    // 0x36882c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_368830:
    if (ctx->pc == 0x368830u) {
        ctx->pc = 0x368830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36882Cu;
        // 0x368830: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368834u;
        goto label_368834;
    }
    ctx->pc = 0x36882Cu;
    {
        const bool branch_taken_0x36882c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36882c) {
            ctx->pc = 0x368830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36882Cu;
            // 0x368830: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368858u;
            goto label_368858;
        }
    }
    ctx->pc = 0x368834u;
label_368834:
    // 0x368834: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_368838:
    if (ctx->pc == 0x368838u) {
        ctx->pc = 0x368838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368834u;
        // 0x368838: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36883Cu;
        goto label_36883c;
    }
    ctx->pc = 0x368834u;
    {
        const bool branch_taken_0x368834 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x368838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368834u;
        // 0x368838: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368834) {
            ctx->pc = 0x368850u;
            goto label_368850;
        }
    }
    ctx->pc = 0x36883Cu;
label_36883c:
    // 0x36883c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x36883cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_368840:
    // 0x368840: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368844:
    // 0x368844: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368848:
    // 0x368848: 0x60f809  jalr        $v1
label_36884c:
    if (ctx->pc == 0x36884Cu) {
        ctx->pc = 0x36884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368848u;
        // 0x36884c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368850u;
        goto label_368850;
    }
    ctx->pc = 0x368848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368850u);
        ctx->pc = 0x36884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368848u;
        // 0x36884c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368848u, 0x368850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368850u;
label_368850:
    // 0x368850: 0x10000007  b           . + 4 + (0x7 << 2)
label_368854:
    if (ctx->pc == 0x368854u) {
        ctx->pc = 0x368854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368850u;
        // 0x368854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368858u;
        goto label_368858;
    }
    ctx->pc = 0x368850u;
    {
        const bool branch_taken_0x368850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368850u;
        // 0x368854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368850) {
            ctx->pc = 0x368870u;
            goto label_368870;
        }
    }
    ctx->pc = 0x368858u;
label_368858:
    // 0x368858: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x368858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36885c:
    // 0x36885c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x36885cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_368860:
    // 0x368860: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368864:
    // 0x368864: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x368864u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368868:
    // 0x368868: 0xc0d3f2e  jal         func_34FCB8
label_36886c:
    if (ctx->pc == 0x36886Cu) {
        ctx->pc = 0x36886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368868u;
        // 0x36886c: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368870u;
        goto label_368870;
    }
    ctx->pc = 0x368868u;
    SET_GPR_U32(ctx, 31, 0x368870u);
    ctx->pc = 0x36886Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368868u;
    // 0x36886c: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FCB8u, 0x368868u, 0x368870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368870u;
label_368870:
    // 0x368870: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x368870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368874:
    // 0x368874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x368874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368878:
    // 0x368878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36887c:
    // 0x36887c: 0x3e00008  jr          $ra
label_368880:
    if (ctx->pc == 0x368880u) {
        ctx->pc = 0x368880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36887Cu;
        // 0x368880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368884u;
        goto label_368884;
    }
    ctx->pc = 0x36887Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36887Cu;
        // 0x368880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36887Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368884u;
label_368884:
    // 0x368884: 0x0  nop
    ctx->pc = 0x368884u;
    // NOP
label_368888:
    // 0x368888: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x368888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36888c:
    // 0x36888c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36888cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_368890:
    // 0x368890: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x368890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_368894:
    // 0x368894: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x368894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368898:
    // 0x368898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36889c:
    // 0x36889c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36889cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3688a0:
    // 0x3688a0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3688a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3688a4:
    // 0x3688a4: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x3688a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_3688a8:
    // 0x3688a8: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x3688a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_3688ac:
    // 0x3688ac: 0x40f809  jalr        $v0
label_3688b0:
    if (ctx->pc == 0x3688B0u) {
        ctx->pc = 0x3688B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688ACu;
        // 0x3688b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688B4u;
        goto label_3688b4;
    }
    ctx->pc = 0x3688ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3688B4u);
        ctx->pc = 0x3688B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688ACu;
        // 0x3688b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3688ACu, 0x3688B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3688B4u;
label_3688b4:
    // 0x3688b4: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_3688b8:
    if (ctx->pc == 0x3688B8u) {
        ctx->pc = 0x3688B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688B4u;
        // 0x3688b8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688BCu;
        goto label_3688bc;
    }
    ctx->pc = 0x3688B4u;
    {
        const bool branch_taken_0x3688b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3688b4) {
            ctx->pc = 0x3688B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3688B4u;
            // 0x3688b8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3688E0u;
            goto label_3688e0;
        }
    }
    ctx->pc = 0x3688BCu;
label_3688bc:
    // 0x3688bc: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_3688c0:
    if (ctx->pc == 0x3688C0u) {
        ctx->pc = 0x3688C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688BCu;
        // 0x3688c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688C4u;
        goto label_3688c4;
    }
    ctx->pc = 0x3688BCu;
    {
        const bool branch_taken_0x3688bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3688C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688BCu;
        // 0x3688c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3688bc) {
            ctx->pc = 0x3688D8u;
            goto label_3688d8;
        }
    }
    ctx->pc = 0x3688C4u;
label_3688c4:
    // 0x3688c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3688c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3688c8:
    // 0x3688c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3688c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3688cc:
    // 0x3688cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3688ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3688d0:
    // 0x3688d0: 0x60f809  jalr        $v1
label_3688d4:
    if (ctx->pc == 0x3688D4u) {
        ctx->pc = 0x3688D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688D0u;
        // 0x3688d4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688D8u;
        goto label_3688d8;
    }
    ctx->pc = 0x3688D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3688D8u);
        ctx->pc = 0x3688D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688D0u;
        // 0x3688d4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3688D0u, 0x3688D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3688D8u;
label_3688d8:
    // 0x3688d8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3688dc:
    if (ctx->pc == 0x3688DCu) {
        ctx->pc = 0x3688DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688D8u;
        // 0x3688dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688E0u;
        goto label_3688e0;
    }
    ctx->pc = 0x3688D8u;
    {
        const bool branch_taken_0x3688d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3688DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688D8u;
        // 0x3688dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3688d8) {
            ctx->pc = 0x3688F8u;
            goto label_3688f8;
        }
    }
    ctx->pc = 0x3688E0u;
label_3688e0:
    // 0x3688e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3688e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3688e4:
    // 0x3688e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3688e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3688e8:
    // 0x3688e8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3688e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3688ec:
    // 0x3688ec: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3688ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3688f0:
    // 0x3688f0: 0xc0d3f88  jal         func_34FE20
label_3688f4:
    if (ctx->pc == 0x3688F4u) {
        ctx->pc = 0x3688F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688F0u;
        // 0x3688f4: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688F8u;
        goto label_3688f8;
    }
    ctx->pc = 0x3688F0u;
    SET_GPR_U32(ctx, 31, 0x3688F8u);
    ctx->pc = 0x3688F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3688F0u;
    // 0x3688f4: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FE20u, 0x3688F0u, 0x3688F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3688F8u;
label_3688f8:
    // 0x3688f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3688f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3688fc:
    // 0x3688fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3688fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368900:
    // 0x368900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368904:
    // 0x368904: 0x3e00008  jr          $ra
label_368908:
    if (ctx->pc == 0x368908u) {
        ctx->pc = 0x368908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368904u;
        // 0x368908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36890Cu;
        goto label_36890c;
    }
    ctx->pc = 0x368904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368904u;
        // 0x368908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36890Cu;
label_36890c:
    // 0x36890c: 0x0  nop
    ctx->pc = 0x36890cu;
    // NOP
label_368910:
    // 0x368910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x368910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_368914:
    // 0x368914: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368918:
    // 0x368918: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x368918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36891c:
    // 0x36891c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36891cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_368920:
    // 0x368920: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x368920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368924:
    // 0x368924: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x368924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_368928:
    // 0x368928: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x368928u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36892c:
    // 0x36892c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36892cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368930:
    // 0x368930: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368934:
    // 0x368934: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x368934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368938:
    // 0x368938: 0xc0d74c0  jal         func_35D300
label_36893c:
    if (ctx->pc == 0x36893Cu) {
        ctx->pc = 0x36893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368938u;
        // 0x36893c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368940u;
        goto label_368940;
    }
    ctx->pc = 0x368938u;
    SET_GPR_U32(ctx, 31, 0x368940u);
    ctx->pc = 0x36893Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368938u;
    // 0x36893c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D300u, 0x368938u, 0x368940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368940u;
label_368940:
    // 0x368940: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_368944:
    if (ctx->pc == 0x368944u) {
        ctx->pc = 0x368944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368940u;
        // 0x368944: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368948u;
        goto label_368948;
    }
    ctx->pc = 0x368940u;
    {
        const bool branch_taken_0x368940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368940) {
            ctx->pc = 0x368944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368940u;
            // 0x368944: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36896Cu;
            goto label_36896c;
        }
    }
    ctx->pc = 0x368948u;
label_368948:
    // 0x368948: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_36894c:
    if (ctx->pc == 0x36894Cu) {
        ctx->pc = 0x36894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368948u;
        // 0x36894c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368950u;
        goto label_368950;
    }
    ctx->pc = 0x368948u;
    {
        const bool branch_taken_0x368948 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x36894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368948u;
        // 0x36894c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368948) {
            ctx->pc = 0x368964u;
            goto label_368964;
        }
    }
    ctx->pc = 0x368950u;
label_368950:
    // 0x368950: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x368950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_368954:
    // 0x368954: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368958:
    // 0x368958: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36895c:
    // 0x36895c: 0x60f809  jalr        $v1
label_368960:
    if (ctx->pc == 0x368960u) {
        ctx->pc = 0x368960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36895Cu;
        // 0x368960: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368964u;
        goto label_368964;
    }
    ctx->pc = 0x36895Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368964u);
        ctx->pc = 0x368960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36895Cu;
        // 0x368960: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36895Cu, 0x368964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368964u;
label_368964:
    // 0x368964: 0x10000023  b           . + 4 + (0x23 << 2)
label_368968:
    if (ctx->pc == 0x368968u) {
        ctx->pc = 0x368968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368964u;
        // 0x368968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36896Cu;
        goto label_36896c;
    }
    ctx->pc = 0x368964u;
    {
        const bool branch_taken_0x368964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368964u;
        // 0x368968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368964) {
            ctx->pc = 0x3689F4u;
            goto label_3689f4;
        }
    }
    ctx->pc = 0x36896Cu;
label_36896c:
    // 0x36896c: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x36896cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_368970:
    // 0x368970: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x368970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368974:
    // 0x368974: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x368974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_368978:
    // 0x368978: 0xc0fa262  jal         func_3E8988
label_36897c:
    if (ctx->pc == 0x36897Cu) {
        ctx->pc = 0x36897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368978u;
        // 0x36897c: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368980u;
        goto label_368980;
    }
    ctx->pc = 0x368978u;
    SET_GPR_U32(ctx, 31, 0x368980u);
    ctx->pc = 0x36897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368978u;
    // 0x36897c: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8988u, 0x368978u, 0x368980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368980u;
label_368980:
    // 0x368980: 0xc117a02  jal         func_45E808
label_368984:
    if (ctx->pc == 0x368984u) {
        ctx->pc = 0x368988u;
        goto label_368988;
    }
    ctx->pc = 0x368980u;
    SET_GPR_U32(ctx, 31, 0x368988u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x368980u, 0x368988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368988u;
label_368988:
    // 0x368988: 0xc117170  jal         func_45C5C0
label_36898c:
    if (ctx->pc == 0x36898Cu) {
        ctx->pc = 0x36898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368988u;
        // 0x36898c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368990u;
        goto label_368990;
    }
    ctx->pc = 0x368988u;
    SET_GPR_U32(ctx, 31, 0x368990u);
    ctx->pc = 0x36898Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368988u;
    // 0x36898c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368988u, 0x368990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368990u;
label_368990:
    // 0x368990: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x368990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368994:
    // 0x368994: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x368994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_368998:
    // 0x368998: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36899c:
    // 0x36899c: 0xc115ce6  jal         func_457398
label_3689a0:
    if (ctx->pc == 0x3689A0u) {
        ctx->pc = 0x3689A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36899Cu;
        // 0x3689a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3689A4u;
        goto label_3689a4;
    }
    ctx->pc = 0x36899Cu;
    SET_GPR_U32(ctx, 31, 0x3689A4u);
    ctx->pc = 0x3689A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36899Cu;
    // 0x3689a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36899Cu, 0x3689A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3689A4u;
label_3689a4:
    // 0x3689a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3689a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3689a8:
    // 0x3689a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3689a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3689ac:
    // 0x3689ac: 0xc0d9b60  jal         func_366D80
label_3689b0:
    if (ctx->pc == 0x3689B0u) {
        ctx->pc = 0x3689B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3689ACu;
        // 0x3689b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3689B4u;
        goto label_3689b4;
    }
    ctx->pc = 0x3689ACu;
    SET_GPR_U32(ctx, 31, 0x3689B4u);
    ctx->pc = 0x3689B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3689ACu;
    // 0x3689b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366D80u, 0x3689ACu, 0x3689B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3689B4u;
label_3689b4:
    // 0x3689b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3689b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3689b8:
    // 0x3689b8: 0xc117a4c  jal         func_45E930
label_3689bc:
    if (ctx->pc == 0x3689BCu) {
        ctx->pc = 0x3689BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3689B8u;
        // 0x3689bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3689C0u;
        goto label_3689c0;
    }
    ctx->pc = 0x3689B8u;
    SET_GPR_U32(ctx, 31, 0x3689C0u);
    ctx->pc = 0x3689BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3689B8u;
    // 0x3689bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3689B8u, 0x3689C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3689C0u;
label_3689c0:
    // 0x3689c0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3689c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3689c4:
    // 0x3689c4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3689c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3689c8:
    // 0x3689c8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3689c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3689cc:
    // 0x3689cc: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x3689ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_3689d0:
    // 0x3689d0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3689d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3689d4:
    // 0x3689d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3689d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3689d8:
    // 0x3689d8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3689d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3689dc:
    // 0x3689dc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3689dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3689e0:
    // 0x3689e0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3689e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3689e4:
    // 0x3689e4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3689e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3689e8:
    // 0x3689e8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3689e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3689ec:
    // 0x3689ec: 0x40f809  jalr        $v0
label_3689f0:
    if (ctx->pc == 0x3689F0u) {
        ctx->pc = 0x3689F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3689ECu;
        // 0x3689f0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3689F4u;
        goto label_3689f4;
    }
    ctx->pc = 0x3689ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3689F4u);
        ctx->pc = 0x3689F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3689ECu;
        // 0x3689f0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3689ECu, 0x3689F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3689F4u;
label_3689f4:
    // 0x3689f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3689f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3689f8:
    // 0x3689f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3689f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3689fc:
    // 0x3689fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3689fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368a00:
    // 0x368a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368a04:
    // 0x368a04: 0x3e00008  jr          $ra
label_368a08:
    if (ctx->pc == 0x368A08u) {
        ctx->pc = 0x368A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A04u;
        // 0x368a08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A0Cu;
        goto label_368a0c;
    }
    ctx->pc = 0x368A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A04u;
        // 0x368a08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368A0Cu;
label_368a0c:
    // 0x368a0c: 0x0  nop
    ctx->pc = 0x368a0cu;
    // NOP
label_368a10:
    // 0x368a10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x368a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_368a14:
    // 0x368a14: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368a18:
    // 0x368a18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x368a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_368a1c:
    // 0x368a1c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x368a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_368a20:
    // 0x368a20: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x368a20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368a24:
    // 0x368a24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x368a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_368a28:
    // 0x368a28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x368a28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368a2c:
    // 0x368a2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368a30:
    // 0x368a30: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368a34:
    // 0x368a34: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x368a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368a38:
    // 0x368a38: 0xc0d74c0  jal         func_35D300
label_368a3c:
    if (ctx->pc == 0x368A3Cu) {
        ctx->pc = 0x368A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A38u;
        // 0x368a3c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A40u;
        goto label_368a40;
    }
    ctx->pc = 0x368A38u;
    SET_GPR_U32(ctx, 31, 0x368A40u);
    ctx->pc = 0x368A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368A38u;
    // 0x368a3c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D300u, 0x368A38u, 0x368A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368A40u;
label_368a40:
    // 0x368a40: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_368a44:
    if (ctx->pc == 0x368A44u) {
        ctx->pc = 0x368A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A40u;
        // 0x368a44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A48u;
        goto label_368a48;
    }
    ctx->pc = 0x368A40u;
    {
        const bool branch_taken_0x368a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368a40) {
            ctx->pc = 0x368A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368A40u;
            // 0x368a44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368A6Cu;
            goto label_368a6c;
        }
    }
    ctx->pc = 0x368A48u;
label_368a48:
    // 0x368a48: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_368a4c:
    if (ctx->pc == 0x368A4Cu) {
        ctx->pc = 0x368A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A48u;
        // 0x368a4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A50u;
        goto label_368a50;
    }
    ctx->pc = 0x368A48u;
    {
        const bool branch_taken_0x368a48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x368A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A48u;
        // 0x368a4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368a48) {
            ctx->pc = 0x368A64u;
            goto label_368a64;
        }
    }
    ctx->pc = 0x368A50u;
label_368a50:
    // 0x368a50: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x368a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_368a54:
    // 0x368a54: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368a54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368a58:
    // 0x368a58: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368a5c:
    // 0x368a5c: 0x60f809  jalr        $v1
label_368a60:
    if (ctx->pc == 0x368A60u) {
        ctx->pc = 0x368A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A5Cu;
        // 0x368a60: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A64u;
        goto label_368a64;
    }
    ctx->pc = 0x368A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368A64u);
        ctx->pc = 0x368A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A5Cu;
        // 0x368a60: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368A5Cu, 0x368A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368A64u;
label_368a64:
    // 0x368a64: 0x10000020  b           . + 4 + (0x20 << 2)
label_368a68:
    if (ctx->pc == 0x368A68u) {
        ctx->pc = 0x368A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A64u;
        // 0x368a68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A6Cu;
        goto label_368a6c;
    }
    ctx->pc = 0x368A64u;
    {
        const bool branch_taken_0x368a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A64u;
        // 0x368a68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368a64) {
            ctx->pc = 0x368AE8u;
            goto label_368ae8;
        }
    }
    ctx->pc = 0x368A6Cu;
label_368a6c:
    // 0x368a6c: 0xc0da750  jal         func_369D40
label_368a70:
    if (ctx->pc == 0x368A70u) {
        ctx->pc = 0x368A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A6Cu;
        // 0x368a70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A74u;
        goto label_368a74;
    }
    ctx->pc = 0x368A6Cu;
    SET_GPR_U32(ctx, 31, 0x368A74u);
    ctx->pc = 0x368A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368A6Cu;
    // 0x368a70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369D40u, 0x368A6Cu, 0x368A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368A74u;
label_368a74:
    // 0x368a74: 0xc117a02  jal         func_45E808
label_368a78:
    if (ctx->pc == 0x368A78u) {
        ctx->pc = 0x368A7Cu;
        goto label_368a7c;
    }
    ctx->pc = 0x368A74u;
    SET_GPR_U32(ctx, 31, 0x368A7Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x368A74u, 0x368A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368A7Cu;
label_368a7c:
    // 0x368a7c: 0xc117170  jal         func_45C5C0
label_368a80:
    if (ctx->pc == 0x368A80u) {
        ctx->pc = 0x368A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A7Cu;
        // 0x368a80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A84u;
        goto label_368a84;
    }
    ctx->pc = 0x368A7Cu;
    SET_GPR_U32(ctx, 31, 0x368A84u);
    ctx->pc = 0x368A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368A7Cu;
    // 0x368a80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368A7Cu, 0x368A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368A84u;
label_368a84:
    // 0x368a84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x368a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368a88:
    // 0x368a88: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x368a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_368a8c:
    // 0x368a8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368a90:
    // 0x368a90: 0xc115ce6  jal         func_457398
label_368a94:
    if (ctx->pc == 0x368A94u) {
        ctx->pc = 0x368A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A90u;
        // 0x368a94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A98u;
        goto label_368a98;
    }
    ctx->pc = 0x368A90u;
    SET_GPR_U32(ctx, 31, 0x368A98u);
    ctx->pc = 0x368A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368A90u;
    // 0x368a94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x368A90u, 0x368A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368A98u;
label_368a98:
    // 0x368a98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x368a98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_368a9c:
    // 0x368a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x368a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368aa0:
    // 0x368aa0: 0xc0d9a1a  jal         func_366868
label_368aa4:
    if (ctx->pc == 0x368AA4u) {
        ctx->pc = 0x368AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AA0u;
        // 0x368aa4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368AA8u;
        goto label_368aa8;
    }
    ctx->pc = 0x368AA0u;
    SET_GPR_U32(ctx, 31, 0x368AA8u);
    ctx->pc = 0x368AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368AA0u;
    // 0x368aa4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366868u, 0x368AA0u, 0x368AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368AA8u;
label_368aa8:
    // 0x368aa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x368aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368aac:
    // 0x368aac: 0xc117a4c  jal         func_45E930
label_368ab0:
    if (ctx->pc == 0x368AB0u) {
        ctx->pc = 0x368AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AACu;
        // 0x368ab0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368AB4u;
        goto label_368ab4;
    }
    ctx->pc = 0x368AACu;
    SET_GPR_U32(ctx, 31, 0x368AB4u);
    ctx->pc = 0x368AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368AACu;
    // 0x368ab0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x368AACu, 0x368AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368AB4u;
label_368ab4:
    // 0x368ab4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x368ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368ab8:
    // 0x368ab8: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x368ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_368abc:
    // 0x368abc: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x368abcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_368ac0:
    // 0x368ac0: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x368ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_368ac4:
    // 0x368ac4: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x368ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368ac8:
    // 0x368ac8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x368ac8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368acc:
    // 0x368acc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x368accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_368ad0:
    // 0x368ad0: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x368ad0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368ad4:
    // 0x368ad4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x368ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_368ad8:
    // 0x368ad8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x368ad8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_368adc:
    // 0x368adc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x368adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_368ae0:
    // 0x368ae0: 0x40f809  jalr        $v0
label_368ae4:
    if (ctx->pc == 0x368AE4u) {
        ctx->pc = 0x368AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AE0u;
        // 0x368ae4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368AE8u;
        goto label_368ae8;
    }
    ctx->pc = 0x368AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368AE8u);
        ctx->pc = 0x368AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AE0u;
        // 0x368ae4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368AE0u, 0x368AE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368AE8u;
label_368ae8:
    // 0x368ae8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x368ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368aec:
    // 0x368aec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x368aecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368af0:
    // 0x368af0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x368af0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368af4:
    // 0x368af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368af8:
    // 0x368af8: 0x3e00008  jr          $ra
label_368afc:
    if (ctx->pc == 0x368AFCu) {
        ctx->pc = 0x368AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AF8u;
        // 0x368afc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B00u;
        goto label_368b00;
    }
    ctx->pc = 0x368AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AF8u;
        // 0x368afc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368B00u;
label_368b00:
    // 0x368b00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x368b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_368b04:
    // 0x368b04: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368b08:
    // 0x368b08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x368b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_368b0c:
    // 0x368b0c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x368b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_368b10:
    // 0x368b10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x368b10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368b14:
    // 0x368b14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x368b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_368b18:
    // 0x368b18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x368b18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368b1c:
    // 0x368b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368b20:
    // 0x368b20: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368b24:
    // 0x368b24: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x368b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368b28:
    // 0x368b28: 0xc0d74c0  jal         func_35D300
label_368b2c:
    if (ctx->pc == 0x368B2Cu) {
        ctx->pc = 0x368B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B28u;
        // 0x368b2c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B30u;
        goto label_368b30;
    }
    ctx->pc = 0x368B28u;
    SET_GPR_U32(ctx, 31, 0x368B30u);
    ctx->pc = 0x368B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368B28u;
    // 0x368b2c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D300u, 0x368B28u, 0x368B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368B30u;
label_368b30:
    // 0x368b30: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_368b34:
    if (ctx->pc == 0x368B34u) {
        ctx->pc = 0x368B38u;
        goto label_368b38;
    }
    ctx->pc = 0x368B30u;
    {
        const bool branch_taken_0x368b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368b30) {
            ctx->pc = 0x368B5Cu;
            goto label_368b5c;
        }
    }
    ctx->pc = 0x368B38u;
label_368b38:
    // 0x368b38: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_368b3c:
    if (ctx->pc == 0x368B3Cu) {
        ctx->pc = 0x368B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B38u;
        // 0x368b3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B40u;
        goto label_368b40;
    }
    ctx->pc = 0x368B38u;
    {
        const bool branch_taken_0x368b38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x368B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B38u;
        // 0x368b3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368b38) {
            ctx->pc = 0x368B54u;
            goto label_368b54;
        }
    }
    ctx->pc = 0x368B40u;
label_368b40:
    // 0x368b40: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x368b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_368b44:
    // 0x368b44: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368b44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368b48:
    // 0x368b48: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368b4c:
    // 0x368b4c: 0x60f809  jalr        $v1
label_368b50:
    if (ctx->pc == 0x368B50u) {
        ctx->pc = 0x368B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B4Cu;
        // 0x368b50: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B54u;
        goto label_368b54;
    }
    ctx->pc = 0x368B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368B54u);
        ctx->pc = 0x368B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B4Cu;
        // 0x368b50: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368B4Cu, 0x368B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368B54u;
label_368b54:
    // 0x368b54: 0x10000025  b           . + 4 + (0x25 << 2)
label_368b58:
    if (ctx->pc == 0x368B58u) {
        ctx->pc = 0x368B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B54u;
        // 0x368b58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B5Cu;
        goto label_368b5c;
    }
    ctx->pc = 0x368B54u;
    {
        const bool branch_taken_0x368b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B54u;
        // 0x368b58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368b54) {
            ctx->pc = 0x368BECu;
            goto label_368bec;
        }
    }
    ctx->pc = 0x368B5Cu;
label_368b5c:
    // 0x368b5c: 0xc117a02  jal         func_45E808
label_368b60:
    if (ctx->pc == 0x368B60u) {
        ctx->pc = 0x368B64u;
        goto label_368b64;
    }
    ctx->pc = 0x368B5Cu;
    SET_GPR_U32(ctx, 31, 0x368B64u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x368B5Cu, 0x368B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368B64u;
label_368b64:
    // 0x368b64: 0xc117170  jal         func_45C5C0
label_368b68:
    if (ctx->pc == 0x368B68u) {
        ctx->pc = 0x368B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B64u;
        // 0x368b68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B6Cu;
        goto label_368b6c;
    }
    ctx->pc = 0x368B64u;
    SET_GPR_U32(ctx, 31, 0x368B6Cu);
    ctx->pc = 0x368B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368B64u;
    // 0x368b68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368B64u, 0x368B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368B6Cu;
label_368b6c:
    // 0x368b6c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x368b6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368b70:
    // 0x368b70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368b74:
    // 0x368b74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x368b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368b78:
    // 0x368b78: 0xc115ce6  jal         func_457398
label_368b7c:
    if (ctx->pc == 0x368B7Cu) {
        ctx->pc = 0x368B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B78u;
        // 0x368b7c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B80u;
        goto label_368b80;
    }
    ctx->pc = 0x368B78u;
    SET_GPR_U32(ctx, 31, 0x368B80u);
    ctx->pc = 0x368B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368B78u;
    // 0x368b7c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x368B78u, 0x368B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368B80u;
label_368b80:
    // 0x368b80: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x368b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_368b84:
    // 0x368b84: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x368b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_368b88:
    // 0x368b88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x368b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368b8c:
    // 0x368b8c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x368b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_368b90:
    // 0x368b90: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368b94:
    // 0x368b94: 0x40f809  jalr        $v0
label_368b98:
    if (ctx->pc == 0x368B98u) {
        ctx->pc = 0x368B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B94u;
        // 0x368b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B9Cu;
        goto label_368b9c;
    }
    ctx->pc = 0x368B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368B9Cu);
        ctx->pc = 0x368B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B94u;
        // 0x368b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368B94u, 0x368B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368B9Cu;
label_368b9c:
    // 0x368b9c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x368b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_368ba0:
    // 0x368ba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x368ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368ba4:
    // 0x368ba4: 0xc0d9ae0  jal         func_366B80
label_368ba8:
    if (ctx->pc == 0x368BA8u) {
        ctx->pc = 0x368BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BA4u;
        // 0x368ba8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368BACu;
        goto label_368bac;
    }
    ctx->pc = 0x368BA4u;
    SET_GPR_U32(ctx, 31, 0x368BACu);
    ctx->pc = 0x368BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368BA4u;
    // 0x368ba8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366B80u, 0x368BA4u, 0x368BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368BACu;
label_368bac:
    // 0x368bac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x368bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_368bb0:
    // 0x368bb0: 0xc117a4c  jal         func_45E930
label_368bb4:
    if (ctx->pc == 0x368BB4u) {
        ctx->pc = 0x368BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BB0u;
        // 0x368bb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368BB8u;
        goto label_368bb8;
    }
    ctx->pc = 0x368BB0u;
    SET_GPR_U32(ctx, 31, 0x368BB8u);
    ctx->pc = 0x368BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368BB0u;
    // 0x368bb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x368BB0u, 0x368BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368BB8u;
label_368bb8:
    // 0x368bb8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x368bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368bbc:
    // 0x368bbc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x368bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_368bc0:
    // 0x368bc0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x368bc0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_368bc4:
    // 0x368bc4: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x368bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_368bc8:
    // 0x368bc8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x368bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368bcc:
    // 0x368bcc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x368bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368bd0:
    // 0x368bd0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x368bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_368bd4:
    // 0x368bd4: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x368bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368bd8:
    // 0x368bd8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x368bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_368bdc:
    // 0x368bdc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x368bdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_368be0:
    // 0x368be0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x368be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_368be4:
    // 0x368be4: 0x40f809  jalr        $v0
label_368be8:
    if (ctx->pc == 0x368BE8u) {
        ctx->pc = 0x368BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BE4u;
        // 0x368be8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368BECu;
        goto label_368bec;
    }
    ctx->pc = 0x368BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368BECu);
        ctx->pc = 0x368BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BE4u;
        // 0x368be8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368BE4u, 0x368BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368BECu;
label_368bec:
    // 0x368bec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x368becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368bf0:
    // 0x368bf0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x368bf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368bf4:
    // 0x368bf4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x368bf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368bf8:
    // 0x368bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368bfc:
    // 0x368bfc: 0x3e00008  jr          $ra
label_368c00:
    if (ctx->pc == 0x368C00u) {
        ctx->pc = 0x368C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BFCu;
        // 0x368c00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C04u;
        goto label_368c04;
    }
    ctx->pc = 0x368BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BFCu;
        // 0x368c00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368C04u;
label_368c04:
    // 0x368c04: 0x0  nop
    ctx->pc = 0x368c04u;
    // NOP
label_368c08:
    // 0x368c08: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x368c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_368c0c:
    // 0x368c0c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x368c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_368c10:
    // 0x368c10: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x368c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_368c14:
    // 0x368c14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x368c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368c18:
    // 0x368c18: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x368c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_368c1c:
    // 0x368c1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x368c1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368c20:
    // 0x368c20: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x368c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_368c24:
    // 0x368c24: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x368c24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_368c28:
    // 0x368c28: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x368c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_368c2c:
    // 0x368c2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x368c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_368c30:
    // 0x368c30: 0xc117170  jal         func_45C5C0
label_368c34:
    if (ctx->pc == 0x368C34u) {
        ctx->pc = 0x368C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C30u;
        // 0x368c34: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C38u;
        goto label_368c38;
    }
    ctx->pc = 0x368C30u;
    SET_GPR_U32(ctx, 31, 0x368C38u);
    ctx->pc = 0x368C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368C30u;
    // 0x368c34: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368C30u, 0x368C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368C38u;
label_368c38:
    // 0x368c38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368c3c:
    // 0x368c3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x368c3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368c40:
    // 0x368c40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x368c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368c44:
    // 0x368c44: 0xc11600c  jal         func_458030
label_368c48:
    if (ctx->pc == 0x368C48u) {
        ctx->pc = 0x368C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C44u;
        // 0x368c48: 0x24050108  addiu       $a1, $zero, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C4Cu;
        goto label_368c4c;
    }
    ctx->pc = 0x368C44u;
    SET_GPR_U32(ctx, 31, 0x368C4Cu);
    ctx->pc = 0x368C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368C44u;
    // 0x368c48: 0x24050108  addiu       $a1, $zero, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x368C44u, 0x368C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368C4Cu;
label_368c4c:
    // 0x368c4c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x368c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_368c50:
    // 0x368c50: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x368c50u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_368c54:
    // 0x368c54: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x368c54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_368c58:
    // 0x368c58: 0x26100530  addiu       $s0, $s0, 0x530
    ctx->pc = 0x368c58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1328));
label_368c5c:
    // 0x368c5c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x368c5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_368c60:
    // 0x368c60: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368c64:
    // 0x368c64: 0x40f809  jalr        $v0
label_368c68:
    if (ctx->pc == 0x368C68u) {
        ctx->pc = 0x368C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C64u;
        // 0x368c68: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C6Cu;
        goto label_368c6c;
    }
    ctx->pc = 0x368C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368C6Cu);
        ctx->pc = 0x368C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C64u;
        // 0x368c68: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368C64u, 0x368C6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368C6Cu;
label_368c6c:
    // 0x368c6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x368c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368c70:
    // 0x368c70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368c74:
    // 0x368c74: 0xc116110  jal         func_458440
label_368c78:
    if (ctx->pc == 0x368C78u) {
        ctx->pc = 0x368C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C74u;
        // 0x368c78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C7Cu;
        goto label_368c7c;
    }
    ctx->pc = 0x368C74u;
    SET_GPR_U32(ctx, 31, 0x368C7Cu);
    ctx->pc = 0x368C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368C74u;
    // 0x368c78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x368C74u, 0x368C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368C7Cu;
label_368c7c:
    // 0x368c7c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x368c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_368c80:
    // 0x368c80: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x368c80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_368c84:
    // 0x368c84: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x368c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_368c88:
    // 0x368c88: 0x40f809  jalr        $v0
label_368c8c:
    if (ctx->pc == 0x368C8Cu) {
        ctx->pc = 0x368C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C88u;
        // 0x368c8c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C90u;
        goto label_368c90;
    }
    ctx->pc = 0x368C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368C90u);
        ctx->pc = 0x368C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C88u;
        // 0x368c8c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368C88u, 0x368C90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368C90u;
label_368c90:
    // 0x368c90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x368c90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368c94:
    // 0x368c94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x368c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_368c98:
    // 0x368c98: 0x2e460204  sltiu       $a2, $s2, 0x204
    ctx->pc = 0x368c98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)516) ? 1 : 0);
label_368c9c:
    // 0x368c9c: 0x10c20019  beq         $a2, $v0, . + 4 + (0x19 << 2)
label_368ca0:
    if (ctx->pc == 0x368CA0u) {
        ctx->pc = 0x368CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C9Cu;
        // 0x368ca0: 0x3c110091  lui         $s1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368CA4u;
        goto label_368ca4;
    }
    ctx->pc = 0x368C9Cu;
    {
        const bool branch_taken_0x368c9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x368CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C9Cu;
        // 0x368ca0: 0x3c110091  lui         $s1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368c9c) {
            ctx->pc = 0x368D04u;
            goto label_368d04;
        }
    }
    ctx->pc = 0x368CA4u;
label_368ca4:
    // 0x368ca4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368ca8:
    // 0x368ca8: 0x26310538  addiu       $s1, $s1, 0x538
    ctx->pc = 0x368ca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1336));
label_368cac:
    // 0x368cac: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x368cacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_368cb0:
    // 0x368cb0: 0xc1161a0  jal         func_458680
label_368cb4:
    if (ctx->pc == 0x368CB4u) {
        ctx->pc = 0x368CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368CB0u;
        // 0x368cb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368CB8u;
        goto label_368cb8;
    }
    ctx->pc = 0x368CB0u;
    SET_GPR_U32(ctx, 31, 0x368CB8u);
    ctx->pc = 0x368CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368CB0u;
    // 0x368cb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x368CB0u, 0x368CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368CB8u;
label_368cb8:
    // 0x368cb8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368cbc:
    // 0x368cbc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x368cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_368cc0:
    // 0x368cc0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368cc4:
    // 0x368cc4: 0x84a40078  lh          $a0, 0x78($a1)
    ctx->pc = 0x368cc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 120)));
label_368cc8:
    // 0x368cc8: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x368cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_368ccc:
    // 0x368ccc: 0x8ca2007c  lw          $v0, 0x7C($a1)
    ctx->pc = 0x368cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
label_368cd0:
    // 0x368cd0: 0x3a42021  addu        $a0, $sp, $a0
    ctx->pc = 0x368cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
label_368cd4:
    // 0x368cd4: 0x40f809  jalr        $v0
label_368cd8:
    if (ctx->pc == 0x368CD8u) {
        ctx->pc = 0x368CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368CD4u;
        // 0x368cd8: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368CDCu;
        goto label_368cdc;
    }
    ctx->pc = 0x368CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368CDCu);
        ctx->pc = 0x368CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368CD4u;
        // 0x368cd8: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368CD4u, 0x368CDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368CDCu;
label_368cdc:
    // 0x368cdc: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x368cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_368ce0:
    // 0x368ce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x368ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368ce4:
    // 0x368ce4: 0x34a57465  ori         $a1, $a1, 0x7465
    ctx->pc = 0x368ce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29797);
label_368ce8:
    // 0x368ce8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x368ce8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368cec:
    // 0x368cec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x368cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368cf0:
    // 0x368cf0: 0xc0f5786  jal         func_3D5E18
label_368cf4:
    if (ctx->pc == 0x368CF4u) {
        ctx->pc = 0x368CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368CF0u;
        // 0x368cf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368CF8u;
        goto label_368cf8;
    }
    ctx->pc = 0x368CF0u;
    SET_GPR_U32(ctx, 31, 0x368CF8u);
    ctx->pc = 0x368CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368CF0u;
    // 0x368cf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x368CF0u, 0x368CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368CF8u;
label_368cf8:
    // 0x368cf8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x368cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_368cfc:
    // 0x368cfc: 0xc11622a  jal         func_4588A8
label_368d00:
    if (ctx->pc == 0x368D00u) {
        ctx->pc = 0x368D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368CFCu;
        // 0x368d00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D04u;
        goto label_368d04;
    }
    ctx->pc = 0x368CFCu;
    SET_GPR_U32(ctx, 31, 0x368D04u);
    ctx->pc = 0x368D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368CFCu;
    // 0x368d00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4588A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4588A8u, 0x368CFCu, 0x368D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D04u;
label_368d04:
    // 0x368d04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x368d04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_368d08:
    // 0x368d08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368d0c:
    // 0x368d0c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x368d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_368d10:
    // 0x368d10: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x368d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_368d14:
    // 0x368d14: 0xc1161a0  jal         func_458680
label_368d18:
    if (ctx->pc == 0x368D18u) {
        ctx->pc = 0x368D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D14u;
        // 0x368d18: 0x24a50520  addiu       $a1, $a1, 0x520 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D1Cu;
        goto label_368d1c;
    }
    ctx->pc = 0x368D14u;
    SET_GPR_U32(ctx, 31, 0x368D1Cu);
    ctx->pc = 0x368D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D14u;
    // 0x368d18: 0x24a50520  addiu       $a1, $a1, 0x520 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x368D14u, 0x368D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D1Cu;
label_368d1c:
    // 0x368d1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x368d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_368d20:
    // 0x368d20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368d24:
    // 0x368d24: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x368d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_368d28:
    // 0x368d28: 0xc116110  jal         func_458440
label_368d2c:
    if (ctx->pc == 0x368D2Cu) {
        ctx->pc = 0x368D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D28u;
        // 0x368d2c: 0x24a50540  addiu       $a1, $a1, 0x540 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D30u;
        goto label_368d30;
    }
    ctx->pc = 0x368D28u;
    SET_GPR_U32(ctx, 31, 0x368D30u);
    ctx->pc = 0x368D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D28u;
    // 0x368d2c: 0x24a50540  addiu       $a1, $a1, 0x540 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x368D28u, 0x368D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D30u;
label_368d30:
    // 0x368d30: 0xc117a02  jal         func_45E808
label_368d34:
    if (ctx->pc == 0x368D34u) {
        ctx->pc = 0x368D38u;
        goto label_368d38;
    }
    ctx->pc = 0x368D30u;
    SET_GPR_U32(ctx, 31, 0x368D38u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x368D30u, 0x368D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D38u;
label_368d38:
    // 0x368d38: 0xc117170  jal         func_45C5C0
label_368d3c:
    if (ctx->pc == 0x368D3Cu) {
        ctx->pc = 0x368D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D38u;
        // 0x368d3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D40u;
        goto label_368d40;
    }
    ctx->pc = 0x368D38u;
    SET_GPR_U32(ctx, 31, 0x368D40u);
    ctx->pc = 0x368D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D38u;
    // 0x368d3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368D38u, 0x368D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D40u;
label_368d40:
    // 0x368d40: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x368d40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368d44:
    // 0x368d44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368d48:
    // 0x368d48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x368d48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368d4c:
    // 0x368d4c: 0xc115ce6  jal         func_457398
label_368d50:
    if (ctx->pc == 0x368D50u) {
        ctx->pc = 0x368D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D4Cu;
        // 0x368d50: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D54u;
        goto label_368d54;
    }
    ctx->pc = 0x368D4Cu;
    SET_GPR_U32(ctx, 31, 0x368D54u);
    ctx->pc = 0x368D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D4Cu;
    // 0x368d50: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x368D4Cu, 0x368D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D54u;
label_368d54:
    // 0x368d54: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x368d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_368d58:
    // 0x368d58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x368d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368d5c:
    // 0x368d5c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x368d5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_368d60:
    // 0x368d60: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x368d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_368d64:
    // 0x368d64: 0x40f809  jalr        $v0
label_368d68:
    if (ctx->pc == 0x368D68u) {
        ctx->pc = 0x368D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D64u;
        // 0x368d68: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D6Cu;
        goto label_368d6c;
    }
    ctx->pc = 0x368D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368D6Cu);
        ctx->pc = 0x368D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D64u;
        // 0x368d68: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368D64u, 0x368D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368D6Cu;
label_368d6c:
    // 0x368d6c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x368d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_368d70:
    // 0x368d70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x368d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368d74:
    // 0x368d74: 0xc0d99d2  jal         func_366748
label_368d78:
    if (ctx->pc == 0x368D78u) {
        ctx->pc = 0x368D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D74u;
        // 0x368d78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D7Cu;
        goto label_368d7c;
    }
    ctx->pc = 0x368D74u;
    SET_GPR_U32(ctx, 31, 0x368D7Cu);
    ctx->pc = 0x368D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D74u;
    // 0x368d78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366748u, 0x368D74u, 0x368D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D7Cu;
label_368d7c:
    // 0x368d7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x368d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368d80:
    // 0x368d80: 0xc117a4c  jal         func_45E930
label_368d84:
    if (ctx->pc == 0x368D84u) {
        ctx->pc = 0x368D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D80u;
        // 0x368d84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D88u;
        goto label_368d88;
    }
    ctx->pc = 0x368D80u;
    SET_GPR_U32(ctx, 31, 0x368D88u);
    ctx->pc = 0x368D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D80u;
    // 0x368d84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x368D80u, 0x368D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D88u;
label_368d88:
    // 0x368d88: 0xc1197a2  jal         func_465E88
label_368d8c:
    if (ctx->pc == 0x368D8Cu) {
        ctx->pc = 0x368D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D88u;
        // 0x368d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D90u;
        goto label_368d90;
    }
    ctx->pc = 0x368D88u;
    SET_GPR_U32(ctx, 31, 0x368D90u);
    ctx->pc = 0x368D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D88u;
    // 0x368d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x368D88u, 0x368D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D90u;
label_368d90:
    // 0x368d90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x368d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368d94:
    // 0x368d94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368d98:
    // 0x368d98: 0xc11608c  jal         func_458230
label_368d9c:
    if (ctx->pc == 0x368D9Cu) {
        ctx->pc = 0x368D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D98u;
        // 0x368d9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368DA0u;
        goto label_368da0;
    }
    ctx->pc = 0x368D98u;
    SET_GPR_U32(ctx, 31, 0x368DA0u);
    ctx->pc = 0x368D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D98u;
    // 0x368d9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x368D98u, 0x368DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368DA0u;
label_368da0:
    // 0x368da0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x368da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368da4:
    // 0x368da4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x368da4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_368da8:
    // 0x368da8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x368da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_368dac:
    // 0x368dac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x368dacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_368db0:
    // 0x368db0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x368db0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_368db4:
    // 0x368db4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x368db4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368db8:
    // 0x368db8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x368db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_368dbc:
    // 0x368dbc: 0x3e00008  jr          $ra
label_368dc0:
    if (ctx->pc == 0x368DC0u) {
        ctx->pc = 0x368DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DBCu;
        // 0x368dc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368DC4u;
        goto label_368dc4;
    }
    ctx->pc = 0x368DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DBCu;
        // 0x368dc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368DC4u;
label_368dc4:
    // 0x368dc4: 0x0  nop
    ctx->pc = 0x368dc4u;
    // NOP
label_368dc8:
    // 0x368dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x368dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_368dcc:
    // 0x368dcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368dd0:
    // 0x368dd0: 0xc0da52c  jal         func_3694B0
label_368dd4:
    if (ctx->pc == 0x368DD4u) {
        ctx->pc = 0x368DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DD0u;
        // 0x368dd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368DD8u;
        goto label_368dd8;
    }
    ctx->pc = 0x368DD0u;
    SET_GPR_U32(ctx, 31, 0x368DD8u);
    ctx->pc = 0x368DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368DD0u;
    // 0x368dd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x368DD0u, 0x368DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368DD8u;
label_368dd8:
    // 0x368dd8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_368ddc:
    if (ctx->pc == 0x368DDCu) {
        ctx->pc = 0x368DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DD8u;
        // 0x368ddc: 0x9046013a  lbu         $a2, 0x13A($v0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 314)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368DE0u;
        goto label_368de0;
    }
    ctx->pc = 0x368DD8u;
    {
        const bool branch_taken_0x368dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x368dd8) {
            ctx->pc = 0x368DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368DD8u;
            // 0x368ddc: 0x9046013a  lbu         $a2, 0x13A($v0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 314)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368DE8u;
            goto label_368de8;
        }
    }
    ctx->pc = 0x368DE0u;
label_368de0:
    // 0x368de0: 0x10000005  b           . + 4 + (0x5 << 2)
label_368de4:
    if (ctx->pc == 0x368DE4u) {
        ctx->pc = 0x368DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DE0u;
        // 0x368de4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368DE8u;
        goto label_368de8;
    }
    ctx->pc = 0x368DE0u;
    {
        const bool branch_taken_0x368de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DE0u;
        // 0x368de4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368de0) {
            ctx->pc = 0x368DF8u;
            goto label_368df8;
        }
    }
    ctx->pc = 0x368DE8u;
label_368de8:
    // 0x368de8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x368de8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368dec:
    // 0x368dec: 0x90440138  lbu         $a0, 0x138($v0)
    ctx->pc = 0x368decu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 312)));
label_368df0:
    // 0x368df0: 0xc0dbdfe  jal         func_36F7F8
label_368df4:
    if (ctx->pc == 0x368DF4u) {
        ctx->pc = 0x368DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DF0u;
        // 0x368df4: 0x90450139  lbu         $a1, 0x139($v0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 313)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368DF8u;
        goto label_368df8;
    }
    ctx->pc = 0x368DF0u;
    SET_GPR_U32(ctx, 31, 0x368DF8u);
    ctx->pc = 0x368DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368DF0u;
    // 0x368df4: 0x90450139  lbu         $a1, 0x139($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 313)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F7F8u, 0x368DF0u, 0x368DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368DF8u;
label_368df8:
    // 0x368df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368dfc:
    // 0x368dfc: 0x3e00008  jr          $ra
label_368e00:
    if (ctx->pc == 0x368E00u) {
        ctx->pc = 0x368E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DFCu;
        // 0x368e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368E04u;
        goto label_368e04;
    }
    ctx->pc = 0x368DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DFCu;
        // 0x368e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368E04u;
label_368e04:
    // 0x368e04: 0x0  nop
    ctx->pc = 0x368e04u;
    // NOP
label_368e08:
    // 0x368e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x368e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_368e0c:
    // 0x368e0c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368e10:
    // 0x368e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368e14:
    // 0x368e14: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368e18:
    // 0x368e18: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x368e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368e1c:
    // 0x368e1c: 0xc0dab84  jal         func_36AE10
label_368e20:
    if (ctx->pc == 0x368E20u) {
        ctx->pc = 0x368E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E1Cu;
        // 0x368e20: 0x8ca40028  lw          $a0, 0x28($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368E24u;
        goto label_368e24;
    }
    ctx->pc = 0x368E1Cu;
    SET_GPR_U32(ctx, 31, 0x368E24u);
    ctx->pc = 0x368E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368E1Cu;
    // 0x368e20: 0x8ca40028  lw          $a0, 0x28($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36AE10u, 0x368E1Cu, 0x368E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368E24u;
label_368e24:
    // 0x368e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368e28:
    // 0x368e28: 0x3e00008  jr          $ra
label_368e2c:
    if (ctx->pc == 0x368E2Cu) {
        ctx->pc = 0x368E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E28u;
        // 0x368e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368E30u;
        goto label_368e30;
    }
    ctx->pc = 0x368E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E28u;
        // 0x368e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368E30u;
label_368e30:
    // 0x368e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x368e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_368e34:
    // 0x368e34: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368e38:
    // 0x368e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368e3c:
    // 0x368e3c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368e40:
    // 0x368e40: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x368e40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368e44:
    // 0x368e44: 0xc0dabb6  jal         func_36AED8
label_368e48:
    if (ctx->pc == 0x368E48u) {
        ctx->pc = 0x368E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E44u;
        // 0x368e48: 0x8cc40028  lw          $a0, 0x28($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368E4Cu;
        goto label_368e4c;
    }
    ctx->pc = 0x368E44u;
    SET_GPR_U32(ctx, 31, 0x368E4Cu);
    ctx->pc = 0x368E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368E44u;
    // 0x368e48: 0x8cc40028  lw          $a0, 0x28($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36AED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36AED8u, 0x368E44u, 0x368E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368E4Cu;
label_368e4c:
    // 0x368e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368e50:
    // 0x368e50: 0x3e00008  jr          $ra
label_368e54:
    if (ctx->pc == 0x368E54u) {
        ctx->pc = 0x368E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E50u;
        // 0x368e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368E58u;
        goto label_368e58;
    }
    ctx->pc = 0x368E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E50u;
        // 0x368e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368E58u;
label_368e58:
    // 0x368e58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x368e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_368e5c:
    // 0x368e5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x368e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_368e60:
    // 0x368e60: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x368e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_368e64:
    // 0x368e64: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x368e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_368e68:
    // 0x368e68: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x368e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_368e6c:
    // 0x368e6c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x368e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_368e70:
    // 0x368e70: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x368e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_368e74:
    // 0x368e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368e78:
    // 0x368e78: 0xc0da570  jal         func_3695C0
label_368e7c:
    if (ctx->pc == 0x368E7Cu) {
        ctx->pc = 0x368E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E78u;
        // 0x368e7c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368E80u;
        goto label_368e80;
    }
    ctx->pc = 0x368E78u;
    SET_GPR_U32(ctx, 31, 0x368E80u);
    ctx->pc = 0x368E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368E78u;
    // 0x368e7c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x368E78u, 0x368E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368E80u;
label_368e80:
    // 0x368e80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x368e80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368e84:
    // 0x368e84: 0x1260001b  beqz        $s3, . + 4 + (0x1B << 2)
label_368e88:
    if (ctx->pc == 0x368E88u) {
        ctx->pc = 0x368E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E84u;
        // 0x368e88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368E8Cu;
        goto label_368e8c;
    }
    ctx->pc = 0x368E84u;
    {
        const bool branch_taken_0x368e84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x368E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E84u;
        // 0x368e88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368e84) {
            ctx->pc = 0x368EF4u;
            goto label_368ef4;
        }
    }
    ctx->pc = 0x368E8Cu;
label_368e8c:
    // 0x368e8c: 0xc0fa71e  jal         func_3E9C78
label_368e90:
    if (ctx->pc == 0x368E90u) {
        ctx->pc = 0x368E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E8Cu;
        // 0x368e90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368E94u;
        goto label_368e94;
    }
    ctx->pc = 0x368E8Cu;
    SET_GPR_U32(ctx, 31, 0x368E94u);
    ctx->pc = 0x368E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368E8Cu;
    // 0x368e90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9C78u, 0x368E8Cu, 0x368E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368E94u;
label_368e94:
    // 0x368e94: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x368e94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368e98:
    // 0x368e98: 0x1a800016  blez        $s4, . + 4 + (0x16 << 2)
label_368e9c:
    if (ctx->pc == 0x368E9Cu) {
        ctx->pc = 0x368E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E98u;
        // 0x368e9c: 0x3c127265  lui         $s2, 0x7265 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)29285 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368EA0u;
        goto label_368ea0;
    }
    ctx->pc = 0x368E98u;
    {
        const bool branch_taken_0x368e98 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x368E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E98u;
        // 0x368e9c: 0x3c127265  lui         $s2, 0x7265 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)29285 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368e98) {
            ctx->pc = 0x368EF4u;
            goto label_368ef4;
        }
    }
    ctx->pc = 0x368EA0u;
label_368ea0:
    // 0x368ea0: 0x3c117866  lui         $s1, 0x7866
    ctx->pc = 0x368ea0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)30822 << 16));
label_368ea4:
    // 0x368ea4: 0x36526372  ori         $s2, $s2, 0x6372
    ctx->pc = 0x368ea4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)25458);
label_368ea8:
    // 0x368ea8: 0x3631676d  ori         $s1, $s1, 0x676D
    ctx->pc = 0x368ea8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)26477);
label_368eac:
    // 0x368eac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x368eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_368eb0:
    // 0x368eb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x368eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368eb4:
    // 0x368eb4: 0xc0fa674  jal         func_3E99D0
label_368eb8:
    if (ctx->pc == 0x368EB8u) {
        ctx->pc = 0x368EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EB4u;
        // 0x368eb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368EBCu;
        goto label_368ebc;
    }
    ctx->pc = 0x368EB4u;
    SET_GPR_U32(ctx, 31, 0x368EBCu);
    ctx->pc = 0x368EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368EB4u;
    // 0x368eb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E99D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E99D0u, 0x368EB4u, 0x368EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368EBCu;
label_368ebc:
    // 0x368ebc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_368ec0:
    if (ctx->pc == 0x368EC0u) {
        ctx->pc = 0x368EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EBCu;
        // 0x368ec0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368EC4u;
        goto label_368ec4;
    }
    ctx->pc = 0x368EBCu;
    {
        const bool branch_taken_0x368ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368ebc) {
            ctx->pc = 0x368EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368EBCu;
            // 0x368ec0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368EE0u;
            goto label_368ee0;
        }
    }
    ctx->pc = 0x368EC4u;
label_368ec4:
    // 0x368ec4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x368ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_368ec8:
    // 0x368ec8: 0x10520003  beq         $v0, $s2, . + 4 + (0x3 << 2)
label_368ecc:
    if (ctx->pc == 0x368ECCu) {
        ctx->pc = 0x368ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EC8u;
        // 0x368ecc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368ED0u;
        goto label_368ed0;
    }
    ctx->pc = 0x368EC8u;
    {
        const bool branch_taken_0x368ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x368ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EC8u;
        // 0x368ecc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368ec8) {
            ctx->pc = 0x368ED8u;
            goto label_368ed8;
        }
    }
    ctx->pc = 0x368ED0u;
label_368ed0:
    // 0x368ed0: 0x54510003  bnel        $v0, $s1, . + 4 + (0x3 << 2)
label_368ed4:
    if (ctx->pc == 0x368ED4u) {
        ctx->pc = 0x368ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368ED0u;
        // 0x368ed4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368ED8u;
        goto label_368ed8;
    }
    ctx->pc = 0x368ED0u;
    {
        const bool branch_taken_0x368ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x368ed0) {
            ctx->pc = 0x368ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368ED0u;
            // 0x368ed4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368EE0u;
            goto label_368ee0;
        }
    }
    ctx->pc = 0x368ED8u;
label_368ed8:
    // 0x368ed8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x368ed8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_368edc:
    // 0x368edc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x368edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_368ee0:
    // 0x368ee0: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x368ee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_368ee4:
    // 0x368ee4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_368ee8:
    if (ctx->pc == 0x368EE8u) {
        ctx->pc = 0x368EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EE4u;
        // 0x368ee8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368EECu;
        goto label_368eec;
    }
    ctx->pc = 0x368EE4u;
    {
        const bool branch_taken_0x368ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EE4u;
        // 0x368ee8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368ee4) {
            ctx->pc = 0x368EF8u;
            goto label_368ef8;
        }
    }
    ctx->pc = 0x368EECu;
label_368eec:
    // 0x368eec: 0x12a0fff0  beqz        $s5, . + 4 + (-0x10 << 2)
label_368ef0:
    if (ctx->pc == 0x368EF0u) {
        ctx->pc = 0x368EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EECu;
        // 0x368ef0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368EF4u;
        goto label_368ef4;
    }
    ctx->pc = 0x368EECu;
    {
        const bool branch_taken_0x368eec = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x368EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EECu;
        // 0x368ef0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368eec) {
            ctx->pc = 0x368EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_368eb0;
        }
    }
    ctx->pc = 0x368EF4u;
label_368ef4:
    // 0x368ef4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x368ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_368ef8:
    // 0x368ef8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x368ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_368efc:
    // 0x368efc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x368efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_368f00:
    // 0x368f00: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x368f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_368f04:
    // 0x368f04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x368f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368f08:
    // 0x368f08: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x368f08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368f0c:
    // 0x368f0c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x368f0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368f10:
    // 0x368f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368f14:
    // 0x368f14: 0x3e00008  jr          $ra
label_368f18:
    if (ctx->pc == 0x368F18u) {
        ctx->pc = 0x368F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F14u;
        // 0x368f18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368F1Cu;
        goto label_368f1c;
    }
    ctx->pc = 0x368F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F14u;
        // 0x368f18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368F1Cu;
label_368f1c:
    // 0x368f1c: 0x0  nop
    ctx->pc = 0x368f1cu;
    // NOP
label_368f20:
    // 0x368f20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x368f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_368f24:
    // 0x368f24: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x368f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_368f28:
    // 0x368f28: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x368f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_368f2c:
    // 0x368f2c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x368f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_368f30:
    // 0x368f30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x368f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_368f34:
    // 0x368f34: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x368f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_368f38:
    // 0x368f38: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x368f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_368f3c:
    // 0x368f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368f40:
    // 0x368f40: 0xc0da570  jal         func_3695C0
label_368f44:
    if (ctx->pc == 0x368F44u) {
        ctx->pc = 0x368F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F40u;
        // 0x368f44: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368F48u;
        goto label_368f48;
    }
    ctx->pc = 0x368F40u;
    SET_GPR_U32(ctx, 31, 0x368F48u);
    ctx->pc = 0x368F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368F40u;
    // 0x368f44: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x368F40u, 0x368F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368F48u;
label_368f48:
    // 0x368f48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x368f48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368f4c:
    // 0x368f4c: 0x1260001b  beqz        $s3, . + 4 + (0x1B << 2)
label_368f50:
    if (ctx->pc == 0x368F50u) {
        ctx->pc = 0x368F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F4Cu;
        // 0x368f50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368F54u;
        goto label_368f54;
    }
    ctx->pc = 0x368F4Cu;
    {
        const bool branch_taken_0x368f4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x368F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F4Cu;
        // 0x368f50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368f4c) {
            ctx->pc = 0x368FBCu;
            goto label_368fbc;
        }
    }
    ctx->pc = 0x368F54u;
label_368f54:
    // 0x368f54: 0xc0fa71e  jal         func_3E9C78
label_368f58:
    if (ctx->pc == 0x368F58u) {
        ctx->pc = 0x368F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F54u;
        // 0x368f58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368F5Cu;
        goto label_368f5c;
    }
    ctx->pc = 0x368F54u;
    SET_GPR_U32(ctx, 31, 0x368F5Cu);
    ctx->pc = 0x368F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368F54u;
    // 0x368f58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9C78u, 0x368F54u, 0x368F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368F5Cu;
label_368f5c:
    // 0x368f5c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x368f5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368f60:
    // 0x368f60: 0x1a800016  blez        $s4, . + 4 + (0x16 << 2)
label_368f64:
    if (ctx->pc == 0x368F64u) {
        ctx->pc = 0x368F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F60u;
        // 0x368f64: 0x3c126368  lui         $s2, 0x6368 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)25448 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368F68u;
        goto label_368f68;
    }
    ctx->pc = 0x368F60u;
    {
        const bool branch_taken_0x368f60 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x368F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F60u;
        // 0x368f64: 0x3c126368  lui         $s2, 0x6368 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)25448 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368f60) {
            ctx->pc = 0x368FBCu;
            goto label_368fbc;
        }
    }
    ctx->pc = 0x368F68u;
label_368f68:
    // 0x368f68: 0x3c116164  lui         $s1, 0x6164
    ctx->pc = 0x368f68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24932 << 16));
label_368f6c:
    // 0x368f6c: 0x36526174  ori         $s2, $s2, 0x6174
    ctx->pc = 0x368f6cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)24948);
label_368f70:
    // 0x368f70: 0x36316d6e  ori         $s1, $s1, 0x6D6E
    ctx->pc = 0x368f70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)28014);
label_368f74:
    // 0x368f74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x368f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_368f78:
    // 0x368f78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x368f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368f7c:
    // 0x368f7c: 0xc0fa674  jal         func_3E99D0
label_368f80:
    if (ctx->pc == 0x368F80u) {
        ctx->pc = 0x368F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F7Cu;
        // 0x368f80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368F84u;
        goto label_368f84;
    }
    ctx->pc = 0x368F7Cu;
    SET_GPR_U32(ctx, 31, 0x368F84u);
    ctx->pc = 0x368F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368F7Cu;
    // 0x368f80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E99D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E99D0u, 0x368F7Cu, 0x368F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368F84u;
label_368f84:
    // 0x368f84: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_368f88:
    if (ctx->pc == 0x368F88u) {
        ctx->pc = 0x368F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F84u;
        // 0x368f88: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368F8Cu;
        goto label_368f8c;
    }
    ctx->pc = 0x368F84u;
    {
        const bool branch_taken_0x368f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368f84) {
            ctx->pc = 0x368F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368F84u;
            // 0x368f88: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368FA8u;
            goto label_368fa8;
        }
    }
    ctx->pc = 0x368F8Cu;
label_368f8c:
    // 0x368f8c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x368f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_368f90:
    // 0x368f90: 0x10520003  beq         $v0, $s2, . + 4 + (0x3 << 2)
label_368f94:
    if (ctx->pc == 0x368F94u) {
        ctx->pc = 0x368F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F90u;
        // 0x368f94: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368F98u;
        goto label_368f98;
    }
    ctx->pc = 0x368F90u;
    {
        const bool branch_taken_0x368f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x368F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F90u;
        // 0x368f94: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368f90) {
            ctx->pc = 0x368FA0u;
            goto label_368fa0;
        }
    }
    ctx->pc = 0x368F98u;
label_368f98:
    // 0x368f98: 0x54510003  bnel        $v0, $s1, . + 4 + (0x3 << 2)
label_368f9c:
    if (ctx->pc == 0x368F9Cu) {
        ctx->pc = 0x368F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F98u;
        // 0x368f9c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368FA0u;
        goto label_368fa0;
    }
    ctx->pc = 0x368F98u;
    {
        const bool branch_taken_0x368f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x368f98) {
            ctx->pc = 0x368F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368F98u;
            // 0x368f9c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368FA8u;
            goto label_368fa8;
        }
    }
    ctx->pc = 0x368FA0u;
label_368fa0:
    // 0x368fa0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x368fa0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_368fa4:
    // 0x368fa4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x368fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_368fa8:
    // 0x368fa8: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x368fa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_368fac:
    // 0x368fac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_368fb0:
    if (ctx->pc == 0x368FB0u) {
        ctx->pc = 0x368FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FACu;
        // 0x368fb0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368FB4u;
        goto label_368fb4;
    }
    ctx->pc = 0x368FACu;
    {
        const bool branch_taken_0x368fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FACu;
        // 0x368fb0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368fac) {
            ctx->pc = 0x368FC0u;
            goto label_368fc0;
        }
    }
    ctx->pc = 0x368FB4u;
label_368fb4:
    // 0x368fb4: 0x12a0fff0  beqz        $s5, . + 4 + (-0x10 << 2)
label_368fb8:
    if (ctx->pc == 0x368FB8u) {
        ctx->pc = 0x368FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FB4u;
        // 0x368fb8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368FBCu;
        goto label_368fbc;
    }
    ctx->pc = 0x368FB4u;
    {
        const bool branch_taken_0x368fb4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x368FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FB4u;
        // 0x368fb8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368fb4) {
            ctx->pc = 0x368F78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_368f78;
        }
    }
    ctx->pc = 0x368FBCu;
label_368fbc:
    // 0x368fbc: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x368fbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_368fc0:
    // 0x368fc0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x368fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_368fc4:
    // 0x368fc4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x368fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_368fc8:
    // 0x368fc8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x368fc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_368fcc:
    // 0x368fcc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x368fccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368fd0:
    // 0x368fd0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x368fd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368fd4:
    // 0x368fd4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x368fd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368fd8:
    // 0x368fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368fdc:
    // 0x368fdc: 0x3e00008  jr          $ra
label_368fe0:
    if (ctx->pc == 0x368FE0u) {
        ctx->pc = 0x368FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FDCu;
        // 0x368fe0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368FE4u;
        goto label_368fe4;
    }
    ctx->pc = 0x368FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FDCu;
        // 0x368fe0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368FE4u;
label_368fe4:
    // 0x368fe4: 0x0  nop
    ctx->pc = 0x368fe4u;
    // NOP
label_368fe8:
    // 0x368fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x368fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_368fec:
    // 0x368fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368ff0:
    // 0x368ff0: 0xc0da570  jal         func_3695C0
label_368ff4:
    if (ctx->pc == 0x368FF4u) {
        ctx->pc = 0x368FF8u;
        goto label_368ff8;
    }
    ctx->pc = 0x368FF0u;
    SET_GPR_U32(ctx, 31, 0x368FF8u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x368FF0u, 0x368FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368FF8u;
label_368ff8:
    // 0x368ff8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_368ffc:
    if (ctx->pc == 0x368FFCu) {
        ctx->pc = 0x368FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FF8u;
        // 0x368ffc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369000u;
        goto label_369000;
    }
    ctx->pc = 0x368FF8u;
    {
        const bool branch_taken_0x368ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FF8u;
        // 0x368ffc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368ff8) {
            ctx->pc = 0x369014u;
            goto label_369014;
        }
    }
    ctx->pc = 0x369000u;
label_369000:
    // 0x369000: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x369000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369004:
    // 0x369004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x369004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369008:
    // 0x369008: 0xc0fa674  jal         func_3E99D0
label_36900c:
    if (ctx->pc == 0x36900Cu) {
        ctx->pc = 0x36900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369008u;
        // 0x36900c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369010u;
        goto label_369010;
    }
    ctx->pc = 0x369008u;
    SET_GPR_U32(ctx, 31, 0x369010u);
    ctx->pc = 0x36900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369008u;
    // 0x36900c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E99D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E99D0u, 0x369008u, 0x369010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369010u;
label_369010:
    // 0x369010: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x369010u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_369014:
    // 0x369014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369018:
    // 0x369018: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x369018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_36901c:
    // 0x36901c: 0x3e00008  jr          $ra
label_369020:
    if (ctx->pc == 0x369020u) {
        ctx->pc = 0x369020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36901Cu;
        // 0x369020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369024u;
        goto label_369024;
    }
    ctx->pc = 0x36901Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36901Cu;
        // 0x369020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36901Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369024u;
label_369024:
    // 0x369024: 0x0  nop
    ctx->pc = 0x369024u;
    // NOP
label_369028:
    // 0x369028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x369028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36902c:
    // 0x36902c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36902cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_369030:
    // 0x369030: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x369030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_369034:
    // 0x369034: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x369034u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
label_369038:
    // 0x369038: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x369038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36903c:
    // 0x36903c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36903cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369040:
    // 0x369040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369044:
    // 0x369044: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x369044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_369048:
    // 0x369048: 0x34c66d65  ori         $a2, $a2, 0x6D65
    ctx->pc = 0x369048u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
label_36904c:
    // 0x36904c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36904cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369050:
    // 0x369050: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x369050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_369054:
    // 0x369054: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x369054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_369058:
    // 0x369058: 0xc0d441c  jal         func_351070
label_36905c:
    if (ctx->pc == 0x36905Cu) {
        ctx->pc = 0x36905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369058u;
        // 0x36905c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369060u;
        goto label_369060;
    }
    ctx->pc = 0x369058u;
    SET_GPR_U32(ctx, 31, 0x369060u);
    ctx->pc = 0x36905Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369058u;
    // 0x36905c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x369058u, 0x369060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369060u;
label_369060:
    // 0x369060: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x369060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_369064:
    // 0x369064: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x369064u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_369068:
    // 0x369068: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
label_36906c:
    if (ctx->pc == 0x36906Cu) {
        ctx->pc = 0x36906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369068u;
        // 0x36906c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369070u;
        goto label_369070;
    }
    ctx->pc = 0x369068u;
    {
        const bool branch_taken_0x369068 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x369068) {
            ctx->pc = 0x36906Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369068u;
            // 0x36906c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369090u;
            goto label_369090;
        }
    }
    ctx->pc = 0x369070u;
label_369070:
    // 0x369070: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x369070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369074:
    // 0x369074: 0x84640200  lh          $a0, 0x200($v1)
    ctx->pc = 0x369074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 512)));
label_369078:
    // 0x369078: 0x8c620204  lw          $v0, 0x204($v1)
    ctx->pc = 0x369078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
label_36907c:
    // 0x36907c: 0x40f809  jalr        $v0
label_369080:
    if (ctx->pc == 0x369080u) {
        ctx->pc = 0x369080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36907Cu;
        // 0x369080: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369084u;
        goto label_369084;
    }
    ctx->pc = 0x36907Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369084u);
        ctx->pc = 0x369080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36907Cu;
        // 0x369080: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36907Cu, 0x369084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369084u;
label_369084:
    // 0x369084: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_369088:
    if (ctx->pc == 0x369088u) {
        ctx->pc = 0x369088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369084u;
        // 0x369088: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36908Cu;
        goto label_36908c;
    }
    ctx->pc = 0x369084u;
    {
        const bool branch_taken_0x369084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x369088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369084u;
        // 0x369088: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369084) {
            ctx->pc = 0x369094u;
            goto label_369094;
        }
    }
    ctx->pc = 0x36908Cu;
label_36908c:
    // 0x36908c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x36908cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_369090:
    // 0x369090: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x369090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_369094:
    // 0x369094: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x369094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_369098:
    // 0x369098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x369098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36909c:
    // 0x36909c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36909cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3690a0:
    // 0x3690a0: 0x3e00008  jr          $ra
label_3690a4:
    if (ctx->pc == 0x3690A4u) {
        ctx->pc = 0x3690A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3690A0u;
        // 0x3690a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3690A8u;
        goto label_3690a8;
    }
    ctx->pc = 0x3690A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3690A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3690A0u;
        // 0x3690a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3690A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3690A8u;
label_3690a8:
    // 0x3690a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3690a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3690ac:
    // 0x3690ac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3690acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3690b0:
    // 0x3690b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3690b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3690b4:
    // 0x3690b4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3690b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3690b8:
    // 0x3690b8: 0x3c06766f  lui         $a2, 0x766F
    ctx->pc = 0x3690b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30319 << 16));
label_3690bc:
    // 0x3690bc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3690bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3690c0:
    // 0x3690c0: 0x34c66970  ori         $a2, $a2, 0x6970
    ctx->pc = 0x3690c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26992);
label_3690c4:
    // 0x3690c4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3690c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3690c8:
    // 0x3690c8: 0xc0d441c  jal         func_351070
label_3690cc:
    if (ctx->pc == 0x3690CCu) {
        ctx->pc = 0x3690CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3690C8u;
        // 0x3690cc: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3690D0u;
        goto label_3690d0;
    }
    ctx->pc = 0x3690C8u;
    SET_GPR_U32(ctx, 31, 0x3690D0u);
    ctx->pc = 0x3690CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3690C8u;
    // 0x3690cc: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x3690C8u, 0x3690D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3690D0u;
label_3690d0:
    // 0x3690d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3690d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3690d4:
    // 0x3690d4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3690d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3690d8:
    // 0x3690d8: 0x3e00008  jr          $ra
label_3690dc:
    if (ctx->pc == 0x3690DCu) {
        ctx->pc = 0x3690DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3690D8u;
        // 0x3690dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3690E0u;
        goto label_3690e0;
    }
    ctx->pc = 0x3690D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3690DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3690D8u;
        // 0x3690dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3690D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3690E0u;
label_3690e0:
    // 0x3690e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3690e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3690e4:
    // 0x3690e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3690e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3690e8:
    // 0x3690e8: 0xc0da570  jal         func_3695C0
label_3690ec:
    if (ctx->pc == 0x3690ECu) {
        ctx->pc = 0x3690F0u;
        goto label_3690f0;
    }
    ctx->pc = 0x3690E8u;
    SET_GPR_U32(ctx, 31, 0x3690F0u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x3690E8u, 0x3690F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3690F0u;
label_3690f0:
    // 0x3690f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3690f4:
    if (ctx->pc == 0x3690F4u) {
        ctx->pc = 0x3690F8u;
        goto label_3690f8;
    }
    ctx->pc = 0x3690F0u;
    {
        const bool branch_taken_0x3690f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3690f0) {
            ctx->pc = 0x369100u;
            goto label_369100;
        }
    }
    ctx->pc = 0x3690F8u;
label_3690f8:
    // 0x3690f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3690fc:
    if (ctx->pc == 0x3690FCu) {
        ctx->pc = 0x3690FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3690F8u;
        // 0x3690fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369100u;
        goto label_369100;
    }
    ctx->pc = 0x3690F8u;
    {
        const bool branch_taken_0x3690f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3690FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3690F8u;
        // 0x3690fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3690f8) {
            ctx->pc = 0x36910Cu;
            goto label_36910c;
        }
    }
    ctx->pc = 0x369100u;
label_369100:
    // 0x369100: 0xc0fa5c2  jal         func_3E9708
label_369104:
    if (ctx->pc == 0x369104u) {
        ctx->pc = 0x369104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369100u;
        // 0x369104: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369108u;
        goto label_369108;
    }
    ctx->pc = 0x369100u;
    SET_GPR_U32(ctx, 31, 0x369108u);
    ctx->pc = 0x369104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369100u;
    // 0x369104: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9708u, 0x369100u, 0x369108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369108u;
label_369108:
    // 0x369108: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x369108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_36910c:
    // 0x36910c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36910cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369110:
    // 0x369110: 0x3e00008  jr          $ra
label_369114:
    if (ctx->pc == 0x369114u) {
        ctx->pc = 0x369114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369110u;
        // 0x369114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369118u;
        goto label_369118;
    }
    ctx->pc = 0x369110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369110u;
        // 0x369114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369118u;
label_369118:
    // 0x369118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x369118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36911c:
    // 0x36911c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36911cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_369120:
    // 0x369120: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x369120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_369124:
    // 0x369124: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x369124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
label_369128:
    // 0x369128: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x369128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36912c:
    // 0x36912c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36912cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369130:
    // 0x369130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369134:
    // 0x369134: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x369134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_369138:
    // 0x369138: 0x34c66d65  ori         $a2, $a2, 0x6D65
    ctx->pc = 0x369138u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
label_36913c:
    // 0x36913c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36913cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369140:
    // 0x369140: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x369140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_369144:
    // 0x369144: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x369144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_369148:
    // 0x369148: 0xc0d4430  jal         func_3510C0
label_36914c:
    if (ctx->pc == 0x36914Cu) {
        ctx->pc = 0x36914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369148u;
        // 0x36914c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369150u;
        goto label_369150;
    }
    ctx->pc = 0x369148u;
    SET_GPR_U32(ctx, 31, 0x369150u);
    ctx->pc = 0x36914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369148u;
    // 0x36914c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x369148u, 0x369150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369150u;
label_369150:
    // 0x369150: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x369150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_369154:
    // 0x369154: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x369154u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_369158:
    // 0x369158: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
label_36915c:
    if (ctx->pc == 0x36915Cu) {
        ctx->pc = 0x36915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369158u;
        // 0x36915c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369160u;
        goto label_369160;
    }
    ctx->pc = 0x369158u;
    {
        const bool branch_taken_0x369158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x369158) {
            ctx->pc = 0x36915Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369158u;
            // 0x36915c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369180u;
            goto label_369180;
        }
    }
    ctx->pc = 0x369160u;
label_369160:
    // 0x369160: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x369160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369164:
    // 0x369164: 0x84640228  lh          $a0, 0x228($v1)
    ctx->pc = 0x369164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 552)));
label_369168:
    // 0x369168: 0x8c62022c  lw          $v0, 0x22C($v1)
    ctx->pc = 0x369168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 556)));
label_36916c:
    // 0x36916c: 0x40f809  jalr        $v0
label_369170:
    if (ctx->pc == 0x369170u) {
        ctx->pc = 0x369170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36916Cu;
        // 0x369170: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369174u;
        goto label_369174;
    }
    ctx->pc = 0x36916Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369174u);
        ctx->pc = 0x369170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36916Cu;
        // 0x369170: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36916Cu, 0x369174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369174u;
label_369174:
    // 0x369174: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_369178:
    if (ctx->pc == 0x369178u) {
        ctx->pc = 0x369178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369174u;
        // 0x369178: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36917Cu;
        goto label_36917c;
    }
    ctx->pc = 0x369174u;
    {
        const bool branch_taken_0x369174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x369178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369174u;
        // 0x369178: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369174) {
            ctx->pc = 0x369184u;
            goto label_369184;
        }
    }
    ctx->pc = 0x36917Cu;
label_36917c:
    // 0x36917c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x36917cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_369180:
    // 0x369180: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x369180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_369184:
    // 0x369184: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x369184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_369188:
    // 0x369188: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x369188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36918c:
    // 0x36918c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36918cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369190:
    // 0x369190: 0x3e00008  jr          $ra
label_369194:
    if (ctx->pc == 0x369194u) {
        ctx->pc = 0x369194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369190u;
        // 0x369194: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369198u;
        goto label_369198;
    }
    ctx->pc = 0x369190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369190u;
        // 0x369194: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369198u;
label_369198:
    // 0x369198: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x369198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36919c:
    // 0x36919c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36919cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3691a0:
    // 0x3691a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3691a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3691a4:
    // 0x3691a4: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x3691a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_3691a8:
    // 0x3691a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3691a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3691ac:
    // 0x3691ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3691acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3691b0:
    // 0x3691b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3691b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3691b4:
    // 0x3691b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3691b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3691b8:
    // 0x3691b8: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3691b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_3691bc:
    // 0x3691bc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3691bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3691c0:
    // 0x3691c0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3691c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3691c4:
    // 0x3691c4: 0xc0d47c4  jal         func_351F10
label_3691c8:
    if (ctx->pc == 0x3691C8u) {
        ctx->pc = 0x3691C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691C4u;
        // 0x3691c8: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3691CCu;
        goto label_3691cc;
    }
    ctx->pc = 0x3691C4u;
    SET_GPR_U32(ctx, 31, 0x3691CCu);
    ctx->pc = 0x3691C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3691C4u;
    // 0x3691c8: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351F10u, 0x3691C4u, 0x3691CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3691CCu;
label_3691cc:
    // 0x3691cc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_3691d0:
    if (ctx->pc == 0x3691D0u) {
        ctx->pc = 0x3691D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691CCu;
        // 0x3691d0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3691D4u;
        goto label_3691d4;
    }
    ctx->pc = 0x3691CCu;
    {
        const bool branch_taken_0x3691cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3691cc) {
            ctx->pc = 0x3691D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3691CCu;
            // 0x3691d0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3691F4u;
            goto label_3691f4;
        }
    }
    ctx->pc = 0x3691D4u;
label_3691d4:
    // 0x3691d4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3691d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3691d8:
    // 0x3691d8: 0x84640228  lh          $a0, 0x228($v1)
    ctx->pc = 0x3691d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 552)));
label_3691dc:
    // 0x3691dc: 0x8c62022c  lw          $v0, 0x22C($v1)
    ctx->pc = 0x3691dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 556)));
label_3691e0:
    // 0x3691e0: 0x40f809  jalr        $v0
label_3691e4:
    if (ctx->pc == 0x3691E4u) {
        ctx->pc = 0x3691E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691E0u;
        // 0x3691e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3691E8u;
        goto label_3691e8;
    }
    ctx->pc = 0x3691E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3691E8u);
        ctx->pc = 0x3691E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691E0u;
        // 0x3691e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3691E0u, 0x3691E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3691E8u;
label_3691e8:
    // 0x3691e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3691ec:
    if (ctx->pc == 0x3691ECu) {
        ctx->pc = 0x3691ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691E8u;
        // 0x3691ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3691F0u;
        goto label_3691f0;
    }
    ctx->pc = 0x3691E8u;
    {
        const bool branch_taken_0x3691e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3691ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691E8u;
        // 0x3691ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3691e8) {
            ctx->pc = 0x3691F8u;
            goto label_3691f8;
        }
    }
    ctx->pc = 0x3691F0u;
label_3691f0:
    // 0x3691f0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3691f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3691f4:
    // 0x3691f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3691f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3691f8:
    // 0x3691f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3691f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3691fc:
    // 0x3691fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3691fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_369200:
    // 0x369200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369204:
    // 0x369204: 0x3e00008  jr          $ra
label_369208:
    if (ctx->pc == 0x369208u) {
        ctx->pc = 0x369208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369204u;
        // 0x369208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36920Cu;
        goto label_36920c;
    }
    ctx->pc = 0x369204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369204u;
        // 0x369208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36920Cu;
label_36920c:
    // 0x36920c: 0x0  nop
    ctx->pc = 0x36920cu;
    // NOP
label_369210:
    // 0x369210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_369214:
    // 0x369214: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x369214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_369218:
    // 0x369218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36921c:
    // 0x36921c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x36921cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369220:
    // 0x369220: 0x3c06766f  lui         $a2, 0x766F
    ctx->pc = 0x369220u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30319 << 16));
label_369224:
    // 0x369224: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x369224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_369228:
    // 0x369228: 0x34c66970  ori         $a2, $a2, 0x6970
    ctx->pc = 0x369228u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26992);
label_36922c:
    // 0x36922c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36922cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_369230:
    // 0x369230: 0xc0d4430  jal         func_3510C0
label_369234:
    if (ctx->pc == 0x369234u) {
        ctx->pc = 0x369234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369230u;
        // 0x369234: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369238u;
        goto label_369238;
    }
    ctx->pc = 0x369230u;
    SET_GPR_U32(ctx, 31, 0x369238u);
    ctx->pc = 0x369234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369230u;
    // 0x369234: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x369230u, 0x369238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369238u;
label_369238:
    // 0x369238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36923c:
    // 0x36923c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x36923cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_369240:
    // 0x369240: 0x3e00008  jr          $ra
label_369244:
    if (ctx->pc == 0x369244u) {
        ctx->pc = 0x369244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369240u;
        // 0x369244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369248u;
        goto label_369248;
    }
    ctx->pc = 0x369240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369240u;
        // 0x369244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369248u;
label_369248:
    // 0x369248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36924c:
    // 0x36924c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36924cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369250:
    // 0x369250: 0xc0da570  jal         func_3695C0
label_369254:
    if (ctx->pc == 0x369254u) {
        ctx->pc = 0x369258u;
        goto label_369258;
    }
    ctx->pc = 0x369250u;
    SET_GPR_U32(ctx, 31, 0x369258u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x369250u, 0x369258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369258u;
label_369258:
    // 0x369258: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_36925c:
    if (ctx->pc == 0x36925Cu) {
        ctx->pc = 0x369260u;
        goto label_369260;
    }
    ctx->pc = 0x369258u;
    {
        const bool branch_taken_0x369258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x369258) {
            ctx->pc = 0x369268u;
            goto label_369268;
        }
    }
    ctx->pc = 0x369260u;
label_369260:
    // 0x369260: 0x10000004  b           . + 4 + (0x4 << 2)
label_369264:
    if (ctx->pc == 0x369264u) {
        ctx->pc = 0x369264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369260u;
        // 0x369264: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369268u;
        goto label_369268;
    }
    ctx->pc = 0x369260u;
    {
        const bool branch_taken_0x369260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369260u;
        // 0x369264: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369260) {
            ctx->pc = 0x369274u;
            goto label_369274;
        }
    }
    ctx->pc = 0x369268u;
label_369268:
    // 0x369268: 0xc0fa5cc  jal         func_3E9730
label_36926c:
    if (ctx->pc == 0x36926Cu) {
        ctx->pc = 0x36926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369268u;
        // 0x36926c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369270u;
        goto label_369270;
    }
    ctx->pc = 0x369268u;
    SET_GPR_U32(ctx, 31, 0x369270u);
    ctx->pc = 0x36926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369268u;
    // 0x36926c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9730u, 0x369268u, 0x369270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369270u;
label_369270:
    // 0x369270: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x369270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_369274:
    // 0x369274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369278:
    // 0x369278: 0x3e00008  jr          $ra
label_36927c:
    if (ctx->pc == 0x36927Cu) {
        ctx->pc = 0x36927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369278u;
        // 0x36927c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369280u;
        goto label_369280;
    }
    ctx->pc = 0x369278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369278u;
        // 0x36927c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369280u;
label_369280:
    // 0x369280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_369284:
    // 0x369284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369288:
    // 0x369288: 0xc0da570  jal         func_3695C0
label_36928c:
    if (ctx->pc == 0x36928Cu) {
        ctx->pc = 0x369290u;
        goto label_369290;
    }
    ctx->pc = 0x369288u;
    SET_GPR_U32(ctx, 31, 0x369290u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x369288u, 0x369290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369290u;
label_369290:
    // 0x369290: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_369294:
    if (ctx->pc == 0x369294u) {
        ctx->pc = 0x369298u;
        goto label_369298;
    }
    ctx->pc = 0x369290u;
    {
        const bool branch_taken_0x369290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x369290) {
            ctx->pc = 0x3692A0u;
            goto label_3692a0;
        }
    }
    ctx->pc = 0x369298u;
label_369298:
    // 0x369298: 0x10000005  b           . + 4 + (0x5 << 2)
label_36929c:
    if (ctx->pc == 0x36929Cu) {
        ctx->pc = 0x36929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369298u;
        // 0x36929c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3692A0u;
        goto label_3692a0;
    }
    ctx->pc = 0x369298u;
    {
        const bool branch_taken_0x369298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369298u;
        // 0x36929c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369298) {
            ctx->pc = 0x3692B0u;
            goto label_3692b0;
        }
    }
    ctx->pc = 0x3692A0u;
label_3692a0:
    // 0x3692a0: 0xc0fab4c  jal         func_3EAD30
label_3692a4:
    if (ctx->pc == 0x3692A4u) {
        ctx->pc = 0x3692A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3692A0u;
        // 0x3692a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3692A8u;
        goto label_3692a8;
    }
    ctx->pc = 0x3692A0u;
    SET_GPR_U32(ctx, 31, 0x3692A8u);
    ctx->pc = 0x3692A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3692A0u;
    // 0x3692a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EAD30u, 0x3692A0u, 0x3692A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3692A8u;
label_3692a8:
    // 0x3692a8: 0x21583  sra         $v0, $v0, 22
    ctx->pc = 0x3692a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 22));
label_3692ac:
    // 0x3692ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3692acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_3692b0:
    // 0x3692b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3692b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3692b4:
    // 0x3692b4: 0x3e00008  jr          $ra
label_3692b8:
    if (ctx->pc == 0x3692B8u) {
        ctx->pc = 0x3692B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3692B4u;
        // 0x3692b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3692BCu;
        goto label_3692bc;
    }
    ctx->pc = 0x3692B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3692B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3692B4u;
        // 0x3692b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3692B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3692BCu;
label_3692bc:
    // 0x3692bc: 0x0  nop
    ctx->pc = 0x3692bcu;
    // NOP
label_3692c0:
    // 0x3692c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3692c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3692c4:
    // 0x3692c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3692c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3692c8:
    // 0x3692c8: 0xc0da570  jal         func_3695C0
label_3692cc:
    if (ctx->pc == 0x3692CCu) {
        ctx->pc = 0x3692D0u;
        goto label_3692d0;
    }
    ctx->pc = 0x3692C8u;
    SET_GPR_U32(ctx, 31, 0x3692D0u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x3692C8u, 0x3692D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3692D0u;
label_3692d0:
    // 0x3692d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3692d4:
    if (ctx->pc == 0x3692D4u) {
        ctx->pc = 0x3692D8u;
        goto label_3692d8;
    }
    ctx->pc = 0x3692D0u;
    {
        const bool branch_taken_0x3692d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3692d0) {
            ctx->pc = 0x3692E0u;
            goto label_3692e0;
        }
    }
    ctx->pc = 0x3692D8u;
label_3692d8:
    // 0x3692d8: 0x10000005  b           . + 4 + (0x5 << 2)
label_3692dc:
    if (ctx->pc == 0x3692DCu) {
        ctx->pc = 0x3692DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3692D8u;
        // 0x3692dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3692E0u;
        goto label_3692e0;
    }
    ctx->pc = 0x3692D8u;
    {
        const bool branch_taken_0x3692d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3692DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3692D8u;
        // 0x3692dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3692d8) {
            ctx->pc = 0x3692F0u;
            goto label_3692f0;
        }
    }
    ctx->pc = 0x3692E0u;
label_3692e0:
    // 0x3692e0: 0xc0fab4c  jal         func_3EAD30
label_3692e4:
    if (ctx->pc == 0x3692E4u) {
        ctx->pc = 0x3692E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3692E0u;
        // 0x3692e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3692E8u;
        goto label_3692e8;
    }
    ctx->pc = 0x3692E0u;
    SET_GPR_U32(ctx, 31, 0x3692E8u);
    ctx->pc = 0x3692E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3692E0u;
    // 0x3692e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EAD30u, 0x3692E0u, 0x3692E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3692E8u;
label_3692e8:
    // 0x3692e8: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x3692e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
label_3692ec:
    // 0x3692ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3692ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_3692f0:
    // 0x3692f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3692f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3692f4:
    // 0x3692f4: 0x3e00008  jr          $ra
label_3692f8:
    if (ctx->pc == 0x3692F8u) {
        ctx->pc = 0x3692F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3692F4u;
        // 0x3692f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3692FCu;
        goto label_3692fc;
    }
    ctx->pc = 0x3692F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3692F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3692F4u;
        // 0x3692f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3692F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3692FCu;
label_3692fc:
    // 0x3692fc: 0x0  nop
    ctx->pc = 0x3692fcu;
    // NOP
}
