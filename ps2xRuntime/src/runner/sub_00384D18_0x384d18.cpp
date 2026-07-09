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

// Function: sub_00384D18
// Address: 0x384d18 - 0x385360
void sub_00384D18_0x384d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00384D18_0x384d18");
#endif

    switch (ctx->pc) {
        case 0x384d18u: goto label_384d18;
        case 0x384d1cu: goto label_384d1c;
        case 0x384d20u: goto label_384d20;
        case 0x384d24u: goto label_384d24;
        case 0x384d28u: goto label_384d28;
        case 0x384d2cu: goto label_384d2c;
        case 0x384d30u: goto label_384d30;
        case 0x384d34u: goto label_384d34;
        case 0x384d38u: goto label_384d38;
        case 0x384d3cu: goto label_384d3c;
        case 0x384d40u: goto label_384d40;
        case 0x384d44u: goto label_384d44;
        case 0x384d48u: goto label_384d48;
        case 0x384d4cu: goto label_384d4c;
        case 0x384d50u: goto label_384d50;
        case 0x384d54u: goto label_384d54;
        case 0x384d58u: goto label_384d58;
        case 0x384d5cu: goto label_384d5c;
        case 0x384d60u: goto label_384d60;
        case 0x384d64u: goto label_384d64;
        case 0x384d68u: goto label_384d68;
        case 0x384d6cu: goto label_384d6c;
        case 0x384d70u: goto label_384d70;
        case 0x384d74u: goto label_384d74;
        case 0x384d78u: goto label_384d78;
        case 0x384d7cu: goto label_384d7c;
        case 0x384d80u: goto label_384d80;
        case 0x384d84u: goto label_384d84;
        case 0x384d88u: goto label_384d88;
        case 0x384d8cu: goto label_384d8c;
        case 0x384d90u: goto label_384d90;
        case 0x384d94u: goto label_384d94;
        case 0x384d98u: goto label_384d98;
        case 0x384d9cu: goto label_384d9c;
        case 0x384da0u: goto label_384da0;
        case 0x384da4u: goto label_384da4;
        case 0x384da8u: goto label_384da8;
        case 0x384dacu: goto label_384dac;
        case 0x384db0u: goto label_384db0;
        case 0x384db4u: goto label_384db4;
        case 0x384db8u: goto label_384db8;
        case 0x384dbcu: goto label_384dbc;
        case 0x384dc0u: goto label_384dc0;
        case 0x384dc4u: goto label_384dc4;
        case 0x384dc8u: goto label_384dc8;
        case 0x384dccu: goto label_384dcc;
        case 0x384dd0u: goto label_384dd0;
        case 0x384dd4u: goto label_384dd4;
        case 0x384dd8u: goto label_384dd8;
        case 0x384ddcu: goto label_384ddc;
        case 0x384de0u: goto label_384de0;
        case 0x384de4u: goto label_384de4;
        case 0x384de8u: goto label_384de8;
        case 0x384decu: goto label_384dec;
        case 0x384df0u: goto label_384df0;
        case 0x384df4u: goto label_384df4;
        case 0x384df8u: goto label_384df8;
        case 0x384dfcu: goto label_384dfc;
        case 0x384e00u: goto label_384e00;
        case 0x384e04u: goto label_384e04;
        case 0x384e08u: goto label_384e08;
        case 0x384e0cu: goto label_384e0c;
        case 0x384e10u: goto label_384e10;
        case 0x384e14u: goto label_384e14;
        case 0x384e18u: goto label_384e18;
        case 0x384e1cu: goto label_384e1c;
        case 0x384e20u: goto label_384e20;
        case 0x384e24u: goto label_384e24;
        case 0x384e28u: goto label_384e28;
        case 0x384e2cu: goto label_384e2c;
        case 0x384e30u: goto label_384e30;
        case 0x384e34u: goto label_384e34;
        case 0x384e38u: goto label_384e38;
        case 0x384e3cu: goto label_384e3c;
        case 0x384e40u: goto label_384e40;
        case 0x384e44u: goto label_384e44;
        case 0x384e48u: goto label_384e48;
        case 0x384e4cu: goto label_384e4c;
        case 0x384e50u: goto label_384e50;
        case 0x384e54u: goto label_384e54;
        case 0x384e58u: goto label_384e58;
        case 0x384e5cu: goto label_384e5c;
        case 0x384e60u: goto label_384e60;
        case 0x384e64u: goto label_384e64;
        case 0x384e68u: goto label_384e68;
        case 0x384e6cu: goto label_384e6c;
        case 0x384e70u: goto label_384e70;
        case 0x384e74u: goto label_384e74;
        case 0x384e78u: goto label_384e78;
        case 0x384e7cu: goto label_384e7c;
        case 0x384e80u: goto label_384e80;
        case 0x384e84u: goto label_384e84;
        case 0x384e88u: goto label_384e88;
        case 0x384e8cu: goto label_384e8c;
        case 0x384e90u: goto label_384e90;
        case 0x384e94u: goto label_384e94;
        case 0x384e98u: goto label_384e98;
        case 0x384e9cu: goto label_384e9c;
        case 0x384ea0u: goto label_384ea0;
        case 0x384ea4u: goto label_384ea4;
        case 0x384ea8u: goto label_384ea8;
        case 0x384eacu: goto label_384eac;
        case 0x384eb0u: goto label_384eb0;
        case 0x384eb4u: goto label_384eb4;
        case 0x384eb8u: goto label_384eb8;
        case 0x384ebcu: goto label_384ebc;
        case 0x384ec0u: goto label_384ec0;
        case 0x384ec4u: goto label_384ec4;
        case 0x384ec8u: goto label_384ec8;
        case 0x384eccu: goto label_384ecc;
        case 0x384ed0u: goto label_384ed0;
        case 0x384ed4u: goto label_384ed4;
        case 0x384ed8u: goto label_384ed8;
        case 0x384edcu: goto label_384edc;
        case 0x384ee0u: goto label_384ee0;
        case 0x384ee4u: goto label_384ee4;
        case 0x384ee8u: goto label_384ee8;
        case 0x384eecu: goto label_384eec;
        case 0x384ef0u: goto label_384ef0;
        case 0x384ef4u: goto label_384ef4;
        case 0x384ef8u: goto label_384ef8;
        case 0x384efcu: goto label_384efc;
        case 0x384f00u: goto label_384f00;
        case 0x384f04u: goto label_384f04;
        case 0x384f08u: goto label_384f08;
        case 0x384f0cu: goto label_384f0c;
        case 0x384f10u: goto label_384f10;
        case 0x384f14u: goto label_384f14;
        case 0x384f18u: goto label_384f18;
        case 0x384f1cu: goto label_384f1c;
        case 0x384f20u: goto label_384f20;
        case 0x384f24u: goto label_384f24;
        case 0x384f28u: goto label_384f28;
        case 0x384f2cu: goto label_384f2c;
        case 0x384f30u: goto label_384f30;
        case 0x384f34u: goto label_384f34;
        case 0x384f38u: goto label_384f38;
        case 0x384f3cu: goto label_384f3c;
        case 0x384f40u: goto label_384f40;
        case 0x384f44u: goto label_384f44;
        case 0x384f48u: goto label_384f48;
        case 0x384f4cu: goto label_384f4c;
        case 0x384f50u: goto label_384f50;
        case 0x384f54u: goto label_384f54;
        case 0x384f58u: goto label_384f58;
        case 0x384f5cu: goto label_384f5c;
        case 0x384f60u: goto label_384f60;
        case 0x384f64u: goto label_384f64;
        case 0x384f68u: goto label_384f68;
        case 0x384f6cu: goto label_384f6c;
        case 0x384f70u: goto label_384f70;
        case 0x384f74u: goto label_384f74;
        case 0x384f78u: goto label_384f78;
        case 0x384f7cu: goto label_384f7c;
        case 0x384f80u: goto label_384f80;
        case 0x384f84u: goto label_384f84;
        case 0x384f88u: goto label_384f88;
        case 0x384f8cu: goto label_384f8c;
        case 0x384f90u: goto label_384f90;
        case 0x384f94u: goto label_384f94;
        case 0x384f98u: goto label_384f98;
        case 0x384f9cu: goto label_384f9c;
        case 0x384fa0u: goto label_384fa0;
        case 0x384fa4u: goto label_384fa4;
        case 0x384fa8u: goto label_384fa8;
        case 0x384facu: goto label_384fac;
        case 0x384fb0u: goto label_384fb0;
        case 0x384fb4u: goto label_384fb4;
        case 0x384fb8u: goto label_384fb8;
        case 0x384fbcu: goto label_384fbc;
        case 0x384fc0u: goto label_384fc0;
        case 0x384fc4u: goto label_384fc4;
        case 0x384fc8u: goto label_384fc8;
        case 0x384fccu: goto label_384fcc;
        case 0x384fd0u: goto label_384fd0;
        case 0x384fd4u: goto label_384fd4;
        case 0x384fd8u: goto label_384fd8;
        case 0x384fdcu: goto label_384fdc;
        case 0x384fe0u: goto label_384fe0;
        case 0x384fe4u: goto label_384fe4;
        case 0x384fe8u: goto label_384fe8;
        case 0x384fecu: goto label_384fec;
        case 0x384ff0u: goto label_384ff0;
        case 0x384ff4u: goto label_384ff4;
        case 0x384ff8u: goto label_384ff8;
        case 0x384ffcu: goto label_384ffc;
        case 0x385000u: goto label_385000;
        case 0x385004u: goto label_385004;
        case 0x385008u: goto label_385008;
        case 0x38500cu: goto label_38500c;
        case 0x385010u: goto label_385010;
        case 0x385014u: goto label_385014;
        case 0x385018u: goto label_385018;
        case 0x38501cu: goto label_38501c;
        case 0x385020u: goto label_385020;
        case 0x385024u: goto label_385024;
        case 0x385028u: goto label_385028;
        case 0x38502cu: goto label_38502c;
        case 0x385030u: goto label_385030;
        case 0x385034u: goto label_385034;
        case 0x385038u: goto label_385038;
        case 0x38503cu: goto label_38503c;
        case 0x385040u: goto label_385040;
        case 0x385044u: goto label_385044;
        case 0x385048u: goto label_385048;
        case 0x38504cu: goto label_38504c;
        case 0x385050u: goto label_385050;
        case 0x385054u: goto label_385054;
        case 0x385058u: goto label_385058;
        case 0x38505cu: goto label_38505c;
        case 0x385060u: goto label_385060;
        case 0x385064u: goto label_385064;
        case 0x385068u: goto label_385068;
        case 0x38506cu: goto label_38506c;
        case 0x385070u: goto label_385070;
        case 0x385074u: goto label_385074;
        case 0x385078u: goto label_385078;
        case 0x38507cu: goto label_38507c;
        case 0x385080u: goto label_385080;
        case 0x385084u: goto label_385084;
        case 0x385088u: goto label_385088;
        case 0x38508cu: goto label_38508c;
        case 0x385090u: goto label_385090;
        case 0x385094u: goto label_385094;
        case 0x385098u: goto label_385098;
        case 0x38509cu: goto label_38509c;
        case 0x3850a0u: goto label_3850a0;
        case 0x3850a4u: goto label_3850a4;
        case 0x3850a8u: goto label_3850a8;
        case 0x3850acu: goto label_3850ac;
        case 0x3850b0u: goto label_3850b0;
        case 0x3850b4u: goto label_3850b4;
        case 0x3850b8u: goto label_3850b8;
        case 0x3850bcu: goto label_3850bc;
        case 0x3850c0u: goto label_3850c0;
        case 0x3850c4u: goto label_3850c4;
        case 0x3850c8u: goto label_3850c8;
        case 0x3850ccu: goto label_3850cc;
        case 0x3850d0u: goto label_3850d0;
        case 0x3850d4u: goto label_3850d4;
        case 0x3850d8u: goto label_3850d8;
        case 0x3850dcu: goto label_3850dc;
        case 0x3850e0u: goto label_3850e0;
        case 0x3850e4u: goto label_3850e4;
        case 0x3850e8u: goto label_3850e8;
        case 0x3850ecu: goto label_3850ec;
        case 0x3850f0u: goto label_3850f0;
        case 0x3850f4u: goto label_3850f4;
        case 0x3850f8u: goto label_3850f8;
        case 0x3850fcu: goto label_3850fc;
        case 0x385100u: goto label_385100;
        case 0x385104u: goto label_385104;
        case 0x385108u: goto label_385108;
        case 0x38510cu: goto label_38510c;
        case 0x385110u: goto label_385110;
        case 0x385114u: goto label_385114;
        case 0x385118u: goto label_385118;
        case 0x38511cu: goto label_38511c;
        case 0x385120u: goto label_385120;
        case 0x385124u: goto label_385124;
        case 0x385128u: goto label_385128;
        case 0x38512cu: goto label_38512c;
        case 0x385130u: goto label_385130;
        case 0x385134u: goto label_385134;
        case 0x385138u: goto label_385138;
        case 0x38513cu: goto label_38513c;
        case 0x385140u: goto label_385140;
        case 0x385144u: goto label_385144;
        case 0x385148u: goto label_385148;
        case 0x38514cu: goto label_38514c;
        case 0x385150u: goto label_385150;
        case 0x385154u: goto label_385154;
        case 0x385158u: goto label_385158;
        case 0x38515cu: goto label_38515c;
        case 0x385160u: goto label_385160;
        case 0x385164u: goto label_385164;
        case 0x385168u: goto label_385168;
        case 0x38516cu: goto label_38516c;
        case 0x385170u: goto label_385170;
        case 0x385174u: goto label_385174;
        case 0x385178u: goto label_385178;
        case 0x38517cu: goto label_38517c;
        case 0x385180u: goto label_385180;
        case 0x385184u: goto label_385184;
        case 0x385188u: goto label_385188;
        case 0x38518cu: goto label_38518c;
        case 0x385190u: goto label_385190;
        case 0x385194u: goto label_385194;
        case 0x385198u: goto label_385198;
        case 0x38519cu: goto label_38519c;
        case 0x3851a0u: goto label_3851a0;
        case 0x3851a4u: goto label_3851a4;
        case 0x3851a8u: goto label_3851a8;
        case 0x3851acu: goto label_3851ac;
        case 0x3851b0u: goto label_3851b0;
        case 0x3851b4u: goto label_3851b4;
        case 0x3851b8u: goto label_3851b8;
        case 0x3851bcu: goto label_3851bc;
        case 0x3851c0u: goto label_3851c0;
        case 0x3851c4u: goto label_3851c4;
        case 0x3851c8u: goto label_3851c8;
        case 0x3851ccu: goto label_3851cc;
        case 0x3851d0u: goto label_3851d0;
        case 0x3851d4u: goto label_3851d4;
        case 0x3851d8u: goto label_3851d8;
        case 0x3851dcu: goto label_3851dc;
        case 0x3851e0u: goto label_3851e0;
        case 0x3851e4u: goto label_3851e4;
        case 0x3851e8u: goto label_3851e8;
        case 0x3851ecu: goto label_3851ec;
        case 0x3851f0u: goto label_3851f0;
        case 0x3851f4u: goto label_3851f4;
        case 0x3851f8u: goto label_3851f8;
        case 0x3851fcu: goto label_3851fc;
        case 0x385200u: goto label_385200;
        case 0x385204u: goto label_385204;
        case 0x385208u: goto label_385208;
        case 0x38520cu: goto label_38520c;
        case 0x385210u: goto label_385210;
        case 0x385214u: goto label_385214;
        case 0x385218u: goto label_385218;
        case 0x38521cu: goto label_38521c;
        case 0x385220u: goto label_385220;
        case 0x385224u: goto label_385224;
        case 0x385228u: goto label_385228;
        case 0x38522cu: goto label_38522c;
        case 0x385230u: goto label_385230;
        case 0x385234u: goto label_385234;
        case 0x385238u: goto label_385238;
        case 0x38523cu: goto label_38523c;
        case 0x385240u: goto label_385240;
        case 0x385244u: goto label_385244;
        case 0x385248u: goto label_385248;
        case 0x38524cu: goto label_38524c;
        case 0x385250u: goto label_385250;
        case 0x385254u: goto label_385254;
        case 0x385258u: goto label_385258;
        case 0x38525cu: goto label_38525c;
        case 0x385260u: goto label_385260;
        case 0x385264u: goto label_385264;
        case 0x385268u: goto label_385268;
        case 0x38526cu: goto label_38526c;
        case 0x385270u: goto label_385270;
        case 0x385274u: goto label_385274;
        case 0x385278u: goto label_385278;
        case 0x38527cu: goto label_38527c;
        case 0x385280u: goto label_385280;
        case 0x385284u: goto label_385284;
        case 0x385288u: goto label_385288;
        case 0x38528cu: goto label_38528c;
        case 0x385290u: goto label_385290;
        case 0x385294u: goto label_385294;
        case 0x385298u: goto label_385298;
        case 0x38529cu: goto label_38529c;
        case 0x3852a0u: goto label_3852a0;
        case 0x3852a4u: goto label_3852a4;
        case 0x3852a8u: goto label_3852a8;
        case 0x3852acu: goto label_3852ac;
        case 0x3852b0u: goto label_3852b0;
        case 0x3852b4u: goto label_3852b4;
        case 0x3852b8u: goto label_3852b8;
        case 0x3852bcu: goto label_3852bc;
        case 0x3852c0u: goto label_3852c0;
        case 0x3852c4u: goto label_3852c4;
        case 0x3852c8u: goto label_3852c8;
        case 0x3852ccu: goto label_3852cc;
        case 0x3852d0u: goto label_3852d0;
        case 0x3852d4u: goto label_3852d4;
        case 0x3852d8u: goto label_3852d8;
        case 0x3852dcu: goto label_3852dc;
        case 0x3852e0u: goto label_3852e0;
        case 0x3852e4u: goto label_3852e4;
        case 0x3852e8u: goto label_3852e8;
        case 0x3852ecu: goto label_3852ec;
        case 0x3852f0u: goto label_3852f0;
        case 0x3852f4u: goto label_3852f4;
        case 0x3852f8u: goto label_3852f8;
        case 0x3852fcu: goto label_3852fc;
        case 0x385300u: goto label_385300;
        case 0x385304u: goto label_385304;
        case 0x385308u: goto label_385308;
        case 0x38530cu: goto label_38530c;
        case 0x385310u: goto label_385310;
        case 0x385314u: goto label_385314;
        case 0x385318u: goto label_385318;
        case 0x38531cu: goto label_38531c;
        case 0x385320u: goto label_385320;
        case 0x385324u: goto label_385324;
        case 0x385328u: goto label_385328;
        case 0x38532cu: goto label_38532c;
        case 0x385330u: goto label_385330;
        case 0x385334u: goto label_385334;
        case 0x385338u: goto label_385338;
        case 0x38533cu: goto label_38533c;
        case 0x385340u: goto label_385340;
        case 0x385344u: goto label_385344;
        case 0x385348u: goto label_385348;
        case 0x38534cu: goto label_38534c;
        case 0x385350u: goto label_385350;
        case 0x385354u: goto label_385354;
        case 0x385358u: goto label_385358;
        case 0x38535cu: goto label_38535c;
        default: break;
    }

    ctx->pc = 0x384d18u;

