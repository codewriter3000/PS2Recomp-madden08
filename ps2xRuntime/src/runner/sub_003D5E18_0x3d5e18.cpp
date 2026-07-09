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

// Function: sub_003D5E18
// Address: 0x3d5e18 - 0x3d61c8
void sub_003D5E18_0x3d5e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D5E18_0x3d5e18");
#endif

    switch (ctx->pc) {
        case 0x3d5e18u: goto label_3d5e18;
        case 0x3d5e1cu: goto label_3d5e1c;
        case 0x3d5e20u: goto label_3d5e20;
        case 0x3d5e24u: goto label_3d5e24;
        case 0x3d5e28u: goto label_3d5e28;
        case 0x3d5e2cu: goto label_3d5e2c;
        case 0x3d5e30u: goto label_3d5e30;
        case 0x3d5e34u: goto label_3d5e34;
        case 0x3d5e38u: goto label_3d5e38;
        case 0x3d5e3cu: goto label_3d5e3c;
        case 0x3d5e40u: goto label_3d5e40;
        case 0x3d5e44u: goto label_3d5e44;
        case 0x3d5e48u: goto label_3d5e48;
        case 0x3d5e4cu: goto label_3d5e4c;
        case 0x3d5e50u: goto label_3d5e50;
        case 0x3d5e54u: goto label_3d5e54;
        case 0x3d5e58u: goto label_3d5e58;
        case 0x3d5e5cu: goto label_3d5e5c;
        case 0x3d5e60u: goto label_3d5e60;
        case 0x3d5e64u: goto label_3d5e64;
        case 0x3d5e68u: goto label_3d5e68;
        case 0x3d5e6cu: goto label_3d5e6c;
        case 0x3d5e70u: goto label_3d5e70;
        case 0x3d5e74u: goto label_3d5e74;
        case 0x3d5e78u: goto label_3d5e78;
        case 0x3d5e7cu: goto label_3d5e7c;
        case 0x3d5e80u: goto label_3d5e80;
        case 0x3d5e84u: goto label_3d5e84;
        case 0x3d5e88u: goto label_3d5e88;
        case 0x3d5e8cu: goto label_3d5e8c;
        case 0x3d5e90u: goto label_3d5e90;
        case 0x3d5e94u: goto label_3d5e94;
        case 0x3d5e98u: goto label_3d5e98;
        case 0x3d5e9cu: goto label_3d5e9c;
        case 0x3d5ea0u: goto label_3d5ea0;
        case 0x3d5ea4u: goto label_3d5ea4;
        case 0x3d5ea8u: goto label_3d5ea8;
        case 0x3d5eacu: goto label_3d5eac;
        case 0x3d5eb0u: goto label_3d5eb0;
        case 0x3d5eb4u: goto label_3d5eb4;
        case 0x3d5eb8u: goto label_3d5eb8;
        case 0x3d5ebcu: goto label_3d5ebc;
        case 0x3d5ec0u: goto label_3d5ec0;
        case 0x3d5ec4u: goto label_3d5ec4;
        case 0x3d5ec8u: goto label_3d5ec8;
        case 0x3d5eccu: goto label_3d5ecc;
        case 0x3d5ed0u: goto label_3d5ed0;
        case 0x3d5ed4u: goto label_3d5ed4;
        case 0x3d5ed8u: goto label_3d5ed8;
        case 0x3d5edcu: goto label_3d5edc;
        case 0x3d5ee0u: goto label_3d5ee0;
        case 0x3d5ee4u: goto label_3d5ee4;
        case 0x3d5ee8u: goto label_3d5ee8;
        case 0x3d5eecu: goto label_3d5eec;
        case 0x3d5ef0u: goto label_3d5ef0;
        case 0x3d5ef4u: goto label_3d5ef4;
        case 0x3d5ef8u: goto label_3d5ef8;
        case 0x3d5efcu: goto label_3d5efc;
        case 0x3d5f00u: goto label_3d5f00;
        case 0x3d5f04u: goto label_3d5f04;
        case 0x3d5f08u: goto label_3d5f08;
        case 0x3d5f0cu: goto label_3d5f0c;
        case 0x3d5f10u: goto label_3d5f10;
        case 0x3d5f14u: goto label_3d5f14;
        case 0x3d5f18u: goto label_3d5f18;
        case 0x3d5f1cu: goto label_3d5f1c;
        case 0x3d5f20u: goto label_3d5f20;
        case 0x3d5f24u: goto label_3d5f24;
        case 0x3d5f28u: goto label_3d5f28;
        case 0x3d5f2cu: goto label_3d5f2c;
        case 0x3d5f30u: goto label_3d5f30;
        case 0x3d5f34u: goto label_3d5f34;
        case 0x3d5f38u: goto label_3d5f38;
        case 0x3d5f3cu: goto label_3d5f3c;
        case 0x3d5f40u: goto label_3d5f40;
        case 0x3d5f44u: goto label_3d5f44;
        case 0x3d5f48u: goto label_3d5f48;
        case 0x3d5f4cu: goto label_3d5f4c;
        case 0x3d5f50u: goto label_3d5f50;
        case 0x3d5f54u: goto label_3d5f54;
        case 0x3d5f58u: goto label_3d5f58;
        case 0x3d5f5cu: goto label_3d5f5c;
        case 0x3d5f60u: goto label_3d5f60;
        case 0x3d5f64u: goto label_3d5f64;
        case 0x3d5f68u: goto label_3d5f68;
        case 0x3d5f6cu: goto label_3d5f6c;
        case 0x3d5f70u: goto label_3d5f70;
        case 0x3d5f74u: goto label_3d5f74;
        case 0x3d5f78u: goto label_3d5f78;
        case 0x3d5f7cu: goto label_3d5f7c;
        case 0x3d5f80u: goto label_3d5f80;
        case 0x3d5f84u: goto label_3d5f84;
        case 0x3d5f88u: goto label_3d5f88;
        case 0x3d5f8cu: goto label_3d5f8c;
        case 0x3d5f90u: goto label_3d5f90;
        case 0x3d5f94u: goto label_3d5f94;
        case 0x3d5f98u: goto label_3d5f98;
        case 0x3d5f9cu: goto label_3d5f9c;
        case 0x3d5fa0u: goto label_3d5fa0;
        case 0x3d5fa4u: goto label_3d5fa4;
        case 0x3d5fa8u: goto label_3d5fa8;
        case 0x3d5facu: goto label_3d5fac;
        case 0x3d5fb0u: goto label_3d5fb0;
        case 0x3d5fb4u: goto label_3d5fb4;
        case 0x3d5fb8u: goto label_3d5fb8;
        case 0x3d5fbcu: goto label_3d5fbc;
        case 0x3d5fc0u: goto label_3d5fc0;
        case 0x3d5fc4u: goto label_3d5fc4;
        case 0x3d5fc8u: goto label_3d5fc8;
        case 0x3d5fccu: goto label_3d5fcc;
        case 0x3d5fd0u: goto label_3d5fd0;
        case 0x3d5fd4u: goto label_3d5fd4;
        case 0x3d5fd8u: goto label_3d5fd8;
        case 0x3d5fdcu: goto label_3d5fdc;
        case 0x3d5fe0u: goto label_3d5fe0;
        case 0x3d5fe4u: goto label_3d5fe4;
        case 0x3d5fe8u: goto label_3d5fe8;
        case 0x3d5fecu: goto label_3d5fec;
        case 0x3d5ff0u: goto label_3d5ff0;
        case 0x3d5ff4u: goto label_3d5ff4;
        case 0x3d5ff8u: goto label_3d5ff8;
        case 0x3d5ffcu: goto label_3d5ffc;
        case 0x3d6000u: goto label_3d6000;
        case 0x3d6004u: goto label_3d6004;
        case 0x3d6008u: goto label_3d6008;
        case 0x3d600cu: goto label_3d600c;
        case 0x3d6010u: goto label_3d6010;
        case 0x3d6014u: goto label_3d6014;
        case 0x3d6018u: goto label_3d6018;
        case 0x3d601cu: goto label_3d601c;
        case 0x3d6020u: goto label_3d6020;
        case 0x3d6024u: goto label_3d6024;
        case 0x3d6028u: goto label_3d6028;
        case 0x3d602cu: goto label_3d602c;
        case 0x3d6030u: goto label_3d6030;
        case 0x3d6034u: goto label_3d6034;
        case 0x3d6038u: goto label_3d6038;
        case 0x3d603cu: goto label_3d603c;
        case 0x3d6040u: goto label_3d6040;
        case 0x3d6044u: goto label_3d6044;
        case 0x3d6048u: goto label_3d6048;
        case 0x3d604cu: goto label_3d604c;
        case 0x3d6050u: goto label_3d6050;
        case 0x3d6054u: goto label_3d6054;
        case 0x3d6058u: goto label_3d6058;
        case 0x3d605cu: goto label_3d605c;
        case 0x3d6060u: goto label_3d6060;
        case 0x3d6064u: goto label_3d6064;
        case 0x3d6068u: goto label_3d6068;
        case 0x3d606cu: goto label_3d606c;
        case 0x3d6070u: goto label_3d6070;
        case 0x3d6074u: goto label_3d6074;
        case 0x3d6078u: goto label_3d6078;
        case 0x3d607cu: goto label_3d607c;
        case 0x3d6080u: goto label_3d6080;
        case 0x3d6084u: goto label_3d6084;
        case 0x3d6088u: goto label_3d6088;
        case 0x3d608cu: goto label_3d608c;
        case 0x3d6090u: goto label_3d6090;
        case 0x3d6094u: goto label_3d6094;
        case 0x3d6098u: goto label_3d6098;
        case 0x3d609cu: goto label_3d609c;
        case 0x3d60a0u: goto label_3d60a0;
        case 0x3d60a4u: goto label_3d60a4;
        case 0x3d60a8u: goto label_3d60a8;
        case 0x3d60acu: goto label_3d60ac;
        case 0x3d60b0u: goto label_3d60b0;
        case 0x3d60b4u: goto label_3d60b4;
        case 0x3d60b8u: goto label_3d60b8;
        case 0x3d60bcu: goto label_3d60bc;
        case 0x3d60c0u: goto label_3d60c0;
        case 0x3d60c4u: goto label_3d60c4;
        case 0x3d60c8u: goto label_3d60c8;
        case 0x3d60ccu: goto label_3d60cc;
        case 0x3d60d0u: goto label_3d60d0;
        case 0x3d60d4u: goto label_3d60d4;
        case 0x3d60d8u: goto label_3d60d8;
        case 0x3d60dcu: goto label_3d60dc;
        case 0x3d60e0u: goto label_3d60e0;
        case 0x3d60e4u: goto label_3d60e4;
        case 0x3d60e8u: goto label_3d60e8;
        case 0x3d60ecu: goto label_3d60ec;
        case 0x3d60f0u: goto label_3d60f0;
        case 0x3d60f4u: goto label_3d60f4;
        case 0x3d60f8u: goto label_3d60f8;
        case 0x3d60fcu: goto label_3d60fc;
        case 0x3d6100u: goto label_3d6100;
        case 0x3d6104u: goto label_3d6104;
        case 0x3d6108u: goto label_3d6108;
        case 0x3d610cu: goto label_3d610c;
        case 0x3d6110u: goto label_3d6110;
        case 0x3d6114u: goto label_3d6114;
        case 0x3d6118u: goto label_3d6118;
        case 0x3d611cu: goto label_3d611c;
        case 0x3d6120u: goto label_3d6120;
        case 0x3d6124u: goto label_3d6124;
        case 0x3d6128u: goto label_3d6128;
        case 0x3d612cu: goto label_3d612c;
        case 0x3d6130u: goto label_3d6130;
        case 0x3d6134u: goto label_3d6134;
        case 0x3d6138u: goto label_3d6138;
        case 0x3d613cu: goto label_3d613c;
        case 0x3d6140u: goto label_3d6140;
        case 0x3d6144u: goto label_3d6144;
        case 0x3d6148u: goto label_3d6148;
        case 0x3d614cu: goto label_3d614c;
        case 0x3d6150u: goto label_3d6150;
        case 0x3d6154u: goto label_3d6154;
        case 0x3d6158u: goto label_3d6158;
        case 0x3d615cu: goto label_3d615c;
        case 0x3d6160u: goto label_3d6160;
        case 0x3d6164u: goto label_3d6164;
        case 0x3d6168u: goto label_3d6168;
        case 0x3d616cu: goto label_3d616c;
        case 0x3d6170u: goto label_3d6170;
        case 0x3d6174u: goto label_3d6174;
        case 0x3d6178u: goto label_3d6178;
        case 0x3d617cu: goto label_3d617c;
        case 0x3d6180u: goto label_3d6180;
        case 0x3d6184u: goto label_3d6184;
        case 0x3d6188u: goto label_3d6188;
        case 0x3d618cu: goto label_3d618c;
        case 0x3d6190u: goto label_3d6190;
        case 0x3d6194u: goto label_3d6194;
        case 0x3d6198u: goto label_3d6198;
        case 0x3d619cu: goto label_3d619c;
        case 0x3d61a0u: goto label_3d61a0;
        case 0x3d61a4u: goto label_3d61a4;
        case 0x3d61a8u: goto label_3d61a8;
        case 0x3d61acu: goto label_3d61ac;
        case 0x3d61b0u: goto label_3d61b0;
        case 0x3d61b4u: goto label_3d61b4;
        case 0x3d61b8u: goto label_3d61b8;
        case 0x3d61bcu: goto label_3d61bc;
        case 0x3d61c0u: goto label_3d61c0;
        case 0x3d61c4u: goto label_3d61c4;
        default: break;
    }

    ctx->pc = 0x3d5e18u;

