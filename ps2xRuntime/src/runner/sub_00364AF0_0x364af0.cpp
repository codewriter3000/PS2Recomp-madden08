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

// Function: sub_00364AF0
// Address: 0x364af0 - 0x3650b8
void sub_00364AF0_0x364af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00364AF0_0x364af0");
#endif

    switch (ctx->pc) {
        case 0x364af0u: goto label_364af0;
        case 0x364af4u: goto label_364af4;
        case 0x364af8u: goto label_364af8;
        case 0x364afcu: goto label_364afc;
        case 0x364b00u: goto label_364b00;
        case 0x364b04u: goto label_364b04;
        case 0x364b08u: goto label_364b08;
        case 0x364b0cu: goto label_364b0c;
        case 0x364b10u: goto label_364b10;
        case 0x364b14u: goto label_364b14;
        case 0x364b18u: goto label_364b18;
        case 0x364b1cu: goto label_364b1c;
        case 0x364b20u: goto label_364b20;
        case 0x364b24u: goto label_364b24;
        case 0x364b28u: goto label_364b28;
        case 0x364b2cu: goto label_364b2c;
        case 0x364b30u: goto label_364b30;
        case 0x364b34u: goto label_364b34;
        case 0x364b38u: goto label_364b38;
        case 0x364b3cu: goto label_364b3c;
        case 0x364b40u: goto label_364b40;
        case 0x364b44u: goto label_364b44;
        case 0x364b48u: goto label_364b48;
        case 0x364b4cu: goto label_364b4c;
        case 0x364b50u: goto label_364b50;
        case 0x364b54u: goto label_364b54;
        case 0x364b58u: goto label_364b58;
        case 0x364b5cu: goto label_364b5c;
        case 0x364b60u: goto label_364b60;
        case 0x364b64u: goto label_364b64;
        case 0x364b68u: goto label_364b68;
        case 0x364b6cu: goto label_364b6c;
        case 0x364b70u: goto label_364b70;
        case 0x364b74u: goto label_364b74;
        case 0x364b78u: goto label_364b78;
        case 0x364b7cu: goto label_364b7c;
        case 0x364b80u: goto label_364b80;
        case 0x364b84u: goto label_364b84;
        case 0x364b88u: goto label_364b88;
        case 0x364b8cu: goto label_364b8c;
        case 0x364b90u: goto label_364b90;
        case 0x364b94u: goto label_364b94;
        case 0x364b98u: goto label_364b98;
        case 0x364b9cu: goto label_364b9c;
        case 0x364ba0u: goto label_364ba0;
        case 0x364ba4u: goto label_364ba4;
        case 0x364ba8u: goto label_364ba8;
        case 0x364bacu: goto label_364bac;
        case 0x364bb0u: goto label_364bb0;
        case 0x364bb4u: goto label_364bb4;
        case 0x364bb8u: goto label_364bb8;
        case 0x364bbcu: goto label_364bbc;
        case 0x364bc0u: goto label_364bc0;
        case 0x364bc4u: goto label_364bc4;
        case 0x364bc8u: goto label_364bc8;
        case 0x364bccu: goto label_364bcc;
        case 0x364bd0u: goto label_364bd0;
        case 0x364bd4u: goto label_364bd4;
        case 0x364bd8u: goto label_364bd8;
        case 0x364bdcu: goto label_364bdc;
        case 0x364be0u: goto label_364be0;
        case 0x364be4u: goto label_364be4;
        case 0x364be8u: goto label_364be8;
        case 0x364becu: goto label_364bec;
        case 0x364bf0u: goto label_364bf0;
        case 0x364bf4u: goto label_364bf4;
        case 0x364bf8u: goto label_364bf8;
        case 0x364bfcu: goto label_364bfc;
        case 0x364c00u: goto label_364c00;
        case 0x364c04u: goto label_364c04;
        case 0x364c08u: goto label_364c08;
        case 0x364c0cu: goto label_364c0c;
        case 0x364c10u: goto label_364c10;
        case 0x364c14u: goto label_364c14;
        case 0x364c18u: goto label_364c18;
        case 0x364c1cu: goto label_364c1c;
        case 0x364c20u: goto label_364c20;
        case 0x364c24u: goto label_364c24;
        case 0x364c28u: goto label_364c28;
        case 0x364c2cu: goto label_364c2c;
        case 0x364c30u: goto label_364c30;
        case 0x364c34u: goto label_364c34;
        case 0x364c38u: goto label_364c38;
        case 0x364c3cu: goto label_364c3c;
        case 0x364c40u: goto label_364c40;
        case 0x364c44u: goto label_364c44;
        case 0x364c48u: goto label_364c48;
        case 0x364c4cu: goto label_364c4c;
        case 0x364c50u: goto label_364c50;
        case 0x364c54u: goto label_364c54;
        case 0x364c58u: goto label_364c58;
        case 0x364c5cu: goto label_364c5c;
        case 0x364c60u: goto label_364c60;
        case 0x364c64u: goto label_364c64;
        case 0x364c68u: goto label_364c68;
        case 0x364c6cu: goto label_364c6c;
        case 0x364c70u: goto label_364c70;
        case 0x364c74u: goto label_364c74;
        case 0x364c78u: goto label_364c78;
        case 0x364c7cu: goto label_364c7c;
        case 0x364c80u: goto label_364c80;
        case 0x364c84u: goto label_364c84;
        case 0x364c88u: goto label_364c88;
        case 0x364c8cu: goto label_364c8c;
        case 0x364c90u: goto label_364c90;
        case 0x364c94u: goto label_364c94;
        case 0x364c98u: goto label_364c98;
        case 0x364c9cu: goto label_364c9c;
        case 0x364ca0u: goto label_364ca0;
        case 0x364ca4u: goto label_364ca4;
        case 0x364ca8u: goto label_364ca8;
        case 0x364cacu: goto label_364cac;
        case 0x364cb0u: goto label_364cb0;
        case 0x364cb4u: goto label_364cb4;
        case 0x364cb8u: goto label_364cb8;
        case 0x364cbcu: goto label_364cbc;
        case 0x364cc0u: goto label_364cc0;
        case 0x364cc4u: goto label_364cc4;
        case 0x364cc8u: goto label_364cc8;
        case 0x364cccu: goto label_364ccc;
        case 0x364cd0u: goto label_364cd0;
        case 0x364cd4u: goto label_364cd4;
        case 0x364cd8u: goto label_364cd8;
        case 0x364cdcu: goto label_364cdc;
        case 0x364ce0u: goto label_364ce0;
        case 0x364ce4u: goto label_364ce4;
        case 0x364ce8u: goto label_364ce8;
        case 0x364cecu: goto label_364cec;
        case 0x364cf0u: goto label_364cf0;
        case 0x364cf4u: goto label_364cf4;
        case 0x364cf8u: goto label_364cf8;
        case 0x364cfcu: goto label_364cfc;
        case 0x364d00u: goto label_364d00;
        case 0x364d04u: goto label_364d04;
        case 0x364d08u: goto label_364d08;
        case 0x364d0cu: goto label_364d0c;
        case 0x364d10u: goto label_364d10;
        case 0x364d14u: goto label_364d14;
        case 0x364d18u: goto label_364d18;
        case 0x364d1cu: goto label_364d1c;
        case 0x364d20u: goto label_364d20;
        case 0x364d24u: goto label_364d24;
        case 0x364d28u: goto label_364d28;
        case 0x364d2cu: goto label_364d2c;
        case 0x364d30u: goto label_364d30;
        case 0x364d34u: goto label_364d34;
        case 0x364d38u: goto label_364d38;
        case 0x364d3cu: goto label_364d3c;
        case 0x364d40u: goto label_364d40;
        case 0x364d44u: goto label_364d44;
        case 0x364d48u: goto label_364d48;
        case 0x364d4cu: goto label_364d4c;
        case 0x364d50u: goto label_364d50;
        case 0x364d54u: goto label_364d54;
        case 0x364d58u: goto label_364d58;
        case 0x364d5cu: goto label_364d5c;
        case 0x364d60u: goto label_364d60;
        case 0x364d64u: goto label_364d64;
        case 0x364d68u: goto label_364d68;
        case 0x364d6cu: goto label_364d6c;
        case 0x364d70u: goto label_364d70;
        case 0x364d74u: goto label_364d74;
        case 0x364d78u: goto label_364d78;
        case 0x364d7cu: goto label_364d7c;
        case 0x364d80u: goto label_364d80;
        case 0x364d84u: goto label_364d84;
        case 0x364d88u: goto label_364d88;
        case 0x364d8cu: goto label_364d8c;
        case 0x364d90u: goto label_364d90;
        case 0x364d94u: goto label_364d94;
        case 0x364d98u: goto label_364d98;
        case 0x364d9cu: goto label_364d9c;
        case 0x364da0u: goto label_364da0;
        case 0x364da4u: goto label_364da4;
        case 0x364da8u: goto label_364da8;
        case 0x364dacu: goto label_364dac;
        case 0x364db0u: goto label_364db0;
        case 0x364db4u: goto label_364db4;
        case 0x364db8u: goto label_364db8;
        case 0x364dbcu: goto label_364dbc;
        case 0x364dc0u: goto label_364dc0;
        case 0x364dc4u: goto label_364dc4;
        case 0x364dc8u: goto label_364dc8;
        case 0x364dccu: goto label_364dcc;
        case 0x364dd0u: goto label_364dd0;
        case 0x364dd4u: goto label_364dd4;
        case 0x364dd8u: goto label_364dd8;
        case 0x364ddcu: goto label_364ddc;
        case 0x364de0u: goto label_364de0;
        case 0x364de4u: goto label_364de4;
        case 0x364de8u: goto label_364de8;
        case 0x364decu: goto label_364dec;
        case 0x364df0u: goto label_364df0;
        case 0x364df4u: goto label_364df4;
        case 0x364df8u: goto label_364df8;
        case 0x364dfcu: goto label_364dfc;
        case 0x364e00u: goto label_364e00;
        case 0x364e04u: goto label_364e04;
        case 0x364e08u: goto label_364e08;
        case 0x364e0cu: goto label_364e0c;
        case 0x364e10u: goto label_364e10;
        case 0x364e14u: goto label_364e14;
        case 0x364e18u: goto label_364e18;
        case 0x364e1cu: goto label_364e1c;
        case 0x364e20u: goto label_364e20;
        case 0x364e24u: goto label_364e24;
        case 0x364e28u: goto label_364e28;
        case 0x364e2cu: goto label_364e2c;
        case 0x364e30u: goto label_364e30;
        case 0x364e34u: goto label_364e34;
        case 0x364e38u: goto label_364e38;
        case 0x364e3cu: goto label_364e3c;
        case 0x364e40u: goto label_364e40;
        case 0x364e44u: goto label_364e44;
        case 0x364e48u: goto label_364e48;
        case 0x364e4cu: goto label_364e4c;
        case 0x364e50u: goto label_364e50;
        case 0x364e54u: goto label_364e54;
        case 0x364e58u: goto label_364e58;
        case 0x364e5cu: goto label_364e5c;
        case 0x364e60u: goto label_364e60;
        case 0x364e64u: goto label_364e64;
        case 0x364e68u: goto label_364e68;
        case 0x364e6cu: goto label_364e6c;
        case 0x364e70u: goto label_364e70;
        case 0x364e74u: goto label_364e74;
        case 0x364e78u: goto label_364e78;
        case 0x364e7cu: goto label_364e7c;
        case 0x364e80u: goto label_364e80;
        case 0x364e84u: goto label_364e84;
        case 0x364e88u: goto label_364e88;
        case 0x364e8cu: goto label_364e8c;
        case 0x364e90u: goto label_364e90;
        case 0x364e94u: goto label_364e94;
        case 0x364e98u: goto label_364e98;
        case 0x364e9cu: goto label_364e9c;
        case 0x364ea0u: goto label_364ea0;
        case 0x364ea4u: goto label_364ea4;
        case 0x364ea8u: goto label_364ea8;
        case 0x364eacu: goto label_364eac;
        case 0x364eb0u: goto label_364eb0;
        case 0x364eb4u: goto label_364eb4;
        case 0x364eb8u: goto label_364eb8;
        case 0x364ebcu: goto label_364ebc;
        case 0x364ec0u: goto label_364ec0;
        case 0x364ec4u: goto label_364ec4;
        case 0x364ec8u: goto label_364ec8;
        case 0x364eccu: goto label_364ecc;
        case 0x364ed0u: goto label_364ed0;
        case 0x364ed4u: goto label_364ed4;
        case 0x364ed8u: goto label_364ed8;
        case 0x364edcu: goto label_364edc;
        case 0x364ee0u: goto label_364ee0;
        case 0x364ee4u: goto label_364ee4;
        case 0x364ee8u: goto label_364ee8;
        case 0x364eecu: goto label_364eec;
        case 0x364ef0u: goto label_364ef0;
        case 0x364ef4u: goto label_364ef4;
        case 0x364ef8u: goto label_364ef8;
        case 0x364efcu: goto label_364efc;
        case 0x364f00u: goto label_364f00;
        case 0x364f04u: goto label_364f04;
        case 0x364f08u: goto label_364f08;
        case 0x364f0cu: goto label_364f0c;
        case 0x364f10u: goto label_364f10;
        case 0x364f14u: goto label_364f14;
        case 0x364f18u: goto label_364f18;
        case 0x364f1cu: goto label_364f1c;
        case 0x364f20u: goto label_364f20;
        case 0x364f24u: goto label_364f24;
        case 0x364f28u: goto label_364f28;
        case 0x364f2cu: goto label_364f2c;
        case 0x364f30u: goto label_364f30;
        case 0x364f34u: goto label_364f34;
        case 0x364f38u: goto label_364f38;
        case 0x364f3cu: goto label_364f3c;
        case 0x364f40u: goto label_364f40;
        case 0x364f44u: goto label_364f44;
        case 0x364f48u: goto label_364f48;
        case 0x364f4cu: goto label_364f4c;
        case 0x364f50u: goto label_364f50;
        case 0x364f54u: goto label_364f54;
        case 0x364f58u: goto label_364f58;
        case 0x364f5cu: goto label_364f5c;
        case 0x364f60u: goto label_364f60;
        case 0x364f64u: goto label_364f64;
        case 0x364f68u: goto label_364f68;
        case 0x364f6cu: goto label_364f6c;
        case 0x364f70u: goto label_364f70;
        case 0x364f74u: goto label_364f74;
        case 0x364f78u: goto label_364f78;
        case 0x364f7cu: goto label_364f7c;
        case 0x364f80u: goto label_364f80;
        case 0x364f84u: goto label_364f84;
        case 0x364f88u: goto label_364f88;
        case 0x364f8cu: goto label_364f8c;
        case 0x364f90u: goto label_364f90;
        case 0x364f94u: goto label_364f94;
        case 0x364f98u: goto label_364f98;
        case 0x364f9cu: goto label_364f9c;
        case 0x364fa0u: goto label_364fa0;
        case 0x364fa4u: goto label_364fa4;
        case 0x364fa8u: goto label_364fa8;
        case 0x364facu: goto label_364fac;
        case 0x364fb0u: goto label_364fb0;
        case 0x364fb4u: goto label_364fb4;
        case 0x364fb8u: goto label_364fb8;
        case 0x364fbcu: goto label_364fbc;
        case 0x364fc0u: goto label_364fc0;
        case 0x364fc4u: goto label_364fc4;
        case 0x364fc8u: goto label_364fc8;
        case 0x364fccu: goto label_364fcc;
        case 0x364fd0u: goto label_364fd0;
        case 0x364fd4u: goto label_364fd4;
        case 0x364fd8u: goto label_364fd8;
        case 0x364fdcu: goto label_364fdc;
        case 0x364fe0u: goto label_364fe0;
        case 0x364fe4u: goto label_364fe4;
        case 0x364fe8u: goto label_364fe8;
        case 0x364fecu: goto label_364fec;
        case 0x364ff0u: goto label_364ff0;
        case 0x364ff4u: goto label_364ff4;
        case 0x364ff8u: goto label_364ff8;
        case 0x364ffcu: goto label_364ffc;
        case 0x365000u: goto label_365000;
        case 0x365004u: goto label_365004;
        case 0x365008u: goto label_365008;
        case 0x36500cu: goto label_36500c;
        case 0x365010u: goto label_365010;
        case 0x365014u: goto label_365014;
        case 0x365018u: goto label_365018;
        case 0x36501cu: goto label_36501c;
        case 0x365020u: goto label_365020;
        case 0x365024u: goto label_365024;
        case 0x365028u: goto label_365028;
        case 0x36502cu: goto label_36502c;
        case 0x365030u: goto label_365030;
        case 0x365034u: goto label_365034;
        case 0x365038u: goto label_365038;
        case 0x36503cu: goto label_36503c;
        case 0x365040u: goto label_365040;
        case 0x365044u: goto label_365044;
        case 0x365048u: goto label_365048;
        case 0x36504cu: goto label_36504c;
        case 0x365050u: goto label_365050;
        case 0x365054u: goto label_365054;
        case 0x365058u: goto label_365058;
        case 0x36505cu: goto label_36505c;
        case 0x365060u: goto label_365060;
        case 0x365064u: goto label_365064;
        case 0x365068u: goto label_365068;
        case 0x36506cu: goto label_36506c;
        case 0x365070u: goto label_365070;
        case 0x365074u: goto label_365074;
        case 0x365078u: goto label_365078;
        case 0x36507cu: goto label_36507c;
        case 0x365080u: goto label_365080;
        case 0x365084u: goto label_365084;
        case 0x365088u: goto label_365088;
        case 0x36508cu: goto label_36508c;
        case 0x365090u: goto label_365090;
        case 0x365094u: goto label_365094;
        case 0x365098u: goto label_365098;
        case 0x36509cu: goto label_36509c;
        case 0x3650a0u: goto label_3650a0;
        case 0x3650a4u: goto label_3650a4;
        case 0x3650a8u: goto label_3650a8;
        case 0x3650acu: goto label_3650ac;
        case 0x3650b0u: goto label_3650b0;
        case 0x3650b4u: goto label_3650b4;
        default: break;
    }

    ctx->pc = 0x364af0u;