label_384d18:
    // 0x384d18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x384d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_384d1c:
    // 0x384d1c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x384d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_384d20:
    // 0x384d20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x384d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_384d24:
    // 0x384d24: 0x24c60538  addiu       $a2, $a2, 0x538
    ctx->pc = 0x384d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1336));
label_384d28:
    // 0x384d28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x384d28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_384d2c:
    // 0x384d2c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x384d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_384d30:
    // 0x384d30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x384d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_384d34:
    // 0x384d34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x384d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_384d38:
    // 0x384d38: 0xc0e3caa  jal         func_38F2A8
label_384d3c:
    if (ctx->pc == 0x384D3Cu) {
        ctx->pc = 0x384D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384D38u;
        // 0x384d3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384D40u;
        goto label_384d40;
    }
    ctx->pc = 0x384D38u;
    SET_GPR_U32(ctx, 31, 0x384D40u);
    ctx->pc = 0x384D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384D38u;
    // 0x384d3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x384D38u, 0x384D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384D40u;
label_384d40:
    // 0x384d40: 0x2651002c  addiu       $s1, $s2, 0x2C
    ctx->pc = 0x384d40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
label_384d44:
    // 0x384d44: 0xc0de51c  jal         func_379470
label_384d48:
    if (ctx->pc == 0x384D48u) {
        ctx->pc = 0x384D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384D44u;
        // 0x384d48: 0x26440018  addiu       $a0, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384D4Cu;
        goto label_384d4c;
    }
    ctx->pc = 0x384D44u;
    SET_GPR_U32(ctx, 31, 0x384D4Cu);
    ctx->pc = 0x384D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384D44u;
    // 0x384d48: 0x26440018  addiu       $a0, $s2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379470u, 0x384D44u, 0x384D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384D4Cu;