label_3d5e18:
    // 0x3d5e18: 0x27bdfba0  addiu       $sp, $sp, -0x460
    ctx->pc = 0x3d5e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966176));
label_3d5e1c:
    // 0x3d5e1c: 0x3c026964  lui         $v0, 0x6964
    ctx->pc = 0x3d5e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26980 << 16));
label_3d5e20:
    // 0x3d5e20: 0x7fb30420  sq          $s3, 0x420($sp)
    ctx->pc = 0x3d5e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 19));
label_3d5e24:
    // 0x3d5e24: 0x34426c65  ori         $v0, $v0, 0x6C65
    ctx->pc = 0x3d5e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27749);
label_3d5e28:
    // 0x3d5e28: 0x7fb50400  sq          $s5, 0x400($sp)
    ctx->pc = 0x3d5e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1024), GPR_VEC(ctx, 21));
label_3d5e2c:
    // 0x3d5e2c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d5e2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d5e30:
    // 0x3d5e30: 0x7fb603f0  sq          $s6, 0x3F0($sp)
    ctx->pc = 0x3d5e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), GPR_VEC(ctx, 22));
label_3d5e34:
    // 0x3d5e34: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x3d5e34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3d5e38:
    // 0x3d5e38: 0x7fb703e0  sq          $s7, 0x3E0($sp)
    ctx->pc = 0x3d5e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 23));