label_364af0:
    // 0x364af0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x364af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_364af4:
    // 0x364af4: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x364af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
label_364af8:
    // 0x364af8: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x364af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_364afc:
    // 0x364afc: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x364afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_364b00:
    // 0x364b00: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x364b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
label_364b04:
    // 0x364b04: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x364b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
label_364b08:
    // 0x364b08: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x364b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
label_364b0c:
    // 0x364b0c: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x364b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_364b10:
    // 0x364b10: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x364b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_364b14:
    // 0x364b14: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x364b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
label_364b18:
    // 0x364b18: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x364b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_364b1c:
    // 0x364b1c: 0xc0f484c  jal         func_3D2130
label_364b20:
    if (ctx->pc == 0x364B20u) {
        ctx->pc = 0x364B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364B1Cu;
        // 0x364b20: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364B24u;
        goto label_364b24;
    }
    ctx->pc = 0x364B1Cu;
    SET_GPR_U32(ctx, 31, 0x364B24u);
    ctx->pc = 0x364B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364B1Cu;
    // 0x364b20: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x364B1Cu, 0x364B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364B24u;
label_364b24:
    // 0x364b24: 0x24421388  addiu       $v0, $v0, 0x1388
    ctx->pc = 0x364b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5000));
label_364b28:
    // 0x364b28: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x364b28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_364b2c:
    // 0x364b2c: 0xaea20144  sw          $v0, 0x144($s5)
    ctx->pc = 0x364b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 324), GPR_U32(ctx, 2));