label_384d4c:
    // 0x384d4c: 0xc0de52e  jal         func_3794B8
label_384d50:
    if (ctx->pc == 0x384D50u) {
        ctx->pc = 0x384D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384D4Cu;
        // 0x384d50: 0x2644001c  addiu       $a0, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384D54u;
        goto label_384d54;
    }
    ctx->pc = 0x384D4Cu;
    SET_GPR_U32(ctx, 31, 0x384D54u);
    ctx->pc = 0x384D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384D4Cu;
    // 0x384d50: 0x2644001c  addiu       $a0, $s2, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3794B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3794B8u, 0x384D4Cu, 0x384D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384D54u;
label_384d54:
    // 0x384d54: 0xc0de540  jal         func_379500
label_384d58:
    if (ctx->pc == 0x384D58u) {
        ctx->pc = 0x384D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384D54u;
        // 0x384d58: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384D5Cu;
        goto label_384d5c;
    }
    ctx->pc = 0x384D54u;
    SET_GPR_U32(ctx, 31, 0x384D5Cu);
    ctx->pc = 0x384D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384D54u;
    // 0x384d58: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379500u, 0x384D54u, 0x384D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384D5Cu;
label_384d5c:
    // 0x384d5c: 0xc0de62a  jal         func_3798A8
label_384d60:
    if (ctx->pc == 0x384D60u) {
        ctx->pc = 0x384D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384D5Cu;
        // 0x384d60: 0x26440024  addiu       $a0, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384D64u;
        goto label_384d64;
    }
    ctx->pc = 0x384D5Cu;
    SET_GPR_U32(ctx, 31, 0x384D64u);
    ctx->pc = 0x384D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384D5Cu;
    // 0x384d60: 0x26440024  addiu       $a0, $s2, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3798A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3798A8u, 0x384D5Cu, 0x384D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384D64u;
label_384d64:
    // 0x384d64: 0xc0de49e  jal         func_379278
label_384d68:
    if (ctx->pc == 0x384D68u) {
        ctx->pc = 0x384D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384D64u;
        // 0x384d68: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384D6Cu;
        goto label_384d6c;
    }
    ctx->pc = 0x384D64u;
    SET_GPR_U32(ctx, 31, 0x384D6Cu);
    ctx->pc = 0x384D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384D64u;
    // 0x384d68: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379278u, 0x384D64u, 0x384D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384D6Cu;
label_384d6c:
    // 0x384d6c: 0xc0de552  jal         func_379548
label_384d70:
    if (ctx->pc == 0x384D70u) {
        ctx->pc = 0x384D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384D6Cu;
        // 0x384d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384D74u;
        goto label_384d74;
    }
    ctx->pc = 0x384D6Cu;
    SET_GPR_U32(ctx, 31, 0x384D74u);
    ctx->pc = 0x384D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384D6Cu;
    // 0x384d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379548u, 0x384D6Cu, 0x384D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384D74u;
label_384d74:
    // 0x384d74: 0xc0de4b0  jal         func_3792C0
label_384d78:
    if (ctx->pc == 0x384D78u) {
        ctx->pc = 0x384D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384D74u;
        // 0x384d78: 0x26440030  addiu       $a0, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384D7Cu;
        goto label_384d7c;
    }
    ctx->pc = 0x384D74u;
    SET_GPR_U32(ctx, 31, 0x384D7Cu);
    ctx->pc = 0x384D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384D74u;
    // 0x384d78: 0x26440030  addiu       $a0, $s2, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3792C0u, 0x384D74u, 0x384D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384D7Cu;
label_384d7c:
    // 0x384d7c: 0xc0de6ba  jal         func_379AE8
label_384d80:
    if (ctx->pc == 0x384D80u) {
        ctx->pc = 0x384D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384D7Cu;
        // 0x384d80: 0x26440034  addiu       $a0, $s2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384D84u;
        goto label_384d84;
    }
    ctx->pc = 0x384D7Cu;
    SET_GPR_U32(ctx, 31, 0x384D84u);
    ctx->pc = 0x384D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384D7Cu;
    // 0x384d80: 0x26440034  addiu       $a0, $s2, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379AE8u, 0x384D7Cu, 0x384D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384D84u;
label_384d84:
    // 0x384d84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x384d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_384d88:
    // 0x384d88: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x384d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_384d8c:
    // 0x384d8c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x384d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_384d90:
    // 0x384d90: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x384d90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_384d94:
    // 0x384d94: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x384d94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_384d98:
    // 0x384d98: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x384d98u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_384d9c:
    // 0x384d9c: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x384d9cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_384da0:
    // 0x384da0: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x384da0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_384da4:
    // 0x384da4: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x384da4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_384da8:
    // 0x384da8: 0x24c6e958  addiu       $a2, $a2, -0x16A8
    ctx->pc = 0x384da8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961496));
label_384dac:
    // 0x384dac: 0x24e7e938  addiu       $a3, $a3, -0x16C8
    ctx->pc = 0x384dacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961464));
label_384db0:
    // 0x384db0: 0x2508e910  addiu       $t0, $t0, -0x16F0
    ctx->pc = 0x384db0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961424));
label_384db4:
    // 0x384db4: 0x2529e8f0  addiu       $t1, $t1, -0x1710
    ctx->pc = 0x384db4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961392));
label_384db8:
    // 0x384db8: 0x254ae8d0  addiu       $t2, $t2, -0x1730
    ctx->pc = 0x384db8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294961360));
label_384dbc:
    // 0x384dbc: 0x256be9d8  addiu       $t3, $t3, -0x1628
    ctx->pc = 0x384dbcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294961624));
label_384dc0:
    // 0x384dc0: 0x2463e9b8  addiu       $v1, $v1, -0x1648
    ctx->pc = 0x384dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961592));
label_384dc4:
    // 0x384dc4: 0x2442e998  addiu       $v0, $v0, -0x1668
    ctx->pc = 0x384dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961560));
label_384dc8:
    // 0x384dc8: 0x24a5e978  addiu       $a1, $a1, -0x1688
    ctx->pc = 0x384dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961528));
label_384dcc:
    // 0x384dcc: 0xae460024  sw          $a2, 0x24($s2)
    ctx->pc = 0x384dccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 6));
label_384dd0:
    // 0x384dd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x384dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_384dd4:
    // 0x384dd4: 0xae470028  sw          $a3, 0x28($s2)
    ctx->pc = 0x384dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 7));
label_384dd8:
    // 0x384dd8: 0xae48002c  sw          $t0, 0x2C($s2)
    ctx->pc = 0x384dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 8));
label_384ddc:
    // 0x384ddc: 0xae490030  sw          $t1, 0x30($s2)
    ctx->pc = 0x384ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 9));
label_384de0:
    // 0x384de0: 0xae4a0034  sw          $t2, 0x34($s2)
    ctx->pc = 0x384de0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 10));
label_384de4:
    // 0x384de4: 0xae4b0004  sw          $t3, 0x4($s2)
    ctx->pc = 0x384de4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 11));
label_384de8:
    // 0x384de8: 0xae430018  sw          $v1, 0x18($s2)
    ctx->pc = 0x384de8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
label_384dec:
    // 0x384dec: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x384decu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_384df0:
    // 0x384df0: 0xae450020  sw          $a1, 0x20($s2)
    ctx->pc = 0x384df0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 5));
label_384df4:
    // 0x384df4: 0xae400038  sw          $zero, 0x38($s2)
    ctx->pc = 0x384df4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
label_384df8:
    // 0x384df8: 0xae40003c  sw          $zero, 0x3C($s2)
    ctx->pc = 0x384df8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 0));
label_384dfc:
    // 0x384dfc: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x384dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
label_384e00:
    // 0x384e00: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x384e00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
label_384e04:
    // 0x384e04: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x384e04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
label_384e08:
    // 0x384e08: 0xae40004c  sw          $zero, 0x4C($s2)
    ctx->pc = 0x384e08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
label_384e0c:
    // 0x384e0c: 0xae400050  sw          $zero, 0x50($s2)
    ctx->pc = 0x384e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
label_384e10:
    // 0x384e10: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x384e10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
label_384e14:
    // 0x384e14: 0xae400058  sw          $zero, 0x58($s2)
    ctx->pc = 0x384e14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 0));
label_384e18:
    // 0x384e18: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x384e18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
label_384e1c:
    // 0x384e1c: 0xae400060  sw          $zero, 0x60($s2)
    ctx->pc = 0x384e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 0));
label_384e20:
    // 0x384e20: 0xae400064  sw          $zero, 0x64($s2)
    ctx->pc = 0x384e20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 0));
label_384e24:
    // 0x384e24: 0xae400068  sw          $zero, 0x68($s2)
    ctx->pc = 0x384e24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 0));
label_384e28:
    // 0x384e28: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x384e28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
label_384e2c:
    // 0x384e2c: 0x8f905a78  lw          $s0, 0x5A78($gp)
    ctx->pc = 0x384e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23160)));
label_384e30:
    // 0x384e30: 0xc115d5a  jal         func_457568