label_3d5e3c:
    // 0x3d5e3c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3d5e3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d5e40:
    // 0x3d5e40: 0x7fb00450  sq          $s0, 0x450($sp)
    ctx->pc = 0x3d5e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 16));
label_3d5e44:
    // 0x3d5e44: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x3d5e44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3d5e48:
    // 0x3d5e48: 0x7fb10440  sq          $s1, 0x440($sp)
    ctx->pc = 0x3d5e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 17));
label_3d5e4c:
    // 0x3d5e4c: 0x7fb20430  sq          $s2, 0x430($sp)
    ctx->pc = 0x3d5e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 18));
label_3d5e50:
    // 0x3d5e50: 0x7fb40410  sq          $s4, 0x410($sp)
    ctx->pc = 0x3d5e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 20));
label_3d5e54:
    // 0x3d5e54: 0x7fbe03d0  sq          $fp, 0x3D0($sp)
    ctx->pc = 0x3d5e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 30));
label_3d5e58:
    // 0x3d5e58: 0xffbf03c0  sd          $ra, 0x3C0($sp)
    ctx->pc = 0x3d5e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 960), GPR_U64(ctx, 31));
label_3d5e5c:
    // 0x3d5e5c: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x3d5e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3d5e60:
    // 0x3d5e60: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_3d5e64:
    if (ctx->pc == 0x3D5E64u) {
        ctx->pc = 0x3D5E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5E60u;
        // 0x3d5e64: 0xafa803b0  sw          $t0, 0x3B0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 944), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5E68u;
        goto label_3d5e68;
    }
    ctx->pc = 0x3D5E60u;
    {
        const bool branch_taken_0x3d5e60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D5E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5E60u;
        // 0x3d5e64: 0xafa803b0  sw          $t0, 0x3B0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 944), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5e60) {
            ctx->pc = 0x3D5E90u;
            goto label_3d5e90;
        }
    }
    ctx->pc = 0x3D5E68u;
label_3d5e68:
    // 0x3d5e68: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x3d5e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
label_3d5e6c:
    // 0x3d5e6c: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x3d5e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
label_3d5e70:
    // 0x3d5e70: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_3d5e74:
    if (ctx->pc == 0x3D5E74u) {
        ctx->pc = 0x3D5E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5E70u;
        // 0x3d5e74: 0x3c026163  lui         $v0, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5E78u;
        goto label_3d5e78;
    }
    ctx->pc = 0x3D5E70u;
    {
        const bool branch_taken_0x3d5e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D5E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5E70u;
        // 0x3d5e74: 0x3c026163  lui         $v0, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5e70) {
            ctx->pc = 0x3D5E90u;
            goto label_3d5e90;
        }
    }
    ctx->pc = 0x3D5E78u;
label_3d5e78:
    // 0x3d5e78: 0x34426374  ori         $v0, $v0, 0x6374
    ctx->pc = 0x3d5e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25460);
label_3d5e7c:
    // 0x3d5e7c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_3d5e80:
    if (ctx->pc == 0x3D5E80u) {
        ctx->pc = 0x3D5E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5E7Cu;
        // 0x3d5e80: 0x3c02736b  lui         $v0, 0x736B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29547 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5E84u;
        goto label_3d5e84;
    }
    ctx->pc = 0x3D5E7Cu;
    {
        const bool branch_taken_0x3d5e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D5E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5E7Cu;
        // 0x3d5e80: 0x3c02736b  lui         $v0, 0x736B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29547 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5e7c) {
            ctx->pc = 0x3D5E90u;
            goto label_3d5e90;
        }
    }
    ctx->pc = 0x3D5E84u;
label_3d5e84:
    // 0x3d5e84: 0x34426579  ori         $v0, $v0, 0x6579
    ctx->pc = 0x3d5e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25977);
label_3d5e88:
    // 0x3d5e88: 0x146200c2  bne         $v1, $v0, . + 4 + (0xC2 << 2)
label_3d5e8c:
    if (ctx->pc == 0x3D5E8Cu) {
        ctx->pc = 0x3D5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5E88u;
        // 0x3d5e8c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5E90u;
        goto label_3d5e90;
    }
    ctx->pc = 0x3D5E88u;
    {
        const bool branch_taken_0x3d5e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5E88u;
        // 0x3d5e8c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5e88) {
            ctx->pc = 0x3D6194u;
            goto label_3d6194;
        }
    }
    ctx->pc = 0x3D5E90u;
label_3d5e90:
    // 0x3d5e90: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x3d5e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_3d5e94:
    // 0x3d5e94: 0x34426472  ori         $v0, $v0, 0x6472
    ctx->pc = 0x3d5e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25714);
label_3d5e98:
    // 0x3d5e98: 0x16c20029  bne         $s6, $v0, . + 4 + (0x29 << 2)
label_3d5e9c:
    if (ctx->pc == 0x3D5E9Cu) {
        ctx->pc = 0x3D5E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5E98u;
        // 0x3d5e9c: 0x8fa703b0  lw          $a3, 0x3B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 944)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5EA0u;
        goto label_3d5ea0;
    }
    ctx->pc = 0x3D5E98u;
    {
        const bool branch_taken_0x3d5e98 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D5E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5E98u;
        // 0x3d5e9c: 0x8fa703b0  lw          $a3, 0x3B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5e98) {
            ctx->pc = 0x3D5F40u;
            goto label_3d5f40;
        }
    }
    ctx->pc = 0x3D5EA0u;
label_3d5ea0:
    // 0x3d5ea0: 0x12e00027  beqz        $s7, . + 4 + (0x27 << 2)
label_3d5ea4:
    if (ctx->pc == 0x3D5EA4u) {
        ctx->pc = 0x3D5EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5EA0u;
        // 0x3d5ea4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5EA8u;
        goto label_3d5ea8;
    }
    ctx->pc = 0x3D5EA0u;
    {
        const bool branch_taken_0x3d5ea0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5EA0u;
        // 0x3d5ea4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5ea0) {
            ctx->pc = 0x3D5F40u;
            goto label_3d5f40;
        }
    }
    ctx->pc = 0x3D5EA8u;
label_3d5ea8:
    // 0x3d5ea8: 0xc0f634e  jal         func_3D8D38
label_3d5eac:
    if (ctx->pc == 0x3D5EACu) {
        ctx->pc = 0x3D5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5EA8u;
        // 0x3d5eac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5EB0u;
        goto label_3d5eb0;
    }
    ctx->pc = 0x3D5EA8u;
    SET_GPR_U32(ctx, 31, 0x3D5EB0u);
    ctx->pc = 0x3D5EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5EA8u;
    // 0x3d5eac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D5EA8u, 0x3D5EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5EB0u;
label_3d5eb0:
    // 0x3d5eb0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_3d5eb4:
    if (ctx->pc == 0x3D5EB4u) {
        ctx->pc = 0x3D5EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5EB0u;
        // 0x3d5eb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5EB8u;
        goto label_3d5eb8;
    }
    ctx->pc = 0x3D5EB0u;
    {
        const bool branch_taken_0x3d5eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5EB0u;
        // 0x3d5eb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5eb0) {
            ctx->pc = 0x3D5F3Cu;
            goto label_3d5f3c;
        }
    }
    ctx->pc = 0x3D5EB8u;
label_3d5eb8:
    // 0x3d5eb8: 0xc0f6344  jal         func_3D8D10
