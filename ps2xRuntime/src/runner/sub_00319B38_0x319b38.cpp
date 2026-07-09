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

// Function: sub_00319B38
// Address: 0x319b38 - 0x31a0c8
void sub_00319B38_0x319b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00319B38_0x319b38");
#endif

    switch (ctx->pc) {
        case 0x319b38u: goto label_319b38;
        case 0x319b3cu: goto label_319b3c;
        case 0x319b40u: goto label_319b40;
        case 0x319b44u: goto label_319b44;
        case 0x319b48u: goto label_319b48;
        case 0x319b4cu: goto label_319b4c;
        case 0x319b50u: goto label_319b50;
        case 0x319b54u: goto label_319b54;
        case 0x319b58u: goto label_319b58;
        case 0x319b5cu: goto label_319b5c;
        case 0x319b60u: goto label_319b60;
        case 0x319b64u: goto label_319b64;
        case 0x319b68u: goto label_319b68;
        case 0x319b6cu: goto label_319b6c;
        case 0x319b70u: goto label_319b70;
        case 0x319b74u: goto label_319b74;
        case 0x319b78u: goto label_319b78;
        case 0x319b7cu: goto label_319b7c;
        case 0x319b80u: goto label_319b80;
        case 0x319b84u: goto label_319b84;
        case 0x319b88u: goto label_319b88;
        case 0x319b8cu: goto label_319b8c;
        case 0x319b90u: goto label_319b90;
        case 0x319b94u: goto label_319b94;
        case 0x319b98u: goto label_319b98;
        case 0x319b9cu: goto label_319b9c;
        case 0x319ba0u: goto label_319ba0;
        case 0x319ba4u: goto label_319ba4;
        case 0x319ba8u: goto label_319ba8;
        case 0x319bacu: goto label_319bac;
        case 0x319bb0u: goto label_319bb0;
        case 0x319bb4u: goto label_319bb4;
        case 0x319bb8u: goto label_319bb8;
        case 0x319bbcu: goto label_319bbc;
        case 0x319bc0u: goto label_319bc0;
        case 0x319bc4u: goto label_319bc4;
        case 0x319bc8u: goto label_319bc8;
        case 0x319bccu: goto label_319bcc;
        case 0x319bd0u: goto label_319bd0;
        case 0x319bd4u: goto label_319bd4;
        case 0x319bd8u: goto label_319bd8;
        case 0x319bdcu: goto label_319bdc;
        case 0x319be0u: goto label_319be0;
        case 0x319be4u: goto label_319be4;
        case 0x319be8u: goto label_319be8;
        case 0x319becu: goto label_319bec;
        case 0x319bf0u: goto label_319bf0;
        case 0x319bf4u: goto label_319bf4;
        case 0x319bf8u: goto label_319bf8;
        case 0x319bfcu: goto label_319bfc;
        case 0x319c00u: goto label_319c00;
        case 0x319c04u: goto label_319c04;
        case 0x319c08u: goto label_319c08;
        case 0x319c0cu: goto label_319c0c;
        case 0x319c10u: goto label_319c10;
        case 0x319c14u: goto label_319c14;
        case 0x319c18u: goto label_319c18;
        case 0x319c1cu: goto label_319c1c;
        case 0x319c20u: goto label_319c20;
        case 0x319c24u: goto label_319c24;
        case 0x319c28u: goto label_319c28;
        case 0x319c2cu: goto label_319c2c;
        case 0x319c30u: goto label_319c30;
        case 0x319c34u: goto label_319c34;
        case 0x319c38u: goto label_319c38;
        case 0x319c3cu: goto label_319c3c;
        case 0x319c40u: goto label_319c40;
        case 0x319c44u: goto label_319c44;
        case 0x319c48u: goto label_319c48;
        case 0x319c4cu: goto label_319c4c;
        case 0x319c50u: goto label_319c50;
        case 0x319c54u: goto label_319c54;
        case 0x319c58u: goto label_319c58;
        case 0x319c5cu: goto label_319c5c;
        case 0x319c60u: goto label_319c60;
        case 0x319c64u: goto label_319c64;
        case 0x319c68u: goto label_319c68;
        case 0x319c6cu: goto label_319c6c;
        case 0x319c70u: goto label_319c70;
        case 0x319c74u: goto label_319c74;
        case 0x319c78u: goto label_319c78;
        case 0x319c7cu: goto label_319c7c;
        case 0x319c80u: goto label_319c80;
        case 0x319c84u: goto label_319c84;
        case 0x319c88u: goto label_319c88;
        case 0x319c8cu: goto label_319c8c;
        case 0x319c90u: goto label_319c90;
        case 0x319c94u: goto label_319c94;
        case 0x319c98u: goto label_319c98;
        case 0x319c9cu: goto label_319c9c;
        case 0x319ca0u: goto label_319ca0;
        case 0x319ca4u: goto label_319ca4;
        case 0x319ca8u: goto label_319ca8;
        case 0x319cacu: goto label_319cac;
        case 0x319cb0u: goto label_319cb0;
        case 0x319cb4u: goto label_319cb4;
        case 0x319cb8u: goto label_319cb8;
        case 0x319cbcu: goto label_319cbc;
        case 0x319cc0u: goto label_319cc0;
        case 0x319cc4u: goto label_319cc4;
        case 0x319cc8u: goto label_319cc8;
        case 0x319cccu: goto label_319ccc;
        case 0x319cd0u: goto label_319cd0;
        case 0x319cd4u: goto label_319cd4;
        case 0x319cd8u: goto label_319cd8;
        case 0x319cdcu: goto label_319cdc;
        case 0x319ce0u: goto label_319ce0;
        case 0x319ce4u: goto label_319ce4;
        case 0x319ce8u: goto label_319ce8;
        case 0x319cecu: goto label_319cec;
        case 0x319cf0u: goto label_319cf0;
        case 0x319cf4u: goto label_319cf4;
        case 0x319cf8u: goto label_319cf8;
        case 0x319cfcu: goto label_319cfc;
        case 0x319d00u: goto label_319d00;
        case 0x319d04u: goto label_319d04;
        case 0x319d08u: goto label_319d08;
        case 0x319d0cu: goto label_319d0c;
        case 0x319d10u: goto label_319d10;
        case 0x319d14u: goto label_319d14;
        case 0x319d18u: goto label_319d18;
        case 0x319d1cu: goto label_319d1c;
        case 0x319d20u: goto label_319d20;
        case 0x319d24u: goto label_319d24;
        case 0x319d28u: goto label_319d28;
        case 0x319d2cu: goto label_319d2c;
        case 0x319d30u: goto label_319d30;
        case 0x319d34u: goto label_319d34;
        case 0x319d38u: goto label_319d38;
        case 0x319d3cu: goto label_319d3c;
        case 0x319d40u: goto label_319d40;
        case 0x319d44u: goto label_319d44;
        case 0x319d48u: goto label_319d48;
        case 0x319d4cu: goto label_319d4c;
        case 0x319d50u: goto label_319d50;
        case 0x319d54u: goto label_319d54;
        case 0x319d58u: goto label_319d58;
        case 0x319d5cu: goto label_319d5c;
        case 0x319d60u: goto label_319d60;
        case 0x319d64u: goto label_319d64;
        case 0x319d68u: goto label_319d68;
        case 0x319d6cu: goto label_319d6c;
        case 0x319d70u: goto label_319d70;
        case 0x319d74u: goto label_319d74;
        case 0x319d78u: goto label_319d78;
        case 0x319d7cu: goto label_319d7c;
        case 0x319d80u: goto label_319d80;
        case 0x319d84u: goto label_319d84;
        case 0x319d88u: goto label_319d88;
        case 0x319d8cu: goto label_319d8c;
        case 0x319d90u: goto label_319d90;
        case 0x319d94u: goto label_319d94;
        case 0x319d98u: goto label_319d98;
        case 0x319d9cu: goto label_319d9c;
        case 0x319da0u: goto label_319da0;
        case 0x319da4u: goto label_319da4;
        case 0x319da8u: goto label_319da8;
        case 0x319dacu: goto label_319dac;
        case 0x319db0u: goto label_319db0;
        case 0x319db4u: goto label_319db4;
        case 0x319db8u: goto label_319db8;
        case 0x319dbcu: goto label_319dbc;
        case 0x319dc0u: goto label_319dc0;
        case 0x319dc4u: goto label_319dc4;
        case 0x319dc8u: goto label_319dc8;
        case 0x319dccu: goto label_319dcc;
        case 0x319dd0u: goto label_319dd0;
        case 0x319dd4u: goto label_319dd4;
        case 0x319dd8u: goto label_319dd8;
        case 0x319ddcu: goto label_319ddc;
        case 0x319de0u: goto label_319de0;
        case 0x319de4u: goto label_319de4;
        case 0x319de8u: goto label_319de8;
        case 0x319decu: goto label_319dec;
        case 0x319df0u: goto label_319df0;
        case 0x319df4u: goto label_319df4;
        case 0x319df8u: goto label_319df8;
        case 0x319dfcu: goto label_319dfc;
        case 0x319e00u: goto label_319e00;
        case 0x319e04u: goto label_319e04;
        case 0x319e08u: goto label_319e08;
        case 0x319e0cu: goto label_319e0c;
        case 0x319e10u: goto label_319e10;
        case 0x319e14u: goto label_319e14;
        case 0x319e18u: goto label_319e18;
        case 0x319e1cu: goto label_319e1c;
        case 0x319e20u: goto label_319e20;
        case 0x319e24u: goto label_319e24;
        case 0x319e28u: goto label_319e28;
        case 0x319e2cu: goto label_319e2c;
        case 0x319e30u: goto label_319e30;
        case 0x319e34u: goto label_319e34;
        case 0x319e38u: goto label_319e38;
        case 0x319e3cu: goto label_319e3c;
        case 0x319e40u: goto label_319e40;
        case 0x319e44u: goto label_319e44;
        case 0x319e48u: goto label_319e48;
        case 0x319e4cu: goto label_319e4c;
        case 0x319e50u: goto label_319e50;
        case 0x319e54u: goto label_319e54;
        case 0x319e58u: goto label_319e58;
        case 0x319e5cu: goto label_319e5c;
        case 0x319e60u: goto label_319e60;
        case 0x319e64u: goto label_319e64;
        case 0x319e68u: goto label_319e68;
        case 0x319e6cu: goto label_319e6c;
        case 0x319e70u: goto label_319e70;
        case 0x319e74u: goto label_319e74;
        case 0x319e78u: goto label_319e78;
        case 0x319e7cu: goto label_319e7c;
        case 0x319e80u: goto label_319e80;
        case 0x319e84u: goto label_319e84;
        case 0x319e88u: goto label_319e88;
        case 0x319e8cu: goto label_319e8c;
        case 0x319e90u: goto label_319e90;
        case 0x319e94u: goto label_319e94;
        case 0x319e98u: goto label_319e98;
        case 0x319e9cu: goto label_319e9c;
        case 0x319ea0u: goto label_319ea0;
        case 0x319ea4u: goto label_319ea4;
        case 0x319ea8u: goto label_319ea8;
        case 0x319eacu: goto label_319eac;
        case 0x319eb0u: goto label_319eb0;
        case 0x319eb4u: goto label_319eb4;
        case 0x319eb8u: goto label_319eb8;
        case 0x319ebcu: goto label_319ebc;
        case 0x319ec0u: goto label_319ec0;
        case 0x319ec4u: goto label_319ec4;
        case 0x319ec8u: goto label_319ec8;
        case 0x319eccu: goto label_319ecc;
        case 0x319ed0u: goto label_319ed0;
        case 0x319ed4u: goto label_319ed4;
        case 0x319ed8u: goto label_319ed8;
        case 0x319edcu: goto label_319edc;
        case 0x319ee0u: goto label_319ee0;
        case 0x319ee4u: goto label_319ee4;
        case 0x319ee8u: goto label_319ee8;
        case 0x319eecu: goto label_319eec;
        case 0x319ef0u: goto label_319ef0;
        case 0x319ef4u: goto label_319ef4;
        case 0x319ef8u: goto label_319ef8;
        case 0x319efcu: goto label_319efc;
        case 0x319f00u: goto label_319f00;
        case 0x319f04u: goto label_319f04;
        case 0x319f08u: goto label_319f08;
        case 0x319f0cu: goto label_319f0c;
        case 0x319f10u: goto label_319f10;
        case 0x319f14u: goto label_319f14;
        case 0x319f18u: goto label_319f18;
        case 0x319f1cu: goto label_319f1c;
        case 0x319f20u: goto label_319f20;
        case 0x319f24u: goto label_319f24;
        case 0x319f28u: goto label_319f28;
        case 0x319f2cu: goto label_319f2c;
        case 0x319f30u: goto label_319f30;
        case 0x319f34u: goto label_319f34;
        case 0x319f38u: goto label_319f38;
        case 0x319f3cu: goto label_319f3c;
        case 0x319f40u: goto label_319f40;
        case 0x319f44u: goto label_319f44;
        case 0x319f48u: goto label_319f48;
        case 0x319f4cu: goto label_319f4c;
        case 0x319f50u: goto label_319f50;
        case 0x319f54u: goto label_319f54;
        case 0x319f58u: goto label_319f58;
        case 0x319f5cu: goto label_319f5c;
        case 0x319f60u: goto label_319f60;
        case 0x319f64u: goto label_319f64;
        case 0x319f68u: goto label_319f68;
        case 0x319f6cu: goto label_319f6c;
        case 0x319f70u: goto label_319f70;
        case 0x319f74u: goto label_319f74;
        case 0x319f78u: goto label_319f78;
        case 0x319f7cu: goto label_319f7c;
        case 0x319f80u: goto label_319f80;
        case 0x319f84u: goto label_319f84;
        case 0x319f88u: goto label_319f88;
        case 0x319f8cu: goto label_319f8c;
        case 0x319f90u: goto label_319f90;
        case 0x319f94u: goto label_319f94;
        case 0x319f98u: goto label_319f98;
        case 0x319f9cu: goto label_319f9c;
        case 0x319fa0u: goto label_319fa0;
        case 0x319fa4u: goto label_319fa4;
        case 0x319fa8u: goto label_319fa8;
        case 0x319facu: goto label_319fac;
        case 0x319fb0u: goto label_319fb0;
        case 0x319fb4u: goto label_319fb4;
        case 0x319fb8u: goto label_319fb8;
        case 0x319fbcu: goto label_319fbc;
        case 0x319fc0u: goto label_319fc0;
        case 0x319fc4u: goto label_319fc4;
        case 0x319fc8u: goto label_319fc8;
        case 0x319fccu: goto label_319fcc;
        case 0x319fd0u: goto label_319fd0;
        case 0x319fd4u: goto label_319fd4;
        case 0x319fd8u: goto label_319fd8;
        case 0x319fdcu: goto label_319fdc;
        case 0x319fe0u: goto label_319fe0;
        case 0x319fe4u: goto label_319fe4;
        case 0x319fe8u: goto label_319fe8;
        case 0x319fecu: goto label_319fec;
        case 0x319ff0u: goto label_319ff0;
        case 0x319ff4u: goto label_319ff4;
        case 0x319ff8u: goto label_319ff8;
        case 0x319ffcu: goto label_319ffc;
        case 0x31a000u: goto label_31a000;
        case 0x31a004u: goto label_31a004;
        case 0x31a008u: goto label_31a008;
        case 0x31a00cu: goto label_31a00c;
        case 0x31a010u: goto label_31a010;
        case 0x31a014u: goto label_31a014;
        case 0x31a018u: goto label_31a018;
        case 0x31a01cu: goto label_31a01c;
        case 0x31a020u: goto label_31a020;
        case 0x31a024u: goto label_31a024;
        case 0x31a028u: goto label_31a028;
        case 0x31a02cu: goto label_31a02c;
        case 0x31a030u: goto label_31a030;
        case 0x31a034u: goto label_31a034;
        case 0x31a038u: goto label_31a038;
        case 0x31a03cu: goto label_31a03c;
        case 0x31a040u: goto label_31a040;
        case 0x31a044u: goto label_31a044;
        case 0x31a048u: goto label_31a048;
        case 0x31a04cu: goto label_31a04c;
        case 0x31a050u: goto label_31a050;
        case 0x31a054u: goto label_31a054;
        case 0x31a058u: goto label_31a058;
        case 0x31a05cu: goto label_31a05c;
        case 0x31a060u: goto label_31a060;
        case 0x31a064u: goto label_31a064;
        case 0x31a068u: goto label_31a068;
        case 0x31a06cu: goto label_31a06c;
        case 0x31a070u: goto label_31a070;
        case 0x31a074u: goto label_31a074;
        case 0x31a078u: goto label_31a078;
        case 0x31a07cu: goto label_31a07c;
        case 0x31a080u: goto label_31a080;
        case 0x31a084u: goto label_31a084;
        case 0x31a088u: goto label_31a088;
        case 0x31a08cu: goto label_31a08c;
        case 0x31a090u: goto label_31a090;
        case 0x31a094u: goto label_31a094;
        case 0x31a098u: goto label_31a098;
        case 0x31a09cu: goto label_31a09c;
        case 0x31a0a0u: goto label_31a0a0;
        case 0x31a0a4u: goto label_31a0a4;
        case 0x31a0a8u: goto label_31a0a8;
        case 0x31a0acu: goto label_31a0ac;
        case 0x31a0b0u: goto label_31a0b0;
        case 0x31a0b4u: goto label_31a0b4;
        case 0x31a0b8u: goto label_31a0b8;
        case 0x31a0bcu: goto label_31a0bc;
        case 0x31a0c0u: goto label_31a0c0;
        case 0x31a0c4u: goto label_31a0c4;
        default: break;
    }

    ctx->pc = 0x319b38u;