label_384e34:
    if (ctx->pc == 0x384E34u) {
        ctx->pc = 0x384E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384E30u;
        // 0x384e34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384E38u;
        goto label_384e38;
    }
    ctx->pc = 0x384E30u;
    SET_GPR_U32(ctx, 31, 0x384E38u);
    ctx->pc = 0x384E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384E30u;
    // 0x384e34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384E30u, 0x384E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384E38u;
label_384e38:
    // 0x384e38: 0xae500044  sw          $s0, 0x44($s2)
    ctx->pc = 0x384e38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 16));
label_384e3c:
    // 0x384e3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x384e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_384e40:
    // 0x384e40: 0xc115d5a  jal         func_457568
label_384e44:
    if (ctx->pc == 0x384E44u) {
        ctx->pc = 0x384E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384E40u;
        // 0x384e44: 0x8f845a78  lw          $a0, 0x5A78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384E48u;
        goto label_384e48;
    }
    ctx->pc = 0x384E40u;
    SET_GPR_U32(ctx, 31, 0x384E48u);
    ctx->pc = 0x384E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384E40u;
    // 0x384e44: 0x8f845a78  lw          $a0, 0x5A78($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384E40u, 0x384E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384E48u;
label_384e48:
    // 0x384e48: 0xc115ad6  jal         func_456B58
label_384e4c:
    if (ctx->pc == 0x384E4Cu) {
        ctx->pc = 0x384E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384E48u;
        // 0x384e4c: 0xaf805a78  sw          $zero, 0x5A78($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384E50u;
        goto label_384e50;
    }
    ctx->pc = 0x384E48u;
    SET_GPR_U32(ctx, 31, 0x384E50u);
    ctx->pc = 0x384E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384E48u;
    // 0x384e4c: 0xaf805a78  sw          $zero, 0x5A78($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23160), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x384E48u, 0x384E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384E50u;
label_384e50:
    // 0x384e50: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x384e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_384e54:
    // 0x384e54: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x384e54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_384e58:
    // 0x384e58: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x384e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_384e5c:
    // 0x384e5c: 0xa0f809  jalr        $a1
label_384e60:
    if (ctx->pc == 0x384E60u) {
        ctx->pc = 0x384E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384E5Cu;
        // 0x384e60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384E64u;
        goto label_384e64;
    }
    ctx->pc = 0x384E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x384E64u);
        ctx->pc = 0x384E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384E5Cu;
        // 0x384e60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384E5Cu, 0x384E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384E64u;
label_384e64:
    // 0x384e64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x384e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384e68:
    // 0x384e68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x384e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_384e6c:
    // 0x384e6c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x384e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_384e70:
    // 0x384e70: 0xc117028  jal         func_45C0A0
label_384e74:
    if (ctx->pc == 0x384E74u) {
        ctx->pc = 0x384E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384E70u;
        // 0x384e74: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384E78u;
        goto label_384e78;
    }
    ctx->pc = 0x384E70u;
    SET_GPR_U32(ctx, 31, 0x384E78u);
    ctx->pc = 0x384E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384E70u;
    // 0x384e74: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x384E70u, 0x384E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384E78u;
label_384e78:
    // 0x384e78: 0xc117230  jal         func_45C8C0
label_384e7c:
    if (ctx->pc == 0x384E7Cu) {
        ctx->pc = 0x384E80u;
        goto label_384e80;
    }
    ctx->pc = 0x384E78u;
    SET_GPR_U32(ctx, 31, 0x384E80u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x384E78u, 0x384E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384E80u;
label_384e80:
    // 0x384e80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x384e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_384e84:
    // 0x384e84: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x384e84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_384e88:
    // 0x384e88: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x384e88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_384e8c:
    // 0x384e8c: 0xa0f809  jalr        $a1
label_384e90:
    if (ctx->pc == 0x384E90u) {
        ctx->pc = 0x384E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384E8Cu;
        // 0x384e90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384E94u;
        goto label_384e94;
    }
    ctx->pc = 0x384E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x384E94u);
        ctx->pc = 0x384E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384E8Cu;
        // 0x384e90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384E8Cu, 0x384E94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384E94u;
label_384e94:
    // 0x384e94: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_384e98:
    if (ctx->pc == 0x384E98u) {
        ctx->pc = 0x384E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384E94u;
        // 0x384e98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384E9Cu;
        goto label_384e9c;
    }
    ctx->pc = 0x384E94u;
    {
        const bool branch_taken_0x384e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x384E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384E94u;
        // 0x384e98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384e94) {
            ctx->pc = 0x384EBCu;
            goto label_384ebc;
        }
    }
    ctx->pc = 0x384E9Cu;
label_384e9c:
    // 0x384e9c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x384e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_384ea0:
    // 0x384ea0: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x384ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_384ea4:
    // 0x384ea4: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x384ea4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_384ea8:
    // 0x384ea8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x384ea8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_384eac:
    // 0x384eac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x384eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_384eb0:
    // 0x384eb0: 0x60f809  jalr        $v1
label_384eb4:
    if (ctx->pc == 0x384EB4u) {
        ctx->pc = 0x384EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384EB0u;
        // 0x384eb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384EB8u;
        goto label_384eb8;
    }
    ctx->pc = 0x384EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x384EB8u);
        ctx->pc = 0x384EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384EB0u;
        // 0x384eb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384EB0u, 0x384EB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384EB8u;
label_384eb8:
    // 0x384eb8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x384eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_384ebc:
    // 0x384ebc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x384ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_384ec0:
    // 0x384ec0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x384ec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_384ec4:
    // 0x384ec4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x384ec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_384ec8:
    // 0x384ec8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x384ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_384ecc:
    // 0x384ecc: 0x3e00008  jr          $ra
label_384ed0:
    if (ctx->pc == 0x384ED0u) {
        ctx->pc = 0x384ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384ECCu;
        // 0x384ed0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384ED4u;
        goto label_384ed4;
    }
    ctx->pc = 0x384ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384ECCu;
        // 0x384ed0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x384ED4u;
label_384ed4:
    // 0x384ed4: 0x0  nop
    ctx->pc = 0x384ed4u;
    // NOP
label_384ed8:
    // 0x384ed8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x384ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_384edc:
    // 0x384edc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x384edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_384ee0:
    // 0x384ee0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x384ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_384ee4:
    // 0x384ee4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x384ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_384ee8:
    // 0x384ee8: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x384ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_384eec:
    // 0x384eec: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x384eecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_384ef0:
    // 0x384ef0: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x384ef0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_384ef4:
    // 0x384ef4: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x384ef4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_384ef8:
    // 0x384ef8: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x384ef8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_384efc:
    // 0x384efc: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x384efcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_384f00:
    // 0x384f00: 0x3c0c008a  lui         $t4, 0x8A
    ctx->pc = 0x384f00u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)138 << 16));
label_384f04:
    // 0x384f04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x384f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_384f08:
    // 0x384f08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x384f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_384f0c:
    // 0x384f0c: 0x24c6e978  addiu       $a2, $a2, -0x1688
    ctx->pc = 0x384f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961528));
label_384f10:
    // 0x384f10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x384f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_384f14:
    // 0x384f14: 0x24e7e958  addiu       $a3, $a3, -0x16A8
    ctx->pc = 0x384f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961496));
label_384f18:
    // 0x384f18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x384f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_384f1c:
    // 0x384f1c: 0x2508e938  addiu       $t0, $t0, -0x16C8
    ctx->pc = 0x384f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961464));
label_384f20:
    // 0x384f20: 0x2529e910  addiu       $t1, $t1, -0x16F0
    ctx->pc = 0x384f20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961424));
label_384f24:
    // 0x384f24: 0x254ae8f0  addiu       $t2, $t2, -0x1710
    ctx->pc = 0x384f24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294961392));
label_384f28:
    // 0x384f28: 0x256be8d0  addiu       $t3, $t3, -0x1730
    ctx->pc = 0x384f28u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294961360));
label_384f2c:
    // 0x384f2c: 0x258ce9d8  addiu       $t4, $t4, -0x1628
    ctx->pc = 0x384f2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294961624));
label_384f30:
    // 0x384f30: 0x2463e998  addiu       $v1, $v1, -0x1668
    ctx->pc = 0x384f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961560));
label_384f34:
    // 0x384f34: 0x2442e9b8  addiu       $v0, $v0, -0x1648
    ctx->pc = 0x384f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961592));
label_384f38:
    // 0x384f38: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x384f38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_384f3c:
    // 0x384f3c: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x384f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_384f40:
    // 0x384f40: 0xae070024  sw          $a3, 0x24($s0)
    ctx->pc = 0x384f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 7));
label_384f44:
    // 0x384f44: 0xae080028  sw          $t0, 0x28($s0)
    ctx->pc = 0x384f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 8));
label_384f48:
    // 0x384f48: 0xae09002c  sw          $t1, 0x2C($s0)
    ctx->pc = 0x384f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 9));
label_384f4c:
    // 0x384f4c: 0xae0a0030  sw          $t2, 0x30($s0)
    ctx->pc = 0x384f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 10));
label_384f50:
    // 0x384f50: 0xae0b0034  sw          $t3, 0x34($s0)
    ctx->pc = 0x384f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 11));
label_384f54:
    // 0x384f54: 0xae0c0004  sw          $t4, 0x4($s0)
    ctx->pc = 0x384f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 12));
label_384f58:
    // 0x384f58: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x384f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_384f5c:
    // 0x384f5c: 0xc115ad6  jal         func_456B58
label_384f60:
    if (ctx->pc == 0x384F60u) {
        ctx->pc = 0x384F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384F5Cu;
        // 0x384f60: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384F64u;
        goto label_384f64;
    }
    ctx->pc = 0x384F5Cu;
    SET_GPR_U32(ctx, 31, 0x384F64u);
    ctx->pc = 0x384F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384F5Cu;
    // 0x384f60: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x384F5Cu, 0x384F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384F64u;
label_384f64:
    // 0x384f64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x384f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_384f68:
    // 0x384f68: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x384f68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_384f6c:
    // 0x384f6c: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x384f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_384f70:
    // 0x384f70: 0xa0f809  jalr        $a1