label_3d5ebc:
    if (ctx->pc == 0x3D5EBCu) {
        ctx->pc = 0x3D5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5EB8u;
        // 0x3d5ebc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5EC0u;
        goto label_3d5ec0;
    }
    ctx->pc = 0x3D5EB8u;
    SET_GPR_U32(ctx, 31, 0x3D5EC0u);
    ctx->pc = 0x3D5EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5EB8u;
    // 0x3d5ebc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D5EB8u, 0x3D5EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5EC0u;
label_3d5ec0:
    // 0x3d5ec0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3d5ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d5ec4:
    // 0x3d5ec4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d5ec4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d5ec8:
    // 0x3d5ec8: 0xc0f6ae2  jal         func_3DAB88
label_3d5ecc:
    if (ctx->pc == 0x3D5ECCu) {
        ctx->pc = 0x3D5ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5EC8u;
        // 0x3d5ecc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5ED0u;
        goto label_3d5ed0;
    }
    ctx->pc = 0x3D5EC8u;
    SET_GPR_U32(ctx, 31, 0x3D5ED0u);
    ctx->pc = 0x3D5ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5EC8u;
    // 0x3d5ecc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB88u, 0x3D5EC8u, 0x3D5ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5ED0u;
label_3d5ed0:
    // 0x3d5ed0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d5ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d5ed4:
    // 0x3d5ed4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d5ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3d5ed8:
    // 0x3d5ed8: 0x24a50170  addiu       $a1, $a1, 0x170
    ctx->pc = 0x3d5ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 368));
label_3d5edc:
    // 0x3d5edc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d5edcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d5ee0:
    // 0x3d5ee0: 0xc0f7284  jal         func_3DCA10
label_3d5ee4:
    if (ctx->pc == 0x3D5EE4u) {
        ctx->pc = 0x3D5EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5EE0u;
        // 0x3d5ee4: 0xa3a00300  sb          $zero, 0x300($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 768), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5EE8u;
        goto label_3d5ee8;
    }
    ctx->pc = 0x3D5EE0u;
    SET_GPR_U32(ctx, 31, 0x3D5EE8u);
    ctx->pc = 0x3D5EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5EE0u;
    // 0x3d5ee4: 0xa3a00300  sb          $zero, 0x300($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 768), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D5EE0u, 0x3D5EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5EE8u;
label_3d5ee8:
    // 0x3d5ee8: 0x27a50380  addiu       $a1, $sp, 0x380
    ctx->pc = 0x3d5ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
label_3d5eec:
    // 0x3d5eec: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d5eecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3d5ef0:
    // 0x3d5ef0: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x3d5ef0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d5ef4:
    // 0x3d5ef4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d5ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d5ef8:
    // 0x3d5ef8: 0x24e700b0  addiu       $a3, $a3, 0xB0
    ctx->pc = 0x3d5ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 176));
label_3d5efc:
    // 0x3d5efc: 0xc0f75f4  jal         func_3DD7D0
label_3d5f00:
    if (ctx->pc == 0x3D5F00u) {
        ctx->pc = 0x3D5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5EFCu;
        // 0x3d5f00: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5F04u;
        goto label_3d5f04;
    }
    ctx->pc = 0x3D5EFCu;
    SET_GPR_U32(ctx, 31, 0x3D5F04u);
    ctx->pc = 0x3D5F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5EFCu;
    // 0x3d5f00: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D5EFCu, 0x3D5F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5F04u;
label_3d5f04:
    // 0x3d5f04: 0x1a40000e  blez        $s2, . + 4 + (0xE << 2)
label_3d5f08:
    if (ctx->pc == 0x3D5F08u) {
        ctx->pc = 0x3D5F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F04u;
        // 0x3d5f08: 0x8fa703b0  lw          $a3, 0x3B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 944)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5F0Cu;
        goto label_3d5f0c;
    }
    ctx->pc = 0x3D5F04u;
    {
        const bool branch_taken_0x3d5f04 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x3D5F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F04u;
        // 0x3d5f08: 0x8fa703b0  lw          $a3, 0x3B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5f04) {
            ctx->pc = 0x3D5F40u;
            goto label_3d5f40;
        }
    }
    ctx->pc = 0x3D5F0Cu;
label_3d5f0c:
    // 0x3d5f0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d5f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3d5f10:
    // 0x3d5f10: 0xc0f6ae6  jal         func_3DAB98
label_3d5f14:
    if (ctx->pc == 0x3D5F14u) {
        ctx->pc = 0x3D5F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F10u;
        // 0x3d5f14: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5F18u;
        goto label_3d5f18;
    }
    ctx->pc = 0x3D5F10u;
    SET_GPR_U32(ctx, 31, 0x3D5F18u);
    ctx->pc = 0x3D5F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5F10u;
    // 0x3d5f14: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3D5F10u, 0x3D5F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5F18u;
label_3d5f18:
    // 0x3d5f18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d5f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d5f1c:
    // 0x3d5f1c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x3d5f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3d5f20:
    // 0x3d5f20: 0xc0f6d54  jal         func_3DB550
label_3d5f24:
    if (ctx->pc == 0x3D5F24u) {
        ctx->pc = 0x3D5F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F20u;
        // 0x3d5f24: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5F28u;
        goto label_3d5f28;
    }
    ctx->pc = 0x3D5F20u;
    SET_GPR_U32(ctx, 31, 0x3D5F28u);
    ctx->pc = 0x3D5F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5F20u;
    // 0x3d5f24: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x3D5F20u, 0x3D5F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5F28u;
label_3d5f28:
    // 0x3d5f28: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3d5f2c:
    if (ctx->pc == 0x3D5F2Cu) {
        ctx->pc = 0x3D5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F28u;
        // 0x3d5f2c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5F30u;
        goto label_3d5f30;
    }
    ctx->pc = 0x3D5F28u;
    {
        const bool branch_taken_0x3d5f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F28u;
        // 0x3d5f2c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5f28) {
            ctx->pc = 0x3D5F64u;
            goto label_3d5f64;
        }
    }
    ctx->pc = 0x3D5F30u;
label_3d5f30:
    // 0x3d5f30: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x3d5f30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_3d5f34:
    // 0x3d5f34: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_3d5f38:
    if (ctx->pc == 0x3D5F38u) {
        ctx->pc = 0x3D5F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F34u;
        // 0x3d5f38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5F3Cu;
        goto label_3d5f3c;
    }
    ctx->pc = 0x3D5F34u;
    {
        const bool branch_taken_0x3d5f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D5F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F34u;
        // 0x3d5f38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5f34) {
            ctx->pc = 0x3D5F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d5f10;
        }
    }
    ctx->pc = 0x3D5F3Cu;
label_3d5f3c:
    // 0x3d5f3c: 0x8fa703b0  lw          $a3, 0x3B0($sp)
    ctx->pc = 0x3d5f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 944)));
label_3d5f40:
    // 0x3d5f40: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x3d5f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3d5f44:
    // 0x3d5f44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d5f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3d5f48:
    // 0x3d5f48: 0xc0f534c  jal         func_3D4D30
label_3d5f4c:
    if (ctx->pc == 0x3D5F4Cu) {
        ctx->pc = 0x3D5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F48u;
        // 0x3d5f4c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5F50u;
        goto label_3d5f50;
    }
    ctx->pc = 0x3D5F48u;
    SET_GPR_U32(ctx, 31, 0x3D5F50u);
    ctx->pc = 0x3D5F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5F48u;
    // 0x3d5f4c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4D30u, 0x3D5F48u, 0x3D5F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5F50u;