label_319b38:
    // 0x319b38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x319b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_319b3c:
    // 0x319b3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x319b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_319b40:
    // 0x319b40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x319b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_319b44:
    // 0x319b44: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x319b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_319b48:
    // 0x319b48: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x319b48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_319b4c:
    // 0x319b4c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x319b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_319b50:
    // 0x319b50: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x319b50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_319b54:
    // 0x319b54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x319b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_319b58:
    // 0x319b58: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x319b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_319b5c:
    // 0x319b5c: 0xc6880b  movn        $s1, $a2, $a2
    ctx->pc = 0x319b5cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 6));
label_319b60:
    // 0x319b60: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x319b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_319b64:
    // 0x319b64: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x319b64u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_319b68:
    // 0x319b68: 0xc0c5af4  jal         func_316BD0
label_319b6c:
    if (ctx->pc == 0x319B6Cu) {
        ctx->pc = 0x319B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319B68u;
        // 0x319b6c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319B70u;
        goto label_319b70;
    }
    ctx->pc = 0x319B68u;
    SET_GPR_U32(ctx, 31, 0x319B70u);
    ctx->pc = 0x319B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319B68u;
    // 0x319b6c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BD0u, 0x319B68u, 0x319B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319B70u;
label_319b70:
    // 0x319b70: 0x5040010c  beql        $v0, $zero, . + 4 + (0x10C << 2)