label_364b30:
    // 0x364b30: 0x263104c0  addiu       $s1, $s1, 0x4C0
    ctx->pc = 0x364b30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1216));
label_364b34:
    // 0x364b34: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x364b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_364b38:
    // 0x364b38: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x364b38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_364b3c:
    // 0x364b3c: 0x8f9e20f0  lw          $fp, 0x20F0($gp)
    ctx->pc = 0x364b3cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_364b40:
    // 0x364b40: 0x24a504b8  addiu       $a1, $a1, 0x4B8
    ctx->pc = 0x364b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1208));
label_364b44:
    // 0x364b44: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x364b44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_364b48:
    // 0x364b48: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x364b48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_364b4c:
    // 0x364b4c: 0x8fd00010  lw          $s0, 0x10($fp)
    ctx->pc = 0x364b4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_364b50:
    // 0x364b50: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x364b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_364b54:
    // 0x364b54: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x364b54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_364b58:
    // 0x364b58: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x364b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_364b5c:
    // 0x364b5c: 0x40f809  jalr        $v0
label_364b60:
    if (ctx->pc == 0x364B60u) {
        ctx->pc = 0x364B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364B5Cu;
        // 0x364b60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364B64u;
        goto label_364b64;
    }
    ctx->pc = 0x364B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x364B64u);
        ctx->pc = 0x364B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364B5Cu;
        // 0x364b60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364B5Cu, 0x364B64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364B64u;
label_364b64:
    // 0x364b64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x364b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_364b68:
    // 0x364b68: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x364b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_364b6c:
    // 0x364b6c: 0x24a5edc8  addiu       $a1, $a1, -0x1238
    ctx->pc = 0x364b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962632));
label_364b70:
    // 0x364b70: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x364b70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_364b74:
    // 0x364b74: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x364b74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_364b78:
    // 0x364b78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x364b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_364b7c:
    // 0x364b7c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x364b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_364b80:
    // 0x364b80: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x364b80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_364b84:
    // 0x364b84: 0x40f809  jalr        $v0
label_364b88:
    if (ctx->pc == 0x364B88u) {
        ctx->pc = 0x364B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364B84u;
        // 0x364b88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364B8Cu;
        goto label_364b8c;
    }
    ctx->pc = 0x364B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x364B8Cu);
        ctx->pc = 0x364B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364B84u;
        // 0x364b88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364B84u, 0x364B8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364B8Cu;
label_364b8c:
    // 0x364b8c: 0xc117230  jal         func_45C8C0
label_364b90:
    if (ctx->pc == 0x364B90u) {
        ctx->pc = 0x364B94u;
        goto label_364b94;
    }
    ctx->pc = 0x364B8Cu;
    SET_GPR_U32(ctx, 31, 0x364B94u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x364B8Cu, 0x364B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364B94u;
label_364b94:
    // 0x364b94: 0xc115ca4  jal         func_457290
label_364b98:
    if (ctx->pc == 0x364B98u) {
        ctx->pc = 0x364B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364B94u;
        // 0x364b98: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364B9Cu;
        goto label_364b9c;
    }
    ctx->pc = 0x364B94u;
    SET_GPR_U32(ctx, 31, 0x364B9Cu);
    ctx->pc = 0x364B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364B94u;
    // 0x364b98: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457290u, 0x364B94u, 0x364B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364B9Cu;
label_364b9c:
    // 0x364b9c: 0xc115ad6  jal         func_456B58
label_364ba0:
    if (ctx->pc == 0x364BA0u) {
        ctx->pc = 0x364BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364B9Cu;
        // 0x364ba0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364BA4u;
        goto label_364ba4;
    }
    ctx->pc = 0x364B9Cu;
    SET_GPR_U32(ctx, 31, 0x364BA4u);
    ctx->pc = 0x364BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364B9Cu;
    // 0x364ba0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x364B9Cu, 0x364BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364BA4u;
label_364ba4:
    // 0x364ba4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x364ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_364ba8:
    // 0x364ba8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x364ba8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_364bac:
    // 0x364bac: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x364bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_364bb0:
    // 0x364bb0: 0xa0f809  jalr        $a1
label_364bb4:
    if (ctx->pc == 0x364BB4u) {
        ctx->pc = 0x364BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364BB0u;
        // 0x364bb4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364BB8u;
        goto label_364bb8;
    }
    ctx->pc = 0x364BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x364BB8u);
        ctx->pc = 0x364BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364BB0u;
        // 0x364bb4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364BB0u, 0x364BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364BB8u;
label_364bb8:
    // 0x364bb8: 0x104000f6  beqz        $v0, . + 4 + (0xF6 << 2)
label_364bbc:
    if (ctx->pc == 0x364BBCu) {
        ctx->pc = 0x364BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364BB8u;
        // 0x364bbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364BC0u;
        goto label_364bc0;
    }
    ctx->pc = 0x364BB8u;
    {
        const bool branch_taken_0x364bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x364BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364BB8u;
        // 0x364bbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364bb8) {
            ctx->pc = 0x364F94u;
            goto label_364f94;
        }
    }
    ctx->pc = 0x364BC0u;
label_364bc0:
    // 0x364bc0: 0xc115ad6  jal         func_456B58
label_364bc4:
    if (ctx->pc == 0x364BC4u) {
        ctx->pc = 0x364BC8u;
        goto label_364bc8;
    }
    ctx->pc = 0x364BC0u;
    SET_GPR_U32(ctx, 31, 0x364BC8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x364BC0u, 0x364BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364BC8u;
label_364bc8:
    // 0x364bc8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x364bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_364bcc:
    // 0x364bcc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x364bccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_364bd0:
    // 0x364bd0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x364bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_364bd4:
    // 0x364bd4: 0xa0f809  jalr        $a1
label_364bd8:
    if (ctx->pc == 0x364BD8u) {
        ctx->pc = 0x364BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364BD4u;
        // 0x364bd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364BDCu;
        goto label_364bdc;
    }
    ctx->pc = 0x364BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x364BDCu);
        ctx->pc = 0x364BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364BD4u;
        // 0x364bd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364BD4u, 0x364BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364BDCu;
label_364bdc:
    // 0x364bdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x364bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364be0:
    // 0x364be0: 0x5200001a  beql        $s0, $zero, . + 4 + (0x1A << 2)
label_364be4:
    if (ctx->pc == 0x364BE4u) {
        ctx->pc = 0x364BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364BE0u;
        // 0x364be4: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364BE8u;
        goto label_364be8;
    }
    ctx->pc = 0x364BE0u;
    {
        const bool branch_taken_0x364be0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x364be0) {
            ctx->pc = 0x364BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364BE0u;
            // 0x364be4: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364C4Cu;
            goto label_364c4c;
        }
    }
    ctx->pc = 0x364BE8u;
label_364be8:
    // 0x364be8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x364be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_364bec:
    // 0x364bec: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x364becu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_364bf0:
    // 0x364bf0: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x364bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_364bf4:
    // 0x364bf4: 0x40f809  jalr        $v0
label_364bf8:
    if (ctx->pc == 0x364BF8u) {
        ctx->pc = 0x364BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364BF4u;
        // 0x364bf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364BFCu;
        goto label_364bfc;
    }
    ctx->pc = 0x364BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x364BFCu);
        ctx->pc = 0x364BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364BF4u;
        // 0x364bf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364BF4u, 0x364BFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364BFCu;
label_364bfc:
    // 0x364bfc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x364bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_364c00:
    // 0x364c00: 0x84640250  lh          $a0, 0x250($v1)
    ctx->pc = 0x364c00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 592)));
label_364c04:
    // 0x364c04: 0x8c650254  lw          $a1, 0x254($v1)
    ctx->pc = 0x364c04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
label_364c08:
    // 0x364c08: 0xa0f809  jalr        $a1
label_364c0c:
    if (ctx->pc == 0x364C0Cu) {
        ctx->pc = 0x364C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C08u;
        // 0x364c0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364C10u;
        goto label_364c10;
    }
    ctx->pc = 0x364C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x364C10u);
        ctx->pc = 0x364C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C08u;
        // 0x364c0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364C08u, 0x364C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364C10u;
label_364c10:
    // 0x364c10: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x364c10u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_364c14:
    // 0x364c14: 0xa3a200c0  sb          $v0, 0xC0($sp)
    ctx->pc = 0x364c14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 2));
label_364c18:
    // 0x364c18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x364c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_364c1c:
    // 0x364c1c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x364c1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_364c20:
    // 0x364c20: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x364c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_364c24:
    // 0x364c24: 0x40f809  jalr        $v0
label_364c28:
    if (ctx->pc == 0x364C28u) {
        ctx->pc = 0x364C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C24u;
        // 0x364c28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364C2Cu;
        goto label_364c2c;
    }
    ctx->pc = 0x364C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x364C2Cu);
        ctx->pc = 0x364C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C24u;
        // 0x364c28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364C24u, 0x364C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364C2Cu;