label_384f74:
    if (ctx->pc == 0x384F74u) {
        ctx->pc = 0x384F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384F70u;
        // 0x384f74: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384F78u;
        goto label_384f78;
    }
    ctx->pc = 0x384F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x384F78u);
        ctx->pc = 0x384F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384F70u;
        // 0x384f74: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384F70u, 0x384F78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384F78u;
label_384f78:
    // 0x384f78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x384f78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384f7c:
    // 0x384f7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x384f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_384f80:
    // 0x384f80: 0x2602002c  addiu       $v0, $s0, 0x2C
    ctx->pc = 0x384f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_384f84:
    // 0x384f84: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x384f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_384f88:
    // 0x384f88: 0xc11703a  jal         func_45C0E8
label_384f8c:
    if (ctx->pc == 0x384F8Cu) {
        ctx->pc = 0x384F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384F88u;
        // 0x384f8c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384F90u;
        goto label_384f90;
    }
    ctx->pc = 0x384F88u;
    SET_GPR_U32(ctx, 31, 0x384F90u);
    ctx->pc = 0x384F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384F88u;
    // 0x384f8c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x384F88u, 0x384F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384F90u;
label_384f90:
    // 0x384f90: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x384f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_384f94:
    // 0x384f94: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_384f98:
    if (ctx->pc == 0x384F98u) {
        ctx->pc = 0x384F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384F94u;
        // 0x384f98: 0x8e05004c  lw          $a1, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384F9Cu;
        goto label_384f9c;
    }
    ctx->pc = 0x384F94u;
    {
        const bool branch_taken_0x384f94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x384f94) {
            ctx->pc = 0x384F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384F94u;
            // 0x384f98: 0x8e05004c  lw          $a1, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384FC4u;
            goto label_384fc4;
        }
    }
    ctx->pc = 0x384F9Cu;
label_384f9c:
    // 0x384f9c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x384f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_384fa0:
    // 0x384fa0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x384fa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_384fa4:
    // 0x384fa4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x384fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_384fa8:
    // 0x384fa8: 0x60f809  jalr        $v1
label_384fac:
    if (ctx->pc == 0x384FACu) {
        ctx->pc = 0x384FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384FA8u;
        // 0x384fac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384FB0u;
        goto label_384fb0;
    }
    ctx->pc = 0x384FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x384FB0u);
        ctx->pc = 0x384FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384FA8u;
        // 0x384fac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384FA8u, 0x384FB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384FB0u;
label_384fb0:
    // 0x384fb0: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x384fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_384fb4:
    // 0x384fb4: 0xc115d5a  jal         func_457568
label_384fb8:
    if (ctx->pc == 0x384FB8u) {
        ctx->pc = 0x384FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384FB4u;
        // 0x384fb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384FBCu;
        goto label_384fbc;
    }
    ctx->pc = 0x384FB4u;
    SET_GPR_U32(ctx, 31, 0x384FBCu);
    ctx->pc = 0x384FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384FB4u;
    // 0x384fb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384FB4u, 0x384FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384FBCu;
label_384fbc:
    // 0x384fbc: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x384fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_384fc0:
    // 0x384fc0: 0x8e05004c  lw          $a1, 0x4C($s0)
    ctx->pc = 0x384fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_384fc4:
    // 0x384fc4: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_384fc8:
    if (ctx->pc == 0x384FC8u) {
        ctx->pc = 0x384FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384FC4u;
        // 0x384fc8: 0x8e050050  lw          $a1, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384FCCu;
        goto label_384fcc;
    }
    ctx->pc = 0x384FC4u;
    {
        const bool branch_taken_0x384fc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x384fc4) {
            ctx->pc = 0x384FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384FC4u;
            // 0x384fc8: 0x8e050050  lw          $a1, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384FF4u;
            goto label_384ff4;
        }
    }
    ctx->pc = 0x384FCCu;
label_384fcc:
    // 0x384fcc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x384fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_384fd0:
    // 0x384fd0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x384fd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_384fd4:
    // 0x384fd4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x384fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_384fd8:
    // 0x384fd8: 0x60f809  jalr        $v1
label_384fdc:
    if (ctx->pc == 0x384FDCu) {
        ctx->pc = 0x384FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384FD8u;
        // 0x384fdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384FE0u;
        goto label_384fe0;
    }
    ctx->pc = 0x384FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x384FE0u);
        ctx->pc = 0x384FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384FD8u;
        // 0x384fdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384FD8u, 0x384FE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384FE0u;
label_384fe0:
    // 0x384fe0: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x384fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_384fe4:
    // 0x384fe4: 0xc115d5a  jal         func_457568
label_384fe8:
    if (ctx->pc == 0x384FE8u) {
        ctx->pc = 0x384FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384FE4u;
        // 0x384fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384FECu;
        goto label_384fec;
    }
    ctx->pc = 0x384FE4u;
    SET_GPR_U32(ctx, 31, 0x384FECu);
    ctx->pc = 0x384FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384FE4u;
    // 0x384fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384FE4u, 0x384FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384FECu;
label_384fec:
    // 0x384fec: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x384fecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_384ff0:
    // 0x384ff0: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x384ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_384ff4:
    // 0x384ff4: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_384ff8:
    if (ctx->pc == 0x384FF8u) {
        ctx->pc = 0x384FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384FF4u;
        // 0x384ff8: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384FFCu;
        goto label_384ffc;
    }
    ctx->pc = 0x384FF4u;
    {
        const bool branch_taken_0x384ff4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x384ff4) {
            ctx->pc = 0x384FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384FF4u;
            // 0x384ff8: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385024u;
            goto label_385024;
        }
    }
    ctx->pc = 0x384FFCu;
label_384ffc:
    // 0x384ffc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x384ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_385000:
    // 0x385000: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x385000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_385004:
    // 0x385004: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x385004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_385008:
    // 0x385008: 0x60f809  jalr        $v1
label_38500c:
    if (ctx->pc == 0x38500Cu) {
        ctx->pc = 0x38500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385008u;
        // 0x38500c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385010u;
        goto label_385010;
    }
    ctx->pc = 0x385008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x385010u);
        ctx->pc = 0x38500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385008u;
        // 0x38500c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385008u, 0x385010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385010u;
label_385010:
    // 0x385010: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x385010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_385014:
    // 0x385014: 0xc115d5a  jal         func_457568
label_385018:
    if (ctx->pc == 0x385018u) {
        ctx->pc = 0x385018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385014u;
        // 0x385018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38501Cu;
        goto label_38501c;
    }
    ctx->pc = 0x385014u;
    SET_GPR_U32(ctx, 31, 0x38501Cu);
    ctx->pc = 0x385018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385014u;
    // 0x385018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385014u, 0x38501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38501Cu;
label_38501c:
    // 0x38501c: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x38501cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_385020:
    // 0x385020: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x385020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_385024:
    // 0x385024: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_385028:
    if (ctx->pc == 0x385028u) {
        ctx->pc = 0x385028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385024u;
        // 0x385028: 0x8e050058  lw          $a1, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38502Cu;
        goto label_38502c;
    }
    ctx->pc = 0x385024u;
    {
        const bool branch_taken_0x385024 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x385024) {
            ctx->pc = 0x385028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385024u;
            // 0x385028: 0x8e050058  lw          $a1, 0x58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385054u;
            goto label_385054;
        }
    }
    ctx->pc = 0x38502Cu;
label_38502c:
    // 0x38502c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38502cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_385030:
    // 0x385030: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x385030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_385034:
    // 0x385034: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x385034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_385038:
    // 0x385038: 0x60f809  jalr        $v1
label_38503c:
    if (ctx->pc == 0x38503Cu) {
        ctx->pc = 0x38503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385038u;
        // 0x38503c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385040u;
        goto label_385040;
    }
    ctx->pc = 0x385038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x385040u);
        ctx->pc = 0x38503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385038u;
        // 0x38503c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385038u, 0x385040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385040u;
label_385040:
    // 0x385040: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x385040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_385044:
    // 0x385044: 0xc115d5a  jal         func_457568
label_385048:
    if (ctx->pc == 0x385048u) {
        ctx->pc = 0x385048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385044u;
        // 0x385048: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38504Cu;
        goto label_38504c;
    }
    ctx->pc = 0x385044u;
    SET_GPR_U32(ctx, 31, 0x38504Cu);
    ctx->pc = 0x385048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385044u;
    // 0x385048: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385044u, 0x38504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38504Cu;
label_38504c:
    // 0x38504c: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x38504cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
label_385050:
    // 0x385050: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x385050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_385054:
    // 0x385054: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_385058:
    if (ctx->pc == 0x385058u) {
        ctx->pc = 0x385058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385054u;
        // 0x385058: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38505Cu;
        goto label_38505c;
    }
    ctx->pc = 0x385054u;
    {
        const bool branch_taken_0x385054 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x385054) {
            ctx->pc = 0x385058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385054u;
            // 0x385058: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385084u;
            goto label_385084;
        }
    }
    ctx->pc = 0x38505Cu;
label_38505c:
    // 0x38505c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38505cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_385060:
    // 0x385060: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x385060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_385064:
    // 0x385064: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x385064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_385068:
    // 0x385068: 0x60f809  jalr        $v1
label_38506c:
    if (ctx->pc == 0x38506Cu) {
        ctx->pc = 0x38506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385068u;
        // 0x38506c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385070u;
        goto label_385070;
    }
    ctx->pc = 0x385068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x385070u);
        ctx->pc = 0x38506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385068u;
        // 0x38506c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385068u, 0x385070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385070u;
label_385070:
    // 0x385070: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x385070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_385074:
    // 0x385074: 0xc115d5a  jal         func_457568
label_385078:
    if (ctx->pc == 0x385078u) {
        ctx->pc = 0x385078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385074u;
        // 0x385078: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38507Cu;
        goto label_38507c;
    }
    ctx->pc = 0x385074u;
    SET_GPR_U32(ctx, 31, 0x38507Cu);
    ctx->pc = 0x385078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385074u;
    // 0x385078: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385074u, 0x38507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38507Cu;
label_38507c:
    // 0x38507c: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x38507cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