label_319b74:
    if (ctx->pc == 0x319B74u) {
        ctx->pc = 0x319B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319B70u;
        // 0x319b74: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319B78u;
        goto label_319b78;
    }
    ctx->pc = 0x319B70u;
    {
        const bool branch_taken_0x319b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319b70) {
            ctx->pc = 0x319B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319B70u;
            // 0x319b74: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319FA4u;
            goto label_319fa4;
        }
    }
    ctx->pc = 0x319B78u;
label_319b78:
    // 0x319b78: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x319b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_319b7c:
    // 0x319b7c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x319b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_319b80:
    // 0x319b80: 0x2c830025  sltiu       $v1, $a0, 0x25
    ctx->pc = 0x319b80u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
label_319b84:
    // 0x319b84: 0x1060010a  beqz        $v1, . + 4 + (0x10A << 2)
label_319b88:
    if (ctx->pc == 0x319B88u) {
        ctx->pc = 0x319B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319B84u;
        // 0x319b88: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319B8Cu;
        goto label_319b8c;
    }
    ctx->pc = 0x319B84u;
    {
        const bool branch_taken_0x319b84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x319B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319B84u;
        // 0x319b88: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319b84) {
            ctx->pc = 0x319FB0u;
            goto label_319fb0;
        }
    }
    ctx->pc = 0x319B8Cu;
label_319b8c:
    // 0x319b8c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x319b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_319b90:
    // 0x319b90: 0x2442b920  addiu       $v0, $v0, -0x46E0
    ctx->pc = 0x319b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949152));
label_319b94:
    // 0x319b94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x319b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_319b98:
    // 0x319b98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x319b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_319b9c:
    // 0x319b9c: 0x800008  jr          $a0
label_319ba0:
    if (ctx->pc == 0x319BA0u) {
        ctx->pc = 0x319BA4u;
        goto label_319ba4;
    }
    ctx->pc = 0x319B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x319BA4u: goto label_319ba4;
            case 0x319CB8u: goto label_319cb8;
            case 0x319DACu: goto label_319dac;
            case 0x319DB8u: goto label_319db8;
            case 0x319DC4u: goto label_319dc4;
            case 0x319DD0u: goto label_319dd0;
            case 0x319DDCu: goto label_319ddc;
            case 0x319DE8u: goto label_319de8;
            case 0x319DF4u: goto label_319df4;
            case 0x319F4Cu: goto label_319f4c;
            case 0x319F58u: goto label_319f58;
            case 0x319F88u: goto label_319f88;
            case 0x319FB0u: goto label_319fb0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319B9Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x319BA4u;
label_319ba4:
    // 0x319ba4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x319ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_319ba8:
    // 0x319ba8: 0x2445316c  addiu       $a1, $v0, 0x316C
    ctx->pc = 0x319ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12652));
label_319bac:
    // 0x319bac: 0x8c43316c  lw          $v1, 0x316C($v0)
    ctx->pc = 0x319bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12652)));
label_319bb0:
    // 0x319bb0: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x319bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_319bb4:
    // 0x319bb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x319bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_319bb8:
    // 0x319bb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x319bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_319bbc:
    // 0x319bbc: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x319bbcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_319bc0:
    // 0x319bc0: 0x16320003  bne         $s1, $s2, . + 4 + (0x3 << 2)
label_319bc4:
    if (ctx->pc == 0x319BC4u) {
        ctx->pc = 0x319BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BC0u;
        // 0x319bc4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319BC8u;
        goto label_319bc8;
    }
    ctx->pc = 0x319BC0u;
    {
        const bool branch_taken_0x319bc0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x319BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BC0u;
        // 0x319bc4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319bc0) {
            ctx->pc = 0x319BD0u;
            goto label_319bd0;
        }
    }
    ctx->pc = 0x319BC8u;
label_319bc8:
    // 0x319bc8: 0x10000137  b           . + 4 + (0x137 << 2)
label_319bcc:
    if (ctx->pc == 0x319BCCu) {
        ctx->pc = 0x319BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BC8u;
        // 0x319bcc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319BD0u;
        goto label_319bd0;
    }
    ctx->pc = 0x319BC8u;
    {
        const bool branch_taken_0x319bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BC8u;
        // 0x319bcc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319bc8) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319BD0u;
label_319bd0:
    // 0x319bd0: 0x8ca3ffe8  lw          $v1, -0x18($a1)
    ctx->pc = 0x319bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967272)));
label_319bd4:
    // 0x319bd4: 0x1860001e  blez        $v1, . + 4 + (0x1E << 2)
label_319bd8:
    if (ctx->pc == 0x319BD8u) {
        ctx->pc = 0x319BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BD4u;
        // 0x319bd8: 0x24a2ffe8  addiu       $v0, $a1, -0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319BDCu;
        goto label_319bdc;
    }
    ctx->pc = 0x319BD4u;
    {
        const bool branch_taken_0x319bd4 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x319BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BD4u;
        // 0x319bd8: 0x24a2ffe8  addiu       $v0, $a1, -0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319bd4) {
            ctx->pc = 0x319C50u;
            goto label_319c50;
        }
    }
    ctx->pc = 0x319BDCu;
label_319bdc:
    // 0x319bdc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x319bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_319be0:
    // 0x319be0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x319be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_319be4:
    // 0x319be4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x319be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_319be8:
    // 0x319be8: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x319be8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_319bec:
    // 0x319bec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x319becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_319bf0:
    // 0x319bf0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x319bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_319bf4:
    // 0x319bf4: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_319bf8:
    if (ctx->pc == 0x319BF8u) {
        ctx->pc = 0x319BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BF4u;
        // 0x319bf8: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319BFCu;
        goto label_319bfc;
    }
    ctx->pc = 0x319BF4u;
    {
        const bool branch_taken_0x319bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319bf4) {
            ctx->pc = 0x319BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319BF4u;
            // 0x319bf8: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319C54u;
            goto label_319c54;
        }
    }
    ctx->pc = 0x319BFCu;
label_319bfc:
    // 0x319bfc: 0x1230012a  beq         $s1, $s0, . + 4 + (0x12A << 2)
label_319c00:
    if (ctx->pc == 0x319C00u) {
        ctx->pc = 0x319C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BFCu;
        // 0x319c00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319C04u;
        goto label_319c04;
    }
    ctx->pc = 0x319BFCu;
    {
        const bool branch_taken_0x319bfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x319C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BFCu;
        // 0x319c00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319bfc) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319C04u;
label_319c04:
    // 0x319c04: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x319c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_319c08:
    // 0x319c08: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x319c08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_319c0c:
    // 0x319c0c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x319c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_319c10:
    // 0x319c10: 0x40f809  jalr        $v0
label_319c14:
    if (ctx->pc == 0x319C14u) {
        ctx->pc = 0x319C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C10u;
        // 0x319c14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319C18u;
        goto label_319c18;
    }
    ctx->pc = 0x319C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x319C18u);
        ctx->pc = 0x319C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C10u;
        // 0x319c14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319C10u, 0x319C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319C18u;
label_319c18:
    // 0x319c18: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_319c1c:
    if (ctx->pc == 0x319C1Cu) {
        ctx->pc = 0x319C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C18u;
        // 0x319c1c: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319C20u;
        goto label_319c20;
    }
    ctx->pc = 0x319C18u;
    {
        const bool branch_taken_0x319c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319c18) {
            ctx->pc = 0x319C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319C18u;
            // 0x319c1c: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319C54u;
            goto label_319c54;
        }
    }
    ctx->pc = 0x319C20u;
label_319c20:
    // 0x319c20: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x319c20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_319c24:
    // 0x319c24: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_319c28:
    if (ctx->pc == 0x319C28u) {
        ctx->pc = 0x319C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C24u;
        // 0x319c28: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319C2Cu;
        goto label_319c2c;
    }
    ctx->pc = 0x319C24u;
    {
        const bool branch_taken_0x319c24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x319c24) {
            ctx->pc = 0x319C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319C24u;
            // 0x319c28: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319C54u;
            goto label_319c54;
        }
    }
    ctx->pc = 0x319C2Cu;
label_319c2c:
    // 0x319c2c: 0x10b1011e  beq         $a1, $s1, . + 4 + (0x11E << 2)
label_319c30:
    if (ctx->pc == 0x319C30u) {
        ctx->pc = 0x319C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C2Cu;
        // 0x319c30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319C34u;
        goto label_319c34;
    }
    ctx->pc = 0x319C2Cu;
    {
        const bool branch_taken_0x319c2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x319C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C2Cu;
        // 0x319c30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319c2c) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319C34u;
label_319c34:
    // 0x319c34: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x319c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_319c38:
    // 0x319c38: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x319c38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_319c3c:
    // 0x319c3c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x319c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_319c40:
    // 0x319c40: 0x40f809  jalr        $v0
label_319c44:
    if (ctx->pc == 0x319C44u) {
        ctx->pc = 0x319C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C40u;
        // 0x319c44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319C48u;
        goto label_319c48;
    }
    ctx->pc = 0x319C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x319C48u);
        ctx->pc = 0x319C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C40u;
        // 0x319c44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319C40u, 0x319C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319C48u;
label_319c48:
    // 0x319c48: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_319c4c:
    if (ctx->pc == 0x319C4Cu) {
        ctx->pc = 0x319C50u;
        goto label_319c50;
    }
    ctx->pc = 0x319C48u;
    {
        const bool branch_taken_0x319c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x319c48) {
            ctx->pc = 0x319C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_319c18;
        }
    }
    ctx->pc = 0x319C50u;
label_319c50:
    // 0x319c50: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x319c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_319c54:
    // 0x319c54: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x319c54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_319c58:
    // 0x319c58: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x319c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_319c5c:
    // 0x319c5c: 0x40f809  jalr        $v0