label_364c2c:
    // 0x364c2c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x364c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_364c30:
    // 0x364c30: 0x84640250  lh          $a0, 0x250($v1)
    ctx->pc = 0x364c30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 592)));
label_364c34:
    // 0x364c34: 0x8c650254  lw          $a1, 0x254($v1)
    ctx->pc = 0x364c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
label_364c38:
    // 0x364c38: 0xa0f809  jalr        $a1
label_364c3c:
    if (ctx->pc == 0x364C3Cu) {
        ctx->pc = 0x364C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C38u;
        // 0x364c3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364C40u;
        goto label_364c40;
    }
    ctx->pc = 0x364C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x364C40u);
        ctx->pc = 0x364C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C38u;
        // 0x364c3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364C38u, 0x364C40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364C40u;
label_364c40:
    // 0x364c40: 0xa3a200c1  sb          $v0, 0xC1($sp)
    ctx->pc = 0x364c40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 193), (uint8_t)GPR_U32(ctx, 2));
label_364c44:
    // 0x364c44: 0x1000000c  b           . + 4 + (0xC << 2)
label_364c48:
    if (ctx->pc == 0x364C48u) {
        ctx->pc = 0x364C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C44u;
        // 0x364c48: 0xa3a000c2  sb          $zero, 0xC2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 194), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364C4Cu;
        goto label_364c4c;
    }
    ctx->pc = 0x364C44u;
    {
        const bool branch_taken_0x364c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x364C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C44u;
        // 0x364c48: 0xa3a000c2  sb          $zero, 0xC2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 194), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364c44) {
            ctx->pc = 0x364C78u;
            goto label_364c78;
        }
    }
    ctx->pc = 0x364C4Cu;
label_364c4c:
    // 0x364c4c: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x364c4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_364c50:
    // 0x364c50: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x364c50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_364c54:
    // 0x364c54: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x364c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_364c58:
    // 0x364c58: 0x40f809  jalr        $v0
label_364c5c:
    if (ctx->pc == 0x364C5Cu) {
        ctx->pc = 0x364C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C58u;
        // 0x364c5c: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364C60u;
        goto label_364c60;
    }
    ctx->pc = 0x364C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x364C60u);
        ctx->pc = 0x364C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C58u;
        // 0x364c5c: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364C58u, 0x364C60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364C60u;
label_364c60:
    // 0x364c60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x364c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_364c64:
    // 0x364c64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x364c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364c68:
    // 0x364c68: 0xc117104  jal         func_45C410
label_364c6c:
    if (ctx->pc == 0x364C6Cu) {
        ctx->pc = 0x364C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C68u;
        // 0x364c6c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364C70u;
        goto label_364c70;
    }
    ctx->pc = 0x364C68u;
    SET_GPR_U32(ctx, 31, 0x364C70u);
    ctx->pc = 0x364C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364C68u;
    // 0x364c6c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x364C68u, 0x364C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364C70u;
label_364c70:
    // 0x364c70: 0x10000002  b           . + 4 + (0x2 << 2)
label_364c74:
    if (ctx->pc == 0x364C74u) {
        ctx->pc = 0x364C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C70u;
        // 0x364c74: 0x8ea4002c  lw          $a0, 0x2C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364C78u;
        goto label_364c78;
    }
    ctx->pc = 0x364C70u;
    {
        const bool branch_taken_0x364c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x364C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C70u;
        // 0x364c74: 0x8ea4002c  lw          $a0, 0x2C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364c70) {
            ctx->pc = 0x364C7Cu;
            goto label_364c7c;
        }
    }
    ctx->pc = 0x364C78u;
label_364c78:
    // 0x364c78: 0x8ea4002c  lw          $a0, 0x2C($s5)
    ctx->pc = 0x364c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
label_364c7c:
    // 0x364c7c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x364c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_364c80:
    // 0x364c80: 0x26b10030  addiu       $s1, $s5, 0x30
    ctx->pc = 0x364c80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
label_364c84:
    // 0x364c84: 0xc0fd5e8  jal         func_3F57A0
label_364c88:
    if (ctx->pc == 0x364C88u) {
        ctx->pc = 0x364C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364C84u;
        // 0x364c88: 0x26b20060  addiu       $s2, $s5, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364C8Cu;
        goto label_364c8c;
    }
    ctx->pc = 0x364C84u;
    SET_GPR_U32(ctx, 31, 0x364C8Cu);
    ctx->pc = 0x364C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364C84u;
    // 0x364c88: 0x26b20060  addiu       $s2, $s5, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F57A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F57A0u, 0x364C84u, 0x364C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364C8Cu;
label_364c8c:
    // 0x364c8c: 0x26b30080  addiu       $s3, $s5, 0x80
    ctx->pc = 0x364c8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
label_364c90:
    // 0x364c90: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x364c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_364c94:
    // 0x364c94: 0x3c057061  lui         $a1, 0x7061
    ctx->pc = 0x364c94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28769 << 16));
label_364c98:
    // 0x364c98: 0x34a57274  ori         $a1, $a1, 0x7274
    ctx->pc = 0x364c98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29300);
label_364c9c:
    // 0x364c9c: 0x26b400c4  addiu       $s4, $s5, 0xC4
    ctx->pc = 0x364c9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 196));
label_364ca0:
    // 0x364ca0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x364ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_364ca4:
    // 0x364ca4: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x364ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_364ca8:
    // 0x364ca8: 0xc0f5920  jal         func_3D6480
label_364cac:
    if (ctx->pc == 0x364CACu) {
        ctx->pc = 0x364CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364CA8u;
        // 0x364cac: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364CB0u;
        goto label_364cb0;
    }
    ctx->pc = 0x364CA8u;
    SET_GPR_U32(ctx, 31, 0x364CB0u);
    ctx->pc = 0x364CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364CA8u;
    // 0x364cac: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x364CA8u, 0x364CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364CB0u;
label_364cb0:
    // 0x364cb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x364cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364cb4:
    // 0x364cb4: 0x24060114  addiu       $a2, $zero, 0x114
    ctx->pc = 0x364cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
label_364cb8:
    // 0x364cb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x364cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364cbc:
    // 0x364cbc: 0xc1eb53a  jal         func_7AD4E8
label_364cc0:
    if (ctx->pc == 0x364CC0u) {
        ctx->pc = 0x364CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364CBCu;
        // 0x364cc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364CC4u;
        goto label_364cc4;
    }
    ctx->pc = 0x364CBCu;
    SET_GPR_U32(ctx, 31, 0x364CC4u);
    ctx->pc = 0x364CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364CBCu;
    // 0x364cc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x364CBCu, 0x364CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364CC4u;
label_364cc4:
    // 0x364cc4: 0xc115c24  jal         func_457090
label_364cc8:
    if (ctx->pc == 0x364CC8u) {
        ctx->pc = 0x364CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364CC4u;
        // 0x364cc8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364CCCu;
        goto label_364ccc;
    }
    ctx->pc = 0x364CC4u;
    SET_GPR_U32(ctx, 31, 0x364CCCu);
    ctx->pc = 0x364CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364CC4u;
    // 0x364cc8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457090u, 0x364CC4u, 0x364CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364CCCu;
label_364ccc:
    // 0x364ccc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x364cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364cd0:
    // 0x364cd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x364cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_364cd4:
    // 0x364cd4: 0xc117104  jal         func_45C410
label_364cd8:
    if (ctx->pc == 0x364CD8u) {
        ctx->pc = 0x364CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364CD4u;
        // 0x364cd8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364CDCu;
        goto label_364cdc;
    }
    ctx->pc = 0x364CD4u;
    SET_GPR_U32(ctx, 31, 0x364CDCu);
    ctx->pc = 0x364CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364CD4u;
    // 0x364cd8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x364CD4u, 0x364CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364CDCu;
label_364cdc:
    // 0x364cdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x364cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_364ce0:
    // 0x364ce0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x364ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_364ce4:
    // 0x364ce4: 0xc117104  jal         func_45C410
label_364ce8:
    if (ctx->pc == 0x364CE8u) {
        ctx->pc = 0x364CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364CE4u;
        // 0x364ce8: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364CECu;
        goto label_364cec;
    }
    ctx->pc = 0x364CE4u;
    SET_GPR_U32(ctx, 31, 0x364CECu);
    ctx->pc = 0x364CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364CE4u;
    // 0x364ce8: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x364CE4u, 0x364CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364CECu;
label_364cec:
    // 0x364cec: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x364cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_364cf0:
    // 0x364cf0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x364cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_364cf4:
    // 0x364cf4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x364cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_364cf8:
    // 0x364cf8: 0x40f809  jalr        $v0
label_364cfc:
    if (ctx->pc == 0x364CFCu) {
        ctx->pc = 0x364CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364CF8u;
        // 0x364cfc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364D00u;
        goto label_364d00;
    }
    ctx->pc = 0x364CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x364D00u);
        ctx->pc = 0x364CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364CF8u;
        // 0x364cfc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364CF8u, 0x364D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364D00u;
label_364d00:
    // 0x364d00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x364d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364d04:
    // 0x364d04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x364d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_364d08:
    // 0x364d08: 0xc117104  jal         func_45C410
label_364d0c:
    if (ctx->pc == 0x364D0Cu) {
        ctx->pc = 0x364D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364D08u;
        // 0x364d0c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364D10u;
        goto label_364d10;
    }
    ctx->pc = 0x364D08u;
    SET_GPR_U32(ctx, 31, 0x364D10u);
    ctx->pc = 0x364D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364D08u;
    // 0x364d0c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x364D08u, 0x364D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364D10u;