label_3d5f50:
    // 0x3d5f50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d5f50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d5f54:
    // 0x3d5f54: 0x16800019  bnez        $s4, . + 4 + (0x19 << 2)
label_3d5f58:
    if (ctx->pc == 0x3D5F58u) {
        ctx->pc = 0x3D5F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F54u;
        // 0x3d5f58: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5F5Cu;
        goto label_3d5f5c;
    }
    ctx->pc = 0x3D5F54u;
    {
        const bool branch_taken_0x3d5f54 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D5F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F54u;
        // 0x3d5f58: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5f54) {
            ctx->pc = 0x3D5FBCu;
            goto label_3d5fbc;
        }
    }
    ctx->pc = 0x3D5F5Cu;
label_3d5f5c:
    // 0x3d5f5c: 0x1000008d  b           . + 4 + (0x8D << 2)
label_3d5f60:
    if (ctx->pc == 0x3D5F60u) {
        ctx->pc = 0x3D5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F5Cu;
        // 0x3d5f60: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5F64u;
        goto label_3d5f64;
    }
    ctx->pc = 0x3D5F5Cu;
    {
        const bool branch_taken_0x3d5f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F5Cu;
        // 0x3d5f60: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5f5c) {
            ctx->pc = 0x3D6194u;
            goto label_3d6194;
        }
    }
    ctx->pc = 0x3D5F64u;
label_3d5f64:
    // 0x3d5f64: 0x27b10300  addiu       $s1, $sp, 0x300
    ctx->pc = 0x3d5f64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
label_3d5f68:
    // 0x3d5f68: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d5f68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3d5f6c:
    // 0x3d5f6c: 0x26070170  addiu       $a3, $s0, 0x170
    ctx->pc = 0x3d5f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
label_3d5f70:
    // 0x3d5f70: 0x24c60178  addiu       $a2, $a2, 0x178
    ctx->pc = 0x3d5f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 376));
label_3d5f74:
    // 0x3d5f74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d5f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d5f78:
    // 0x3d5f78: 0xc0f7584  jal         func_3DD610
label_3d5f7c:
    if (ctx->pc == 0x3D5F7Cu) {
        ctx->pc = 0x3D5F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F78u;
        // 0x3d5f7c: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5F80u;
        goto label_3d5f80;
    }
    ctx->pc = 0x3D5F78u;
    SET_GPR_U32(ctx, 31, 0x3D5F80u);
    ctx->pc = 0x3D5F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5F78u;
    // 0x3d5f7c: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3D5F78u, 0x3D5F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5F80u;
label_3d5f80:
    // 0x3d5f80: 0x27b00390  addiu       $s0, $sp, 0x390
    ctx->pc = 0x3d5f80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 912));
label_3d5f84:
    // 0x3d5f84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d5f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d5f88:
    // 0x3d5f88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d5f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d5f8c:
    // 0x3d5f8c: 0xc1eb53a  jal         func_7AD4E8
label_3d5f90:
    if (ctx->pc == 0x3D5F90u) {
        ctx->pc = 0x3D5F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5F8Cu;
        // 0x3d5f90: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5F94u;
        goto label_3d5f94;
    }
    ctx->pc = 0x3D5F8Cu;
    SET_GPR_U32(ctx, 31, 0x3D5F94u);
    ctx->pc = 0x3D5F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5F8Cu;
    // 0x3d5f90: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D5F8Cu, 0x3D5F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5F94u;
label_3d5f94:
    // 0x3d5f94: 0x3c036d61  lui         $v1, 0x6D61
    ctx->pc = 0x3d5f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28001 << 16));
label_3d5f98:
    // 0x3d5f98: 0x8fa603b0  lw          $a2, 0x3B0($sp)
    ctx->pc = 0x3d5f98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 944)));
label_3d5f9c:
    // 0x3d5f9c: 0x34636472  ori         $v1, $v1, 0x6472
    ctx->pc = 0x3d5f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25714);
label_3d5fa0:
    // 0x3d5fa0: 0xafb103a0  sw          $s1, 0x3A0($sp)
    ctx->pc = 0x3d5fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 928), GPR_U32(ctx, 17));
label_3d5fa4:
    // 0x3d5fa4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d5fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3d5fa8:
    // 0x3d5fa8: 0xafa30398  sw          $v1, 0x398($sp)
    ctx->pc = 0x3d5fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 920), GPR_U32(ctx, 3));
label_3d5fac:
    // 0x3d5fac: 0x2e0f809  jalr        $s7
label_3d5fb0:
    if (ctx->pc == 0x3D5FB0u) {
        ctx->pc = 0x3D5FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FACu;
        // 0x3d5fb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5FB4u;
        goto label_3d5fb4;
    }
    ctx->pc = 0x3D5FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 23);
        SET_GPR_U32(ctx, 31, 0x3D5FB4u);
        ctx->pc = 0x3D5FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FACu;
        // 0x3d5fb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5FACu, 0x3D5FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D5FB4u;
label_3d5fb4:
    // 0x3d5fb4: 0x10000077  b           . + 4 + (0x77 << 2)
label_3d5fb8:
    if (ctx->pc == 0x3D5FB8u) {
        ctx->pc = 0x3D5FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FB4u;
        // 0x3d5fb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5FBCu;
        goto label_3d5fbc;
    }
    ctx->pc = 0x3D5FB4u;
    {
        const bool branch_taken_0x3d5fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FB4u;
        // 0x3d5fb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5fb4) {
            ctx->pc = 0x3D6194u;
            goto label_3d6194;
        }
    }
    ctx->pc = 0x3D5FBCu;
label_3d5fbc:
    // 0x3d5fbc: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x3d5fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
label_3d5fc0:
    // 0x3d5fc0: 0x12c20007  beq         $s6, $v0, . + 4 + (0x7 << 2)
label_3d5fc4:
    if (ctx->pc == 0x3D5FC4u) {
        ctx->pc = 0x3D5FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FC0u;
        // 0x3d5fc4: 0x3c026163  lui         $v0, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5FC8u;
        goto label_3d5fc8;
    }
    ctx->pc = 0x3D5FC0u;
    {
        const bool branch_taken_0x3d5fc0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D5FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FC0u;
        // 0x3d5fc4: 0x3c026163  lui         $v0, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5fc0) {
            ctx->pc = 0x3D5FE0u;
            goto label_3d5fe0;
        }
    }
    ctx->pc = 0x3D5FC8u;
label_3d5fc8:
    // 0x3d5fc8: 0x34426374  ori         $v0, $v0, 0x6374
    ctx->pc = 0x3d5fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25460);
label_3d5fcc:
    // 0x3d5fcc: 0x12c20004  beq         $s6, $v0, . + 4 + (0x4 << 2)
label_3d5fd0:
    if (ctx->pc == 0x3D5FD0u) {
        ctx->pc = 0x3D5FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FCCu;
        // 0x3d5fd0: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5FD4u;
        goto label_3d5fd4;
    }
    ctx->pc = 0x3D5FCCu;
    {
        const bool branch_taken_0x3d5fcc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D5FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FCCu;
        // 0x3d5fd0: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5fcc) {
            ctx->pc = 0x3D5FE0u;
            goto label_3d5fe0;
        }
    }
    ctx->pc = 0x3D5FD4u;
label_3d5fd4:
    // 0x3d5fd4: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x3d5fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_3d5fd8:
    // 0x3d5fd8: 0x16c20026  bne         $s6, $v0, . + 4 + (0x26 << 2)