label_319c60:
    if (ctx->pc == 0x319C60u) {
        ctx->pc = 0x319C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C5Cu;
        // 0x319c60: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319C64u;
        goto label_319c64;
    }
    ctx->pc = 0x319C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x319C64u);
        ctx->pc = 0x319C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C5Cu;
        // 0x319c60: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319C5Cu, 0x319C64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319C64u;
label_319c64:
    // 0x319c64: 0x0  nop
    ctx->pc = 0x319c64u;
    // NOP
label_319c68:
    // 0x319c68: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_319c6c:
    if (ctx->pc == 0x319C6Cu) {
        ctx->pc = 0x319C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C68u;
        // 0x319c6c: 0x2662316c  addiu       $v0, $s3, 0x316C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 12652));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319C70u;
        goto label_319c70;
    }
    ctx->pc = 0x319C68u;
    {
        const bool branch_taken_0x319c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319c68) {
            ctx->pc = 0x319C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319C68u;
            // 0x319c6c: 0x2662316c  addiu       $v0, $s3, 0x316C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 12652));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319CA0u;
            goto label_319ca0;
        }
    }
    ctx->pc = 0x319C70u;
label_319c70:
    // 0x319c70: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x319c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_319c74:
    // 0x319c74: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_319c78:
    if (ctx->pc == 0x319C78u) {
        ctx->pc = 0x319C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C74u;
        // 0x319c78: 0x2662316c  addiu       $v0, $s3, 0x316C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 12652));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319C7Cu;
        goto label_319c7c;
    }
    ctx->pc = 0x319C74u;
    {
        const bool branch_taken_0x319c74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x319C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C74u;
        // 0x319c78: 0x2662316c  addiu       $v0, $s3, 0x316C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 12652));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319c74) {
            ctx->pc = 0x319CA0u;
            goto label_319ca0;
        }
    }
    ctx->pc = 0x319C7Cu;
label_319c7c:
    // 0x319c7c: 0x10b1010a  beq         $a1, $s1, . + 4 + (0x10A << 2)
label_319c80:
    if (ctx->pc == 0x319C80u) {
        ctx->pc = 0x319C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C7Cu;
        // 0x319c80: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319C84u;
        goto label_319c84;
    }
    ctx->pc = 0x319C7Cu;
    {
        const bool branch_taken_0x319c7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x319C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C7Cu;
        // 0x319c80: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319c7c) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319C84u;
label_319c84:
    // 0x319c84: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x319c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_319c88:
    // 0x319c88: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x319c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_319c8c:
    // 0x319c8c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x319c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_319c90:
    // 0x319c90: 0x40f809  jalr        $v0
label_319c94:
    if (ctx->pc == 0x319C94u) {
        ctx->pc = 0x319C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C90u;
        // 0x319c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319C98u;
        goto label_319c98;
    }
    ctx->pc = 0x319C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x319C98u);
        ctx->pc = 0x319C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C90u;
        // 0x319c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319C90u, 0x319C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319C98u;
label_319c98:
    // 0x319c98: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_319c9c:
    if (ctx->pc == 0x319C9Cu) {
        ctx->pc = 0x319CA0u;
        goto label_319ca0;
    }
    ctx->pc = 0x319C98u;
    {
        const bool branch_taken_0x319c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x319c98) {
            ctx->pc = 0x319C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_319c68;
        }
    }
    ctx->pc = 0x319CA0u;
label_319ca0:
    // 0x319ca0: 0x8e63316c  lw          $v1, 0x316C($s3)
    ctx->pc = 0x319ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12652)));
label_319ca4:
    // 0x319ca4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x319ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_319ca8:
    // 0x319ca8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x319ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_319cac:
    // 0x319cac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x319cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_319cb0:
    // 0x319cb0: 0x100000fd  b           . + 4 + (0xFD << 2)
label_319cb4:
    if (ctx->pc == 0x319CB4u) {
        ctx->pc = 0x319CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319CB0u;
        // 0x319cb4: 0x8c62fffc  lw          $v0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319CB8u;
        goto label_319cb8;
    }
    ctx->pc = 0x319CB0u;
    {
        const bool branch_taken_0x319cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319CB0u;
        // 0x319cb4: 0x8c62fffc  lw          $v0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319cb0) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319CB8u;
label_319cb8:
    // 0x319cb8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x319cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_319cbc:
    // 0x319cbc: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x319cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_319cc0:
    // 0x319cc0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x319cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_319cc4:
    // 0x319cc4: 0x2c440008  sltiu       $a0, $v0, 0x8
    ctx->pc = 0x319cc4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_319cc8:
    // 0x319cc8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_319ccc:
    if (ctx->pc == 0x319CCCu) {
        ctx->pc = 0x319CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319CC8u;
        // 0x319ccc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319CD0u;
        goto label_319cd0;
    }
    ctx->pc = 0x319CC8u;
    {
        const bool branch_taken_0x319cc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x319CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319CC8u;
        // 0x319ccc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319cc8) {
            ctx->pc = 0x319CD8u;
            goto label_319cd8;
        }
    }
    ctx->pc = 0x319CD0u;
label_319cd0:
    // 0x319cd0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x319cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_319cd4:
    // 0x319cd4: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x319cd4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319cd8:
    // 0x319cd8: 0x14a00020  bnez        $a1, . + 4 + (0x20 << 2)
label_319cdc:
    if (ctx->pc == 0x319CDCu) {
        ctx->pc = 0x319CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319CD8u;
        // 0x319cdc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319CE0u;
        goto label_319ce0;
    }
    ctx->pc = 0x319CD8u;
    {
        const bool branch_taken_0x319cd8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x319CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319CD8u;
        // 0x319cdc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319cd8) {
            ctx->pc = 0x319D5Cu;
            goto label_319d5c;
        }
    }
    ctx->pc = 0x319CE0u;
label_319ce0:
    // 0x319ce0: 0x8c433178  lw          $v1, 0x3178($v0)
    ctx->pc = 0x319ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12664)));
label_319ce4:
    // 0x319ce4: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x319ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_319ce8:
    // 0x319ce8: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
label_319cec:
    if (ctx->pc == 0x319CECu) {
        ctx->pc = 0x319CF0u;
        goto label_319cf0;
    }
    ctx->pc = 0x319CE8u;
    {
        const bool branch_taken_0x319ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x319ce8) {
            ctx->pc = 0x319D4Cu;
            goto label_319d4c;
        }
    }
    ctx->pc = 0x319CF0u;
label_319cf0:
    // 0x319cf0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x319cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_319cf4:
    // 0x319cf4: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x319cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_319cf8:
    // 0x319cf8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x319cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_319cfc:
    // 0x319cfc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x319cfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_319d00:
    // 0x319d00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_319d04:
    if (ctx->pc == 0x319D04u) {
        ctx->pc = 0x319D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D00u;
        // 0x319d04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319D08u;
        goto label_319d08;
    }
    ctx->pc = 0x319D00u;
    {
        const bool branch_taken_0x319d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x319D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D00u;
        // 0x319d04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319d00) {
            ctx->pc = 0x319D10u;
            goto label_319d10;
        }
    }
    ctx->pc = 0x319D08u;
label_319d08:
    // 0x319d08: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x319d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_319d0c:
    // 0x319d0c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x319d0cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319d10:
    // 0x319d10: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
label_319d14:
    if (ctx->pc == 0x319D14u) {
        ctx->pc = 0x319D18u;
        goto label_319d18;
    }
    ctx->pc = 0x319D10u;
    {
        const bool branch_taken_0x319d10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x319d10) {
            ctx->pc = 0x319D4Cu;
            goto label_319d4c;
        }
    }
    ctx->pc = 0x319D18u;
label_319d18:
    // 0x319d18: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x319d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_319d1c:
    // 0x319d1c: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_319d20:
    if (ctx->pc == 0x319D20u) {
        ctx->pc = 0x319D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D1Cu;
        // 0x319d20: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319D24u;
        goto label_319d24;
    }
    ctx->pc = 0x319D1Cu;
    {
        const bool branch_taken_0x319d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x319D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D1Cu;
        // 0x319d20: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319d1c) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319D24u;
label_319d24:
    // 0x319d24: 0x8c630044  lw          $v1, 0x44($v1)
    ctx->pc = 0x319d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_319d28:
    // 0x319d28: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x319d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_319d2c:
    // 0x319d2c: 0x0  nop
    ctx->pc = 0x319d2cu;
    // NOP
label_319d30:
    // 0x319d30: 0x0  nop
    ctx->pc = 0x319d30u;
    // NOP
label_319d34:
    // 0x319d34: 0x0  nop
    ctx->pc = 0x319d34u;
    // NOP
label_319d38:
    // 0x319d38: 0x0  nop
    ctx->pc = 0x319d38u;
    // NOP
label_319d3c:
    // 0x319d3c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_319d40:
    if (ctx->pc == 0x319D40u) {
        ctx->pc = 0x319D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D3Cu;
        // 0x319d40: 0x8c630044  lw          $v1, 0x44($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319D44u;
        goto label_319d44;
    }
    ctx->pc = 0x319D3Cu;
    {
        const bool branch_taken_0x319d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x319d3c) {
            ctx->pc = 0x319D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319D3Cu;
            // 0x319d40: 0x8c630044  lw          $v1, 0x44($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_319d28;
        }
    }
    ctx->pc = 0x319D44u;
label_319d44:
    // 0x319d44: 0x100000d8  b           . + 4 + (0xD8 << 2)