label_364d10:
    // 0x364d10: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x364d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_364d14:
    // 0x364d14: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x364d14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_364d18:
    // 0x364d18: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x364d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_364d1c:
    // 0x364d1c: 0x40f809  jalr        $v0
label_364d20:
    if (ctx->pc == 0x364D20u) {
        ctx->pc = 0x364D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364D1Cu;
        // 0x364d20: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364D24u;
        goto label_364d24;
    }
    ctx->pc = 0x364D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x364D24u);
        ctx->pc = 0x364D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364D1Cu;
        // 0x364d20: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364D1Cu, 0x364D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364D24u;
label_364d24:
    // 0x364d24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x364d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_364d28:
    // 0x364d28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x364d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364d2c:
    // 0x364d2c: 0xc117104  jal         func_45C410
label_364d30:
    if (ctx->pc == 0x364D30u) {
        ctx->pc = 0x364D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364D2Cu;
        // 0x364d30: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364D34u;
        goto label_364d34;
    }
    ctx->pc = 0x364D2Cu;
    SET_GPR_U32(ctx, 31, 0x364D34u);
    ctx->pc = 0x364D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364D2Cu;
    // 0x364d30: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x364D2Cu, 0x364D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364D34u;
label_364d34:
    // 0x364d34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x364d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_364d38:
    // 0x364d38: 0x26a400a0  addiu       $a0, $s5, 0xA0
    ctx->pc = 0x364d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 160));
label_364d3c:
    // 0x364d3c: 0xc117104  jal         func_45C410
label_364d40:
    if (ctx->pc == 0x364D40u) {
        ctx->pc = 0x364D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364D3Cu;
        // 0x364d40: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364D44u;
        goto label_364d44;
    }
    ctx->pc = 0x364D3Cu;
    SET_GPR_U32(ctx, 31, 0x364D44u);
    ctx->pc = 0x364D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364D3Cu;
    // 0x364d40: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x364D3Cu, 0x364D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364D44u;
label_364d44:
    // 0x364d44: 0xc0f47f6  jal         func_3D1FD8
label_364d48:
    if (ctx->pc == 0x364D48u) {
        ctx->pc = 0x364D4Cu;
        goto label_364d4c;
    }
    ctx->pc = 0x364D44u;
    SET_GPR_U32(ctx, 31, 0x364D4Cu);
    ctx->pc = 0x3D1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1FD8u, 0x364D44u, 0x364D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364D4Cu;
label_364d4c:
    // 0x364d4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x364d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_364d50:
    // 0x364d50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x364d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364d54:
    // 0x364d54: 0xc117104  jal         func_45C410
label_364d58:
    if (ctx->pc == 0x364D58u) {
        ctx->pc = 0x364D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364D54u;
        // 0x364d58: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364D5Cu;
        goto label_364d5c;
    }
    ctx->pc = 0x364D54u;
    SET_GPR_U32(ctx, 31, 0x364D5Cu);
    ctx->pc = 0x364D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364D54u;
    // 0x364d58: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x364D54u, 0x364D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364D5Cu;
label_364d5c:
    // 0x364d5c: 0x93a500c0  lbu         $a1, 0xC0($sp)
    ctx->pc = 0x364d5cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
label_364d60:
    // 0x364d60: 0x83a400c0  lb          $a0, 0xC0($sp)
    ctx->pc = 0x364d60u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
label_364d64:
    // 0x364d64: 0xa2a00118  sb          $zero, 0x118($s5)
    ctx->pc = 0x364d64u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 280), (uint8_t)GPR_U32(ctx, 0));
label_364d68:
    // 0x364d68: 0x6aa2017b  ldl         $v0, 0x17B($s5)
    ctx->pc = 0x364d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 379); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_364d6c:
    // 0x364d6c: 0x6ea20174  ldr         $v0, 0x174($s5)
    ctx->pc = 0x364d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 372); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_364d70:
    // 0x364d70: 0xb2a2013f  sdl         $v0, 0x13F($s5)
    ctx->pc = 0x364d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 319); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_364d74:
    // 0x364d74: 0xb6a20138  sdr         $v0, 0x138($s5)
    ctx->pc = 0x364d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 312); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_364d78:
    // 0x364d78: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
label_364d7c:
    if (ctx->pc == 0x364D7Cu) {
        ctx->pc = 0x364D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364D78u;
        // 0x364d7c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364D80u;
        goto label_364d80;
    }
    ctx->pc = 0x364D78u;
    {
        const bool branch_taken_0x364d78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x364D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364D78u;
        // 0x364d7c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364d78) {
            ctx->pc = 0x364DD4u;
            goto label_364dd4;
        }
    }
    ctx->pc = 0x364D80u;
label_364d80:
    // 0x364d80: 0x93a300c1  lbu         $v1, 0xC1($sp)
    ctx->pc = 0x364d80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 193)));
label_364d84:
    // 0x364d84: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x364d84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_364d88:
    // 0x364d88: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x364d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_364d8c:
    // 0x364d8c: 0x31603  sra         $v0, $v1, 24
    ctx->pc = 0x364d8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
label_364d90:
    // 0x364d90: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x364d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_364d94:
    // 0x364d94: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x364d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_364d98:
    // 0x364d98: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x364d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_364d9c:
    // 0x364d9c: 0x28420061  slti        $v0, $v0, 0x61
    ctx->pc = 0x364d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)97) ? 1 : 0);
label_364da0:
    // 0x364da0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_364da4:
    if (ctx->pc == 0x364DA4u) {
        ctx->pc = 0x364DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364DA0u;
        // 0x364da4: 0x83a300c0  lb          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364DA8u;
        goto label_364da8;
    }
    ctx->pc = 0x364DA0u;
    {
        const bool branch_taken_0x364da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x364da0) {
            ctx->pc = 0x364DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364DA0u;
            // 0x364da4: 0x83a300c0  lb          $v1, 0xC0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364DD8u;
            goto label_364dd8;
        }
    }
    ctx->pc = 0x364DA8u;
label_364da8:
    // 0x364da8: 0x31603  sra         $v0, $v1, 24
    ctx->pc = 0x364da8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
label_364dac:
    // 0x364dac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x364dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_364db0:
    // 0x364db0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x364db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_364db4:
    // 0x364db4: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x364db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_364db8:
    // 0x364db8: 0x2842007b  slti        $v0, $v0, 0x7B
    ctx->pc = 0x364db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)123) ? 1 : 0);
label_364dbc:
    // 0x364dbc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_364dc0:
    if (ctx->pc == 0x364DC0u) {
        ctx->pc = 0x364DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364DBCu;
        // 0x364dc0: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364DC4u;
        goto label_364dc4;
    }
    ctx->pc = 0x364DBCu;
    {
        const bool branch_taken_0x364dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x364DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364DBCu;
        // 0x364dc0: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364dbc) {
            ctx->pc = 0x364DD4u;
            goto label_364dd4;
        }
    }
    ctx->pc = 0x364DC4u;
label_364dc4:
    // 0x364dc4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x364dc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_364dc8:
    // 0x364dc8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x364dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_364dcc:
    // 0x364dcc: 0x1000000c  b           . + 4 + (0xC << 2)
label_364dd0:
    if (ctx->pc == 0x364DD0u) {
        ctx->pc = 0x364DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364DCCu;
        // 0x364dd0: 0x3047df00  andi        $a3, $v0, 0xDF00 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57088);
        ctx->in_delay_slot = false;
        ctx->pc = 0x364DD4u;
        goto label_364dd4;
    }
    ctx->pc = 0x364DCCu;
    {
        const bool branch_taken_0x364dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x364DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364DCCu;
        // 0x364dd0: 0x3047df00  andi        $a3, $v0, 0xDF00 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57088);
        ctx->in_delay_slot = false;
        if (branch_taken_0x364dcc) {
            ctx->pc = 0x364E00u;
            goto label_364e00;
        }
    }
    ctx->pc = 0x364DD4u;
label_364dd4:
    // 0x364dd4: 0x83a300c0  lb          $v1, 0xC0($sp)
    ctx->pc = 0x364dd4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
label_364dd8:
    // 0x364dd8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_364ddc:
    if (ctx->pc == 0x364DDCu) {
        ctx->pc = 0x364DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364DD8u;
        // 0x364ddc: 0x93a800c0  lbu         $t0, 0xC0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364DE0u;
        goto label_364de0;
    }
    ctx->pc = 0x364DD8u;
    {
        const bool branch_taken_0x364dd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x364DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364DD8u;
        // 0x364ddc: 0x93a800c0  lbu         $t0, 0xC0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364dd8) {
            ctx->pc = 0x364DFCu;
            goto label_364dfc;
        }
    }
    ctx->pc = 0x364DE0u;
label_364de0:
    // 0x364de0: 0x93a200c1  lbu         $v0, 0xC1($sp)
    ctx->pc = 0x364de0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 193)));
label_364de4:
    // 0x364de4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x364de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_364de8:
    // 0x364de8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x364de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_364dec:
    // 0x364dec: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x364decu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_364df0:
    // 0x364df0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x364df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_364df4:
    // 0x364df4: 0x10000002  b           . + 4 + (0x2 << 2)
label_364df8:
    if (ctx->pc == 0x364DF8u) {
        ctx->pc = 0x364DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364DF4u;
        // 0x364df8: 0x3047ff00  andi        $a3, $v0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
        ctx->in_delay_slot = false;
        ctx->pc = 0x364DFCu;
        goto label_364dfc;
    }
    ctx->pc = 0x364DF4u;
    {
        const bool branch_taken_0x364df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x364DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364DF4u;
        // 0x364df8: 0x3047ff00  andi        $a3, $v0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x364df4) {
            ctx->pc = 0x364E00u;
            goto label_364e00;
        }
    }
    ctx->pc = 0x364DFCu;