label_3d5fdc:
    if (ctx->pc == 0x3D5FDCu) {
        ctx->pc = 0x3D5FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FD8u;
        // 0x3d5fdc: 0x3c02736e  lui         $v0, 0x736E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29550 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5FE0u;
        goto label_3d5fe0;
    }
    ctx->pc = 0x3D5FD8u;
    {
        const bool branch_taken_0x3d5fd8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D5FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FD8u;
        // 0x3d5fdc: 0x3c02736e  lui         $v0, 0x736E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29550 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5fd8) {
            ctx->pc = 0x3D6074u;
            goto label_3d6074;
        }
    }
    ctx->pc = 0x3D5FE0u;
label_3d5fe0:
    // 0x3d5fe0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d5fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d5fe4:
    // 0x3d5fe4: 0x24050300  addiu       $a1, $zero, 0x300
    ctx->pc = 0x3d5fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
label_3d5fe8:
    // 0x3d5fe8: 0xc0f71e6  jal         func_3DC798
label_3d5fec:
    if (ctx->pc == 0x3D5FECu) {
        ctx->pc = 0x3D5FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FE8u;
        // 0x3d5fec: 0x26660050  addiu       $a2, $s3, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5FF0u;
        goto label_3d5ff0;
    }
    ctx->pc = 0x3D5FE8u;
    SET_GPR_U32(ctx, 31, 0x3D5FF0u);
    ctx->pc = 0x3D5FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5FE8u;
    // 0x3d5fec: 0x26660050  addiu       $a2, $s3, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3D5FE8u, 0x3D5FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5FF0u;
label_3d5ff0:
    // 0x3d5ff0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d5ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d5ff4:
    // 0x3d5ff4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3d5ff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3d5ff8:
    // 0x3d5ff8: 0xc0f71f8  jal         func_3DC7E0
label_3d5ffc:
    if (ctx->pc == 0x3D5FFCu) {
        ctx->pc = 0x3D5FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5FF8u;
        // 0x3d5ffc: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6000u;
        goto label_3d6000;
    }
    ctx->pc = 0x3D5FF8u;
    SET_GPR_U32(ctx, 31, 0x3D6000u);
    ctx->pc = 0x3D5FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5FF8u;
    // 0x3d5ffc: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC7E0u, 0x3D5FF8u, 0x3D6000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6000u;
label_3d6000:
    // 0x3d6000: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3d6000u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
label_3d6004:
    // 0x3d6004: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d6004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d6008:
    // 0x3d6008: 0x26100180  addiu       $s0, $s0, 0x180
    ctx->pc = 0x3d6008u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
label_3d600c:
    // 0x3d600c: 0xc0f7284  jal         func_3DCA10
label_3d6010:
    if (ctx->pc == 0x3D6010u) {
        ctx->pc = 0x3D6010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D600Cu;
        // 0x3d6010: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6014u;
        goto label_3d6014;
    }
    ctx->pc = 0x3D600Cu;
    SET_GPR_U32(ctx, 31, 0x3D6014u);
    ctx->pc = 0x3D6010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D600Cu;
    // 0x3d6010: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D600Cu, 0x3D6014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6014u;
label_3d6014:
    // 0x3d6014: 0x27b10301  addiu       $s1, $sp, 0x301
    ctx->pc = 0x3d6014u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 769));
label_3d6018:
    // 0x3d6018: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d6018u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3d601c:
    // 0x3d601c: 0x27b20300  addiu       $s2, $sp, 0x300
    ctx->pc = 0x3d601cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
label_3d6020:
    // 0x3d6020: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d6020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d6024:
    // 0x3d6024: 0x24e700b0  addiu       $a3, $a3, 0xB0
    ctx->pc = 0x3d6024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 176));
label_3d6028:
    // 0x3d6028: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d6028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d602c:
    // 0x3d602c: 0xc0f75f4  jal         func_3DD7D0
label_3d6030:
    if (ctx->pc == 0x3D6030u) {
        ctx->pc = 0x3D6030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D602Cu;
        // 0x3d6030: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6034u;
        goto label_3d6034;
    }
    ctx->pc = 0x3D602Cu;
    SET_GPR_U32(ctx, 31, 0x3D6034u);
    ctx->pc = 0x3D6030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D602Cu;
    // 0x3d6030: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D602Cu, 0x3D6034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6034u;
label_3d6034:
    // 0x3d6034: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d6034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d6038:
    // 0x3d6038: 0x2402007e  addiu       $v0, $zero, 0x7E
    ctx->pc = 0x3d6038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
label_3d603c:
    // 0x3d603c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3d603cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d6040:
    // 0x3d6040: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x3d6040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3d6044:
    // 0x3d6044: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x3d6044u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3d6048:
    // 0x3d6048: 0xa3a20300  sb          $v0, 0x300($sp)
    ctx->pc = 0x3d6048u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 768), (uint8_t)GPR_U32(ctx, 2));
label_3d604c:
    // 0x3d604c: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x3d604cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_3d6050:
    // 0x3d6050: 0xc0f8276  jal         func_3E09D8
label_3d6054:
    if (ctx->pc == 0x3D6054u) {
        ctx->pc = 0x3D6054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6050u;
        // 0x3d6054: 0x26670040  addiu       $a3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6058u;
        goto label_3d6058;
    }
    ctx->pc = 0x3D6050u;
    SET_GPR_U32(ctx, 31, 0x3D6058u);
    ctx->pc = 0x3D6054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6050u;
    // 0x3d6054: 0x26670040  addiu       $a3, $s3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E09D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E09D8u, 0x3D6050u, 0x3D6058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6058u;
label_3d6058:
    // 0x3d6058: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d6058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d605c:
    // 0x3d605c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3d605cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d6060:
    // 0x3d6060: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d6060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d6064:
    // 0x3d6064: 0xc0f7584  jal         func_3DD610
label_3d6068:
    if (ctx->pc == 0x3D6068u) {
        ctx->pc = 0x3D6068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6064u;
        // 0x3d6068: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D606Cu;
        goto label_3d606c;
    }
    ctx->pc = 0x3D6064u;
    SET_GPR_U32(ctx, 31, 0x3D606Cu);
    ctx->pc = 0x3D6068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6064u;
    // 0x3d6068: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3D6064u, 0x3D606Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D606Cu;
label_3d606c:
    // 0x3d606c: 0x3a0a82d  daddu       $s5, $sp, $zero
    ctx->pc = 0x3d606cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d6070:
    // 0x3d6070: 0x3c02736e  lui         $v0, 0x736E
    ctx->pc = 0x3d6070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29550 << 16));
label_3d6074:
    // 0x3d6074: 0x34426170  ori         $v0, $v0, 0x6170
    ctx->pc = 0x3d6074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24944);
label_3d6078:
    // 0x3d6078: 0x16c20014  bne         $s6, $v0, . + 4 + (0x14 << 2)
label_3d607c:
    if (ctx->pc == 0x3D607Cu) {
        ctx->pc = 0x3D607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6078u;
        // 0x3d607c: 0x3c026d6f  lui         $v0, 0x6D6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6080u;
        goto label_3d6080;
    }
    ctx->pc = 0x3D6078u;
    {
        const bool branch_taken_0x3d6078 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6078u;
        // 0x3d607c: 0x3c026d6f  lui         $v0, 0x6D6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6078) {
            ctx->pc = 0x3D60CCu;
            goto label_3d60cc;
        }
    }
    ctx->pc = 0x3D6080u;
label_3d6080:
    // 0x3d6080: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6084:
    // 0x3d6084: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d6084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3d6088:
    // 0x3d6088: 0xc0f7284  jal         func_3DCA10