label_319d48:
    if (ctx->pc == 0x319D48u) {
        ctx->pc = 0x319D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D44u;
        // 0x319d48: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319D4Cu;
        goto label_319d4c;
    }
    ctx->pc = 0x319D44u;
    {
        const bool branch_taken_0x319d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D44u;
        // 0x319d48: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319d44) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319D4Cu;
label_319d4c:
    // 0x319d4c: 0xc0b594a  jal         func_2D6528
label_319d50:
    if (ctx->pc == 0x319D50u) {
        ctx->pc = 0x319D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D4Cu;
        // 0x319d50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319D54u;
        goto label_319d54;
    }
    ctx->pc = 0x319D4Cu;
    SET_GPR_U32(ctx, 31, 0x319D54u);
    ctx->pc = 0x319D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319D4Cu;
    // 0x319d50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6528u, 0x319D4Cu, 0x319D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319D54u;
label_319d54:
    // 0x319d54: 0x100000d5  b           . + 4 + (0xD5 << 2)
label_319d58:
    if (ctx->pc == 0x319D58u) {
        ctx->pc = 0x319D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D54u;
        // 0x319d58: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319D5Cu;
        goto label_319d5c;
    }
    ctx->pc = 0x319D54u;
    {
        const bool branch_taken_0x319d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D54u;
        // 0x319d58: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319d54) {
            ctx->pc = 0x31A0ACu;
            goto label_31a0ac;
        }
    }
    ctx->pc = 0x319D5Cu;
label_319d5c:
    // 0x319d5c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_319d60:
    if (ctx->pc == 0x319D60u) {
        ctx->pc = 0x319D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D5Cu;
        // 0x319d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319D64u;
        goto label_319d64;
    }
    ctx->pc = 0x319D5Cu;
    {
        const bool branch_taken_0x319d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x319D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D5Cu;
        // 0x319d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319d5c) {
            ctx->pc = 0x319D6Cu;
            goto label_319d6c;
        }
    }
    ctx->pc = 0x319D64u;
label_319d64:
    // 0x319d64: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x319d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_319d68:
    // 0x319d68: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x319d68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319d6c:
    // 0x319d6c: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
label_319d70:
    if (ctx->pc == 0x319D70u) {
        ctx->pc = 0x319D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D6Cu;
        // 0x319d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319D74u;
        goto label_319d74;
    }
    ctx->pc = 0x319D6Cu;
    {
        const bool branch_taken_0x319d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x319D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D6Cu;
        // 0x319d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319d6c) {
            ctx->pc = 0x319FB0u;
            goto label_319fb0;
        }
    }
    ctx->pc = 0x319D74u;
label_319d74:
    // 0x319d74: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x319d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_319d78:
    // 0x319d78: 0x104000cb  beqz        $v0, . + 4 + (0xCB << 2)
label_319d7c:
    if (ctx->pc == 0x319D7Cu) {
        ctx->pc = 0x319D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D78u;
        // 0x319d7c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319D80u;
        goto label_319d80;
    }
    ctx->pc = 0x319D78u;
    {
        const bool branch_taken_0x319d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x319D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D78u;
        // 0x319d7c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319d78) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319D80u;
label_319d80:
    // 0x319d80: 0x8c840044  lw          $a0, 0x44($a0)
    ctx->pc = 0x319d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_319d84:
    // 0x319d84: 0x0  nop
    ctx->pc = 0x319d84u;
    // NOP
label_319d88:
    // 0x319d88: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x319d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_319d8c:
    // 0x319d8c: 0x0  nop
    ctx->pc = 0x319d8cu;
    // NOP
label_319d90:
    // 0x319d90: 0x0  nop
    ctx->pc = 0x319d90u;
    // NOP
label_319d94:
    // 0x319d94: 0x0  nop
    ctx->pc = 0x319d94u;
    // NOP
label_319d98:
    // 0x319d98: 0x0  nop
    ctx->pc = 0x319d98u;
    // NOP
label_319d9c:
    // 0x319d9c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_319da0:
    if (ctx->pc == 0x319DA0u) {
        ctx->pc = 0x319DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D9Cu;
        // 0x319da0: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319DA4u;
        goto label_319da4;
    }
    ctx->pc = 0x319D9Cu;
    {
        const bool branch_taken_0x319d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x319d9c) {
            ctx->pc = 0x319DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319D9Cu;
            // 0x319da0: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_319d88;
        }
    }
    ctx->pc = 0x319DA4u;
label_319da4:
    // 0x319da4: 0x100000c0  b           . + 4 + (0xC0 << 2)
label_319da8:
    if (ctx->pc == 0x319DA8u) {
        ctx->pc = 0x319DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DA4u;
        // 0x319da8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319DACu;
        goto label_319dac;
    }
    ctx->pc = 0x319DA4u;
    {
        const bool branch_taken_0x319da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DA4u;
        // 0x319da8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319da4) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319DACu;
label_319dac:
    // 0x319dac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x319dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_319db0:
    // 0x319db0: 0x100000bd  b           . + 4 + (0xBD << 2)
label_319db4:
    if (ctx->pc == 0x319DB4u) {
        ctx->pc = 0x319DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DB0u;
        // 0x319db4: 0x8c622c6c  lw          $v0, 0x2C6C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319DB8u;
        goto label_319db8;
    }
    ctx->pc = 0x319DB0u;
    {
        const bool branch_taken_0x319db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DB0u;
        // 0x319db4: 0x8c622c6c  lw          $v0, 0x2C6C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319db0) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319DB8u;
label_319db8:
    // 0x319db8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x319db8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_319dbc:
    // 0x319dbc: 0x100000ba  b           . + 4 + (0xBA << 2)
label_319dc0:
    if (ctx->pc == 0x319DC0u) {
        ctx->pc = 0x319DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DBCu;
        // 0x319dc0: 0x8c6243d8  lw          $v0, 0x43D8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319DC4u;
        goto label_319dc4;
    }
    ctx->pc = 0x319DBCu;
    {
        const bool branch_taken_0x319dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DBCu;
        // 0x319dc0: 0x8c6243d8  lw          $v0, 0x43D8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319dbc) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319DC4u;
label_319dc4:
    // 0x319dc4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x319dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_319dc8:
    // 0x319dc8: 0x100000b7  b           . + 4 + (0xB7 << 2)
label_319dcc:
    if (ctx->pc == 0x319DCCu) {
        ctx->pc = 0x319DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DC8u;
        // 0x319dcc: 0x8c6243d4  lw          $v0, 0x43D4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17364)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319DD0u;
        goto label_319dd0;
    }
    ctx->pc = 0x319DC8u;
    {
        const bool branch_taken_0x319dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DC8u;
        // 0x319dcc: 0x8c6243d4  lw          $v0, 0x43D4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319dc8) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319DD0u;
label_319dd0:
    // 0x319dd0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x319dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_319dd4:
    // 0x319dd4: 0x100000b4  b           . + 4 + (0xB4 << 2)
label_319dd8:
    if (ctx->pc == 0x319DD8u) {
        ctx->pc = 0x319DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DD4u;
        // 0x319dd8: 0x8c6243fc  lw          $v0, 0x43FC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17404)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319DDCu;
        goto label_319ddc;
    }
    ctx->pc = 0x319DD4u;
    {
        const bool branch_taken_0x319dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DD4u;
        // 0x319dd8: 0x8c6243fc  lw          $v0, 0x43FC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319dd4) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319DDCu;
label_319ddc:
    // 0x319ddc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x319ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_319de0:
    // 0x319de0: 0x100000b1  b           . + 4 + (0xB1 << 2)
label_319de4:
    if (ctx->pc == 0x319DE4u) {
        ctx->pc = 0x319DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DE0u;
        // 0x319de4: 0x8c6243e8  lw          $v0, 0x43E8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319DE8u;
        goto label_319de8;
    }
    ctx->pc = 0x319DE0u;
    {
        const bool branch_taken_0x319de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DE0u;
        // 0x319de4: 0x8c6243e8  lw          $v0, 0x43E8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319de0) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319DE8u;
label_319de8:
    // 0x319de8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x319de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_319dec:
    // 0x319dec: 0x100000ae  b           . + 4 + (0xAE << 2)
label_319df0:
    if (ctx->pc == 0x319DF0u) {
        ctx->pc = 0x319DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DECu;
        // 0x319df0: 0x8c6243f0  lw          $v0, 0x43F0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319DF4u;
        goto label_319df4;
    }
    ctx->pc = 0x319DECu;
    {
        const bool branch_taken_0x319dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319DECu;
        // 0x319df0: 0x8c6243f0  lw          $v0, 0x43F0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319dec) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319DF4u;
label_319df4:
    // 0x319df4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x319df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_319df8:
    // 0x319df8: 0x8c43316c  lw          $v1, 0x316C($v0)
    ctx->pc = 0x319df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12652)));
label_319dfc:
    // 0x319dfc: 0x2442316c  addiu       $v0, $v0, 0x316C
    ctx->pc = 0x319dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12652));
label_319e00:
    // 0x319e00: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x319e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_319e04:
    // 0x319e04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x319e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_319e08:
    // 0x319e08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x319e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_319e0c:
    // 0x319e0c: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x319e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_319e10:
    // 0x319e10: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x319e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_319e14:
    // 0x319e14: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x319e14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_319e18:
    // 0x319e18: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x319e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_319e1c:
    // 0x319e1c: 0x40f809  jalr        $v0
label_319e20:
    if (ctx->pc == 0x319E20u) {
        ctx->pc = 0x319E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E1Cu;
        // 0x319e20: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319E24u;
        goto label_319e24;
    }
    ctx->pc = 0x319E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x319E24u);
        ctx->pc = 0x319E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E1Cu;
        // 0x319e20: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319E1Cu, 0x319E24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319E24u;
label_319e24:
    // 0x319e24: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
label_319e28:
    if (ctx->pc == 0x319E28u) {
        ctx->pc = 0x319E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E24u;
        // 0x319e28: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319E2Cu;
        goto label_319e2c;
    }
    ctx->pc = 0x319E24u;
    {
        const bool branch_taken_0x319e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x319E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E24u;
        // 0x319e28: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319e24) {
            ctx->pc = 0x319F50u;
            goto label_319f50;
        }
    }
    ctx->pc = 0x319E2Cu;