label_364dfc:
    // 0x364dfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x364dfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364e00:
    // 0x364e00: 0x12c00024  beqz        $s6, . + 4 + (0x24 << 2)
label_364e04:
    if (ctx->pc == 0x364E04u) {
        ctx->pc = 0x364E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E00u;
        // 0x364e04: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364E08u;
        goto label_364e08;
    }
    ctx->pc = 0x364E00u;
    {
        const bool branch_taken_0x364e00 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x364E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E00u;
        // 0x364e04: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364e00) {
            ctx->pc = 0x364E94u;
            goto label_364e94;
        }
    }
    ctx->pc = 0x364E08u;
label_364e08:
    // 0x364e08: 0x82c40000  lb          $a0, 0x0($s6)
    ctx->pc = 0x364e08u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_364e0c:
    // 0x364e0c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_364e10:
    if (ctx->pc == 0x364E10u) {
        ctx->pc = 0x364E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E0Cu;
        // 0x364e10: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364E14u;
        goto label_364e14;
    }
    ctx->pc = 0x364E0Cu;
    {
        const bool branch_taken_0x364e0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x364E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E0Cu;
        // 0x364e10: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364e0c) {
            ctx->pc = 0x364E64u;
            goto label_364e64;
        }
    }
    ctx->pc = 0x364E14u;
label_364e14:
    // 0x364e14: 0x92c30001  lbu         $v1, 0x1($s6)
    ctx->pc = 0x364e14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
label_364e18:
    // 0x364e18: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x364e18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_364e1c:
    // 0x364e1c: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x364e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_364e20:
    // 0x364e20: 0x31603  sra         $v0, $v1, 24
    ctx->pc = 0x364e20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
label_364e24:
    // 0x364e24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x364e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_364e28:
    // 0x364e28: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x364e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_364e2c:
    // 0x364e2c: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x364e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_364e30:
    // 0x364e30: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x364e30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
label_364e34:
    // 0x364e34: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_364e38:
    if (ctx->pc == 0x364E38u) {
        ctx->pc = 0x364E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E34u;
        // 0x364e38: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364E3Cu;
        goto label_364e3c;
    }
    ctx->pc = 0x364E34u;
    {
        const bool branch_taken_0x364e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x364E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E34u;
        // 0x364e38: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364e34) {
            ctx->pc = 0x364E64u;
            goto label_364e64;
        }
    }
    ctx->pc = 0x364E3Cu;
label_364e3c:
    // 0x364e3c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x364e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_364e40:
    // 0x364e40: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x364e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_364e44:
    // 0x364e44: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x364e44u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_364e48:
    // 0x364e48: 0x2842005b  slti        $v0, $v0, 0x5B
    ctx->pc = 0x364e48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
label_364e4c:
    // 0x364e4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_364e50:
    if (ctx->pc == 0x364E50u) {
        ctx->pc = 0x364E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E4Cu;
        // 0x364e50: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364E54u;
        goto label_364e54;
    }
    ctx->pc = 0x364E4Cu;
    {
        const bool branch_taken_0x364e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x364E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E4Cu;
        // 0x364e50: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364e4c) {
            ctx->pc = 0x364E64u;
            goto label_364e64;
        }
    }
    ctx->pc = 0x364E54u;
label_364e54:
    // 0x364e54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x364e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_364e58:
    // 0x364e58: 0x3042ff00  andi        $v0, $v0, 0xFF00
    ctx->pc = 0x364e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
label_364e5c:
    // 0x364e5c: 0x1000000d  b           . + 4 + (0xD << 2)
label_364e60:
    if (ctx->pc == 0x364E60u) {
        ctx->pc = 0x364E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E5Cu;
        // 0x364e60: 0x34432000  ori         $v1, $v0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        ctx->pc = 0x364E64u;
        goto label_364e64;
    }
    ctx->pc = 0x364E5Cu;
    {
        const bool branch_taken_0x364e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x364E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E5Cu;
        // 0x364e60: 0x34432000  ori         $v1, $v0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x364e5c) {
            ctx->pc = 0x364E94u;
            goto label_364e94;
        }
    }
    ctx->pc = 0x364E64u;
label_364e64:
    // 0x364e64: 0x12c0000a  beqz        $s6, . + 4 + (0xA << 2)
label_364e68:
    if (ctx->pc == 0x364E68u) {
        ctx->pc = 0x364E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E64u;
        // 0x364e68: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364E6Cu;
        goto label_364e6c;
    }
    ctx->pc = 0x364E64u;
    {
        const bool branch_taken_0x364e64 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x364E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E64u;
        // 0x364e68: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364e64) {
            ctx->pc = 0x364E90u;
            goto label_364e90;
        }
    }
    ctx->pc = 0x364E6Cu;
label_364e6c:
    // 0x364e6c: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x364e6cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
label_364e70:
    // 0x364e70: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_364e74:
    if (ctx->pc == 0x364E74u) {
        ctx->pc = 0x364E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E70u;
        // 0x364e74: 0x31a00  sll         $v1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364E78u;
        goto label_364e78;
    }
    ctx->pc = 0x364E70u;
    {
        const bool branch_taken_0x364e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x364E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E70u;
        // 0x364e74: 0x31a00  sll         $v1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364e70) {
            ctx->pc = 0x364E90u;
            goto label_364e90;
        }
    }
    ctx->pc = 0x364E78u;
label_364e78:
    // 0x364e78: 0x92c20001  lbu         $v0, 0x1($s6)
    ctx->pc = 0x364e78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
label_364e7c:
    // 0x364e7c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x364e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_364e80:
    // 0x364e80: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x364e80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_364e84:
    // 0x364e84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x364e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_364e88:
    // 0x364e88: 0x10000002  b           . + 4 + (0x2 << 2)
label_364e8c:
    if (ctx->pc == 0x364E8Cu) {
        ctx->pc = 0x364E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E88u;
        // 0x364e8c: 0x3043ff00  andi        $v1, $v0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
        ctx->in_delay_slot = false;
        ctx->pc = 0x364E90u;
        goto label_364e90;
    }
    ctx->pc = 0x364E88u;
    {
        const bool branch_taken_0x364e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x364E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E88u;
        // 0x364e8c: 0x3043ff00  andi        $v1, $v0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x364e88) {
            ctx->pc = 0x364E94u;
            goto label_364e94;
        }
    }
    ctx->pc = 0x364E90u;
label_364e90:
    // 0x364e90: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x364e90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364e94:
    // 0x364e94: 0x52c00014  beql        $s6, $zero, . + 4 + (0x14 << 2)
label_364e98:
    if (ctx->pc == 0x364E98u) {
        ctx->pc = 0x364E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364E94u;
        // 0x364e98: 0x31c00  sll         $v1, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364E9Cu;
        goto label_364e9c;
    }
    ctx->pc = 0x364E94u;
    {
        const bool branch_taken_0x364e94 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x364e94) {
            ctx->pc = 0x364E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364E94u;
            // 0x364e98: 0x31c00  sll         $v1, $v1, 16 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364EE8u;
            goto label_364ee8;
        }
    }
    ctx->pc = 0x364E9Cu;
label_364e9c:
    // 0x364e9c: 0x82c20000  lb          $v0, 0x0($s6)
    ctx->pc = 0x364e9cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_364ea0:
    // 0x364ea0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_364ea4:
    if (ctx->pc == 0x364EA4u) {
        ctx->pc = 0x364EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EA0u;
        // 0x364ea4: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364EA8u;
        goto label_364ea8;
    }
    ctx->pc = 0x364EA0u;
    {
        const bool branch_taken_0x364ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x364EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EA0u;
        // 0x364ea4: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364ea0) {
            ctx->pc = 0x364EC0u;
            goto label_364ec0;
        }
    }
    ctx->pc = 0x364EA8u;
label_364ea8:
    // 0x364ea8: 0x92c40001  lbu         $a0, 0x1($s6)
    ctx->pc = 0x364ea8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
label_364eac:
    // 0x364eac: 0x28820041  slti        $v0, $a0, 0x41
    ctx->pc = 0x364eacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)65) ? 1 : 0);
label_364eb0:
    // 0x364eb0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_364eb4:
    if (ctx->pc == 0x364EB4u) {
        ctx->pc = 0x364EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EB0u;
        // 0x364eb4: 0x2882005b  slti        $v0, $a0, 0x5B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)91) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x364EB8u;
        goto label_364eb8;
    }
    ctx->pc = 0x364EB0u;
    {
        const bool branch_taken_0x364eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x364EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EB0u;
        // 0x364eb4: 0x2882005b  slti        $v0, $a0, 0x5B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)91) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x364eb0) {
            ctx->pc = 0x364EC0u;
            goto label_364ec0;
        }
    }
    ctx->pc = 0x364EB8u;
label_364eb8:
    // 0x364eb8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_364ebc:
    if (ctx->pc == 0x364EBCu) {
        ctx->pc = 0x364EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EB8u;
        // 0x364ebc: 0x34820020  ori         $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x364EC0u;
        goto label_364ec0;
    }
    ctx->pc = 0x364EB8u;
    {
        const bool branch_taken_0x364eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x364EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EB8u;
        // 0x364ebc: 0x34820020  ori         $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x364eb8) {
            ctx->pc = 0x364ED8u;
            goto label_364ed8;
        }
    }
    ctx->pc = 0x364EC0u;