label_385080:
    // 0x385080: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x385080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_385084:
    // 0x385084: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_385088:
    if (ctx->pc == 0x385088u) {
        ctx->pc = 0x385088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385084u;
        // 0x385088: 0x8e050060  lw          $a1, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38508Cu;
        goto label_38508c;
    }
    ctx->pc = 0x385084u;
    {
        const bool branch_taken_0x385084 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x385084) {
            ctx->pc = 0x385088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385084u;
            // 0x385088: 0x8e050060  lw          $a1, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3850B4u;
            goto label_3850b4;
        }
    }
    ctx->pc = 0x38508Cu;
label_38508c:
    // 0x38508c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38508cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_385090:
    // 0x385090: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x385090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_385094:
    // 0x385094: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x385094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_385098:
    // 0x385098: 0x60f809  jalr        $v1
label_38509c:
    if (ctx->pc == 0x38509Cu) {
        ctx->pc = 0x38509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385098u;
        // 0x38509c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3850A0u;
        goto label_3850a0;
    }
    ctx->pc = 0x385098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3850A0u);
        ctx->pc = 0x38509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385098u;
        // 0x38509c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385098u, 0x3850A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3850A0u;
label_3850a0:
    // 0x3850a0: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x3850a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_3850a4:
    // 0x3850a4: 0xc115d5a  jal         func_457568
label_3850a8:
    if (ctx->pc == 0x3850A8u) {
        ctx->pc = 0x3850A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3850A4u;
        // 0x3850a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3850ACu;
        goto label_3850ac;
    }
    ctx->pc = 0x3850A4u;
    SET_GPR_U32(ctx, 31, 0x3850ACu);
    ctx->pc = 0x3850A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3850A4u;
    // 0x3850a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3850A4u, 0x3850ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3850ACu;
label_3850ac:
    // 0x3850ac: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x3850acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_3850b0:
    // 0x3850b0: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x3850b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_3850b4:
    // 0x3850b4: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_3850b8:
    if (ctx->pc == 0x3850B8u) {
        ctx->pc = 0x3850BCu;
        goto label_3850bc;
    }
    ctx->pc = 0x3850B4u;
    {
        const bool branch_taken_0x3850b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3850b4) {
            ctx->pc = 0x3850E0u;
            goto label_3850e0;
        }
    }
    ctx->pc = 0x3850BCu;
label_3850bc:
    // 0x3850bc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3850bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3850c0:
    // 0x3850c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3850c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3850c4:
    // 0x3850c4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3850c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3850c8:
    // 0x3850c8: 0x60f809  jalr        $v1
label_3850cc:
    if (ctx->pc == 0x3850CCu) {
        ctx->pc = 0x3850CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3850C8u;
        // 0x3850cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3850D0u;
        goto label_3850d0;
    }
    ctx->pc = 0x3850C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3850D0u);
        ctx->pc = 0x3850CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3850C8u;
        // 0x3850cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3850C8u, 0x3850D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3850D0u;
label_3850d0:
    // 0x3850d0: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x3850d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_3850d4:
    // 0x3850d4: 0xc115d5a  jal         func_457568
label_3850d8:
    if (ctx->pc == 0x3850D8u) {
        ctx->pc = 0x3850D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3850D4u;
        // 0x3850d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3850DCu;
        goto label_3850dc;
    }
    ctx->pc = 0x3850D4u;
    SET_GPR_U32(ctx, 31, 0x3850DCu);
    ctx->pc = 0x3850D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3850D4u;
    // 0x3850d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3850D4u, 0x3850DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3850DCu;
label_3850dc:
    // 0x3850dc: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x3850dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_3850e0:
    // 0x3850e0: 0xc117230  jal         func_45C8C0
label_3850e4:
    if (ctx->pc == 0x3850E4u) {
        ctx->pc = 0x3850E8u;
        goto label_3850e8;
    }
    ctx->pc = 0x3850E0u;
    SET_GPR_U32(ctx, 31, 0x3850E8u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3850E0u, 0x3850E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3850E8u;
label_3850e8:
    // 0x3850e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3850e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3850ec:
    // 0x3850ec: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3850ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3850f0:
    // 0x3850f0: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x3850f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3850f4:
    // 0x3850f4: 0xa0f809  jalr        $a1
label_3850f8:
    if (ctx->pc == 0x3850F8u) {
        ctx->pc = 0x3850F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3850F4u;
        // 0x3850f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3850FCu;
        goto label_3850fc;
    }
    ctx->pc = 0x3850F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3850FCu);
        ctx->pc = 0x3850F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3850F4u;
        // 0x3850f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3850F4u, 0x3850FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3850FCu;
label_3850fc:
    // 0x3850fc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_385100:
    if (ctx->pc == 0x385100u) {
        ctx->pc = 0x385100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3850FCu;
        // 0x385100: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385104u;
        goto label_385104;
    }
    ctx->pc = 0x3850FCu;
    {
        const bool branch_taken_0x3850fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x385100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3850FCu;
        // 0x385100: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3850fc) {
            ctx->pc = 0x385120u;
            goto label_385120;
        }
    }
    ctx->pc = 0x385104u;
label_385104:
    // 0x385104: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x385104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_385108:
    // 0x385108: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x385108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_38510c:
    // 0x38510c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x38510cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_385110:
    // 0x385110: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x385110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_385114:
    // 0x385114: 0x60f809  jalr        $v1
label_385118:
    if (ctx->pc == 0x385118u) {
        ctx->pc = 0x385118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385114u;
        // 0x385118: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38511Cu;
        goto label_38511c;
    }
    ctx->pc = 0x385114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38511Cu);
        ctx->pc = 0x385118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385114u;
        // 0x385118: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385114u, 0x38511Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38511Cu;
label_38511c:
    // 0x38511c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x38511cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_385120:
    // 0x385120: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x385120u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_385124:
    // 0x385124: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x385124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_385128:
    // 0x385128: 0x60f809  jalr        $v1
label_38512c:
    if (ctx->pc == 0x38512Cu) {
        ctx->pc = 0x38512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385128u;
        // 0x38512c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385130u;
        goto label_385130;
    }
    ctx->pc = 0x385128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x385130u);
        ctx->pc = 0x38512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385128u;
        // 0x38512c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385128u, 0x385130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385130u;
label_385130:
    // 0x385130: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x385130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_385134:
    // 0x385134: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_385138:
    if (ctx->pc == 0x385138u) {
        ctx->pc = 0x385138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385134u;
        // 0x385138: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38513Cu;
        goto label_38513c;
    }
    ctx->pc = 0x385134u;
    {
        const bool branch_taken_0x385134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x385134) {
            ctx->pc = 0x385138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385134u;
            // 0x385138: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385148u;
            goto label_385148;
        }
    }
    ctx->pc = 0x38513Cu;
label_38513c:
    // 0x38513c: 0xc115d3c  jal         func_4574F0
label_385140:
    if (ctx->pc == 0x385140u) {
        ctx->pc = 0x385144u;
        goto label_385144;
    }
    ctx->pc = 0x38513Cu;
    SET_GPR_U32(ctx, 31, 0x385144u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38513Cu, 0x385144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385144u;
label_385144:
    // 0x385144: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x385144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_385148:
    // 0x385148: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38514c:
    if (ctx->pc == 0x38514Cu) {
        ctx->pc = 0x38514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385148u;
        // 0x38514c: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385150u;
        goto label_385150;
    }
    ctx->pc = 0x385148u;
    {
        const bool branch_taken_0x385148 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x385148) {
            ctx->pc = 0x38514Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385148u;
            // 0x38514c: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38515Cu;
            goto label_38515c;
        }
    }
    ctx->pc = 0x385150u;
label_385150:
    // 0x385150: 0xc115d3c  jal         func_4574F0
label_385154:
    if (ctx->pc == 0x385154u) {
        ctx->pc = 0x385158u;
        goto label_385158;
    }
    ctx->pc = 0x385150u;
    SET_GPR_U32(ctx, 31, 0x385158u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x385150u, 0x385158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385158u;
label_385158:
    // 0x385158: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x385158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_38515c:
    // 0x38515c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_385160:
    if (ctx->pc == 0x385160u) {
        ctx->pc = 0x385160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38515Cu;
        // 0x385160: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385164u;
        goto label_385164;
    }
    ctx->pc = 0x38515Cu;
    {
        const bool branch_taken_0x38515c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38515c) {
            ctx->pc = 0x385160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38515Cu;
            // 0x385160: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385170u;
            goto label_385170;
        }
    }
    ctx->pc = 0x385164u;
label_385164:
    // 0x385164: 0xc115d3c  jal         func_4574F0
label_385168:
    if (ctx->pc == 0x385168u) {
        ctx->pc = 0x38516Cu;
        goto label_38516c;
    }
    ctx->pc = 0x385164u;
    SET_GPR_U32(ctx, 31, 0x38516Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x385164u, 0x38516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38516Cu;
label_38516c:
    // 0x38516c: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x38516cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_385170:
    // 0x385170: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_385174:
    if (ctx->pc == 0x385174u) {
        ctx->pc = 0x385174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385170u;
        // 0x385174: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385178u;
        goto label_385178;
    }
    ctx->pc = 0x385170u;
    {
        const bool branch_taken_0x385170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x385170) {
            ctx->pc = 0x385174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385170u;
            // 0x385174: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385184u;
            goto label_385184;
        }
    }
    ctx->pc = 0x385178u;
label_385178:
    // 0x385178: 0xc115d3c  jal         func_4574F0
label_38517c:
    if (ctx->pc == 0x38517Cu) {
        ctx->pc = 0x385180u;
        goto label_385180;
    }
    ctx->pc = 0x385178u;
    SET_GPR_U32(ctx, 31, 0x385180u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x385178u, 0x385180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385180u;
label_385180:
    // 0x385180: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x385180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_385184:
    // 0x385184: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_385188:
    if (ctx->pc == 0x385188u) {
        ctx->pc = 0x385188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385184u;
        // 0x385188: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38518Cu;
        goto label_38518c;
    }
    ctx->pc = 0x385184u;
    {
        const bool branch_taken_0x385184 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x385184) {
            ctx->pc = 0x385188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385184u;
            // 0x385188: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385198u;
            goto label_385198;
        }
    }
    ctx->pc = 0x38518Cu;