label_3d608c:
    if (ctx->pc == 0x3D608Cu) {
        ctx->pc = 0x3D608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6088u;
        // 0x3d608c: 0x24a50188  addiu       $a1, $a1, 0x188 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6090u;
        goto label_3d6090;
    }
    ctx->pc = 0x3D6088u;
    SET_GPR_U32(ctx, 31, 0x3D6090u);
    ctx->pc = 0x3D608Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6088u;
    // 0x3d608c: 0x24a50188  addiu       $a1, $a1, 0x188 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6088u, 0x3D6090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6090u;
label_3d6090:
    // 0x3d6090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d6090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d6094:
    // 0x3d6094: 0xc0f73f0  jal         func_3DCFC0
label_3d6098:
    if (ctx->pc == 0x3D6098u) {
        ctx->pc = 0x3D6098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6094u;
        // 0x3d6098: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D609Cu;
        goto label_3d609c;
    }
    ctx->pc = 0x3D6094u;
    SET_GPR_U32(ctx, 31, 0x3D609Cu);
    ctx->pc = 0x3D6098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6094u;
    // 0x3d6098: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D6094u, 0x3D609Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D609Cu;
label_3d609c:
    // 0x3d609c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3d609cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d60a0:
    // 0x3d60a0: 0x24a2fffb  addiu       $v0, $a1, -0x5
    ctx->pc = 0x3d60a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967291));
label_3d60a4:
    // 0x3d60a4: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x3d60a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_3d60a8:
    // 0x3d60a8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3d60ac:
    if (ctx->pc == 0x3D60ACu) {
        ctx->pc = 0x3D60ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D60A8u;
        // 0x3d60ac: 0x8e621a78  lw          $v0, 0x1A78($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 6776)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D60B0u;
        goto label_3d60b0;
    }
    ctx->pc = 0x3D60A8u;
    {
        const bool branch_taken_0x3d60a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d60a8) {
            ctx->pc = 0x3D60ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D60A8u;
            // 0x3d60ac: 0x8e621a78  lw          $v0, 0x1A78($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 6776)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D60BCu;
            goto label_3d60bc;
        }
    }
    ctx->pc = 0x3D60B0u;
label_3d60b0:
    // 0x3d60b0: 0xc0f62fe  jal         func_3D8BF8
label_3d60b4:
    if (ctx->pc == 0x3D60B4u) {
        ctx->pc = 0x3D60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D60B0u;
        // 0x3d60b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D60B8u;
        goto label_3d60b8;
    }
    ctx->pc = 0x3D60B0u;
    SET_GPR_U32(ctx, 31, 0x3D60B8u);
    ctx->pc = 0x3D60B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D60B0u;
    // 0x3d60b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8BF8u, 0x3D60B0u, 0x3D60B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D60B8u;
label_3d60b8:
    // 0x3d60b8: 0x8e621a78  lw          $v0, 0x1A78($s3)
    ctx->pc = 0x3d60b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 6776)));
label_3d60bc:
    // 0x3d60bc: 0xae601a74  sw          $zero, 0x1A74($s3)
    ctx->pc = 0x3d60bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 6772), GPR_U32(ctx, 0));
label_3d60c0:
    // 0x3d60c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3d60c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3d60c4:
    // 0x3d60c4: 0xae621a78  sw          $v0, 0x1A78($s3)
    ctx->pc = 0x3d60c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 6776), GPR_U32(ctx, 2));
label_3d60c8:
    // 0x3d60c8: 0x3c026d6f  lui         $v0, 0x6D6F
    ctx->pc = 0x3d60c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
label_3d60cc:
    // 0x3d60cc: 0x34427665  ori         $v0, $v0, 0x7665
    ctx->pc = 0x3d60ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30309);
label_3d60d0:
    // 0x3d60d0: 0x56c2002b  bnel        $s6, $v0, . + 4 + (0x2B << 2)
label_3d60d4:
    if (ctx->pc == 0x3D60D4u) {
        ctx->pc = 0x3D60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D60D0u;
        // 0x3d60d4: 0x8e870000  lw          $a3, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D60D8u;
        goto label_3d60d8;
    }
    ctx->pc = 0x3D60D0u;
    {
        const bool branch_taken_0x3d60d0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d60d0) {
            ctx->pc = 0x3D60D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D60D0u;
            // 0x3d60d4: 0x8e870000  lw          $a3, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6180u;
            goto label_3d6180;
        }
    }
    ctx->pc = 0x3D60D8u;
label_3d60d8:
    // 0x3d60d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d60d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3d60dc:
    // 0x3d60dc: 0xc0f634e  jal         func_3D8D38
label_3d60e0:
    if (ctx->pc == 0x3D60E0u) {
        ctx->pc = 0x3D60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D60DCu;
        // 0x3d60e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D60E4u;
        goto label_3d60e4;
    }
    ctx->pc = 0x3D60DCu;
    SET_GPR_U32(ctx, 31, 0x3D60E4u);
    ctx->pc = 0x3D60E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D60DCu;
    // 0x3d60e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D60DCu, 0x3D60E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D60E4u;
label_3d60e4:
    // 0x3d60e4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_3d60e8:
    if (ctx->pc == 0x3D60E8u) {
        ctx->pc = 0x3D60E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D60E4u;
        // 0x3d60e8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D60ECu;
        goto label_3d60ec;
    }
    ctx->pc = 0x3D60E4u;
    {
        const bool branch_taken_0x3d60e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D60E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D60E4u;
        // 0x3d60e8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d60e4) {
            ctx->pc = 0x3D617Cu;
            goto label_3d617c;
        }
    }
    ctx->pc = 0x3D60ECu;
label_3d60ec:
    // 0x3d60ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d60ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3d60f0:
    // 0x3d60f0: 0xc0f7284  jal         func_3DCA10
label_3d60f4:
    if (ctx->pc == 0x3D60F4u) {
        ctx->pc = 0x3D60F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D60F0u;
        // 0x3d60f4: 0x24a50060  addiu       $a1, $a1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D60F8u;
        goto label_3d60f8;
    }
    ctx->pc = 0x3D60F0u;
    SET_GPR_U32(ctx, 31, 0x3D60F8u);
    ctx->pc = 0x3D60F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D60F0u;
    // 0x3d60f4: 0x24a50060  addiu       $a1, $a1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D60F0u, 0x3D60F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D60F8u;
label_3d60f8:
    // 0x3d60f8: 0x27b10320  addiu       $s1, $sp, 0x320
    ctx->pc = 0x3d60f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
label_3d60fc:
    // 0x3d60fc: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d60fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3d6100:
    // 0x3d6100: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d6100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d6104:
    // 0x3d6104: 0x24e700b0  addiu       $a3, $a3, 0xB0
    ctx->pc = 0x3d6104u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 176));
label_3d6108:
    // 0x3d6108: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d6108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d610c:
    // 0x3d610c: 0xc0f75f4  jal         func_3DD7D0
label_3d6110:
    if (ctx->pc == 0x3D6110u) {
        ctx->pc = 0x3D6110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D610Cu;
        // 0x3d6110: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6114u;
        goto label_3d6114;
    }
    ctx->pc = 0x3D610Cu;
    SET_GPR_U32(ctx, 31, 0x3D6114u);
    ctx->pc = 0x3D6110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D610Cu;
    // 0x3d6110: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D610Cu, 0x3D6114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6114u;
label_3d6114:
    // 0x3d6114: 0x83a30320  lb          $v1, 0x320($sp)
    ctx->pc = 0x3d6114u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 800)));
label_3d6118:
    // 0x3d6118: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