label_364ec0:
    // 0x364ec0: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
label_364ec4:
    if (ctx->pc == 0x364EC4u) {
        ctx->pc = 0x364EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EC0u;
        // 0x364ec4: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364EC8u;
        goto label_364ec8;
    }
    ctx->pc = 0x364EC0u;
    {
        const bool branch_taken_0x364ec0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x364EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EC0u;
        // 0x364ec4: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364ec0) {
            ctx->pc = 0x364EE4u;
            goto label_364ee4;
        }
    }
    ctx->pc = 0x364EC8u;
label_364ec8:
    // 0x364ec8: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x364ec8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
label_364ecc:
    // 0x364ecc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_364ed0:
    if (ctx->pc == 0x364ED0u) {
        ctx->pc = 0x364ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364ECCu;
        // 0x364ed0: 0x31c00  sll         $v1, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364ED4u;
        goto label_364ed4;
    }
    ctx->pc = 0x364ECCu;
    {
        const bool branch_taken_0x364ecc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x364ecc) {
            ctx->pc = 0x364ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364ECCu;
            // 0x364ed0: 0x31c00  sll         $v1, $v1, 16 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364EE8u;
            goto label_364ee8;
        }
    }
    ctx->pc = 0x364ED4u;
label_364ed4:
    // 0x364ed4: 0x92c20001  lbu         $v0, 0x1($s6)
    ctx->pc = 0x364ed4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
label_364ed8:
    // 0x364ed8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x364ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_364edc:
    // 0x364edc: 0x10000002  b           . + 4 + (0x2 << 2)
label_364ee0:
    if (ctx->pc == 0x364EE0u) {
        ctx->pc = 0x364EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EDCu;
        // 0x364ee0: 0x21c00  sll         $v1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364EE4u;
        goto label_364ee4;
    }
    ctx->pc = 0x364EDCu;
    {
        const bool branch_taken_0x364edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x364EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EDCu;
        // 0x364ee0: 0x21c00  sll         $v1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364edc) {
            ctx->pc = 0x364EE8u;
            goto label_364ee8;
        }
    }
    ctx->pc = 0x364EE4u;
label_364ee4:
    // 0x364ee4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x364ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_364ee8:
    // 0x364ee8: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
label_364eec:
    if (ctx->pc == 0x364EECu) {
        ctx->pc = 0x364EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EE8u;
        // 0x364eec: 0x93a400c1  lbu         $a0, 0xC1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 193)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364EF0u;
        goto label_364ef0;
    }
    ctx->pc = 0x364EE8u;
    {
        const bool branch_taken_0x364ee8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x364EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EE8u;
        // 0x364eec: 0x93a400c1  lbu         $a0, 0xC1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 193)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364ee8) {
            ctx->pc = 0x364F08u;
            goto label_364f08;
        }
    }
    ctx->pc = 0x364EF0u;
label_364ef0:
    // 0x364ef0: 0x28820061  slti        $v0, $a0, 0x61
    ctx->pc = 0x364ef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_364ef4:
    // 0x364ef4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_364ef8:
    if (ctx->pc == 0x364EF8u) {
        ctx->pc = 0x364EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EF4u;
        // 0x364ef8: 0x81600  sll         $v0, $t0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364EFCu;
        goto label_364efc;
    }
    ctx->pc = 0x364EF4u;
    {
        const bool branch_taken_0x364ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x364EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364EF4u;
        // 0x364ef8: 0x81600  sll         $v0, $t0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364ef4) {
            ctx->pc = 0x364F0Cu;
            goto label_364f0c;
        }
    }
    ctx->pc = 0x364EFCu;
label_364efc:
    // 0x364efc: 0x2882007b  slti        $v0, $a0, 0x7B
    ctx->pc = 0x364efcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)123) ? 1 : 0);
label_364f00:
    // 0x364f00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_364f04:
    if (ctx->pc == 0x364F04u) {
        ctx->pc = 0x364F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F00u;
        // 0x364f04: 0x308200df  andi        $v0, $a0, 0xDF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)223);
        ctx->in_delay_slot = false;
        ctx->pc = 0x364F08u;
        goto label_364f08;
    }
    ctx->pc = 0x364F00u;
    {
        const bool branch_taken_0x364f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x364F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F00u;
        // 0x364f04: 0x308200df  andi        $v0, $a0, 0xDF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)223);
        ctx->in_delay_slot = false;
        if (branch_taken_0x364f00) {
            ctx->pc = 0x364F18u;
            goto label_364f18;
        }
    }
    ctx->pc = 0x364F08u;
label_364f08:
    // 0x364f08: 0x81600  sll         $v0, $t0, 24
    ctx->pc = 0x364f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_364f0c:
    // 0x364f0c: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x364f0cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
label_364f10:
    // 0x364f10: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_364f14:
    if (ctx->pc == 0x364F14u) {
        ctx->pc = 0x364F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F10u;
        // 0x364f14: 0x93a200c1  lbu         $v0, 0xC1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 193)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364F18u;
        goto label_364f18;
    }
    ctx->pc = 0x364F10u;
    {
        const bool branch_taken_0x364f10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x364F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F10u;
        // 0x364f14: 0x93a200c1  lbu         $v0, 0xC1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 193)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364f10) {
            ctx->pc = 0x364F24u;
            goto label_364f24;
        }
    }
    ctx->pc = 0x364F18u;
label_364f18:
    // 0x364f18: 0xe21025  or          $v0, $a3, $v0
    ctx->pc = 0x364f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
label_364f1c:
    // 0x364f1c: 0x10000002  b           . + 4 + (0x2 << 2)
label_364f20:
    if (ctx->pc == 0x364F20u) {
        ctx->pc = 0x364F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F1Cu;
        // 0x364f20: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364F24u;
        goto label_364f24;
    }
    ctx->pc = 0x364F1Cu;
    {
        const bool branch_taken_0x364f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x364F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F1Cu;
        // 0x364f20: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364f1c) {
            ctx->pc = 0x364F28u;
            goto label_364f28;
        }
    }
    ctx->pc = 0x364F24u;
label_364f24:
    // 0x364f24: 0x671025  or          $v0, $v1, $a3
    ctx->pc = 0x364f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
label_364f28:
    // 0x364f28: 0x8ea4002c  lw          $a0, 0x2C($s5)
    ctx->pc = 0x364f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
label_364f2c:
    // 0x364f2c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x364f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_364f30:
    // 0x364f30: 0xc0fd5f0  jal         func_3F57C0
label_364f34:
    if (ctx->pc == 0x364F34u) {
        ctx->pc = 0x364F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F30u;
        // 0x364f34: 0xaea20140  sw          $v0, 0x140($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364F38u;
        goto label_364f38;
    }
    ctx->pc = 0x364F30u;
    SET_GPR_U32(ctx, 31, 0x364F38u);
    ctx->pc = 0x364F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364F30u;
    // 0x364f34: 0xaea20140  sw          $v0, 0x140($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 320), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F57C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F57C0u, 0x364F30u, 0x364F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364F38u;
label_364f38:
    // 0x364f38: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_364f3c:
    if (ctx->pc == 0x364F3Cu) {
        ctx->pc = 0x364F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F38u;
        // 0x364f3c: 0x8ea20180  lw          $v0, 0x180($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364F40u;
        goto label_364f40;
    }
    ctx->pc = 0x364F38u;
    {
        const bool branch_taken_0x364f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x364f38) {
            ctx->pc = 0x364F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364F38u;
            // 0x364f3c: 0x8ea20180  lw          $v0, 0x180($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364F94u;
            goto label_364f94;
        }
    }
    ctx->pc = 0x364F40u;
label_364f40:
    // 0x364f40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x364f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_364f44:
    // 0x364f44: 0x26b20008  addiu       $s2, $s5, 0x8
    ctx->pc = 0x364f44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_364f48:
    // 0x364f48: 0xaea20180  sw          $v0, 0x180($s5)
    ctx->pc = 0x364f48u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 384), GPR_U32(ctx, 2));
label_364f4c:
    // 0x364f4c: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x364f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_364f50:
    // 0x364f50: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_364f54:
    if (ctx->pc == 0x364F54u) {
        ctx->pc = 0x364F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F50u;
        // 0x364f54: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364F58u;
        goto label_364f58;
    }
    ctx->pc = 0x364F50u;
    {
        const bool branch_taken_0x364f50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x364F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F50u;
        // 0x364f54: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364f50) {
            ctx->pc = 0x364F90u;
            goto label_364f90;
        }
    }
    ctx->pc = 0x364F58u;
label_364f58:
    // 0x364f58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x364f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_364f5c:
    // 0x364f5c: 0x0  nop
    ctx->pc = 0x364f5cu;
    // NOP
label_364f60:
    // 0x364f60: 0xc117016  jal         func_45C058
label_364f64:
    if (ctx->pc == 0x364F64u) {
        ctx->pc = 0x364F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F60u;
        // 0x364f64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364F68u;
        goto label_364f68;
    }
    ctx->pc = 0x364F60u;
    SET_GPR_U32(ctx, 31, 0x364F68u);
    ctx->pc = 0x364F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364F60u;
    // 0x364f64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x364F60u, 0x364F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364F68u;
label_364f68:
    // 0x364f68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x364f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_364f6c:
    // 0x364f6c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x364f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_364f70:
    // 0x364f70: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x364f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_364f74:
    // 0x364f74: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x364f74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_364f78:
    // 0x364f78: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x364f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_364f7c:
    // 0x364f7c: 0x60f809  jalr        $v1