label_38518c:
    // 0x38518c: 0xc115d3c  jal         func_4574F0
label_385190:
    if (ctx->pc == 0x385190u) {
        ctx->pc = 0x385194u;
        goto label_385194;
    }
    ctx->pc = 0x38518Cu;
    SET_GPR_U32(ctx, 31, 0x385194u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38518Cu, 0x385194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385194u;
label_385194:
    // 0x385194: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x385194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_385198:
    // 0x385198: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38519c:
    if (ctx->pc == 0x38519Cu) {
        ctx->pc = 0x38519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385198u;
        // 0x38519c: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3851A0u;
        goto label_3851a0;
    }
    ctx->pc = 0x385198u;
    {
        const bool branch_taken_0x385198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x385198) {
            ctx->pc = 0x38519Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385198u;
            // 0x38519c: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3851ACu;
            goto label_3851ac;
        }
    }
    ctx->pc = 0x3851A0u;
label_3851a0:
    // 0x3851a0: 0xc115d3c  jal         func_4574F0
label_3851a4:
    if (ctx->pc == 0x3851A4u) {
        ctx->pc = 0x3851A8u;
        goto label_3851a8;
    }
    ctx->pc = 0x3851A0u;
    SET_GPR_U32(ctx, 31, 0x3851A8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3851A0u, 0x3851A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3851A8u;
label_3851a8:
    // 0x3851a8: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x3851a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3851ac:
    // 0x3851ac: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3851b0:
    if (ctx->pc == 0x3851B0u) {
        ctx->pc = 0x3851B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3851ACu;
        // 0x3851b0: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3851B4u;
        goto label_3851b4;
    }
    ctx->pc = 0x3851ACu;
    {
        const bool branch_taken_0x3851ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3851ac) {
            ctx->pc = 0x3851B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3851ACu;
            // 0x3851b0: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3851C0u;
            goto label_3851c0;
        }
    }
    ctx->pc = 0x3851B4u;
label_3851b4:
    // 0x3851b4: 0xc115d3c  jal         func_4574F0
label_3851b8:
    if (ctx->pc == 0x3851B8u) {
        ctx->pc = 0x3851BCu;
        goto label_3851bc;
    }
    ctx->pc = 0x3851B4u;
    SET_GPR_U32(ctx, 31, 0x3851BCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3851B4u, 0x3851BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3851BCu;
label_3851bc:
    // 0x3851bc: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x3851bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3851c0:
    // 0x3851c0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3851c4:
    if (ctx->pc == 0x3851C4u) {
        ctx->pc = 0x3851C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3851C0u;
        // 0x3851c4: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3851C8u;
        goto label_3851c8;
    }
    ctx->pc = 0x3851C0u;
    {
        const bool branch_taken_0x3851c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3851c0) {
            ctx->pc = 0x3851C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3851C0u;
            // 0x3851c4: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3851D4u;
            goto label_3851d4;
        }
    }
    ctx->pc = 0x3851C8u;
label_3851c8:
    // 0x3851c8: 0xc115d3c  jal         func_4574F0
label_3851cc:
    if (ctx->pc == 0x3851CCu) {
        ctx->pc = 0x3851D0u;
        goto label_3851d0;
    }
    ctx->pc = 0x3851C8u;
    SET_GPR_U32(ctx, 31, 0x3851D0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3851C8u, 0x3851D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3851D0u;
label_3851d0:
    // 0x3851d0: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x3851d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3851d4:
    // 0x3851d4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3851d8:
    if (ctx->pc == 0x3851D8u) {
        ctx->pc = 0x3851D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3851D4u;
        // 0x3851d8: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3851DCu;
        goto label_3851dc;
    }
    ctx->pc = 0x3851D4u;
    {
        const bool branch_taken_0x3851d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3851d4) {
            ctx->pc = 0x3851D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3851D4u;
            // 0x3851d8: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3851E8u;
            goto label_3851e8;
        }
    }
    ctx->pc = 0x3851DCu;
label_3851dc:
    // 0x3851dc: 0xc115d3c  jal         func_4574F0
label_3851e0:
    if (ctx->pc == 0x3851E0u) {
        ctx->pc = 0x3851E4u;
        goto label_3851e4;
    }
    ctx->pc = 0x3851DCu;
    SET_GPR_U32(ctx, 31, 0x3851E4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3851DCu, 0x3851E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3851E4u;
label_3851e4:
    // 0x3851e4: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3851e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3851e8:
    // 0x3851e8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3851ec:
    if (ctx->pc == 0x3851ECu) {
        ctx->pc = 0x3851ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3851E8u;
        // 0x3851ec: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3851F0u;
        goto label_3851f0;
    }
    ctx->pc = 0x3851E8u;
    {
        const bool branch_taken_0x3851e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3851e8) {
            ctx->pc = 0x3851ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3851E8u;
            // 0x3851ec: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3851FCu;
            goto label_3851fc;
        }
    }
    ctx->pc = 0x3851F0u;
label_3851f0:
    // 0x3851f0: 0xc115d3c  jal         func_4574F0
label_3851f4:
    if (ctx->pc == 0x3851F4u) {
        ctx->pc = 0x3851F8u;
        goto label_3851f8;
    }
    ctx->pc = 0x3851F0u;
    SET_GPR_U32(ctx, 31, 0x3851F8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3851F0u, 0x3851F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3851F8u;
label_3851f8:
    // 0x3851f8: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x3851f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_3851fc:
    // 0x3851fc: 0xc0de6c0  jal         func_379B00
label_385200:
    if (ctx->pc == 0x385200u) {
        ctx->pc = 0x385200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3851FCu;
        // 0x385200: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385204u;
        goto label_385204;
    }
    ctx->pc = 0x3851FCu;
    SET_GPR_U32(ctx, 31, 0x385204u);
    ctx->pc = 0x385200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3851FCu;
    // 0x385200: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B00u, 0x3851FCu, 0x385204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385204u;
label_385204:
    // 0x385204: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x385204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_385208:
    // 0x385208: 0xc0de4b6  jal         func_3792D8
label_38520c:
    if (ctx->pc == 0x38520Cu) {
        ctx->pc = 0x38520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385208u;
        // 0x38520c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385210u;
        goto label_385210;
    }
    ctx->pc = 0x385208u;
    SET_GPR_U32(ctx, 31, 0x385210u);
    ctx->pc = 0x38520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385208u;
    // 0x38520c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3792D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3792D8u, 0x385208u, 0x385210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385210u;
label_385210:
    // 0x385210: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x385210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_385214:
    // 0x385214: 0xc0de558  jal         func_379560
label_385218:
    if (ctx->pc == 0x385218u) {
        ctx->pc = 0x385218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385214u;
        // 0x385218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38521Cu;
        goto label_38521c;
    }
    ctx->pc = 0x385214u;
    SET_GPR_U32(ctx, 31, 0x38521Cu);
    ctx->pc = 0x385218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385214u;
    // 0x385218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379560u, 0x385214u, 0x38521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38521Cu;
label_38521c:
    // 0x38521c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x38521cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_385220:
    // 0x385220: 0xc0de4a4  jal         func_379290
label_385224:
    if (ctx->pc == 0x385224u) {
        ctx->pc = 0x385224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385220u;
        // 0x385224: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385228u;
        goto label_385228;
    }
    ctx->pc = 0x385220u;
    SET_GPR_U32(ctx, 31, 0x385228u);
    ctx->pc = 0x385224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385220u;
    // 0x385224: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379290u, 0x385220u, 0x385228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385228u;
label_385228:
    // 0x385228: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x385228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_38522c:
    // 0x38522c: 0xc0de630  jal         func_3798C0
label_385230:
    if (ctx->pc == 0x385230u) {
        ctx->pc = 0x385230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38522Cu;
        // 0x385230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385234u;
        goto label_385234;
    }
    ctx->pc = 0x38522Cu;
    SET_GPR_U32(ctx, 31, 0x385234u);
    ctx->pc = 0x385230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38522Cu;
    // 0x385230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3798C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3798C0u, 0x38522Cu, 0x385234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385234u;
label_385234:
    // 0x385234: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x385234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_385238:
    // 0x385238: 0xc0de546  jal         func_379518
label_38523c:
    if (ctx->pc == 0x38523Cu) {
        ctx->pc = 0x38523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385238u;
        // 0x38523c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385240u;
        goto label_385240;
    }
    ctx->pc = 0x385238u;
    SET_GPR_U32(ctx, 31, 0x385240u);
    ctx->pc = 0x38523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385238u;
    // 0x38523c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379518u, 0x385238u, 0x385240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385240u;
label_385240:
    // 0x385240: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x385240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_385244:
    // 0x385244: 0xc0de534  jal         func_3794D0
label_385248:
    if (ctx->pc == 0x385248u) {
        ctx->pc = 0x385248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385244u;
        // 0x385248: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38524Cu;
        goto label_38524c;
    }
    ctx->pc = 0x385244u;
    SET_GPR_U32(ctx, 31, 0x38524Cu);
    ctx->pc = 0x385248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385244u;
    // 0x385248: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3794D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3794D0u, 0x385244u, 0x38524Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38524Cu;
label_38524c:
    // 0x38524c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x38524cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_385250:
    // 0x385250: 0xc0de522  jal         func_379488
label_385254:
    if (ctx->pc == 0x385254u) {
        ctx->pc = 0x385254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385250u;
        // 0x385254: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385258u;
        goto label_385258;
    }
    ctx->pc = 0x385250u;
    SET_GPR_U32(ctx, 31, 0x385258u);
    ctx->pc = 0x385254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385250u;
    // 0x385254: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379488u, 0x385250u, 0x385258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385258u;
label_385258:
    // 0x385258: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x385258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38525c:
    // 0x38525c: 0xc0e3ccc  jal         func_38F330
label_385260:
    if (ctx->pc == 0x385260u) {
        ctx->pc = 0x385260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38525Cu;
        // 0x385260: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385264u;
        goto label_385264;
    }
    ctx->pc = 0x38525Cu;
    SET_GPR_U32(ctx, 31, 0x385264u);
    ctx->pc = 0x385260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38525Cu;
    // 0x385260: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38525Cu, 0x385264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385264u;
label_385264:
    // 0x385264: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x385264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_385268:
    // 0x385268: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38526c:
    if (ctx->pc == 0x38526Cu) {
        ctx->pc = 0x38526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385268u;
        // 0x38526c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385270u;
        goto label_385270;
    }
    ctx->pc = 0x385268u;
    {
        const bool branch_taken_0x385268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x385268) {
            ctx->pc = 0x38526Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385268u;
            // 0x38526c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38527Cu;
            goto label_38527c;
        }
    }
    ctx->pc = 0x385270u;