label_319e2c:
    // 0x319e2c: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x319e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_319e30:
    // 0x319e30: 0x1200009d  beqz        $s0, . + 4 + (0x9D << 2)
label_319e34:
    if (ctx->pc == 0x319E34u) {
        ctx->pc = 0x319E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E30u;
        // 0x319e34: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319E38u;
        goto label_319e38;
    }
    ctx->pc = 0x319E30u;
    {
        const bool branch_taken_0x319e30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x319E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E30u;
        // 0x319e34: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319e30) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319E38u;
label_319e38:
    // 0x319e38: 0x52320027  beql        $s1, $s2, . + 4 + (0x27 << 2)
label_319e3c:
    if (ctx->pc == 0x319E3Cu) {
        ctx->pc = 0x319E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E38u;
        // 0x319e3c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319E40u;
        goto label_319e40;
    }
    ctx->pc = 0x319E38u;
    {
        const bool branch_taken_0x319e38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x319e38) {
            ctx->pc = 0x319E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319E38u;
            // 0x319e3c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319ED8u;
            goto label_319ed8;
        }
    }
    ctx->pc = 0x319E40u;
label_319e40:
    // 0x319e40: 0xc0c6832  jal         func_31A0C8
label_319e44:
    if (ctx->pc == 0x319E44u) {
        ctx->pc = 0x319E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E40u;
        // 0x319e44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319E48u;
        goto label_319e48;
    }
    ctx->pc = 0x319E40u;
    SET_GPR_U32(ctx, 31, 0x319E48u);
    ctx->pc = 0x319E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319E40u;
    // 0x319e44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A0C8u, 0x319E40u, 0x319E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319E48u;
label_319e48:
    // 0x319e48: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
label_319e4c:
    if (ctx->pc == 0x319E4Cu) {
        ctx->pc = 0x319E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E48u;
        // 0x319e4c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319E50u;
        goto label_319e50;
    }
    ctx->pc = 0x319E48u;
    {
        const bool branch_taken_0x319e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319e48) {
            ctx->pc = 0x319E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319E48u;
            // 0x319e4c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319ED8u;
            goto label_319ed8;
        }
    }
    ctx->pc = 0x319E50u;
label_319e50:
    // 0x319e50: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x319e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_319e54:
    // 0x319e54: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x319e54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_319e58:
    // 0x319e58: 0x2482fff4  addiu       $v0, $a0, -0xC
    ctx->pc = 0x319e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
label_319e5c:
    // 0x319e5c: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x319e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_319e60:
    // 0x319e60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_319e64:
    if (ctx->pc == 0x319E64u) {
        ctx->pc = 0x319E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E60u;
        // 0x319e64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319E68u;
        goto label_319e68;
    }
    ctx->pc = 0x319E60u;
    {
        const bool branch_taken_0x319e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x319E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E60u;
        // 0x319e64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319e60) {
            ctx->pc = 0x319E70u;
            goto label_319e70;
        }
    }
    ctx->pc = 0x319E68u;
label_319e68:
    // 0x319e68: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x319e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_319e6c:
    // 0x319e6c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x319e6cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319e70:
    // 0x319e70: 0x54a00019  bnel        $a1, $zero, . + 4 + (0x19 << 2)
label_319e74:
    if (ctx->pc == 0x319E74u) {
        ctx->pc = 0x319E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E70u;
        // 0x319e74: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319E78u;
        goto label_319e78;
    }
    ctx->pc = 0x319E70u;
    {
        const bool branch_taken_0x319e70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x319e70) {
            ctx->pc = 0x319E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319E70u;
            // 0x319e74: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319ED8u;
            goto label_319ed8;
        }
    }
    ctx->pc = 0x319E78u;
label_319e78:
    // 0x319e78: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x319e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_319e7c:
    // 0x319e7c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_319e80:
    if (ctx->pc == 0x319E80u) {
        ctx->pc = 0x319E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E7Cu;
        // 0x319e80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319E84u;
        goto label_319e84;
    }
    ctx->pc = 0x319E7Cu;
    {
        const bool branch_taken_0x319e7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x319E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E7Cu;
        // 0x319e80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319e7c) {
            ctx->pc = 0x319E8Cu;
            goto label_319e8c;
        }
    }
    ctx->pc = 0x319E84u;
label_319e84:
    // 0x319e84: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x319e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_319e88:
    // 0x319e88: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x319e88u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319e8c:
    // 0x319e8c: 0x10a00086  beqz        $a1, . + 4 + (0x86 << 2)
label_319e90:
    if (ctx->pc == 0x319E90u) {
        ctx->pc = 0x319E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E8Cu;
        // 0x319e90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319E94u;
        goto label_319e94;
    }
    ctx->pc = 0x319E8Cu;
    {
        const bool branch_taken_0x319e8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x319E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E8Cu;
        // 0x319e90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319e8c) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319E94u;
label_319e94:
    // 0x319e94: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x319e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_319e98:
    // 0x319e98: 0x21242  srl         $v0, $v0, 9
    ctx->pc = 0x319e98u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 9));
label_319e9c:
    // 0x319e9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x319e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_319ea0:
    // 0x319ea0: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
label_319ea4:
    if (ctx->pc == 0x319EA4u) {
        ctx->pc = 0x319EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EA0u;
        // 0x319ea4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319EA8u;
        goto label_319ea8;
    }
    ctx->pc = 0x319EA0u;
    {
        const bool branch_taken_0x319ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x319EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EA0u;
        // 0x319ea4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319ea0) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319EA8u;
label_319ea8:
    // 0x319ea8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x319ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_319eac:
    // 0x319eac: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x319eacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_319eb0:
    // 0x319eb0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x319eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_319eb4:
    // 0x319eb4: 0x40f809  jalr        $v0
label_319eb8:
    if (ctx->pc == 0x319EB8u) {
        ctx->pc = 0x319EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EB4u;
        // 0x319eb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319EBCu;
        goto label_319ebc;
    }
    ctx->pc = 0x319EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x319EBCu);
        ctx->pc = 0x319EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EB4u;
        // 0x319eb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319EB4u, 0x319EBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319EBCu;
label_319ebc:
    // 0x319ebc: 0x5040007a  beql        $v0, $zero, . + 4 + (0x7A << 2)
label_319ec0:
    if (ctx->pc == 0x319EC0u) {
        ctx->pc = 0x319EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EBCu;
        // 0x319ec0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319EC4u;
        goto label_319ec4;
    }
    ctx->pc = 0x319EBCu;
    {
        const bool branch_taken_0x319ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319ebc) {
            ctx->pc = 0x319EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319EBCu;
            // 0x319ec0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319EC4u;
label_319ec4:
    // 0x319ec4: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x319ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_319ec8:
    // 0x319ec8: 0x16000077  bnez        $s0, . + 4 + (0x77 << 2)
label_319ecc:
    if (ctx->pc == 0x319ECCu) {
        ctx->pc = 0x319ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EC8u;
        // 0x319ecc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319ED0u;
        goto label_319ed0;
    }
    ctx->pc = 0x319EC8u;
    {
        const bool branch_taken_0x319ec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x319ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EC8u;
        // 0x319ecc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319ec8) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319ED0u;
label_319ed0:
    // 0x319ed0: 0x10000076  b           . + 4 + (0x76 << 2)
label_319ed4:
    if (ctx->pc == 0x319ED4u) {
        ctx->pc = 0x319ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319ED0u;
        // 0x319ed4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319ED8u;
        goto label_319ed8;
    }
    ctx->pc = 0x319ED0u;
    {
        const bool branch_taken_0x319ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319ED0u;
        // 0x319ed4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319ed0) {
            ctx->pc = 0x31A0ACu;
            goto label_31a0ac;
        }
    }
    ctx->pc = 0x319ED8u;
label_319ed8:
    // 0x319ed8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x319ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_319edc:
    // 0x319edc: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x319edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_319ee0:
    // 0x319ee0: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_319ee4:
    if (ctx->pc == 0x319EE4u) {
        ctx->pc = 0x319EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EE0u;
        // 0x319ee4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319EE8u;
        goto label_319ee8;
    }
    ctx->pc = 0x319EE0u;
    {
        const bool branch_taken_0x319ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x319EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EE0u;
        // 0x319ee4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319ee0) {
            ctx->pc = 0x319EF0u;
            goto label_319ef0;
        }
    }
    ctx->pc = 0x319EE8u;
label_319ee8:
    // 0x319ee8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x319ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_319eec:
    // 0x319eec: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x319eecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319ef0:
    // 0x319ef0: 0x1460006d  bnez        $v1, . + 4 + (0x6D << 2)
label_319ef4:
    if (ctx->pc == 0x319EF4u) {
        ctx->pc = 0x319EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EF0u;
        // 0x319ef4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319EF8u;
        goto label_319ef8;
    }
    ctx->pc = 0x319EF0u;
    {
        const bool branch_taken_0x319ef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x319EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EF0u;
        // 0x319ef4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319ef0) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319EF8u;
label_319ef8:
    // 0x319ef8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x319ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_319efc:
    // 0x319efc: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x319efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_319f00:
    // 0x319f00: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_319f04:
    if (ctx->pc == 0x319F04u) {
        ctx->pc = 0x319F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F00u;
        // 0x319f04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F08u;
        goto label_319f08;
    }
    ctx->pc = 0x319F00u;
    {
        const bool branch_taken_0x319f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x319F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F00u;
        // 0x319f04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f00) {
            ctx->pc = 0x319F10u;
            goto label_319f10;
        }
    }
    ctx->pc = 0x319F08u;