label_364f80:
    if (ctx->pc == 0x364F80u) {
        ctx->pc = 0x364F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F7Cu;
        // 0x364f80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364F84u;
        goto label_364f84;
    }
    ctx->pc = 0x364F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x364F84u);
        ctx->pc = 0x364F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F7Cu;
        // 0x364f80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364F7Cu, 0x364F84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364F84u;
label_364f84:
    // 0x364f84: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x364f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_364f88:
    // 0x364f88: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_364f8c:
    if (ctx->pc == 0x364F8Cu) {
        ctx->pc = 0x364F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F88u;
        // 0x364f8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364F90u;
        goto label_364f90;
    }
    ctx->pc = 0x364F88u;
    {
        const bool branch_taken_0x364f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x364F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364F88u;
        // 0x364f8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364f88) {
            ctx->pc = 0x364F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_364f60;
        }
    }
    ctx->pc = 0x364F90u;
label_364f90:
    // 0x364f90: 0x8ea20180  lw          $v0, 0x180($s5)
    ctx->pc = 0x364f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
label_364f94:
    // 0x364f94: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x364f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_364f98:
    // 0x364f98: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x364f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_364f9c:
    // 0x364f9c: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x364f9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_364fa0:
    // 0x364fa0: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x364fa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_364fa4:
    // 0x364fa4: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x364fa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_364fa8:
    // 0x364fa8: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x364fa8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_364fac:
    // 0x364fac: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x364facu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_364fb0:
    // 0x364fb0: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x364fb0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_364fb4:
    // 0x364fb4: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x364fb4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_364fb8:
    // 0x364fb8: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x364fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_364fbc:
    // 0x364fbc: 0x3e00008  jr          $ra
label_364fc0:
    if (ctx->pc == 0x364FC0u) {
        ctx->pc = 0x364FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364FBCu;
        // 0x364fc0: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364FC4u;
        goto label_364fc4;
    }
    ctx->pc = 0x364FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364FBCu;
        // 0x364fc0: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364FC4u;
label_364fc4:
    // 0x364fc4: 0x0  nop
    ctx->pc = 0x364fc4u;
    // NOP
label_364fc8:
    // 0x364fc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x364fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_364fcc:
    // 0x364fcc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x364fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_364fd0:
    // 0x364fd0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x364fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_364fd4:
    // 0x364fd4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x364fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_364fd8:
    // 0x364fd8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x364fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_364fdc:
    // 0x364fdc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x364fdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_364fe0:
    // 0x364fe0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x364fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_364fe4:
    // 0x364fe4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x364fe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_364fe8:
    // 0x364fe8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x364fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_364fec:
    // 0x364fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x364fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_364ff0:
    // 0x364ff0: 0xc117a02  jal         func_45E808
label_364ff4:
    if (ctx->pc == 0x364FF4u) {
        ctx->pc = 0x364FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364FF0u;
        // 0x364ff4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364FF8u;
        goto label_364ff8;
    }
    ctx->pc = 0x364FF0u;
    SET_GPR_U32(ctx, 31, 0x364FF8u);
    ctx->pc = 0x364FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364FF0u;
    // 0x364ff4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x364FF0u, 0x364FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364FF8u;
label_364ff8:
    // 0x364ff8: 0xc117170  jal         func_45C5C0
label_364ffc:
    if (ctx->pc == 0x364FFCu) {
        ctx->pc = 0x364FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364FF8u;
        // 0x364ffc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365000u;
        goto label_365000;
    }
    ctx->pc = 0x364FF8u;
    SET_GPR_U32(ctx, 31, 0x365000u);
    ctx->pc = 0x364FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364FF8u;
    // 0x364ffc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x364FF8u, 0x365000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365000u;
label_365000:
    // 0x365000: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x365000u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365004:
    // 0x365004: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x365004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_365008:
    // 0x365008: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36500c:
    // 0x36500c: 0xc115ce6  jal         func_457398
label_365010:
    if (ctx->pc == 0x365010u) {
        ctx->pc = 0x365010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36500Cu;
        // 0x365010: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365014u;
        goto label_365014;
    }
    ctx->pc = 0x36500Cu;
    SET_GPR_U32(ctx, 31, 0x365014u);
    ctx->pc = 0x365010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36500Cu;
    // 0x365010: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36500Cu, 0x365014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365014u;
label_365014:
    // 0x365014: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x365014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365018:
    // 0x365018: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x365018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36501c:
    // 0x36501c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x36501cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_365020:
    // 0x365020: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x365020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_365024:
    // 0x365024: 0xc0d958c  jal         func_365630
label_365028:
    if (ctx->pc == 0x365028u) {
        ctx->pc = 0x365028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365024u;
        // 0x365028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36502Cu;
        goto label_36502c;
    }
    ctx->pc = 0x365024u;
    SET_GPR_U32(ctx, 31, 0x36502Cu);
    ctx->pc = 0x365028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365024u;
    // 0x365028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x365630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x365630u, 0x365024u, 0x36502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36502Cu;
label_36502c:
    // 0x36502c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36502cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_365030:
    // 0x365030: 0xc117a4c  jal         func_45E930
label_365034:
    if (ctx->pc == 0x365034u) {
        ctx->pc = 0x365034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365030u;
        // 0x365034: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365038u;
        goto label_365038;
    }
    ctx->pc = 0x365030u;
    SET_GPR_U32(ctx, 31, 0x365038u);
    ctx->pc = 0x365034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365030u;
    // 0x365034: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x365030u, 0x365038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365038u;
label_365038:
    // 0x365038: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x365038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36503c:
    // 0x36503c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36503cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_365040:
    // 0x365040: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x365040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_365044:
    // 0x365044: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x365044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365048:
    // 0x365048: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x365048u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36504c:
    // 0x36504c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36504cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365050:
    // 0x365050: 0x3e00008  jr          $ra
label_365054:
    if (ctx->pc == 0x365054u) {
        ctx->pc = 0x365054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365050u;
        // 0x365054: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365058u;
        goto label_365058;
    }
    ctx->pc = 0x365050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365050u;
        // 0x365054: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365058u;
label_365058:
    // 0x365058: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x365058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36505c:
    // 0x36505c: 0x3c05626b  lui         $a1, 0x626B
    ctx->pc = 0x36505cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25195 << 16));
label_365060:
    // 0x365060: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x365060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_365064:
    // 0x365064: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x365064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_365068:
    // 0x365068: 0x34a56772  ori         $a1, $a1, 0x6772
    ctx->pc = 0x365068u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26482);
label_36506c:
    // 0x36506c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x36506cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_365070:
    // 0x365070: 0xc0fd88e  jal         func_3F6238
label_365074:
    if (ctx->pc == 0x365074u) {
        ctx->pc = 0x365074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365070u;
        // 0x365074: 0x8c84002c  lw          $a0, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365078u;
        goto label_365078;
    }
    ctx->pc = 0x365070u;
    SET_GPR_U32(ctx, 31, 0x365078u);
    ctx->pc = 0x365074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365070u;
    // 0x365074: 0x8c84002c  lw          $a0, 0x2C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6238u, 0x365070u, 0x365078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365078u;
label_365078:
    // 0x365078: 0x93a50001  lbu         $a1, 0x1($sp)
    ctx->pc = 0x365078u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_36507c:
    // 0x36507c: 0x93a60002  lbu         $a2, 0x2($sp)
    ctx->pc = 0x36507cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_365080:
    // 0x365080: 0x93a70003  lbu         $a3, 0x3($sp)
    ctx->pc = 0x365080u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
label_365084:
    // 0x365084: 0xc0dbdfe  jal         func_36F7F8
label_365088:
    if (ctx->pc == 0x365088u) {
        ctx->pc = 0x365088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365084u;
        // 0x365088: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36508Cu;
        goto label_36508c;
    }
    ctx->pc = 0x365084u;
    SET_GPR_U32(ctx, 31, 0x36508Cu);
    ctx->pc = 0x365088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365084u;
    // 0x365088: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F7F8u, 0x365084u, 0x36508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36508Cu;
label_36508c:
    // 0x36508c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36508cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_365090:
    // 0x365090: 0x3e00008  jr          $ra
label_365094:
    if (ctx->pc == 0x365094u) {
        ctx->pc = 0x365094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365090u;
        // 0x365094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365098u;
        goto label_365098;
    }
    ctx->pc = 0x365090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365090u;
        // 0x365094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365098u;
label_365098:
    // 0x365098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x365098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36509c:
    // 0x36509c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36509cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3650a0:
    // 0x3650a0: 0xc116fac  jal         func_45BEB0
label_3650a4:
    if (ctx->pc == 0x3650A4u) {
        ctx->pc = 0x3650A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3650A0u;
        // 0x3650a4: 0x24840150  addiu       $a0, $a0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3650A8u;
        goto label_3650a8;
    }
    ctx->pc = 0x3650A0u;
    SET_GPR_U32(ctx, 31, 0x3650A8u);
    ctx->pc = 0x3650A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3650A0u;
    // 0x3650a4: 0x24840150  addiu       $a0, $a0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x3650A0u, 0x3650A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3650A8u;
label_3650a8:
    // 0x3650a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3650a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3650ac:
    // 0x3650ac: 0x3e00008  jr          $ra
label_3650b0:
    if (ctx->pc == 0x3650B0u) {
        ctx->pc = 0x3650B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3650ACu;
        // 0x3650b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3650B4u;
        goto label_3650b4;
    }
    ctx->pc = 0x3650ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3650B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3650ACu;
        // 0x3650b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3650ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3650B4u;
label_3650b4:
    // 0x3650b4: 0x0  nop
    ctx->pc = 0x3650b4u;
    // NOP
}