label_3d611c:
    if (ctx->pc == 0x3D611Cu) {
        ctx->pc = 0x3D611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6118u;
        // 0x3d611c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6120u;
        goto label_3d6120;
    }
    ctx->pc = 0x3D6118u;
    {
        const bool branch_taken_0x3d6118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6118u;
        // 0x3d611c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6118) {
            ctx->pc = 0x3D617Cu;
            goto label_3d617c;
        }
    }
    ctx->pc = 0x3D6120u;
label_3d6120:
    // 0x3d6120: 0xc0f6344  jal         func_3D8D10
label_3d6124:
    if (ctx->pc == 0x3D6124u) {
        ctx->pc = 0x3D6124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6120u;
        // 0x3d6124: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6128u;
        goto label_3d6128;
    }
    ctx->pc = 0x3D6120u;
    SET_GPR_U32(ctx, 31, 0x3D6128u);
    ctx->pc = 0x3D6124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6120u;
    // 0x3d6124: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D6120u, 0x3D6128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6128u;
label_3d6128:
    // 0x3d6128: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d6128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d612c:
    // 0x3d612c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3d612cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d6130:
    // 0x3d6130: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d6130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3d6134:
    // 0x3d6134: 0xc0f63c6  jal         func_3D8F18
label_3d6138:
    if (ctx->pc == 0x3D6138u) {
        ctx->pc = 0x3D6138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6134u;
        // 0x3d6138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D613Cu;
        goto label_3d613c;
    }
    ctx->pc = 0x3D6134u;
    SET_GPR_U32(ctx, 31, 0x3D613Cu);
    ctx->pc = 0x3D6138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6134u;
    // 0x3d6138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8F18u, 0x3D6134u, 0x3D613Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D613Cu;
label_3d613c:
    // 0x3d613c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3d6140:
    if (ctx->pc == 0x3D6140u) {
        ctx->pc = 0x3D6140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D613Cu;
        // 0x3d6140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6144u;
        goto label_3d6144;
    }
    ctx->pc = 0x3D613Cu;
    {
        const bool branch_taken_0x3d613c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D613Cu;
        // 0x3d6140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d613c) {
            ctx->pc = 0x3D617Cu;
            goto label_3d617c;
        }
    }
    ctx->pc = 0x3D6144u;
label_3d6144:
    // 0x3d6144: 0xc0f6a98  jal         func_3DAA60
label_3d6148:
    if (ctx->pc == 0x3D6148u) {
        ctx->pc = 0x3D6148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6144u;
        // 0x3d6148: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D614Cu;
        goto label_3d614c;
    }
    ctx->pc = 0x3D6144u;
    SET_GPR_U32(ctx, 31, 0x3D614Cu);
    ctx->pc = 0x3D6148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6144u;
    // 0x3d6148: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D6144u, 0x3D614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D614Cu;
label_3d614c:
    // 0x3d614c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3d614cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3d6150:
    // 0x3d6150: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d6150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d6154:
    // 0x3d6154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d6154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d6158:
    // 0x3d6158: 0xc0f71e6  jal         func_3DC798
label_3d615c:
    if (ctx->pc == 0x3D615Cu) {
        ctx->pc = 0x3D615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6158u;
        // 0x3d615c: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6160u;
        goto label_3d6160;
    }
    ctx->pc = 0x3D6158u;
    SET_GPR_U32(ctx, 31, 0x3D6160u);
    ctx->pc = 0x3D615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6158u;
    // 0x3d615c: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3D6158u, 0x3D6160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6160u;
label_3d6160:
    // 0x3d6160: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x3d6160u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3d6164:
    // 0x3d6164: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d6164u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3d6168:
    // 0x3d6168: 0x24c60190  addiu       $a2, $a2, 0x190
    ctx->pc = 0x3d6168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 400));
label_3d616c:
    // 0x3d616c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d616cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d6170:
    // 0x3d6170: 0xc0f7350  jal         func_3DCD40
label_3d6174:
    if (ctx->pc == 0x3D6174u) {
        ctx->pc = 0x3D6174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6170u;
        // 0x3d6174: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6178u;
        goto label_3d6178;
    }
    ctx->pc = 0x3D6170u;
    SET_GPR_U32(ctx, 31, 0x3D6178u);
    ctx->pc = 0x3D6174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6170u;
    // 0x3d6174: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3D6170u, 0x3D6178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6178u;
label_3d6178:
    // 0x3d6178: 0x3a0a82d  daddu       $s5, $sp, $zero
    ctx->pc = 0x3d6178u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d617c:
    // 0x3d617c: 0x8e870000  lw          $a3, 0x0($s4)
    ctx->pc = 0x3d617cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_3d6180:
    // 0x3d6180: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d6180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3d6184:
    // 0x3d6184: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3d6184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3d6188:
    // 0x3d6188: 0xc0f5764  jal         func_3D5D90
label_3d618c:
    if (ctx->pc == 0x3D618Cu) {
        ctx->pc = 0x3D618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6188u;
        // 0x3d618c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6190u;
        goto label_3d6190;
    }
    ctx->pc = 0x3D6188u;
    SET_GPR_U32(ctx, 31, 0x3D6190u);
    ctx->pc = 0x3D618Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6188u;
    // 0x3d618c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5D90u, 0x3D6188u, 0x3D6190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6190u;
label_3d6190:
    // 0x3d6190: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x3d6190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_3d6194:
    // 0x3d6194: 0x7bb00450  lq          $s0, 0x450($sp)
    ctx->pc = 0x3d6194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
label_3d6198:
    // 0x3d6198: 0x7bb10440  lq          $s1, 0x440($sp)
    ctx->pc = 0x3d6198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
label_3d619c:
    // 0x3d619c: 0x7bb20430  lq          $s2, 0x430($sp)
    ctx->pc = 0x3d619cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
label_3d61a0:
    // 0x3d61a0: 0x7bb30420  lq          $s3, 0x420($sp)
    ctx->pc = 0x3d61a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
label_3d61a4:
    // 0x3d61a4: 0x7bb40410  lq          $s4, 0x410($sp)
    ctx->pc = 0x3d61a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
label_3d61a8:
    // 0x3d61a8: 0x7bb50400  lq          $s5, 0x400($sp)
    ctx->pc = 0x3d61a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1024)));
label_3d61ac:
    // 0x3d61ac: 0x7bb603f0  lq          $s6, 0x3F0($sp)
    ctx->pc = 0x3d61acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1008)));
label_3d61b0:
    // 0x3d61b0: 0x7bb703e0  lq          $s7, 0x3E0($sp)
    ctx->pc = 0x3d61b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 992)));
label_3d61b4:
    // 0x3d61b4: 0x7bbe03d0  lq          $fp, 0x3D0($sp)
    ctx->pc = 0x3d61b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 976)));
label_3d61b8:
    // 0x3d61b8: 0xdfbf03c0  ld          $ra, 0x3C0($sp)
    ctx->pc = 0x3d61b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 960)));
label_3d61bc:
    // 0x3d61bc: 0x3e00008  jr          $ra
label_3d61c0:
    if (ctx->pc == 0x3D61C0u) {
        ctx->pc = 0x3D61C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D61BCu;
        // 0x3d61c0: 0x27bd0460  addiu       $sp, $sp, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D61C4u;
        goto label_3d61c4;
    }
    ctx->pc = 0x3D61BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D61C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D61BCu;
        // 0x3d61c0: 0x27bd0460  addiu       $sp, $sp, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D61BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D61C4u;
label_3d61c4:
    // 0x3d61c4: 0x0  nop
    ctx->pc = 0x3d61c4u;
    // NOP
}