label_319f08:
    // 0x319f08: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x319f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_319f0c:
    // 0x319f0c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x319f0cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319f10:
    // 0x319f10: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_319f14:
    if (ctx->pc == 0x319F14u) {
        ctx->pc = 0x319F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F10u;
        // 0x319f14: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F18u;
        goto label_319f18;
    }
    ctx->pc = 0x319F10u;
    {
        const bool branch_taken_0x319f10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x319f10) {
            ctx->pc = 0x319F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319F10u;
            // 0x319f14: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319F28u;
            goto label_319f28;
        }
    }
    ctx->pc = 0x319F18u;
label_319f18:
    // 0x319f18: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x319f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_319f1c:
    // 0x319f1c: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
label_319f20:
    if (ctx->pc == 0x319F20u) {
        ctx->pc = 0x319F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F1Cu;
        // 0x319f20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F24u;
        goto label_319f24;
    }
    ctx->pc = 0x319F1Cu;
    {
        const bool branch_taken_0x319f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x319F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F1Cu;
        // 0x319f20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f1c) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319F24u;
label_319f24:
    // 0x319f24: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x319f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_319f28:
    // 0x319f28: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x319f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_319f2c:
    // 0x319f2c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x319f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_319f30:
    // 0x319f30: 0x40f809  jalr        $v0
label_319f34:
    if (ctx->pc == 0x319F34u) {
        ctx->pc = 0x319F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F30u;
        // 0x319f34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F38u;
        goto label_319f38;
    }
    ctx->pc = 0x319F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x319F38u);
        ctx->pc = 0x319F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F30u;
        // 0x319f34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319F30u, 0x319F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319F38u;
label_319f38:
    // 0x319f38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_319f3c:
    if (ctx->pc == 0x319F3Cu) {
        ctx->pc = 0x319F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F38u;
        // 0x319f3c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F40u;
        goto label_319f40;
    }
    ctx->pc = 0x319F38u;
    {
        const bool branch_taken_0x319f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x319F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F38u;
        // 0x319f3c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f38) {
            ctx->pc = 0x319F50u;
            goto label_319f50;
        }
    }
    ctx->pc = 0x319F40u;
label_319f40:
    // 0x319f40: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x319f40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_319f44:
    // 0x319f44: 0x16000058  bnez        $s0, . + 4 + (0x58 << 2)
label_319f48:
    if (ctx->pc == 0x319F48u) {
        ctx->pc = 0x319F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F44u;
        // 0x319f48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F4Cu;
        goto label_319f4c;
    }
    ctx->pc = 0x319F44u;
    {
        const bool branch_taken_0x319f44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x319F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F44u;
        // 0x319f48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f44) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319F4Cu;
label_319f4c:
    // 0x319f4c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x319f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_319f50:
    // 0x319f50: 0x10000055  b           . + 4 + (0x55 << 2)
label_319f54:
    if (ctx->pc == 0x319F54u) {
        ctx->pc = 0x319F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F50u;
        // 0x319f54: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F58u;
        goto label_319f58;
    }
    ctx->pc = 0x319F50u;
    {
        const bool branch_taken_0x319f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F50u;
        // 0x319f54: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f50) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319F58u;
label_319f58:
    // 0x319f58: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x319f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_319f5c:
    // 0x319f5c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x319f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_319f60:
    // 0x319f60: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x319f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_319f64:
    // 0x319f64: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x319f64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_319f68:
    // 0x319f68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_319f6c:
    if (ctx->pc == 0x319F6Cu) {
        ctx->pc = 0x319F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F68u;
        // 0x319f6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F70u;
        goto label_319f70;
    }
    ctx->pc = 0x319F68u;
    {
        const bool branch_taken_0x319f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x319F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F68u;
        // 0x319f6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f68) {
            ctx->pc = 0x319F78u;
            goto label_319f78;
        }
    }
    ctx->pc = 0x319F70u;
label_319f70:
    // 0x319f70: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x319f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_319f74:
    // 0x319f74: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x319f74u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319f78:
    // 0x319f78: 0x1080004b  beqz        $a0, . + 4 + (0x4B << 2)
label_319f7c:
    if (ctx->pc == 0x319F7Cu) {
        ctx->pc = 0x319F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F78u;
        // 0x319f7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F80u;
        goto label_319f80;
    }
    ctx->pc = 0x319F78u;
    {
        const bool branch_taken_0x319f78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x319F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F78u;
        // 0x319f7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f78) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319F80u;
label_319f80:
    // 0x319f80: 0x10000049  b           . + 4 + (0x49 << 2)
label_319f84:
    if (ctx->pc == 0x319F84u) {
        ctx->pc = 0x319F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F80u;
        // 0x319f84: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F88u;
        goto label_319f88;
    }
    ctx->pc = 0x319F80u;
    {
        const bool branch_taken_0x319f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F80u;
        // 0x319f84: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f80) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319F88u;
label_319f88:
    // 0x319f88: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x319f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_319f8c:
    // 0x319f8c: 0xc1eba78  jal         func_7AE9E0
label_319f90:
    if (ctx->pc == 0x319F90u) {
        ctx->pc = 0x319F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F8Cu;
        // 0x319f90: 0x2484000e  addiu       $a0, $a0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F94u;
        goto label_319f94;
    }
    ctx->pc = 0x319F8Cu;
    SET_GPR_U32(ctx, 31, 0x319F94u);
    ctx->pc = 0x319F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319F8Cu;
    // 0x319f90: 0x2484000e  addiu       $a0, $a0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x319F8Cu, 0x319F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319F94u;
label_319f94:
    // 0x319f94: 0xc0b594a  jal         func_2D6528
label_319f98:
    if (ctx->pc == 0x319F98u) {
        ctx->pc = 0x319F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F94u;
        // 0x319f98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319F9Cu;
        goto label_319f9c;
    }
    ctx->pc = 0x319F94u;
    SET_GPR_U32(ctx, 31, 0x319F9Cu);
    ctx->pc = 0x319F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319F94u;
    // 0x319f98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6528u, 0x319F94u, 0x319F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319F9Cu;
label_319f9c:
    // 0x319f9c: 0x10000043  b           . + 4 + (0x43 << 2)
label_319fa0:
    if (ctx->pc == 0x319FA0u) {
        ctx->pc = 0x319FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F9Cu;
        // 0x319fa0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319FA4u;
        goto label_319fa4;
    }
    ctx->pc = 0x319F9Cu;
    {
        const bool branch_taken_0x319f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F9Cu;
        // 0x319fa0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f9c) {
            ctx->pc = 0x31A0ACu;
            goto label_31a0ac;
        }
    }
    ctx->pc = 0x319FA4u;
label_319fa4:
    // 0x319fa4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x319fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_319fa8:
    // 0x319fa8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_319fac:
    if (ctx->pc == 0x319FACu) {
        ctx->pc = 0x319FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319FA8u;
        // 0x319fac: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319FB0u;
        goto label_319fb0;
    }
    ctx->pc = 0x319FA8u;
    {
        const bool branch_taken_0x319fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x319fa8) {
            ctx->pc = 0x319FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319FA8u;
            // 0x319fac: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319FB8u;
            goto label_319fb8;
        }
    }
    ctx->pc = 0x319FB0u;
label_319fb0:
    // 0x319fb0: 0x1000003d  b           . + 4 + (0x3D << 2)
label_319fb4:
    if (ctx->pc == 0x319FB4u) {
        ctx->pc = 0x319FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319FB0u;
        // 0x319fb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319FB8u;
        goto label_319fb8;
    }
    ctx->pc = 0x319FB0u;
    {
        const bool branch_taken_0x319fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319FB0u;
        // 0x319fb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319fb0) {
            ctx->pc = 0x31A0A8u;
            goto label_31a0a8;
        }
    }
    ctx->pc = 0x319FB8u;
label_319fb8:
    // 0x319fb8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x319fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_319fbc:
    // 0x319fbc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x319fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_319fc0:
    // 0x319fc0: 0x40f809  jalr        $v0
label_319fc4:
    if (ctx->pc == 0x319FC4u) {
        ctx->pc = 0x319FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319FC0u;
        // 0x319fc4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319FC8u;
        goto label_319fc8;
    }
    ctx->pc = 0x319FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x319FC8u);
        ctx->pc = 0x319FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319FC0u;
        // 0x319fc4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319FC0u, 0x319FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319FC8u;
label_319fc8:
    // 0x319fc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x319fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_319fcc:
    // 0x319fcc: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
label_319fd0:
    if (ctx->pc == 0x319FD0u) {
        ctx->pc = 0x319FD4u;
        goto label_319fd4;
    }
    ctx->pc = 0x319FCCu;
    {
        const bool branch_taken_0x319fcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x319fcc) {
            ctx->pc = 0x31A038u;
            goto label_31a038;
        }
    }
    ctx->pc = 0x319FD4u;