label_385270:
    // 0x385270: 0xc115cfa  jal         func_4573E8
label_385274:
    if (ctx->pc == 0x385274u) {
        ctx->pc = 0x385274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385270u;
        // 0x385274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385278u;
        goto label_385278;
    }
    ctx->pc = 0x385270u;
    SET_GPR_U32(ctx, 31, 0x385278u);
    ctx->pc = 0x385274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385270u;
    // 0x385274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x385270u, 0x385278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385278u;
label_385278:
    // 0x385278: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x385278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38527c:
    // 0x38527c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38527cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_385280:
    // 0x385280: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x385280u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385284:
    // 0x385284: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x385284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_385288:
    // 0x385288: 0x3e00008  jr          $ra
label_38528c:
    if (ctx->pc == 0x38528Cu) {
        ctx->pc = 0x38528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385288u;
        // 0x38528c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385290u;
        goto label_385290;
    }
    ctx->pc = 0x385288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385288u;
        // 0x38528c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385290u;
label_385290:
    // 0x385290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x385290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_385294:
    // 0x385294: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x385294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_385298:
    // 0x385298: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x385298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38529c:
    // 0x38529c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38529cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3852a0:
    // 0x3852a0: 0x14a20013  bne         $a1, $v0, . + 4 + (0x13 << 2)
label_3852a4:
    if (ctx->pc == 0x3852A4u) {
        ctx->pc = 0x3852A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852A0u;
        // 0x3852a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3852A8u;
        goto label_3852a8;
    }
    ctx->pc = 0x3852A0u;
    {
        const bool branch_taken_0x3852a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3852A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852A0u;
        // 0x3852a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3852a0) {
            ctx->pc = 0x3852F0u;
            goto label_3852f0;
        }
    }
    ctx->pc = 0x3852A8u;
label_3852a8:
    // 0x3852a8: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x3852a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_3852ac:
    // 0x3852ac: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
label_3852b0:
    if (ctx->pc == 0x3852B0u) {
        ctx->pc = 0x3852B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852ACu;
        // 0x3852b0: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3852B4u;
        goto label_3852b4;
    }
    ctx->pc = 0x3852ACu;
    {
        const bool branch_taken_0x3852ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3852ac) {
            ctx->pc = 0x3852B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3852ACu;
            // 0x3852b0: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3852D4u;
            goto label_3852d4;
        }
    }
    ctx->pc = 0x3852B4u;
label_3852b4:
    // 0x3852b4: 0xc115d5a  jal         func_457568
label_3852b8:
    if (ctx->pc == 0x3852B8u) {
        ctx->pc = 0x3852B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852B4u;
        // 0x3852b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3852BCu;
        goto label_3852bc;
    }
    ctx->pc = 0x3852B4u;
    SET_GPR_U32(ctx, 31, 0x3852BCu);
    ctx->pc = 0x3852B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3852B4u;
    // 0x3852b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3852B4u, 0x3852BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3852BCu;
label_3852bc:
    // 0x3852bc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3852bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3852c0:
    // 0x3852c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3852c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3852c4:
    // 0x3852c4: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x3852c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_3852c8:
    // 0x3852c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3852c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3852cc:
    // 0x3852cc: 0x10000012  b           . + 4 + (0x12 << 2)
label_3852d0:
    if (ctx->pc == 0x3852D0u) {
        ctx->pc = 0x3852D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852CCu;
        // 0x3852d0: 0x24a50560  addiu       $a1, $a1, 0x560 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3852D4u;
        goto label_3852d4;
    }
    ctx->pc = 0x3852CCu;
    {
        const bool branch_taken_0x3852cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3852D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852CCu;
        // 0x3852d0: 0x24a50560  addiu       $a1, $a1, 0x560 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3852cc) {
            ctx->pc = 0x385318u;
            goto label_385318;
        }
    }
    ctx->pc = 0x3852D4u;
label_3852d4:
    // 0x3852d4: 0xc115d5a  jal         func_457568
label_3852d8:
    if (ctx->pc == 0x3852D8u) {
        ctx->pc = 0x3852D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852D4u;
        // 0x3852d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3852DCu;
        goto label_3852dc;
    }
    ctx->pc = 0x3852D4u;
    SET_GPR_U32(ctx, 31, 0x3852DCu);
    ctx->pc = 0x3852D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3852D4u;
    // 0x3852d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3852D4u, 0x3852DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3852DCu;
label_3852dc:
    // 0x3852dc: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x3852dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_3852e0:
    // 0x3852e0: 0xc0e174c  jal         func_385D30
label_3852e4:
    if (ctx->pc == 0x3852E4u) {
        ctx->pc = 0x3852E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852E0u;
        // 0x3852e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3852E8u;
        goto label_3852e8;
    }
    ctx->pc = 0x3852E0u;
    SET_GPR_U32(ctx, 31, 0x3852E8u);
    ctx->pc = 0x3852E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3852E0u;
    // 0x3852e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385D30u, 0x3852E0u, 0x3852E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3852E8u;
label_3852e8:
    // 0x3852e8: 0x10000019  b           . + 4 + (0x19 << 2)
label_3852ec:
    if (ctx->pc == 0x3852ECu) {
        ctx->pc = 0x3852ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852E8u;
        // 0x3852ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3852F0u;
        goto label_3852f0;
    }
    ctx->pc = 0x3852E8u;
    {
        const bool branch_taken_0x3852e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3852ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852E8u;
        // 0x3852ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3852e8) {
            ctx->pc = 0x385350u;
            goto label_385350;
        }
    }
    ctx->pc = 0x3852F0u;
label_3852f0:
    // 0x3852f0: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x3852f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_3852f4:
    // 0x3852f4: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
label_3852f8:
    if (ctx->pc == 0x3852F8u) {
        ctx->pc = 0x3852F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852F4u;
        // 0x3852f8: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3852FCu;
        goto label_3852fc;
    }
    ctx->pc = 0x3852F4u;
    {
        const bool branch_taken_0x3852f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3852f4) {
            ctx->pc = 0x3852F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3852F4u;
            // 0x3852f8: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385328u;
            goto label_385328;
        }
    }
    ctx->pc = 0x3852FCu;
label_3852fc:
    // 0x3852fc: 0xc115d5a  jal         func_457568
label_385300:
    if (ctx->pc == 0x385300u) {
        ctx->pc = 0x385300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852FCu;
        // 0x385300: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385304u;
        goto label_385304;
    }
    ctx->pc = 0x3852FCu;
    SET_GPR_U32(ctx, 31, 0x385304u);
    ctx->pc = 0x385300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3852FCu;
    // 0x385300: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3852FCu, 0x385304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385304u;
label_385304:
    // 0x385304: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_385308:
    // 0x385308: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385308u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38530c:
    // 0x38530c: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x38530cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_385310:
    // 0x385310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x385310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_385314:
    // 0x385314: 0x24a50570  addiu       $a1, $a1, 0x570
    ctx->pc = 0x385314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1392));
label_385318:
    // 0x385318: 0xc0e3cea  jal         func_38F3A8
label_38531c:
    if (ctx->pc == 0x38531Cu) {
        ctx->pc = 0x38531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385318u;
        // 0x38531c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385320u;
        goto label_385320;
    }
    ctx->pc = 0x385318u;
    SET_GPR_U32(ctx, 31, 0x385320u);
    ctx->pc = 0x38531Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385318u;
    // 0x38531c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385318u, 0x385320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385320u;
label_385320:
    // 0x385320: 0x1000000b  b           . + 4 + (0xB << 2)
label_385324:
    if (ctx->pc == 0x385324u) {
        ctx->pc = 0x385324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385320u;
        // 0x385324: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385328u;
        goto label_385328;
    }
    ctx->pc = 0x385320u;
    {
        const bool branch_taken_0x385320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385320u;
        // 0x385324: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385320) {
            ctx->pc = 0x385350u;
            goto label_385350;
        }
    }
    ctx->pc = 0x385328u;
label_385328:
    // 0x385328: 0xc115d5a  jal         func_457568
label_38532c:
    if (ctx->pc == 0x38532Cu) {
        ctx->pc = 0x38532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385328u;
        // 0x38532c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385330u;
        goto label_385330;
    }
    ctx->pc = 0x385328u;
    SET_GPR_U32(ctx, 31, 0x385330u);
    ctx->pc = 0x38532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385328u;
    // 0x38532c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385328u, 0x385330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385330u;
label_385330:
    // 0x385330: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_385334:
    // 0x385334: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385338:
    // 0x385338: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x385338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_38533c:
    // 0x38533c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38533cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_385340:
    // 0x385340: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x385340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
label_385344:
    // 0x385344: 0xc0e3cea  jal         func_38F3A8
label_385348:
    if (ctx->pc == 0x385348u) {
        ctx->pc = 0x385348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385344u;
        // 0x385348: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38534Cu;
        goto label_38534c;
    }
    ctx->pc = 0x385344u;
    SET_GPR_U32(ctx, 31, 0x38534Cu);
    ctx->pc = 0x385348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385344u;
    // 0x385348: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385344u, 0x38534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38534Cu;
label_38534c:
    // 0x38534c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38534cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385350:
    // 0x385350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385354:
    // 0x385354: 0x3e00008  jr          $ra
label_385358:
    if (ctx->pc == 0x385358u) {
        ctx->pc = 0x385358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385354u;
        // 0x385358: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38535Cu;
        goto label_38535c;
    }
    ctx->pc = 0x385354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385354u;
        // 0x385358: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38535Cu;
label_38535c:
    // 0x38535c: 0x0  nop
    ctx->pc = 0x38535cu;
    // NOP
}