label_319fd4:
    // 0x319fd4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x319fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_319fd8:
    // 0x319fd8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x319fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_319fdc:
    // 0x319fdc: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x319fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_319fe0:
    // 0x319fe0: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x319fe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_319fe4:
    // 0x319fe4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_319fe8:
    if (ctx->pc == 0x319FE8u) {
        ctx->pc = 0x319FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319FE4u;
        // 0x319fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319FECu;
        goto label_319fec;
    }
    ctx->pc = 0x319FE4u;
    {
        const bool branch_taken_0x319fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x319FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319FE4u;
        // 0x319fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319fe4) {
            ctx->pc = 0x319FF4u;
            goto label_319ff4;
        }
    }
    ctx->pc = 0x319FECu;
label_319fec:
    // 0x319fec: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x319fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_319ff0:
    // 0x319ff0: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x319ff0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319ff4:
    // 0x319ff4: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
label_319ff8:
    if (ctx->pc == 0x319FF8u) {
        ctx->pc = 0x319FFCu;
        goto label_319ffc;
    }
    ctx->pc = 0x319FF4u;
    {
        const bool branch_taken_0x319ff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x319ff4) {
            ctx->pc = 0x31A038u;
            goto label_31a038;
        }
    }
    ctx->pc = 0x319FFCu;
label_319ffc:
    // 0x319ffc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x319ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31a000:
    // 0x31a000: 0xc0ca38c  jal         func_328E30
label_31a004:
    if (ctx->pc == 0x31A004u) {
        ctx->pc = 0x31A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A000u;
        // 0x31a004: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A008u;
        goto label_31a008;
    }
    ctx->pc = 0x31A000u;
    SET_GPR_U32(ctx, 31, 0x31A008u);
    ctx->pc = 0x31A004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A000u;
    // 0x31a004: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x31A000u, 0x31A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A008u;
label_31a008:
    // 0x31a008: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x31a008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_31a00c:
    // 0x31a00c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_31a010:
    if (ctx->pc == 0x31A010u) {
        ctx->pc = 0x31A014u;
        goto label_31a014;
    }
    ctx->pc = 0x31A00Cu;
    {
        const bool branch_taken_0x31a00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31a00c) {
            ctx->pc = 0x31A020u;
            goto label_31a020;
        }
    }
    ctx->pc = 0x31A014u;
label_31a014:
    // 0x31a014: 0xc0ca3f4  jal         func_328FD0
label_31a018:
    if (ctx->pc == 0x31A018u) {
        ctx->pc = 0x31A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A014u;
        // 0x31a018: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A01Cu;
        goto label_31a01c;
    }
    ctx->pc = 0x31A014u;
    SET_GPR_U32(ctx, 31, 0x31A01Cu);
    ctx->pc = 0x31A018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A014u;
    // 0x31a018: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x31A014u, 0x31A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A01Cu;
label_31a01c:
    // 0x31a01c: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x31a01cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31a020:
    // 0x31a020: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_31a024:
    if (ctx->pc == 0x31A024u) {
        ctx->pc = 0x31A028u;
        goto label_31a028;
    }
    ctx->pc = 0x31A020u;
    {
        const bool branch_taken_0x31a020 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a020) {
            ctx->pc = 0x31A038u;
            goto label_31a038;
        }
    }
    ctx->pc = 0x31A028u;
label_31a028:
    // 0x31a028: 0xc0bed0a  jal         func_2FB428
label_31a02c:
    if (ctx->pc == 0x31A02Cu) {
        ctx->pc = 0x31A02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A028u;
        // 0x31a02c: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A030u;
        goto label_31a030;
    }
    ctx->pc = 0x31A028u;
    SET_GPR_U32(ctx, 31, 0x31A030u);
    ctx->pc = 0x31A02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A028u;
    // 0x31a02c: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FB428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FB428u, 0x31A028u, 0x31A030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A030u;
label_31a030:
    // 0x31a030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31a030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31a034:
    // 0x31a034: 0x0  nop
    ctx->pc = 0x31a034u;
    // NOP
label_31a038:
    // 0x31a038: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_31a03c:
    if (ctx->pc == 0x31A03Cu) {
        ctx->pc = 0x31A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A038u;
        // 0x31a03c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A040u;
        goto label_31a040;
    }
    ctx->pc = 0x31A038u;
    {
        const bool branch_taken_0x31a038 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A038u;
        // 0x31a03c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a038) {
            ctx->pc = 0x31A07Cu;
            goto label_31a07c;
        }
    }
    ctx->pc = 0x31A040u;
label_31a040:
    // 0x31a040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31a040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31a044:
    // 0x31a044: 0xc0c45ce  jal         func_311738
label_31a048:
    if (ctx->pc == 0x31A048u) {
        ctx->pc = 0x31A048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A044u;
        // 0x31a048: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A04Cu;
        goto label_31a04c;
    }
    ctx->pc = 0x31A044u;
    SET_GPR_U32(ctx, 31, 0x31A04Cu);
    ctx->pc = 0x31A048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A044u;
    // 0x31a048: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A044u, 0x31A04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A04Cu;
label_31a04c:
    // 0x31a04c: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_31a050:
    if (ctx->pc == 0x31A050u) {
        ctx->pc = 0x31A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A04Cu;
        // 0x31a050: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A054u;
        goto label_31a054;
    }
    ctx->pc = 0x31A04Cu;
    {
        const bool branch_taken_0x31a04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a04c) {
            ctx->pc = 0x31A050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A04Cu;
            // 0x31a050: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A0ACu;
            goto label_31a0ac;
        }
    }
    ctx->pc = 0x31A054u;
label_31a054:
    // 0x31a054: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31a054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31a058:
    // 0x31a058: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_31a05c:
    if (ctx->pc == 0x31A05Cu) {
        ctx->pc = 0x31A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A058u;
        // 0x31a05c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A060u;
        goto label_31a060;
    }
    ctx->pc = 0x31A058u;
    {
        const bool branch_taken_0x31a058 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A058u;
        // 0x31a05c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a058) {
            ctx->pc = 0x31A07Cu;
            goto label_31a07c;
        }
    }
    ctx->pc = 0x31A060u;
label_31a060:
    // 0x31a060: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x31a060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31a064:
    // 0x31a064: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x31a064u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_31a068:
    // 0x31a068: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x31a068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_31a06c:
    // 0x31a06c: 0x40f809  jalr        $v0
label_31a070:
    if (ctx->pc == 0x31A070u) {
        ctx->pc = 0x31A070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A06Cu;
        // 0x31a070: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A074u;
        goto label_31a074;
    }
    ctx->pc = 0x31A06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31A074u);
        ctx->pc = 0x31A070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A06Cu;
        // 0x31a070: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A06Cu, 0x31A074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A074u;
label_31a074:
    // 0x31a074: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_31a078:
    if (ctx->pc == 0x31A078u) {
        ctx->pc = 0x31A078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A074u;
        // 0x31a078: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A07Cu;
        goto label_31a07c;
    }
    ctx->pc = 0x31A074u;
    {
        const bool branch_taken_0x31a074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A074u;
        // 0x31a078: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a074) {
            ctx->pc = 0x31A038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31a038;
        }
    }
    ctx->pc = 0x31A07Cu;
label_31a07c:
    // 0x31a07c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x31a07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31a080:
    // 0x31a080: 0x8c442c68  lw          $a0, 0x2C68($v0)
    ctx->pc = 0x31a080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11368)));
label_31a084:
    // 0x31a084: 0xc0c45ce  jal         func_311738
label_31a088:
    if (ctx->pc == 0x31A088u) {
        ctx->pc = 0x31A088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A084u;
        // 0x31a088: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A08Cu;
        goto label_31a08c;
    }
    ctx->pc = 0x31A084u;
    SET_GPR_U32(ctx, 31, 0x31A08Cu);
    ctx->pc = 0x31A088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A084u;
    // 0x31a088: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A084u, 0x31A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A08Cu;
label_31a08c:
    // 0x31a08c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_31a090:
    if (ctx->pc == 0x31A090u) {
        ctx->pc = 0x31A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A08Cu;
        // 0x31a090: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A094u;
        goto label_31a094;
    }
    ctx->pc = 0x31A08Cu;
    {
        const bool branch_taken_0x31a08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A08Cu;
        // 0x31a090: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a08c) {
            ctx->pc = 0x31A0ACu;
            goto label_31a0ac;
        }
    }
    ctx->pc = 0x31A094u;
label_31a094:
    // 0x31a094: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a098:
    // 0x31a098: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x31a098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31a09c:
    // 0x31a09c: 0x8c442c6c  lw          $a0, 0x2C6C($v0)
    ctx->pc = 0x31a09cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11372)));
label_31a0a0:
    // 0x31a0a0: 0xc0c45ce  jal         func_311738
label_31a0a4:
    if (ctx->pc == 0x31A0A4u) {
        ctx->pc = 0x31A0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A0A0u;
        // 0x31a0a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A0A8u;
        goto label_31a0a8;
    }
    ctx->pc = 0x31A0A0u;
    SET_GPR_U32(ctx, 31, 0x31A0A8u);
    ctx->pc = 0x31A0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A0A0u;
    // 0x31a0a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A0A0u, 0x31A0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A0A8u;
label_31a0a8:
    // 0x31a0a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31a0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31a0ac:
    // 0x31a0ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31a0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31a0b0:
    // 0x31a0b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31a0b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31a0b4:
    // 0x31a0b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x31a0b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31a0b8:
    // 0x31a0b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31a0bc:
    // 0x31a0bc: 0x3e00008  jr          $ra
label_31a0c0:
    if (ctx->pc == 0x31A0C0u) {
        ctx->pc = 0x31A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A0BCu;
        // 0x31a0c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A0C4u;
        goto label_31a0c4;
    }
    ctx->pc = 0x31A0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A0BCu;
        // 0x31a0c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A0C4u;
label_31a0c4:
    // 0x31a0c4: 0x0  nop
    ctx->pc = 0x31a0c4u;
    // NOP
}
